#!/usr/bin/env python3
"""Lease-safe bounded orchestration over the repository's durable TaskLedger.

This is a small architecture primitive, not a decompiler/provider worker. The
caller supplies one deterministic cycle; the ledger owns identity, leases,
checkpoints, retries and terminal state. A cycle must finish within the lease.
"""
from __future__ import annotations

import json
import time
from typing import Callable

from tools.task_ledger import TaskLedger, canonical
from tools.agent_cycle_process import run_cycle_with_timeout


MAX_CYCLES = 3
MAX_LEASE_SECONDS = 3600


def run_bounded_cycles(
    ledger: TaskLedger,
    spec: dict,
    worker: str,
    cycle: Callable[[dict, dict, int], dict],
    *,
    max_cycles: int = MAX_CYCLES,
    lease_seconds: int = 300,
    cycle_timeout_seconds: float | None = None,
) -> dict:
    """Run at most three checkpointed cycles under one fenced lease.

    cycle(spec, previous_checkpoint, cycle_number) must return:
      {"done": bool, "checkpoint": dict, "result": dict | None}

    Checkpoint payloads are stored in the ledger's SHA-256 evidence store;
    SQLite retains only their digest and cycle number. Re-enqueueing the same
    canonical spec is idempotent. A crash leaves a leased task recoverable by
    TaskLedger's bounded expiry/backoff policy.
    """
    if (isinstance(max_cycles, bool) or not isinstance(max_cycles, int)
            or not 1 <= max_cycles <= MAX_CYCLES):
        raise ValueError(f"max_cycles must be between 1 and {MAX_CYCLES}")
    if (isinstance(lease_seconds, bool) or not isinstance(lease_seconds, int)
            or not 5 <= lease_seconds <= MAX_LEASE_SECONDS):
        raise ValueError(f"lease_seconds must be between 5 and {MAX_LEASE_SECONDS}")
    if not callable(cycle):
        raise TypeError("cycle must be callable")
    timeout = lease_seconds if cycle_timeout_seconds is None else cycle_timeout_seconds
    if (isinstance(timeout, bool) or not isinstance(timeout, (int, float))
            or not __import__("math").isfinite(timeout) or timeout <= 0
            or timeout > lease_seconds):
        raise ValueError("cycle_timeout_seconds must be finite, positive, and no greater than the lease")

    task_id = ledger.enqueue(spec)
    existing = ledger.get(task_id)
    if existing["status"] == "completed":
        return {"status": "completed", "task_id": task_id, "result": existing["result"],
                "resumed": True}
    if existing["status"] == "dead":
        return {"status": "dead", "task_id": task_id, "error": existing["last_error"]}

    claimed = ledger.claim_task(task_id, worker, lease_seconds=lease_seconds)
    if claimed is None or claimed["task_id"] != task_id:
        current = ledger.get(task_id)
        return {"status": current["status"], "task_id": task_id, "available_at": current["available_at"]}

    token = claimed["lease_token"]
    checkpoint = claimed.get("checkpoint") or {}
    previous = {}
    if checkpoint:
        evidence_sha = checkpoint.get("evidence_sha256")
        if not isinstance(evidence_sha, str):
            raise RuntimeError("checkpoint is missing its evidence digest")
        raw = ledger.get_evidence(evidence_sha)
        if raw is None:
            raise RuntimeError("checkpoint evidence is not present in the content store")
        previous = json.loads(raw.decode("utf-8"))
        if not isinstance(previous, dict):
            raise RuntimeError("checkpoint evidence must decode to an object")

    for number in range(int(checkpoint.get("cycle", 0)) + 1, max_cycles + 1):
        try:
            ledger.heartbeat(task_id, worker, token, lease_seconds=lease_seconds)
            output = run_cycle_with_timeout(cycle, spec, previous, number, timeout)
            if not isinstance(output, dict) or type(output.get("done")) is not bool:
                raise ValueError("cycle must return an object with a boolean 'done'")
            state = output.get("checkpoint", {})
            result = output.get("result")
            if not isinstance(state, dict) or (result is not None and not isinstance(result, dict)):
                raise ValueError("cycle checkpoint and result must be objects")
            raw = canonical(state)
            stored = ledger.put_evidence(raw)
            ledger.checkpoint(task_id, worker, token, {
                "cycle": number, "evidence_sha256": stored["sha256"]
            })
            previous = state
            if output["done"]:
                if result is None:
                    raise ValueError("a completed cycle must provide a result object")
                ledger.complete(task_id, worker, token, result)
                return {"status": "completed", "task_id": task_id, "result": result,
                        "cycles": number, "checkpoint_sha256": stored["sha256"]}
        except Exception as exc:
            return _fail_or_report_lease_loss(
                ledger, task_id, worker, token, f"{type(exc).__name__}: {str(exc)[:1000]}"
            )

    return _fail_or_report_lease_loss(
        ledger, task_id, worker, token, f"bounded cycle limit reached ({max_cycles})"
    )


def _fail_or_report_lease_loss(ledger, task_id, worker, token, reason):
    try:
        status = ledger.fail(task_id, worker, token, reason)
    except RuntimeError:
        return {"status": "lease_lost", "task_id": task_id, "error": reason}
    return {"status": "dead" if status == "dead" else "retry_scheduled",
            "task_id": task_id, "error": reason}
