"""Validated, bounded provider-attempt checkpoints for the AGS agent loop."""
from __future__ import annotations

MAX_CHECKPOINT_ATTEMPTS = 3
MAX_FEEDBACK_ITEMS = 9
MAX_FEEDBACK_CHARS = 3500


def restore_attempt_state(value):
    """Restore only the bounded, non-secret state needed after a worker restart."""
    if value is None:
        return [], [], False
    if not isinstance(value, dict) or value.get("schema") != 1:
        raise ValueError("unsupported agent attempt checkpoint")
    attempts = value.get("attempts")
    feedback = value.get("feedback")
    oracle_attempted = value.get("oracle_attempted")
    if (not isinstance(attempts, list) or len(attempts) > MAX_CHECKPOINT_ATTEMPTS
            or not all(isinstance(item, dict) for item in attempts)):
        raise ValueError("invalid checkpoint attempts")
    if (not isinstance(feedback, list) or len(feedback) > MAX_FEEDBACK_ITEMS
            or not all(isinstance(item, str) and len(item) <= MAX_FEEDBACK_CHARS
                       for item in feedback)):
        raise ValueError("invalid checkpoint feedback")
    if type(oracle_attempted) is not bool:
        raise ValueError("invalid checkpoint oracle state")
    return list(attempts), list(feedback), oracle_attempted


def make_attempt_checkpoint(attempts, feedback, oracle_attempted):
    if (not isinstance(attempts, list) or len(attempts) > MAX_CHECKPOINT_ATTEMPTS
            or not all(isinstance(item, dict) for item in attempts)):
        raise ValueError("attempt checkpoint exceeds configured bound")
    if type(oracle_attempted) is not bool:
        raise ValueError("oracle_attempted must be boolean")
    clean_feedback = [str(item)[:MAX_FEEDBACK_CHARS] for item in feedback][-MAX_FEEDBACK_ITEMS:]
    return {"schema": 1, "attempts": list(attempts),
            "feedback": clean_feedback, "oracle_attempted": oracle_attempted}
