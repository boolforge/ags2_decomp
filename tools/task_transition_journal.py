#!/usr/bin/env python3
"""Append-only, hash-chained lifecycle journal for durable agent tasks."""
from __future__ import annotations

import hashlib
import json
import sqlite3
from typing import Any


def _canonical(value: Any) -> bytes:
    return json.dumps(
        value, sort_keys=True, separators=(",", ":"), ensure_ascii=False,
        allow_nan=False,
    ).encode("utf-8")


def _sha256(value: bytes) -> str:
    return hashlib.sha256(value).hexdigest()


class TaskTransitionJournal:
    """Store lifecycle events in the task database with per-task hash chains.

    Call append_in_transaction from the same SQLite transaction as the state
    mutation. The journal deliberately exposes no update/delete operation.
    """

    def __init__(self, database: str):
        self.database = str(database)
        db = sqlite3.connect(self.database, timeout=30)
        try:
            db.execute("PRAGMA busy_timeout=30000")
            db.execute("""
                CREATE TABLE IF NOT EXISTS task_events (
                    event_id INTEGER PRIMARY KEY AUTOINCREMENT,
                    task_id TEXT NOT NULL,
                    sequence INTEGER NOT NULL,
                    event_type TEXT NOT NULL,
                    payload_json TEXT NOT NULL,
                    created_at REAL NOT NULL,
                    previous_hash TEXT NOT NULL,
                    event_hash TEXT NOT NULL,
                    UNIQUE(task_id, sequence)
                )
            """)
            db.execute(
                "CREATE INDEX IF NOT EXISTS task_events_by_task "
                "ON task_events(task_id, sequence)"
            )
            db.commit()
        finally:
            db.close()

    @staticmethod
    def _event_hash(task_id: str, sequence: int, event_type: str,
                    payload_json: str, created_at: float,
                    previous_hash: str) -> str:
        record = {
            "task_id": task_id,
            "sequence": sequence,
            "event_type": event_type,
            "payload_json": payload_json,
            "created_at": created_at,
            "previous_hash": previous_hash,
        }
        return _sha256(_canonical(record))

    def append_in_transaction(self, db: sqlite3.Connection, task_id: str,
                              event_type: str, payload: dict,
                              created_at: float) -> dict:
        if not isinstance(task_id, str) or not task_id:
            raise ValueError("task_id must be non-empty")
        if not isinstance(event_type, str) or not event_type:
            raise ValueError("event_type must be non-empty")
        if not isinstance(payload, dict):
            raise ValueError("event payload must be an object")
        payload_json = _canonical(payload).decode("utf-8")
        previous = db.execute(
            "SELECT sequence,event_hash FROM task_events "
            "WHERE task_id=? ORDER BY sequence DESC LIMIT 1",
            (task_id,),
        ).fetchone()
        sequence = 1 if previous is None else previous[0] + 1
        previous_hash = "0" * 64 if previous is None else previous[1]
        event_hash = self._event_hash(
            task_id, sequence, event_type, payload_json, created_at, previous_hash
        )
        db.execute(
            """INSERT INTO task_events
               (task_id,sequence,event_type,payload_json,created_at,previous_hash,event_hash)
               VALUES(?,?,?,?,?,?,?)""",
            (task_id, sequence, event_type, payload_json, created_at,
             previous_hash, event_hash),
        )
        return {
            "task_id": task_id, "sequence": sequence, "event_type": event_type,
            "payload": payload, "created_at": created_at,
            "previous_hash": previous_hash, "event_hash": event_hash,
        }

    def read(self, task_id: str) -> list[dict]:
        with sqlite3.connect(self.database, timeout=30) as db:
            db.row_factory = sqlite3.Row
            rows = db.execute(
                "SELECT task_id,sequence,event_type,payload_json,created_at,"
                "previous_hash,event_hash FROM task_events "
                "WHERE task_id=? ORDER BY sequence",
                (task_id,),
            ).fetchall()
        return [{
            "task_id": row["task_id"],
            "sequence": row["sequence"],
            "event_type": row["event_type"],
            "payload": json.loads(row["payload_json"]),
            "created_at": row["created_at"],
            "previous_hash": row["previous_hash"],
            "event_hash": row["event_hash"],
        } for row in rows]

    def verify(self, task_id: str) -> dict:
        events = self.read(task_id)
        previous_hash = "0" * 64
        for expected_sequence, event in enumerate(events, 1):
            if (event["sequence"] != expected_sequence
                    or event["previous_hash"] != previous_hash):
                return {"valid": False, "events": len(events),
                        "invalid_sequence": event["sequence"]}
            payload_json = _canonical(event["payload"]).decode("utf-8")
            expected_hash = self._event_hash(
                task_id, expected_sequence, event["event_type"], payload_json,
                event["created_at"], previous_hash,
            )
            if event["event_hash"] != expected_hash:
                return {"valid": False, "events": len(events),
                        "invalid_sequence": event["sequence"]}
            previous_hash = event["event_hash"]
        return {"valid": True, "events": len(events),
                "head_sha256": previous_hash}
