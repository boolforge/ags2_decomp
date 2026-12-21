#!/usr/bin/env python3
"""Durable, crash-recoverable task ledger for AGS2 Phoenix.

The ledger is deliberately model/provider agnostic. Workers are disposable;
the mission and task state live in a versioned JSON document. All mutations
are serialized with an OS file lock and committed with atomic replacement.
"""
from __future__ import annotations

import argparse
import contextlib
import datetime as dt
import fcntl
import json
import os
import tempfile
import uuid
from pathlib import Path
from typing import Any

SCHEMA = 1
TERMINAL = {"succeeded", "dead"}
ACTIVE = {"pending", "running"}


def utcnow() -> dt.datetime:
    return dt.datetime.now(dt.timezone.utc)


def stamp(value: dt.datetime) -> str:
    return value.astimezone(dt.timezone.utc).isoformat(timespec="seconds").replace("+00:00", "Z")


def parse_stamp(value: str) -> dt.datetime:
    return dt.datetime.fromisoformat(value.replace("Z", "+00:00"))


def empty_state(mission: str, max_attempts: int = 3, lease_seconds: int = 1800) -> dict[str, Any]:
    if not mission.strip() or max_attempts < 1 or lease_seconds < 30:
        raise ValueError("mission must be non-empty, max_attempts >= 1, lease_seconds >= 30")
    now = stamp(utcnow())
    return {
        "schema": SCHEMA,
        "mission": mission,
        "created_at": now,
        "updated_at": now,
        "policy": {"max_attempts": max_attempts, "lease_seconds": lease_seconds},
        "tasks": [],
        "events": [{"at": now, "type": "mission_created", "mission": mission}],
    }


def validate(state: dict[str, Any]) -> None:
    if state.get("schema") != SCHEMA or not isinstance(state.get("tasks"), list):
        raise ValueError("unsupported or malformed Phoenix ledger")
    ids: set[str] = set()
    for task in state["tasks"]:
        if not isinstance(task, dict) or not isinstance(task.get("id"), str):
            raise ValueError("malformed task record")
        if task["id"] in ids:
            raise ValueError("duplicate task id: " + task["id"])
        ids.add(task["id"])
        if task.get("status") not in ACTIVE | TERMINAL:
            raise ValueError("invalid task status for " + task["id"])
        if not isinstance(task.get("attempt"), int) or task["attempt"] < 0:
            raise ValueError("invalid attempt count for " + task["id"])


@contextlib.contextmanager
def locked(path: Path):
    path.parent.mkdir(parents=True, exist_ok=True)
    lock_path = path.with_suffix(path.suffix + ".lock")
    with lock_path.open("a+") as lock:
        fcntl.flock(lock.fileno(), fcntl.LOCK_EX)
        yield


def read_state(path: Path) -> dict[str, Any]:
    state = json.loads(path.read_text(encoding="utf-8"))
    validate(state)
    return state


def write_state(path: Path, state: dict[str, Any]) -> None:
    validate(state)
    state["updated_at"] = stamp(utcnow())
    path.parent.mkdir(parents=True, exist_ok=True)
    fd, tmp_name = tempfile.mkstemp(prefix=path.name + ".", suffix=".tmp", dir=path.parent)
    try:
        with os.fdopen(fd, "w", encoding="utf-8") as stream:
            json.dump(state, stream, indent=2, sort_keys=True)
            stream.write("\n")
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(tmp_name, path)
        dir_fd = os.open(path.parent, os.O_RDONLY)
        try:
            os.fsync(dir_fd)
        finally:
            os.close(dir_fd)
    finally:
        if os.path.exists(tmp_name):
            os.unlink(tmp_name)


def initialize(path: Path, mission: str, max_attempts: int = 3, lease_seconds: int = 1800) -> None:
    with locked(path):
        if path.exists():
            raise FileExistsError(path)
        write_state(path, empty_state(mission, max_attempts, lease_seconds))


def add_task(path: Path, task_id: str, kind: str, payload: dict[str, Any], depends_on: list[str] | None = None) -> None:
    if not task_id or not kind or not isinstance(payload, dict):
        raise ValueError("task id, kind and object payload are required")
    with locked(path):
        state = read_state(path)
        if any(t["id"] == task_id for t in state["tasks"]):
            raise ValueError("task already exists: " + task_id)
        known = {t["id"] for t in state["tasks"]}
        deps = depends_on or []
        if any(dep not in known for dep in deps):
            raise ValueError("dependencies must refer to existing tasks")
        task = {
            "id": task_id, "kind": kind, "payload": payload, "depends_on": deps,
            "status": "pending", "attempt": 0, "created_at": stamp(utcnow()),
            "retry_at": None, "lease": None, "last_error": None,
        }
        state["tasks"].append(task)
        state["events"].append({"at": stamp(utcnow()), "type": "task_added", "task_id": task_id})
        write_state(path, state)


