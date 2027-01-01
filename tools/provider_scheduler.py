"""Deterministic provider ordering and bounded attempt accounting.

Provider pricing is never guessed: operators explicitly list free-tier IDs.
The primary local model is tried before unclassified hosted providers; the
local fallback is deliberately last so a small attempt budget still explores
an independent provider instead of spending every attempt on local variants.

When database_path is supplied, per-task/provider and run-wide reservations
are stored in SQLite and reserved in one transaction. This prevents a process
restart or concurrent worker from resetting/spending either budget twice.
"""
from __future__ import annotations

import sqlite3
import threading
from contextlib import contextmanager
from pathlib import Path


class AttemptLedger:
    def __init__(self, max_per_task=3, max_per_provider_task=1,
                 max_per_provider_run=0, database_path=None):
        for name, value, minimum in (
            ("max_per_task", max_per_task, 1),
            ("max_per_provider_task", max_per_provider_task, 1),
            ("max_per_provider_run", max_per_provider_run, 0),
        ):
            if isinstance(value, bool) or not isinstance(value, int) or value < minimum:
                raise ValueError(f"{name} must be an integer >= {minimum}")
        self.max_per_task = max_per_task
        self.max_per_provider_task = max_per_provider_task
        self.max_per_provider_run = max_per_provider_run
        self.database_path = Path(database_path) if database_path is not None else None
        self._task = {}
        self._provider_task = {}
        self._provider_run = {}
        self._usage = {}
        self._lock = threading.Lock()
        if self.database_path is not None:
            self.database_path.parent.mkdir(parents=True, exist_ok=True)
            with self._connect() as db:
                db.execute("""
                    CREATE TABLE IF NOT EXISTS provider_run_budget (
                        run_id TEXT NOT NULL,
                        provider_id TEXT NOT NULL,
                        reservations INTEGER NOT NULL CHECK(reservations >= 0),
                        PRIMARY KEY (run_id, provider_id)
                    );
                    CREATE TABLE IF NOT EXISTS provider_task_budget (
                        run_id TEXT NOT NULL,
                        task_id TEXT NOT NULL,
                        provider_id TEXT NOT NULL,
                        reservations INTEGER NOT NULL CHECK(reservations >= 0),
                        PRIMARY KEY (run_id, task_id, provider_id)
                    )
                """)

    @contextmanager
    def _connect(self):
        db = sqlite3.connect(self.database_path, timeout=30, isolation_level=None)
        try:
            db.execute("PRAGMA busy_timeout=30000")
            yield db
        finally:
            db.close()

    def reserve(self, task_id, provider_id, run_id="default"):
        if (not isinstance(task_id, str) or not task_id
                or not isinstance(provider_id, str) or not provider_id
                or not isinstance(run_id, str) or not run_id):
            raise ValueError("task_id, provider_id, and run_id must be non-empty strings")
        with self._lock:
            task_count = self._task.get(task_id, 0)
            pair = (task_id, provider_id)
            pair_count = self._provider_task.get(pair, 0)
            if task_count >= self.max_per_task:
                return False
            if pair_count >= self.max_per_provider_task:
                return False

            if self.database_path is not None:
                # One transaction protects all durable limits. In particular,
                # a crash after reserve() but before the agent checkpoint must
                # not permit the same task/provider to be called again.
                with self._connect() as db:
                    db.execute("BEGIN IMMEDIATE")
                    task_row = db.execute(
                        "SELECT COALESCE(SUM(reservations), 0) FROM provider_task_budget "
                        "WHERE run_id=? AND task_id=?",
                        (run_id, task_id),
                    ).fetchone()
                    task_total = task_row[0]
                    pair_row = db.execute(
                        "SELECT reservations FROM provider_task_budget "
                        "WHERE run_id=? AND task_id=? AND provider_id=?",
                        (run_id, task_id, provider_id),
                    ).fetchone()
                    pair_total = pair_row[0] if pair_row else 0
                    run_row = db.execute(
                        "SELECT reservations FROM provider_run_budget "
                        "WHERE run_id=? AND provider_id=?",
                        (run_id, provider_id),
                    ).fetchone()
                    run_total = run_row[0] if run_row else 0
                    if (task_total >= self.max_per_task
                            or pair_total >= self.max_per_provider_task
                            or (self.max_per_provider_run
                                and run_total >= self.max_per_provider_run)):
                        db.rollback()
                        return False
                    if pair_row:
                        db.execute(
                            "UPDATE provider_task_budget SET reservations=? "
                            "WHERE run_id=? AND task_id=? AND provider_id=?",
                            (pair_total + 1, run_id, task_id, provider_id),
                        )
                    else:
                        db.execute(
                            "INSERT INTO provider_task_budget "
                            "(run_id,task_id,provider_id,reservations) VALUES(?,?,?,1)",
                            (run_id, task_id, provider_id),
                        )
                    if self.max_per_provider_run:
                        if run_row:
                            db.execute(
                                "UPDATE provider_run_budget SET reservations=? "
                                "WHERE run_id=? AND provider_id=?",
                                (run_total + 1, run_id, provider_id),
                            )
                        else:
                            db.execute(
                                "INSERT INTO provider_run_budget "
                                "(run_id,provider_id,reservations) VALUES(?,?,1)",
                                (run_id, provider_id),
                            )
                    db.commit()
            else:
                if task_count >= self.max_per_task or pair_count >= self.max_per_provider_task:
                    return False
                run_count = self._provider_run.get(provider_id, 0)
                if self.max_per_provider_run and run_count >= self.max_per_provider_run:
                    return False
                self._provider_run[provider_id] = run_count + 1

            self._task[task_id] = task_count + 1
            self._provider_task[pair] = pair_count + 1
            return True

    def record(self, provider_id, elapsed_seconds, usage=None, status="unknown"):
        usage = usage or {}
        with self._lock:
            row = self._usage.setdefault(provider_id, {
                "attempts": 0, "drafts_generated": 0, "failures": 0,
                "elapsed_seconds": 0.0, "prompt_tokens": 0,
                "completion_tokens": 0, "total_tokens": 0,
                "token_usage_reported": False,
            })
            row["attempts"] += 1
            row["drafts_generated" if status == "draft_generated" else "failures"] += 1
            row["elapsed_seconds"] += max(0.0, float(elapsed_seconds))
            prompt = usage.get("prompt_tokens", usage.get("promptTokenCount", usage.get("input_tokens")))
            completion = usage.get("completion_tokens", usage.get("candidatesTokenCount", usage.get("output_tokens")))
            total = usage.get("total_tokens", usage.get("totalTokenCount"))
            if any(isinstance(v, (int, float)) for v in (prompt, completion, total)):
                row["token_usage_reported"] = True
                row["prompt_tokens"] += int(prompt or 0)
                row["completion_tokens"] += int(completion or 0)
                row["total_tokens"] += int(total if total is not None else (prompt or 0) + (completion or 0))

    def snapshot(self):
        with self._lock:
            return {key: dict(value) for key, value in self._usage.items()}


def order_providers(providers, free_provider_ids=()):
    """Order explicit free tiers, local primary, hosted, then local fallback."""
    free = set(free_provider_ids)

    def rank(provider):
        pid = provider[0]
        base = provider[2]
        model = str(provider[3] or "").lower()
        local = "127.0.0.1" in base or "localhost" in base
        if pid in free or model.endswith(":free"):
            tier = 0
        elif local and (pid.endswith("-fallback") or "fallback" in pid):
            tier = 3
        elif local:
            tier = 1
        else:
            tier = 2
        return tier, pid

    return sorted(providers, key=rank)
