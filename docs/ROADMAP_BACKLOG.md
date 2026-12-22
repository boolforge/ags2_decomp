# AGS2 Decompiler — Engineering Roadmap and Backlog

**Status:** working plan; items are proposals until implemented and validated.
**Scope:** `boolforge/ags2_decomp`, with priority on reproducible pre-2.50 corpus coverage, bit-exact validation, and a resilient agentic decompiler.
**Last reviewed:** 2026-12-22.

## Product outcome

Given a catalogued AGS 2.x input, the project should be able to:

1. identify the exact input bytes and format without silently modifying them;
2. run the appropriate analysis/decompilation stages in a reproducible environment;
3. preserve tool versions, commands, logs, intermediate artifacts, and SHA-256 digests;
4. compare reconstructed output against a defined reference using deterministic, explicit criteria;
5. report unsupported, malformed, missing, or ambiguous inputs as such rather than manufacture success;
6. resume interrupted work safely and avoid duplicate or stale-worker writes.

The primary success metric is **verified corpus coverage**, not number of workflows, agents, lines of code, or nominally supported formats.

## Current workstreams

| ID | Workstream | Priority | Current anchor | Exit condition |
|---|---|---:|---|---|
| WS-01 | Agentic decompiler foundation and environment reproducibility | P0 | PR #26 | Clean CI; pinned tools; documented and tested task execution |
| WS-02 | Full pre-2.50 corpus inventory and provenance | P0 | PR #26; merged PR #27 | Every known version/variant has an explicit present/missing/invalid status and evidence |
| WS-03 | Archive discovery and safe harvesting | P1 | PR #37 | Recovered candidates are provenance-tracked, hash-verified, and never overwrite originals |
| WS-04 | Strict selective CI | P1 | PR #38 | Relevant changes receive strict validation; gate/workflow changes trigger full validation |
| WS-05 | Branch hygiene | P2 | PR #39 | Cleanup candidates are proven safe and manually reviewed; no speculative deletion |
| WS-06 | Bit-exact comparison and regression corpus | P0 | Backlog below | Repeated clean runs produce stable, machine-readable comparison results |
| WS-07 | Runtime/emulator cross-checks | P2 | `docs/DOS_RUNTIME_BACKENDS.md` | Each backend is capability-labelled and used only for tests it can actually support |

## P0 — correctness and corpus coverage

### B-001 — Establish one canonical corpus manifest
- [ ] Define a versioned schema for each input: stable ID, version, platform, format, architecture, source/provenance, relative path, byte size, SHA-256, availability state, and notes.
- [ ] Distinguish `present`, `missing`, `invalid/truncated`, `unsupported`, and `candidate`; do not conflate missing files with failed parsing.
- [ ] Reject duplicate IDs, duplicate paths, malformed hashes, path traversal, and inconsistent size/hash metadata.
- [ ] Generate a human-readable coverage report from the manifest rather than maintaining a second hand-edited count.
- **Acceptance:** validation tests cover every state and invalid case; report totals are derived from manifest contents.

### B-002 — Expand and verify pre-2.50 version coverage
- [ ] Enumerate every known AGS 2.x version and known platform/build variant before 2.50 from repository evidence and attributable external sources.
- [ ] Record each binary gap explicitly, including the 26 previously documented missing variants across 19 version directories and 12 release-level gaps.
- [ ] Search repository history, existing archives, release mirrors, and attributable preservation sources for missing inputs.
- [ ] Preserve downloaded originals byte-for-byte; record source URL, retrieval date, size, and SHA-256.
- [ ] Keep repaired/truncated derivatives separate, with parent hash, transformation description, tool/version, and derivative hash.
- **Acceptance:** no binary is marked recovered until the bytes exist and provenance/hash checks pass; missing items remain visible in coverage metrics.

### B-003 — Make format detection explicit and non-destructive
- [ ] Detect PE, COFF, DOS MZ/COM, archive/container formats, and unknown inputs by validated signatures and structural checks.
- [ ] Report declared versus available section extents, malformed offsets, overlaps, and truncation.
- [ ] Never silently pad, truncate, rewrite, or “repair” source inputs.
- [ ] Store parser diagnostics as evidence and classify recoverability separately from validity.
- **Acceptance:** fixtures include valid, malformed, truncated, ambiguous, and adversarial inputs; source hashes remain unchanged.

