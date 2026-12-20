#!/usr/bin/env python3
"""SQLite-backed, resumable task ledger and immutable evidence store.

Designed for short-lived workers. The database is coordination state, not an
acceptance oracle. All task identities bind the complete canonical input spec.
"""
from __future__ import annotations

import hashlib
import json
import os
import sqlite3
import time
from pathlib import Path
from typing import Any


def canonical(value: Any) -> bytes:
    return json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=False).encode("utf-8")


def digest(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


class TaskLedger:
    def __init__(self, database: str | Path, evidence_dir: str | Path):
        self.database = str(database)
        self.evidence_dir = Path(evidence_dir)
        self.evidence_dir.mkdir(parents=True, exist_ok=True)
        Path(self.database).parent.mkdir(parents=True, exist_ok=True)
        with self._connect() as db:
            db.executescript("""
                PRAGMA journal_mode=WAL;
                PRAGMA synchronous=FULL;
                CREATE TABLE IF NOT EXISTS tasks (
                    task_id TEXT PRIMARY KEY,
                    spec_json TEXT NOT NULL,
                    status TEXT NOT NULL CHECK(status IN
                      ('queued','running','completed','dead')),
                    attempts INTEGER NOT NULL DEFAULT 0,
                    max_attempts INTEGER NOT NULL,
                    available_at REAL NOT NULL,
                    lease_owner TEXT,
                    lease_token TEXT,
                    lease_until REAL,
                    checkpoint_json TEXT,
                    result_json TEXT,
                    last_error TEXT,
                    created_at REAL NOT NULL,
                    updated_at REAL NOT NULL
                );
                CREATE INDEX IF NOT EXISTS tasks_ready
                  ON tasks(status, available_at, created_at);
                CREATE TABLE IF NOT EXISTS evidence (
                    sha256 TEXT PRIMARY KEY,
                    size INTEGER NOT NULL,
                    relative_path TEXT NOT NULL,
                    created_at REAL NOT NULL
                );
            """)

    def _connect(self):
        db = sqlite3.connect(self.database, timeout=30, isolation_level=None)
        db.row_factory = sqlite3.Row
        db.execute("PRAGMA busy_timeout=30000")
        return db

    def enqueue(self, spec: dict, max_attempts: int = 4) -> str:
        if max_attempts < 1:
            raise ValueError("max_attempts must be >= 1")
        encoded = canonical(spec).decode("utf-8")
        task_id = digest(encoded.encode("utf-8"))
        now = time.time()
        with self._connect() as db:
            db.execute("""INSERT OR IGNORE INTO tasks
                (task_id,spec_json,status,max_attempts,available_at,created_at,updated_at)
                VALUES(?,?,'queued',?,?,?,?)""",
                (task_id, encoded, max_attempts, now, now, now))
        return task_id

    @staticmethod
    def _row(row):
        if row is None:
            return None
        item = dict(row)
        for key in ("spec_json", "checkpoint_json", "result_json"):
            if item.get(key) is not None:
                item[key.removesuffix("_json")] = json.loads(item.pop(key))
        return item

    def claim(self, worker: str, lease_seconds: int = 120) -> dict | None:
        if not worker or lease_seconds < 5:
            raise ValueError("worker required and lease_seconds must be >= 5")
        now = time.time()
        token = os.urandom(24).hex()
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            db.execute("""UPDATE tasks SET status='queued', lease_owner=NULL,
                lease_token=NULL, lease_until=NULL, available_at=?, updated_at=?
                WHERE status='running' AND lease_until < ? AND attempts < max_attempts""",
                (now, now, now))
            db.execute("""UPDATE tasks SET status='dead', lease_owner=NULL,
                lease_token=NULL, lease_until=NULL, last_error=COALESCE(last_error,'lease expired'),
                updated_at=? WHERE status='running' AND lease_until < ?
                AND attempts >= max_attempts""", (now, now))
            row = db.execute("""SELECT * FROM tasks WHERE status='queued'
                AND available_at <= ? ORDER BY created_at, task_id LIMIT 1""", (now,)).fetchone()
            if row is None:
                db.commit()
                return None
            changed = db.execute("""UPDATE tasks SET status='running', attempts=attempts+1,
                lease_owner=?, lease_token=?, lease_until=?, updated_at=?
                WHERE task_id=? AND status='queued'""",
                (worker, token, now + lease_seconds, now, row["task_id"])).rowcount
            if changed != 1:
                db.rollback()
                return None
            claimed = db.execute("SELECT * FROM tasks WHERE task_id=?", (row["task_id"],)).fetchone()
            db.commit()
            return self._row(claimed)

    def _owned(self, db, task_id, worker, token):
        row = db.execute("""SELECT * FROM tasks WHERE task_id=? AND status='running'
            AND lease_owner=? AND lease_token=? AND lease_until >= ?""",
            (task_id, worker, token, time.time())).fetchone()
        if row is None:
            raise RuntimeError("lease missing, expired, or owned by another worker")
        return row

    def heartbeat(self, task_id: str, worker: str, token: str, lease_seconds: int = 120):
        now = time.time()
        with self._connect() as db:
            self._owned(db, task_id, worker, token)
            db.execute("UPDATE tasks SET lease_until=?,updated_at=? WHERE task_id=?",
                       (now + lease_seconds, now, task_id))

    def checkpoint(self, task_id: str, worker: str, token: str, checkpoint: dict):
        now = time.time()
        encoded = canonical(checkpoint).decode("utf-8")
        with self._connect() as db:
            self._owned(db, task_id, worker, token)
            db.execute("UPDATE tasks SET checkpoint_json=?,updated_at=? WHERE task_id=?",
                       (encoded, now, task_id))

    def complete(self, task_id: str, worker: str, token: str, result: dict):
        now = time.time()
        encoded = canonical(result).decode("utf-8")
        with self._connect() as db:
            self._owned(db, task_id, worker, token)
            db.execute("""UPDATE tasks SET status='completed',result_json=?,lease_owner=NULL,
                lease_token=NULL,lease_until=NULL,updated_at=? WHERE task_id=?""",
                (encoded, now, task_id))

    def fail(self, task_id: str, worker: str, token: str, error: str,
             base_delay: int = 5, max_delay: int = 3600):
        now = time.time()
        with self._connect() as db:
            row = self._owned(db, task_id, worker, token)
            attempts = row["attempts"]
            if attempts >= row["max_attempts"]:
                status, available = "dead", now
            else:
                status = "queued"
                available = now + min(max_delay, base_delay * (2 ** (attempts - 1)))
            db.execute("""UPDATE tasks SET status=?,available_at=?,last_error=?,
                lease_owner=NULL,lease_token=NULL,lease_until=NULL,updated_at=? WHERE task_id=?""",
                (status, available, str(error)[:8000], now, task_id))
            return status

    def put_evidence(self, data: bytes) -> dict:
        sha = digest(data)
        relative = Path(sha[:2]) / sha[2:]
        target = self.evidence_dir / relative
        target.parent.mkdir(parents=True, exist_ok=True)
        if target.exists():
            if digest(target.read_bytes()) != sha:
                raise RuntimeError("content-address collision or corrupted evidence")
        else:
            temp = target.with_name(target.name + "." + os.urandom(8).hex() + ".tmp")
            try:
                with temp.open("xb") as stream:
                    stream.write(data)
                    stream.flush()
                    os.fsync(stream.fileno())
                try:
                    os.link(temp, target)
                except FileExistsError:
                    if digest(target.read_bytes()) != sha:
                        raise RuntimeError("content-address collision or corrupted evidence")
            finally:
                temp.unlink(missing_ok=True)
        with self._connect() as db:
            db.execute("INSERT OR IGNORE INTO evidence VALUES(?,?,?,?)",
                       (sha, len(data), relative.as_posix(), time.time()))
        return {"sha256": sha, "size": len(data), "path": str(target)}

    def get(self, task_id: str) -> dict | None:
        with self._connect() as db:
            return self._row(db.execute("SELECT * FROM tasks WHERE task_id=?",
                                        (task_id,)).fetchone())
