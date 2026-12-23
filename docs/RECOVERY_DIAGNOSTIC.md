# Recovery and interruption diagnostic — 2026-12-23

## Continuity failure in the assistant execution

Two separate execution interruptions occurred while editing repository structure.

1. A single Code Mode script attempted too many GitHub operations in one execution and hit the tool's maximum-call limit. This was an orchestration failure, not a repository failure. The batch did not produce a verified commit.
2. A later script assumed a specific string form in `tools/coord.py`. The actual file used a different quoting/layout for the state path, so the exact replacement guard failed. The guard prevented an unsafe write, but the rest of that batch stopped.

### Mitigation now in use

- Work in bounded batches (one read/prepare batch, one write batch, one commit batch).
- Never prepare more GitHub calls than the execution budget can safely accommodate.
- Read exact file content before editing; use a patch with an explicit expected-old-text check.
- Commit a recovery checkpoint before broad refactors.
- After every commit, verify the branch head and inspect the resulting tree.
- Treat prepared blobs as uncommitted until the branch ref update succeeds.
- Do not claim a CI pass until the corresponding run concludes successfully.

## Repository recovery checkpoint

- Recovery implementation commit: `026e97d67fac09639d4985362c44dae4f74964be`.
- Verified historical-output promotion commit: `d02745d4e729eb3f4ceb2c5827234f3c3b40d3fe`.
- Latest checkpoint: `55c109e2cdb31157430127b8275a4544f7369350`.
- The historical recovery workflow run [51255035287](https://github.com/boolforge/ags2_decomp/actions/runs/51255035287) completed successfully.
- `decompilations/index.json` contains 52 binary results.

## What was recovered — and what the status means

The index currently records:

| Engine / overall | Count |
|---|---:|
| Ghidra `ok` | 48 |
| Ghidra `partial` | 4 |
| Rizin `partial` | 52 |
| angr `not_applicable` | 44 |
| angr `partial` | 7 |
| angr `deferred` | 1 |
| Overall `partial` | 52 |

These are useful, hash-bound partial results, not 52 fully complete three-engine decompilations. The promotion preserved incomplete evidence instead of discarding it or falsely labelling it complete.

A sampled Rizin manifest has `function_count=471`, but `source_file_count=0` and `record_count=0`; the compressed JSONL is only an empty gzip stream. That means function discovery ran, but per-function disassembly records were not produced for that result. The Rizin lane must be fixed at its exporter/collection boundary; the empty archive is not proof of successful disassembly.

## CI failure diagnosis and correction

Run [51280118622](https://github.com/boolforge/ags2_decomp/actions/runs/51280118622) failed in `detect applicable gates` because `git diff --check` found a new blank line at EOF in `docs/ROADMAP_BACKLOG.md`. The syntax, workflow lint, focused tests and measured-data jobs passed; the aggregate `required` job failed because it correctly propagated the detect-gate failure.

The whitespace issue was removed in checkpoint commit `55c109e2cdb31157430127b8275a4544f7369350`. The new `repo-ci` run is [51289577448](https://github.com/boolforge/ags2_decomp/actions/runs/51289577448); it was in progress at the time of this diagnostic. Do not treat it as passed until it finishes.

## Schedule semantics

The agentic workflow has 15 cron entries per day. They are 15 scheduled executions, not 15 complete full-corpus sweeps per day. Each execution selects its deterministic batch from the corpus. This distinction must remain explicit in dashboards and documentation.
