# AGS2 Phoenix: durable agent reincarnation runtime

## Status

This change introduces the first executable primitive: a durable, provider-neutral
task ledger with atomic writes, dependency gating, expiring worker leases,
idempotent completion, bounded retries, and dead-letter state. It does **not**
yet claim to provide autonomous GitHub worker dispatch or continuous operation.
Those integrations must be added only after the ledger and its failure semantics
pass CI.

## Why this exists

A model invocation, ChatGPT conversation, GitHub Actions runner, or cloud VM is
an ephemeral executor. None of them is the mission's source of truth. Phoenix
separates mission state from executor lifetime so a replacement worker can
recover a task without relying on the previous model's context window.

## First implementation

`tools/phoenix_state.py` provides:

- Versioned JSON mission state and append-only lifecycle events.
- Explicit task IDs, typed task kinds, JSON payloads, and dependency edges.
- Exclusive file locking and atomic replace + fsync for local runner safety.
- Worker leases with opaque tokens and expiry.
- Lease expiry recovery, exponential retry delay, bounded attempts, and dead letters.
- Idempotent duplicate success completion and rejection of stale/foreign lease tokens.
- A CLI for initialization, task insertion, claiming, completion, and status.

The state document is designed to be committed to a dedicated Git branch or
stored in a durable object/database backend. The local file lock protects
concurrent processes sharing one filesystem; it is **not** a distributed lock.
A Git-backed remote implementation must use compare-and-swap against the
expected blob/commit SHA, retry conflicts, and never force-push. For higher
concurrency, use a transactional database with conditional lease updates.

## Reincarnation capsule

A worker claim returns the mission ID, complete task record, task payload,
attempt number, and lease token. The task payload is the compact capsule for
that unit of work. The next worker receives the same durable payload plus
recorded evidence and failure feedback; it does not depend on conversational
history.

Task payloads should reference immutable evidence by SHA-256 and storage URI,
not embed unbounded binary data. Model prompts, outputs, tool versions,
commands, logs, compiler results, and verifier outcomes belong in an
append-only evidence store and are referenced from task payloads.

## Required execution protocol

1. Supervisor loads and validates the durable ledger.
2. It reaps expired leases and claims a dependency-ready task.
3. It starts an ephemeral worker with the task ID and lease token.
4. Worker writes evidence before reporting completion.
5. Worker reports success/failure using its lease token.
6. On process loss, lease expiry makes the task retryable; stale workers cannot
   complete a task after a replacement has claimed it.
7. Retry exhaustion moves the task to a dead-letter state for diagnosis.
8. A watchdog reconciles pending work and missing dispatches. Event-driven
   completion triggers provide low latency; scheduled checks provide recovery.

## Safety and correctness invariants

- Original AGS binaries, symbol baselines, and benchmark oracles are immutable.
- No task is accepted because a model says it succeeded.
- A lease token fences off stale workers.
- Retries are bounded and backoff is capped.
- A task is not runnable until all declared dependencies have succeeded.
- Duplicate completion is idempotent.
- Evidence is retained independently of runner lifetime.
- Optimizer experiments cannot edit the independent acceptance oracle.
- No automatic merge is authorized by this ledger.

## Next integration milestones

1. Add a remote ledger backend using Git compare-and-swap or a transactional
   database; the local lock is not sufficient across GitHub-hosted runners.
2. Add a supervisor workflow with `workflow_run` continuation plus a
   five-minute watchdog, and a single-flight dispatch guard.
3. Adapt the existing `worker-lane.yml` and engine-gate workers to claim and
   complete typed Phoenix tasks, with strict exit propagation and evidence
   publication.
4. Add a provider-neutral model router and explicit provider health/circuit
   breaker state to task evidence.
5. Add fault-injection integration tests: kill workers at every checkpoint,
   duplicate events, race two supervisors, expire leases, lose artifacts, and
   prove recovery without duplicate promotion.
6. Only then enable bounded autonomous mission loops, with per-mission cycle,
   wall-time, concurrency, and cost budgets plus human-auditable stop controls.

## Existing repository integration

The current `worker-lane.yml`, `scheduled-drafts.yml`, and
`agentic-reconstruction.yml` remain separate execution paths in this first
step. In particular, the current worker lane can log sweep/draft failures and
still exit successfully; it must not be treated as a trustworthy Phoenix
worker until strict result propagation and evidence-backed completion are
implemented. Existing weekly schedules are not equivalent to reincarnation.