def reap_expired(state: dict[str, Any], now: dt.datetime) -> int:
    changed = 0
    max_attempts = state["policy"]["max_attempts"]
    for task in state["tasks"]:
        lease = task.get("lease")
        if task["status"] != "running" or not lease or parse_stamp(lease["expires_at"]) > now:
            continue
        task["last_error"] = "worker lease expired; execution outcome is unknown"
        task["lease"] = None
        if task["attempt"] >= max_attempts:
            task["status"] = "dead"
            task["retry_at"] = None
            event = "task_dead_lettered"
        else:
            task["status"] = "pending"
            delay = min(3600, 15 * (2 ** max(0, task["attempt"] - 1)))
            task["retry_at"] = stamp(now + dt.timedelta(seconds=delay))
            event = "task_lease_expired"
        state["events"].append({"at": stamp(now), "type": event, "task_id": task["id"]})
        changed += 1
    return changed


def claim(path: Path, worker: str, now: dt.datetime | None = None) -> dict[str, Any] | None:
    if not worker.strip():
        raise ValueError("worker identity is required")
    now = now or utcnow()
    with locked(path):
        state = read_state(path)
        reap_expired(state, now)
        completed = {t["id"] for t in state["tasks"] if t["status"] == "succeeded"}
        for task in state["tasks"]:
            if task["status"] != "pending":
                continue
            if task.get("retry_at") and parse_stamp(task["retry_at"]) > now:
                continue
            if not set(task["depends_on"]).issubset(completed):
                continue
            token = uuid.uuid4().hex
            task["status"] = "running"
            task["attempt"] += 1
            task["lease"] = {
                "worker": worker, "token": token,
                "expires_at": stamp(now + dt.timedelta(seconds=state["policy"]["lease_seconds"])),
            }
            task["retry_at"] = None
            state["events"].append({"at": stamp(now), "type": "task_claimed",
                                    "task_id": task["id"], "worker": worker,
                                    "attempt": task["attempt"]})
            write_state(path, state)
            return {"task": task, "lease_token": token, "mission": state["mission"]}
        write_state(path, state)
        return None


def finish(path: Path, task_id: str, token: str, success: bool, error: str = "", now: dt.datetime | None = None) -> str:
    now = now or utcnow()
    with locked(path):
        state = read_state(path)
        task = next((t for t in state["tasks"] if t["id"] == task_id), None)
        if task is None:
            raise KeyError(task_id)
        if task["status"] in TERMINAL:
            return task["status"]  # idempotent duplicate completion
        lease = task.get("lease") or {}
        if task["status"] != "running" or lease.get("token") != token:
            raise PermissionError("stale or foreign worker lease")
        if not lease.get("expires_at") or parse_stamp(lease["expires_at"]) <= now:
            raise PermissionError("expired worker lease")
        task["lease"] = None
        if success:
            task["status"] = "succeeded"
            task["last_error"] = None
            task["retry_at"] = None
            event = "task_succeeded"
        else:
            task["last_error"] = (error or "worker reported failure")[:4000]
            if task["attempt"] >= state["policy"]["max_attempts"]:
                task["status"] = "dead"
                task["retry_at"] = None
                event = "task_dead_lettered"
            else:
                task["status"] = "pending"
                delay = min(3600, 15 * (2 ** max(0, task["attempt"] - 1)))
                task["retry_at"] = stamp(now + dt.timedelta(seconds=delay))
                event = "task_retry_scheduled"
        state["events"].append({"at": stamp(now), "type": event, "task_id": task_id,
                                "attempt": task["attempt"], "error": task["last_error"]})
        write_state(path, state)
        return task["status"]


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--state", type=Path, default=Path("phoenix/state.json"))
    sub = parser.add_subparsers(dest="command", required=True)
    init = sub.add_parser("init")
    init.add_argument("--mission", required=True)
    init.add_argument("--max-attempts", type=int, default=3)
    init.add_argument("--lease-seconds", type=int, default=1800)
    add = sub.add_parser("add")
    add.add_argument("--id", required=True)
    add.add_argument("--kind", required=True)
    add.add_argument("--payload", required=True, help="JSON object")
    add.add_argument("--depends-on", default="")
    get = sub.add_parser("claim")
    get.add_argument("--worker", required=True)
    done = sub.add_parser("complete")
    done.add_argument("--id", required=True)
    done.add_argument("--token", required=True)
    done.add_argument("--error", default="")
    done.add_argument("--failed", action="store_true")
    sub.add_parser("status")
    args = parser.parse_args()
    if args.command == "init":
        initialize(args.state, args.mission, args.max_attempts, args.lease_seconds)
    elif args.command == "add":
        add_task(args.state, args.id, args.kind, json.loads(args.payload), [x for x in args.depends_on.split(",") if x])
    elif args.command == "claim":
        print(json.dumps(claim(args.state, args.worker), indent=2))
    elif args.command == "complete":
        print(finish(args.state, args.id, args.token, not args.failed, args.error))
    else:
        state = read_state(args.state)
        print(json.dumps({"mission": state["mission"], "tasks": state["tasks"],
                          "event_count": len(state["events"])}, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
