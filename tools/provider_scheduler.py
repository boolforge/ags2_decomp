"""Deterministic provider ordering and bounded attempt accounting.

Provider pricing is never guessed: operators explicitly list free-tier IDs.
The primary local model is tried before unclassified hosted providers; the
local fallback is deliberately last so a small attempt budget still explores
an independent provider instead of spending every attempt on local variants.
"""
from __future__ import annotations

import threading


class AttemptLedger:
    def __init__(self, max_per_task=3, max_per_provider_task=1,
                 max_per_provider_run=0):
        if max_per_task < 1 or max_per_provider_task < 1:
            raise ValueError("attempt limits must be positive")
        if max_per_provider_run < 0:
            raise ValueError("provider run limit cannot be negative")
        self.max_per_task = max_per_task
        self.max_per_provider_task = max_per_provider_task
        self.max_per_provider_run = max_per_provider_run
        self._task = {}
        self._provider_task = {}
        self._provider_run = {}
        self._usage = {}
        self._lock = threading.Lock()

    def reserve(self, task_id, provider_id):
        with self._lock:
            task_count = self._task.get(task_id, 0)
            pair = (task_id, provider_id)
            pair_count = self._provider_task.get(pair, 0)
            run_count = self._provider_run.get(provider_id, 0)
            if task_count >= self.max_per_task:
                return False
            if pair_count >= self.max_per_provider_task:
                return False
            if self.max_per_provider_run and run_count >= self.max_per_provider_run:
                return False
            self._task[task_id] = task_count + 1
            self._provider_task[pair] = pair_count + 1
            self._provider_run[provider_id] = run_count + 1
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
