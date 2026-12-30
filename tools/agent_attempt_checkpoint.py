"""Bounded, non-secret provider-attempt checkpoints for agent restarts."""
from __future__ import annotations

import math
import re

MAX_CHECKPOINT_ATTEMPTS = 3
MAX_FEEDBACK_ITEMS = 9
MAX_FEEDBACK_CHARS = 3500
MAX_USAGE_FIELDS = 12
_ALLOWED_STATUSES = {
    "provider_started", "no_code", "provider_error", "rejected_or_inconclusive",
    "repeatable_exact_match",
}
_HASH = re.compile(r"^[0-9a-f]{64}$")

_SECRET_PATTERNS = (
    (re.compile(r"(?i)(\\bauthorization\\s*[:=]\\s*bearer\\s+)[^\\s,;]+"), r"\\1[REDACTED]"),
    (re.compile(r"(?i)(\\bbearer\\s+)[A-Za-z0-9._~+/-]{12,}"), r"\\1[REDACTED]"),
    (re.compile(r"(?i)(\\b(?:api[_-]?key|access[_-]?token|refresh[_-]?token|password|secret)\\s*[=:]\\s*)[\\\"']?[^\\s,;&\\\"']+"), r"\\1[REDACTED]"),
    (re.compile(r"\\bsk-[A-Za-z0-9_-]{12,}\\b"), "[REDACTED]"),
)


def _redact_text(value: str) -> str:
    """Remove common credential forms before checkpoint data reaches CI caches."""
    for pattern, replacement in _SECRET_PATTERNS:
        value = pattern.sub(replacement, value)
    return value




def _bounded_usage(value):
    """Keep only small numeric token/cost counters; discard provider-specific payloads."""
    if not isinstance(value, dict):
        return {}
    result = {}
    for key, amount in value.items():
        if (len(result) >= MAX_USAGE_FIELDS):
            break
        if (not isinstance(key, str) or not key or len(key) > 64
                or isinstance(amount, bool) or not isinstance(amount, (int, float))
                or not math.isfinite(amount) or amount < 0):
            continue
        result[key] = amount
    return result


def _clean_attempt(item):
    if not isinstance(item, dict):
        raise ValueError("invalid checkpoint attempt")
    provider, model, status = item.get("provider"), item.get("model"), item.get("status")
    if (not isinstance(provider, str) or not provider or len(provider) > 128
            or not isinstance(model, str) or not model or len(model) > 128
            or not isinstance(status, str) or status not in _ALLOWED_STATUSES):
        raise ValueError("invalid checkpoint attempt identity/status")
    accepted = item.get("accepted_by_oracle")
    if accepted is not None and type(accepted) is not bool:
        raise ValueError("invalid checkpoint oracle result")
    verification = item.get("verification_status")
    if not isinstance(verification, str) or len(verification) > 128:
        raise ValueError("invalid checkpoint verification status")
    elapsed = item.get("elapsed_seconds")
    if (isinstance(elapsed, bool) or not isinstance(elapsed, (int, float))
            or not math.isfinite(elapsed) or elapsed < 0):
        raise ValueError("invalid checkpoint elapsed time")
    prompt_hash = item.get("prompt_sha256")
    if not isinstance(prompt_hash, str) or not _HASH.fullmatch(prompt_hash):
        raise ValueError("invalid checkpoint prompt hash")
    prompt_bytes = item.get("prompt_bytes")
    if isinstance(prompt_bytes, bool) or not isinstance(prompt_bytes, int) or prompt_bytes < 0:
        raise ValueError("invalid checkpoint prompt size")
    clean = {
        "provider": provider,
        "model": model,
        "status": status,
        "accepted_by_oracle": accepted,
        "verification_status": verification,
        "elapsed_seconds": elapsed,
        "usage": _bounded_usage(item.get("usage", {})),
        "prompt_sha256": prompt_hash,
        "prompt_bytes": prompt_bytes,
    }
    candidate_hash = item.get("candidate_sha256")
    if candidate_hash is not None:
        if not isinstance(candidate_hash, str) or not _HASH.fullmatch(candidate_hash):
            raise ValueError("invalid checkpoint candidate hash")
        clean["candidate_sha256"] = candidate_hash
    reason = item.get("reason")
    if reason is not None:
        if not isinstance(reason, str):
            raise ValueError("invalid checkpoint attempt reason")
        clean["reason"] = _redact_text(reason)[:500]
    return clean


def restore_attempt_state(value):
    """Restore only bounded provider state; never restore arbitrary task payloads."""
    if value is None:
        return [], [], False
    if not isinstance(value, dict) or value.get("schema") != 1:
        raise ValueError("unsupported agent attempt checkpoint")
    attempts = value.get("attempts")
    feedback = value.get("feedback")
    oracle_attempted = value.get("oracle_attempted")
    if not isinstance(attempts, list) or len(attempts) > MAX_CHECKPOINT_ATTEMPTS:
        raise ValueError("invalid checkpoint attempts")
    if (not isinstance(feedback, list) or len(feedback) > MAX_FEEDBACK_ITEMS
            or not all(isinstance(item, str) and len(item) <= MAX_FEEDBACK_CHARS
                       for item in feedback)):
        raise ValueError("invalid checkpoint feedback")
    if type(oracle_attempted) is not bool:
        raise ValueError("invalid checkpoint oracle state")
    return [_clean_attempt(item) for item in attempts], list(feedback), oracle_attempted


def make_attempt_checkpoint(attempts, feedback, oracle_attempted):
    if not isinstance(attempts, list) or len(attempts) > MAX_CHECKPOINT_ATTEMPTS:
        raise ValueError("attempt checkpoint exceeds configured bound")
    if not isinstance(feedback, list) or not all(isinstance(item, str) for item in feedback):
        raise ValueError("checkpoint feedback must be a list of strings")
    if type(oracle_attempted) is not bool:
        raise ValueError("oracle_attempted must be boolean")
    clean_feedback = [_redact_text(item)[:MAX_FEEDBACK_CHARS] for item in feedback[-MAX_FEEDBACK_ITEMS:]]
    return {
        "schema": 1,
        "attempts": [_clean_attempt(item) for item in attempts],
        "feedback": clean_feedback,
        "oracle_attempted": oracle_attempted,
    }