### B-004 — Define deterministic bit-matching contract
- [ ] Specify exactly what “bit matching” means for each output class: raw bytes, normalized assembly, control-flow graph, symbols, or semantic equivalence.
- [ ] Keep byte-identical checks separate from semantic or structural similarity scores.
- [ ] Define canonicalization rules explicitly; never normalize away differences without recording them.
- [ ] Emit machine-readable results with input hash, toolchain identity, comparison mode, output hash, mismatch offsets/counts, and verdict.
- [ ] Add golden fixtures and negative fixtures with intentional one-bit/one-byte differences.
- **Acceptance:** repeated runs over identical inputs and pinned tools produce identical verdicts and stable evidence hashes.

### B-005 — Make toolchain execution reproducible
- [ ] Pin supported Python and native tool versions, including Ghidra, Rizin/rizin analysis components, angr and transitive Python dependencies.
- [ ] Add environment smoke tests for the actual APIs used, not merely successful package installation.
- [ ] Record tool version, platform, architecture, command line, exit status, and environment lock digest for every run.
- [ ] Keep optional tools optional and fail with an explicit capability status when unavailable.
- **Acceptance:** clean CI can provision the documented toolchain and pass API smoke tests; failures identify the missing/incompatible component.

## P1 — agentic execution and CI

### B-006 — Complete the resumable task lifecycle
- [ ] Validate task specs as strict JSON and reject non-finite numbers and invalid retry limits.
- [ ] Test lease expiry, stale-worker fencing, heartbeat renewal, bounded retry, dead-letter state, and crash recovery.
- [ ] Add schema/version migration strategy for the SQLite ledger.
- [ ] Add bounded worker concurrency and per-tool resource/time limits.
- [ ] Ensure cancellation and shutdown leave tasks recoverable without reporting false completion.
- **Acceptance:** deterministic unit tests plus process-interruption tests prove no stale worker can overwrite a reclaimed task.

### B-007 — Evidence and provenance bundle
- [ ] Define a stable run manifest linking task ID, input hash, source provenance, toolchain, commands, outputs, and logs.
- [ ] Store evidence content-addressably and verify hashes on read.
- [ ] Make evidence export portable without exposing credentials, environment secrets, or private paths.
- [ ] Add a verifier that independently checks manifest references and evidence hashes.
- **Acceptance:** export/import round-trip preserves all hashes and the verifier detects tampering and missing evidence.

### B-008 — Strict selective CI and full-gate fallback
- [ ] Keep binary-only selection narrow only when the change classifier proves the affected scope.
- [ ] Force full validation for changes to workflows, gate logic, manifests/schema, tool runners, or deletion of corpus inputs.
- [ ] Never use `continue-on-error` to disguise failed correctness gates.
- [ ] Test path classification, renames, deletions, unusual filenames, and empty/no-op changes.
- **Acceptance:** PR #38's selection tests and full fallback pass; every path class has a documented expected gate.

### B-009 — Archive harvesting and recovery
- [ ] Discover candidate archives without executing their contents.
- [ ] Validate archive member paths against traversal, absolute paths, links, duplicate names, and decompression/resource bombs.
- [ ] Extract into isolated staging; never write directly into the canonical corpus.
- [ ] Verify candidate hashes and compare against known corpus entries before promotion.
- [ ] Require provenance and explicit review for promotion; preserve rejected candidates and reasons.
- **Acceptance:** hostile archive fixtures are rejected safely; valid candidates are reproducibly staged and hash-verified.

### B-010 — CI watchdog and redundant execution
- [ ] Detect stale or missing workflow results and distinguish queued, in-progress, cancelled, failed, and successful states.
- [ ] Retry only idempotent jobs with bounded attempts and backoff.
- [ ] Avoid duplicate expensive decompiler jobs when an equivalent run is already active.
- [ ] Store run IDs and exact commit SHAs in the task ledger.
- [ ] Keep GitHub Actions as one execution backend, not the only source of truth.
- **Acceptance:** simulated stale, duplicate, cancelled, and failed runs lead to bounded and auditable recovery.

