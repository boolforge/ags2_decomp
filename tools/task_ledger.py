#!/usr/bin/env python3
"""SQLite-backed resumable task ledger and content-addressed evidence store."""
from __future__ import annotations

import hashlib
import json
import os
import sqlite3
import time
from pathlib import Path
from typing import Any

try:
    from .task_transition_journal import TaskTransitionJournal
except ImportError:  # direct script execution from tools/
    from task_transition_journal import TaskTransitionJournal


def canonical(value: Any) -> bytes:
    # RFC 8259 JSON has no NaN or Infinity values. Reject them so task IDs
    # remain portable and canonical across implementations.
    return json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=False,
                      allow_nan=False).encode("utf-8")


def digest(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


class _ClosingConnection(sqlite3.Connection):
    """Make sqlite3's context-manager form release its file descriptor."""
    def __exit__(self, exc_type, exc_value, traceback):
        try:
            return super().__exit__(exc_type, exc_value, traceback)
        finally:
            self.close()


MAX_LEASE_SECONDS = 3600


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
                    task_id TEXT PRIMARY KEY, spec_json TEXT NOT NULL,
                    status TEXT NOT NULL CHECK(status IN ('queued','running','completed','dead')),
                    attempts INTEGER NOT NULL DEFAULT 0, max_attempts INTEGER NOT NULL,
                    available_at REAL NOT NULL, lease_owner TEXT, lease_token TEXT,
                    lease_until REAL, checkpoint_json TEXT, result_json TEXT,
                    last_error TEXT, created_at REAL NOT NULL, updated_at REAL NOT NULL
                );
                CREATE INDEX IF NOT EXISTS tasks_ready ON tasks(status, available_at, created_at);
                CREATE TABLE IF NOT EXISTS evidence (
                    sha256 TEXT PRIMARY KEY, size INTEGER NOT NULL,
                    relative_path TEXT NOT NULL, created_at REAL NOT NULL
                );
            """)
        # The journal shares this database so lifecycle events can commit
        # atomically with task state mutations through the same connection.
        self.journal = TaskTransitionJournal(self.database)

    def _connect(self):
        db = sqlite3.connect(self.database, timeout=30, isolation_level=None, factory=_ClosingConnection)
        db.row_factory = sqlite3.Row
        db.execute("PRAGMA busy_timeout=30000")
        return db

    @staticmethod
    def _row(row):
        if row is None:
            return None
        item = dict(row)
        for key in ("spec_json", "checkpoint_json", "result_json"):
            if item.get(key) is not None:
                item[key.removesuffix("_json")] = json.loads(item.pop(key))
        return item

    @staticmethod
    def _validate_lease(worker: str, lease_seconds: int):
        if (not isinstance(worker, str) or not worker.strip()
                or isinstance(lease_seconds, bool) or not isinstance(lease_seconds, int)
                or not 5 <= lease_seconds <= MAX_LEASE_SECONDS):
            raise ValueError(
                f"worker must be non-empty and lease_seconds must be an integer in [5, {MAX_LEASE_SECONDS}]"
            )

    def enqueue(self, spec: dict, max_attempts: int = 4) -> str:
        if (not isinstance(spec, dict) or isinstance(max_attempts, bool)
                or not isinstance(max_attempts, int) or max_attempts < 1):
            raise ValueError("spec must be a dict and max_attempts must be a positive integer")
        encoded = canonical(spec).decode("utf-8")
        task_id = digest(encoded.encode("utf-8"))
        now = time.time()
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            inserted = db.execute("""INSERT OR IGNORE INTO tasks
                (task_id,spec_json,status,max_attempts,available_at,created_at,updated_at)
                VALUES(?,?,'queued',?,?,?,?)""",
                (task_id, encoded, max_attempts, now, now, now)).rowcount
            if inserted:
                self.journal.append_in_transaction(
                    db, task_id, "queued", {"max_attempts": max_attempts}, now
                )
            db.commit()
        return task_id

    def claim(self, worker: str, lease_seconds: int = 120) -> dict | None:
        """Claim the next available task in deterministic queue order."""
        return self._claim(worker, lease_seconds, task_id=None)

    def claim_task(self, task_id: str, worker: str, lease_seconds: int = 120) -> dict | None:
        """Claim one specific task without accidentally leasing another queue item."""
        if (not isinstance(task_id, str) or len(task_id) != 64
                or any(char not in "0123456789abcdef" for char in task_id)):
            raise ValueError("task_id must be a lowercase SHA-256 digest")
        return self._claim(worker, lease_seconds, task_id=task_id)

    def _claim(self, worker: str, lease_seconds: int, task_id: str | None) -> dict | None:
        self._validate_lease(worker, lease_seconds)
        now, token = time.time(), os.urandom(24).hex()
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            expired = db.execute("""SELECT task_id,attempts FROM tasks
                WHERE status='running' AND lease_until < ? AND attempts < max_attempts""",
                (now,)).fetchall()
            for item in expired:
                # A worker crash must follow the same bounded backoff policy as
                # an explicit failure, rather than immediately hot-looping.
                exponent = min(max(item["attempts"] - 1, 0), 12)
                delay = min(3600, 5 * (2 ** exponent))
                changed = db.execute("""UPDATE tasks SET status='queued',lease_owner=NULL,
                    lease_token=NULL,lease_until=NULL,available_at=?,updated_at=?
                    WHERE task_id=? AND status='running' AND lease_until < ?""",
                    (now + delay, now, item["task_id"], now)).rowcount
                if changed:
                    self.journal.append_in_transaction(
                        db, item["task_id"], "lease_expired",
                        {"attempt": item["attempts"], "retry_delay_seconds": delay}, now
                    )
            dead = db.execute("""SELECT task_id,attempts FROM tasks
                WHERE status='running' AND lease_until < ? AND attempts >= max_attempts""",
                (now,)).fetchall()
            for item in dead:
                changed = db.execute("""UPDATE tasks SET status='dead',lease_owner=NULL,lease_token=NULL,
                    lease_until=NULL,last_error=COALESCE(last_error,'lease expired'),updated_at=?
                    WHERE task_id=? AND status='running' AND lease_until < ?""",
                    (now, item["task_id"], now)).rowcount
                if changed:
                    self.journal.append_in_transaction(
                        db, item["task_id"], "dead_lettered",
                        {"attempt": item["attempts"], "reason": "lease_expired"}, now
                    )
            if task_id is None:
                row = db.execute("""SELECT * FROM tasks WHERE status='queued' AND available_at <= ?
                    ORDER BY created_at,task_id LIMIT 1""", (now,)).fetchone()
            else:
                row = db.execute("""SELECT * FROM tasks WHERE task_id=? AND status='queued'
                    AND available_at <= ?""", (task_id, now)).fetchone()
            if row is None:
                db.commit()
                return None
            changed = db.execute("""UPDATE tasks SET status='running',attempts=attempts+1,
                lease_owner=?,lease_token=?,lease_until=?,updated_at=?
                WHERE task_id=? AND status='queued'""",
                (worker, token, now + lease_seconds, now, row["task_id"])).rowcount
            if changed != 1:
                db.rollback()
                return None
            claimed = db.execute("SELECT * FROM tasks WHERE task_id=?", (row["task_id"],)).fetchone()
            self.journal.append_in_transaction(
                db, row["task_id"], "claimed",
                {"worker": worker, "attempt": claimed["attempts"]}, now
            )
            db.commit()
            return self._row(claimed)

    def _owned(self, db, task_id, worker, token, now):
        row = db.execute("""SELECT * FROM tasks WHERE task_id=? AND status='running'
            AND lease_owner=? AND lease_token=? AND lease_until >= ?""",
            (task_id, worker, token, now)).fetchone()
        if row is None:
            raise RuntimeError("lease missing, expired, or owned by another worker")
        return row

    def heartbeat(self, task_id: str, worker: str, token: str, lease_seconds: int = 120):
        self._validate_lease(worker, lease_seconds)
        now = time.time()
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            self._owned(db, task_id, worker, token, now)
            changed = db.execute("""UPDATE tasks SET lease_until=?,updated_at=? WHERE task_id=?
                AND status='running' AND lease_owner=? AND lease_token=? AND lease_until >= ?""",
                (now + lease_seconds, now, task_id, worker, token, now)).rowcount
            if changed != 1:
                raise RuntimeError("lease lost during heartbeat")
            self.journal.append_in_transaction(
                db, task_id, "heartbeat", {"worker": worker, "lease_seconds": lease_seconds}, now
            )
            db.commit()

    def checkpoint(self, task_id: str, worker: str, token: str, checkpoint: dict):
        if not isinstance(checkpoint, dict):
            raise ValueError("checkpoint must be a dict")
        now = time.time()
        encoded = canonical(checkpoint).decode("utf-8")
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            self._owned(db, task_id, worker, token, now)
            changed = db.execute("""UPDATE tasks SET checkpoint_json=?,updated_at=? WHERE task_id=?
                AND status='running' AND lease_owner=? AND lease_token=? AND lease_until >= ?""",
                (encoded, now, task_id, worker, token, now)).rowcount
            if changed != 1:
                raise RuntimeError("lease lost during checkpoint")
            self.journal.append_in_transaction(
                db, task_id, "checkpointed", {"checkpoint_sha256": digest(encoded.encode("utf-8"))}, now
            )
            db.commit()

    def complete(self, task_id: str, worker: str, token: str, result: dict):
        if not isinstance(result, dict):
            raise ValueError("result must be a dict")
        now = time.time()
        encoded = canonical(result).decode("utf-8")
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            self._owned(db, task_id, worker, token, now)
            changed = db.execute("""UPDATE tasks SET status='completed',result_json=?,
                lease_owner=NULL,lease_token=NULL,lease_until=NULL,updated_at=? WHERE task_id=?
                AND status='running' AND lease_owner=? AND lease_token=? AND lease_until >= ?""",
                (encoded, now, task_id, worker, token, now)).rowcount
            if changed != 1:
                raise RuntimeError("lease lost during completion")
            self.journal.append_in_transaction(
                db, task_id, "completed", {"result_sha256": digest(encoded.encode("utf-8"))}, now
            )
            db.commit()

    def fail(self, task_id: str, worker: str, token: str, error: str,
             base_delay: int = 5, max_delay: int = 3600):
        if (isinstance(base_delay, bool) or not isinstance(base_delay, int)
                or isinstance(max_delay, bool) or not isinstance(max_delay, int)
                or base_delay < 0 or max_delay < base_delay):
            raise ValueError("retry delays must be integers satisfying 0 <= base_delay <= max_delay")
        now = time.time()
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            row = self._owned(db, task_id, worker, token, now)
            attempts = row["attempts"]
            status = "dead" if attempts >= row["max_attempts"] else "queued"
            # Cap the exponent before constructing the power. A corrupt or
            # unusually large attempt counter must not allocate an enormous int.
            exponent = 0 if base_delay == 0 else min(attempts - 1, max_delay.bit_length())
            delay = min(max_delay, base_delay * (2 ** exponent))
            available = now if status == "dead" else now + delay
            changed = db.execute("""UPDATE tasks SET status=?,available_at=?,last_error=?,
                lease_owner=NULL,lease_token=NULL,lease_until=NULL,updated_at=? WHERE task_id=?
                AND status='running' AND lease_owner=? AND lease_token=? AND lease_until >= ?""",
                (status, available, str(error)[:8000], now, task_id, worker, token, now)).rowcount
            if changed != 1:
                raise RuntimeError("lease lost during failure transition")
            event_type = "dead_lettered" if status == "dead" else "retry_scheduled"
            self.journal.append_in_transaction(
                db, task_id, event_type,
                {"attempt": attempts, "error": str(error)[:8000],
                 "retry_delay_seconds": delay if status == "queued" else None}, now
            )
            db.commit()
            return status

    def put_evidence(self, data: bytes) -> dict:
        if not isinstance(data, bytes):
            raise TypeError("evidence must be bytes")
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
                    if hasattr(os, "link"):
                        os.link(temp, target)
                    else:
                        os.replace(temp, target)
                except FileExistsError:
                    if digest(target.read_bytes()) != sha:
                        raise RuntimeError("content-address collision or corrupted evidence")
                # Make accidental in-place edits fail for ordinary callers.
                # Hash verification remains the integrity authority.
                os.chmod(target, 0o444)
                dir_fd = os.open(target.parent, os.O_RDONLY)
                try:
                    os.fsync(dir_fd)
                finally:
                    os.close(dir_fd)
            finally:
                temp.unlink(missing_ok=True)
        # Reapply on deduplicated writes too; an existing object may have
        # been created by an older process with permissive mode bits.
        os.chmod(target, 0o444)
        with self._connect() as db:
            db.execute("INSERT OR IGNORE INTO evidence VALUES(?,?,?,?)",
                       (sha, len(data), relative.as_posix(), time.time()))
        return {"sha256": sha, "size": len(data), "path": str(target)}


    def get_evidence(self, sha256: str) -> bytes | None:
        """Load a content-addressed evidence object, verifying its index and bytes.

        Missing objects return None. Malformed identifiers, inconsistent index
        metadata, and corrupted objects fail closed rather than returning data.
        """
        if (not isinstance(sha256, str) or len(sha256) != 64
                or any(char not in "0123456789abcdef" for char in sha256)):
            raise ValueError("sha256 must be 64 lowercase hexadecimal characters")
        expected_relative = (Path(sha256[:2]) / sha256[2:]).as_posix()
        with self._connect() as db:
            row = db.execute(
                "SELECT size,relative_path FROM evidence WHERE sha256=?", (sha256,)
            ).fetchone()
        if row is None:
            return None
        if row["relative_path"] != expected_relative or row["size"] < 0:
            raise RuntimeError("evidence index metadata is inconsistent")
        target = self.evidence_dir / expected_relative
        try:
            data = target.read_bytes()
        except FileNotFoundError as exc:
            raise RuntimeError("indexed evidence object is missing") from exc
        if len(data) != row["size"] or digest(data) != sha256:
            raise RuntimeError("evidence object failed size or SHA-256 verification")
        return data

    def export_snapshot(self, destination: str | Path) -> dict:
        """Atomically export a consistent SQLite snapshot, including committed WAL data.

        The destination is replaced only after SQLite's backup API has produced
        an integrity-checked database and the file has been flushed to disk.
        This creates a portable snapshot; callers still need an external
        generation/fencing protocol before publishing it between live workers.
        """
        target = Path(destination)
        target.parent.mkdir(parents=True, exist_ok=True)
        if target.resolve() == Path(self.database).resolve():
            raise ValueError("snapshot destination must differ from the live ledger")
        temporary = target.with_name(target.name + "." + os.urandom(8).hex() + ".tmp")
        source = self._connect()
        snapshot = None
        try:
            # Ledger snapshots can contain task payloads and checkpoint data.
            # Create the temporary inode with private permissions before SQLite
            # opens it, rather than briefly exposing a default-umask file.
            fd = os.open(temporary, os.O_CREAT | os.O_EXCL | os.O_RDWR, 0o600)
            os.close(fd)
            snapshot = sqlite3.connect(str(temporary), timeout=30)
            source.backup(snapshot)
            check = snapshot.execute("PRAGMA integrity_check").fetchone()
            if check is None or check[0] != "ok":
                raise RuntimeError("SQLite snapshot failed integrity_check")
            snapshot.close()
            snapshot = None
            with temporary.open("rb") as stream:
                os.fsync(stream.fileno())
            os.replace(temporary, target)
            directory_fd = os.open(target.parent, os.O_RDONLY)
            try:
                os.fsync(directory_fd)
            finally:
                os.close(directory_fd)
            hasher = hashlib.sha256()
            size = 0
            with target.open("rb") as stream:
                for chunk in iter(lambda: stream.read(1024 * 1024), b""):
                    hasher.update(chunk)
                    size += len(chunk)
            return {"sha256": hasher.hexdigest(), "size": size, "path": str(target)}
        finally:
            if snapshot is not None:
                snapshot.close()
            source.close()
            temporary.unlink(missing_ok=True)

    def get(self, task_id: str) -> dict | None:
        with self._connect() as db:
            return self._row(db.execute("SELECT * FROM tasks WHERE task_id=?", (task_id,)).fetchone())


    def requeue_dead(self, task_id: str) -> bool:
        """Explicitly recover one dead-lettered task without changing its identity.

        This is an operator action, not an automatic retry: it resets the
        attempt counter while preserving the original spec, max-attempt policy,
        checkpoint and task ID. The transition and audit event are atomic.
        Returns False when the task is not currently dead.
        """
        if (not isinstance(task_id, str) or len(task_id) != 64
                or any(char not in "0123456789abcdef" for char in task_id)):
            raise ValueError("task_id must be a lowercase SHA-256 digest")
        now = time.time()
        with self._connect() as db:
            db.execute("BEGIN IMMEDIATE")
            row = db.execute(
                "SELECT attempts,max_attempts FROM tasks WHERE task_id=? AND status='dead'",
                (task_id,),
            ).fetchone()
            if row is None:
                db.commit()
                return False
            changed = db.execute("""UPDATE tasks SET status='queued',attempts=0,
                available_at=?,lease_owner=NULL,lease_token=NULL,lease_until=NULL,
                last_error=NULL,updated_at=?
                WHERE task_id=? AND status='dead'""",
                (now, now, task_id)).rowcount
            if changed != 1:
                db.rollback()
                return False
            self.journal.append_in_transaction(
                db, task_id, "dead_letter_requeued",
                {"previous_attempts": row["attempts"],
                 "max_attempts": row["max_attempts"]}, now
            )
            db.commit()
            return True
