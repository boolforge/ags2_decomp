# Task transition journal

## Purpose

`tools/task_transition_journal.py` provides an append-only, per-task event
stream in SQLite. It is an audit/evidence primitive, not a scheduler and not
an acceptance oracle. It does not modify the existing Phoenix state store or
the decompiler worker.

## Integrity contract

- Events are canonical JSON objects with a per-task contiguous sequence.
- Each event includes the preceding event hash and its own SHA-256 digest.
- SQLite triggers reject ordinary UPDATE and DELETE statements against journal rows.
- `BEGIN IMMEDIATE` serializes concurrent writers sharing the SQLite database.
- Append verifies the existing chain first and refuses to extend a corrupt log.
- Verification is read-only and reports sequence gaps, predecessor mismatches,
  or event-hash mismatches.
- Event payloads reject NaN/Infinity and non-object values.
- The journal uses the same SQLite WAL/FULL durability profile as the task
  ledger, but can use a separate database path if desired.

## Minimal API

```python
journal = TaskTransitionJournal("work/phoenix/state.sqlite")
event = journal.append(task_id, "checkpointed", {
    "checkpoint_sha256": checkpoint_sha256,
    "phase": "ghidra",
})
events = journal.read(task_id)
integrity = journal.verify(task_id)

# Optional: couple an event to an existing SQLite state transition.
with db:
    db.execute("BEGIN IMMEDIATE")
    journal.append_in_transaction(db, task_id, "checkpointed", {
        "checkpoint_sha256": checkpoint_sha256,
    })
    # Update the authoritative task row using this same db connection.
```

`append_in_transaction` requires an already active transaction and never
commits or rolls it back. The caller owns transaction boundaries and must
perform the task mutation and event insert on the same connection. Use
`BEGIN IMMEDIATE` so concurrent writers cannot race sequence allocation.

Never place credentials, bearer tokens, private model prompts, or raw secret
environment values in event payloads. Prefer hashes and non-sensitive
provenance identifiers.

## Current boundary

This module is tested independently but is not yet wired into
`TaskLedger`, `phoenix_state.py`, or the worker lane. Therefore it does not
yet provide automatic lifecycle coverage. The next integration step must add
transactionally coupled events for enqueue, claim, heartbeat, checkpoint,
retry, lease expiry, dead-letter, and completion, with tests proving that a
state transition and its journal event commit or roll back together.

Journal verification is an integrity check, not proof that an event's claim is
true. Independent binary oracles remain authoritative for reconstruction
acceptance, and agents must not be allowed to edit those oracles.