## P2 — quality, performance, and extended validation

### B-011 — Cross-decompiler differential analysis
- [ ] Compare Ghidra, Rizin, and angr outputs where their format/architecture support overlaps.
- [ ] Normalize only well-defined fields and preserve raw outputs.
- [ ] Classify disagreements (function boundaries, symbols, CFG, calling convention, relocation handling).
- [ ] Use consensus as a triage signal, never as proof of correctness.
- **Acceptance:** a small curated fixture set has explainable, reproducible differential reports.

### B-012 — Runtime and emulator cross-checks
- [ ] Maintain a capability matrix for DOSBox, DOSBox-X, DOSEMU2, QEMU/FreeDOS and real-mode-only alternatives.
- [ ] Separate real-mode smoke tests from DPMI/protected-mode tests.
- [ ] Prefer isolated/emulated DPMI for untrusted binaries; document security implications of native modes.
- [ ] Record emulator version, configuration, guest image hash, and test transcript.
- **Acceptance:** each test is assigned only to a backend whose documented capabilities cover it.

### B-013 — Performance baselines
- [ ] Measure per-stage wall time, CPU time, peak memory, artifact size, and cache hit rate.
- [ ] Establish baselines before introducing parallelism or caches.
- [ ] Add bounded concurrency and per-provider/per-tool budgets.
- [ ] Verify cache keys include input hash, tool version, configuration, and relevant environment identity.
- **Acceptance:** benchmark reports are reproducible and optimization does not change correctness verdicts.

### B-014 — Security and hostile-input hardening
- [ ] Treat all corpus binaries and archives as untrusted.
- [ ] Run parsers/decompilers with least privilege, timeouts, memory/disk quotas, and isolated workspaces.
- [ ] Prevent archive path traversal, symlink escapes, command injection, and accidental network access.
- [ ] Redact secrets and sensitive local paths from logs and exported evidence.
- **Acceptance:** security fixtures exercise each boundary and fail closed.

## PR sequencing and integration policy

1. **PR #26 — foundation:** validate dependency pins and task-ledger changes first. Keep the scope on decompiler orchestration, corpus manifest, and reproducible execution.
2. **PR #38 — selective CI:** rebase only after the #26 base is stable; verify strict full-gate fallback before changing CI selection.
3. **PR #37 — archive harvesting:** integrate after manifest/schema and validation contracts are stable; keep extraction isolated and promotion explicit.
4. **PR #39 — branch cleanup:** review independently. Do not execute deletion merely because the PR exists; exact SHA, merged ancestry, open-PR references, protection, and dry-run output must all be checked.
5. Merge only after required checks and independent review are complete. No auto-merge is implied by this roadmap.

## Definition of done

A work item is done only when:
- implementation is committed and scoped;
- tests cover success, failure, boundary, and hostile inputs where applicable;
- required CI checks pass on the exact head SHA;
- evidence and provenance are recorded;
- documentation matches actual behavior;
- no correctness gate has been weakened;
- unsupported cases are reported honestly.

## Explicit non-goals

- Inventing or fabricating missing historical binaries.
- Claiming semantic equivalence from decompiler agreement alone.
- Silently repairing original inputs.
- Treating CI green status as proof of bit-exact correctness.
- Adding agents, databases, services, or dependencies without a measured need.
- Automatically merging PRs or deleting branches.
- Expanding into unrelated projects while the pre-2.50 coverage and matching goals remain unmet.

## Immediate next actions

1. Verify the latest #26 CI and resolve the dependency/API compatibility failure before stacking more work.
2. Add manifest validation and generated coverage reporting with tests.
3. Define the bit-matching contract and golden/negative fixtures.
4. Rebase #38 onto the validated #26 head and prove full fallback behavior.
5. Rebase #37 onto the stable manifest/gate contract and test hostile archive inputs.
6. Re-run independent review and required CI on exact PR heads.
