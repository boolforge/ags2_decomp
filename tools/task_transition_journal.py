#!/usr/bin/env python3
"""Append-only, hash-chained lifecycle journal for resumable AGS2 tasks.

The journal is deliberately separate from task scheduling: it records auditable
facts but never decides whether a task or reconstruction is accepted.
"""
from __future__ import annotations

import hashlib
import json
import math
import sqlite3
import time
from contextlib import closing
from pathlib import Path
from typing import Any


def canonical(value: Any) -> bytes:
    return json.dumps(
        value, sort_keys=True, separators=(",", ":"), ensure_ascii=False,
        allow_nan=False,
    ).encode("utf-8")


def _event_hash(event: dict) -> str:
    return hashlib.sha256(canonical(event)).hexdigest()


class TaskTransitionJournal:
    """Per-task append-only event streams stored in SQLite.

    Each task has a contiguous sequence and a SHA-256 chain. Writes are
    serialized with BEGIN IMMEDIATE. Verification is read-only and detects
    changed payloads, missing/reordered events, and broken predecessor links.
    """

    def __init__(self, database: str | Path):
        self.database = str(database)
        Path(self.database).parent.mkdir(parents=True, exist_ok=True)
        with closing(self._connect()) as db:
            db.execute("PRAGMA journal_mode=WAL")
            db.execute("PRAGMA synchronous=FULL")
            db.execute("""
                CREATE TABLE IF NOT EXISTS task_events (
                    task_id TEXT NOT NULL,
                    sequence INTEGER NOT NULL CHECK(sequence > 0),
                    event_type TEXT NOT NULL,
                    payload_json TEXT NOT NULL,
                    occurred_at REAL NOT NULL,
                    previous_hash TEXT,
                    event_hash TEXT NOT NULL,
                    PRIMARY KEY(task_id, sequence),
                    UNIQUE(event_hash)
                )
            """)
            db.execute("""
                CREATE INDEX IF NOT EXISTS task_events_by_type
                ON task_events(event_type, occurred_at)
            """)
            db.executescript("""
                CREATE TRIGGER IF NOT EXISTS task_events_no_update
                BEFORE UPDATE ON task_events
                BEGIN
                    SELECT RAISE(ABORT, 'task_events is append-only');
                END;
                CREATE TRIGGER IF NOT EXISTS task_events_no_delete
                BEFORE DELETE ON task_events
                BEGIN
                    SELECT RAISE(ABORT, 'task_events is append-only');
                END;
            """)

    def _connect(self):
        db = sqlite3.connect(self.database, timeout=30, isolation_level=None)
        db.row_factory = sqlite3.Row
        db.execute("PRAGMA busy_timeout=30000")
        return db

    @staticmethod
    def _validate(task_id: str, event_type: str, payload: dict, occurred_at):
        if not isinstance(task_id, str) or not task_id.strip():
            raise ValueError("task_id must be a non-empty string")
        if not isinstance(event_type, str) or not event_type.strip():
            raise ValueError("event_type must be a non-empty string")
        if not isinstance(payload, dict):
            raise ValueError("payload must be a JSON object")
        if (isinstance(occurred_at, bool) or not isinstance(occurred_at, (int, float))
                or not math.isfinite(occurred_at)):
            raise ValueError("occurred_at must be a finite number")
        canonical(payload)

    @staticmethod
    def _verify_rows(rows) -> dict:
        previous = None
        expected_sequence = 1
        for row in rows:
            event = {
                "task_id": row["task_id"],
                "sequence": row["sequence"],
                "event_type": row["event_type"],
                "payload": json.loads(row["payload_json"]),
                "occurred_at": row["occurred_at"],
                "previous_hash": row["previous_hash"],
            }
            if event["sequence"] != expected_sequence:
                return {"valid": False, "count": expected_sequence - 1,
                        "reason": "sequence_gap", "last_hash": previous}
            if event["previous_hash"] != previous:
                return {"valid": False, "count": expected_sequence - 1,
                        "reason": "previous_hash_mismatch", "last_hash": previous}
            actual = _event_hash(event)
            if actual != row["event_hash"]:
                return {"valid": False, "count": expected_sequence - 1,
                        "reason": "event_hash_mismatch", "last_hash": previous}
            previous = actual
            expected_sequence += 1
        return {"valid": True, "count": expected_sequence - 1,
                "reason": None, "last_hash": previous}

    def append_in_transaction(self, db: sqlite3.Connection, task_id: str,
                              event_type: str, payload: dict,
                              occurred_at: float | None = None) -> dict:
        """Append using a caller-owned transaction without committing it.

        The caller must acquire the write lock first (normally BEGIN IMMEDIATE)
        and commit or roll back the lifecycle mutation and this event together.
        """
        if not db.in_transaction:
            raise RuntimeError("append_in_transaction requires an active transaction")
        if occurred_at is None:
            occurred_at = time.time()
        self._validate(task_id, event_type, payload, occurred_at)
        payload_json = canonical(payload).decode("utf-8")
        rows = db.execute(
            "SELECT * FROM task_events WHERE task_id=? ORDER BY sequence",
            (task_id,),
        ).fetchall()
        integrity = self._verify_rows(rows)
        if not integrity["valid"]:
            raise RuntimeError(
                f"refusing to append to corrupt task journal: {integrity['reason']}"
            )
        sequence = integrity["count"] + 1
        event = {
            "task_id": task_id,
            "sequence": sequence,
            "event_type": event_type,
            "payload": json.loads(payload_json),
            "occurred_at": float(occurred_at),
            "previous_hash": integrity["last_hash"],
        }
        event_hash = _event_hash(event)
        db.execute("""
            INSERT INTO task_events
            (task_id, sequence, event_type, payload_json, occurred_at,
             previous_hash, event_hash)
            VALUES (?, ?, ?, ?, ?, ?, ?)
        """, (task_id, sequence, event_type, payload_json,
              float(occurred_at), integrity["last_hash"], event_hash))
        return {**event, "event_hash": event_hash}

    def append(self, task_id: str, event_type: str, payload: dict,
               occurred_at: float | None = None) -> dict:
        with closing(self._connect()) as db:
            db.execute("BEGIN IMMEDIATE")
            try:
                event = self.append_in_transaction(
                    db, task_id, event_type, payload, occurred_at
                )
                db.commit()
                return event
            except Exception:
                db.rollback()
                raise

    def read(self, task_id: str, after_sequence: int = 0) -> list[dict]:
        if (isinstance(after_sequence, bool) or not isinstance(after_sequence, int)
                or after_sequence < 0):
            raise ValueError("after_sequence must be a non-negative integer")
        with closing(self._connect()) as db:
            rows = db.execute("""
                SELECT * FROM task_events
                WHERE task_id=? AND sequence>?
                ORDER BY sequence
            """, (task_id, after_sequence)).fetchall()
        return [{
            "task_id": row["task_id"],
            "sequence": row["sequence"],
            "event_type": row["event_type"],
            "payload": json.loads(row["payload_json"]),
            "occurred_at": row["occurred_at"],
            "previous_hash": row["previous_hash"],
            "event_hash": row["event_hash"],
        } for row in rows]

    def verify(self, task_id: str) -> dict:
        with closing(self._connect()) as db:
            rows = db.execute(
                "SELECT * FROM task_events WHERE task_id=? ORDER BY sequence",
                (task_id,),
            ).fetchall()
        return self._verify_rows(rows)
