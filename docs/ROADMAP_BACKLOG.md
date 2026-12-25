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


## Verified CI snapshot (2026-12-22)

This is a point-in-time observation, not a permanent status:

- **PR #26**, head `5041ef07c6eef500e7836c91e129d005939cba58`: `repo-ci` run `51045883162` was pending with no jobs visible; independent security review `51045883267` was queued. The new `pycparser==2.22` pin has therefore not yet been validated by that run.
- **PR #37**, head `4026c120dbf2a233558edcc7bbe0abf5469ebbe1`: focused tests, syntax, workflow lint, measured report consistency, and the exact DOSBox instruction gates completed successfully in run `51040075697`. Multiple decompiler analysis shards failed with non-zero exit status. The job summary reported 3/3, 4/4, etc. inputs failed in affected shards. The available job log confirms the failure occurred in `tools/run_decompiler_shard.py`; it does not expose the per-input root cause. Treat the cause as **unresolved** until the shard artifacts are inspected.
- **PR #38**, head `6fbbf79584591b912b2f330eb156f1d2df0894c1`: path/gate checks, syntax, focused tests, workflow lint, and DOSBox instruction gates passed in run `51040336943`; multiple full decompiler analysis shards failed in the same execution stage. Do not mark the matrix green.
- **PR #39**, head `b9d47648ebb69bd10feaaadeaa0ab57f747c1ca1`: independent security review `51044410212` succeeded; repository CI `51044410450` was still queued/incomplete when inspected.
- **PR #40** is this planning-only draft; no CI run was present at snapshot time.

### Required diagnostic follow-up

1. Retrieve and inspect the decompiler shard artifacts for #37/#38, including per-input JSON result records and stderr/stdout files.
2. Identify whether failures are common tool/runtime errors, input-specific parser failures, Ghidra/Rizin/angr disagreement, or expected rejection of malformed inputs.
3. Separate infrastructure/tool failures from corpus-invalid outcomes. A malformed input should be classified, not silently counted as successful decompilation.
4. Re-run only after a concrete fix or classification change, and verify on the new exact head SHA.
5. Confirm the #26 dependency pin is actually installed as `pycparser==2.22` in CI; the earlier #37/#38 runs installed `pycparser==3.12`, so they do not validate that fix.


## CI root-cause update — 2026-12-22

Artifact-level inspection of run `51040075697` (PR #37, head
`4026c120dbf2a233558edcc7bbe0abf5469ebbe1`) and run `51040336943` (PR #38,
head `6fbbf79584591b912b2f330eb156f1d2df0894c1`) exposed a concrete shared
failure in the decompiler harness:

- `tools/agentic_decompile.py` launched the generated angr runner with
  `sys.executable`. The outer orchestration process uses the system Python;
  installing angr, bitstring and pycparser into `$RUNNER_TEMP/angr-venv` and
  appending that directory to `GITHUB_PATH` does not change the already-running
  interpreter's `sys.executable`.
- The preserved per-input manifests show the actual import failure:
  `AttributeError: module 'bitstring' has no attribute 'ConstBitStream'`.
  This is therefore an interpreter-selection defect, not evidence that the
  pinned venv packages themselves are incompatible.
- Affected shard summary entries consistently show angr
  `unsupported_or_failed`; Rizin is `ok`. Ghidra generally completes, but one
  inspected PE input (`2.22.171`, SHA-256
  `a640fb8775f1...`) failed the strict export contract because one of 1,797
  functions (`FUN_00479922`, entry `00479922`) had empty pseudocode. This
  second issue remains unresolved; it must not be hidden by weakening the
  completeness gate.

A targeted fix was committed to PR #26:
- `01dc0ad3b9da968f6b67c2d82fef8a83f6e5e439`: use explicit
  `AGS2_ANGR_PYTHON` for the child process, falling back to
  `sys.executable` only outside the configured workflow.
- `cc03cfda9604cf17d5581c35e9eddaf38d3f1f64`: test that the configured
  interpreter is actually used.
- `999082b4d048ae2afa71dc4c8362e4b9471e4612`: pass the venv interpreter
  explicitly from the workflow and remove the ineffective PATH-only handoff.

**Validation status:** the older PR #37/#38 runs predate this correction and
cannot validate it. No workflow run for the corrected head was visible at the
last check; the prior PR #26 matrix was still running against the preceding
head. The correction is committed but not yet CI-proven. Next acceptance step:
observe a fresh run on the corrected SHA and inspect at least one shard artifact
for angr `status=ok`, nonzero function output, and exact input-hash integrity;
then separately investigate the Ghidra outlier.

Measured performance observations from the failed shards: each shard processed
3–4 inputs in roughly 16–27 minutes, with all entries marked failed because
required engine statuses were not all `ok`. This is a useful baseline, not a
throughput success. Optimizations must be measured against the same input set
and preserve engine/evidence acceptance.


## Live execution update — 2026-12-22 13:08 Europe/Madrid

This section supersedes earlier status statements above where they conflict.

- **PR #39 is merged** into `main` (merged at 2026-12-22T11:43:14Z; merge commit `f556b228bf7bd3a2b7f11c01e490e886cec43a59`). The safe-cleanup implementation is integrated; this does not mean any branch was deleted. The workflow remains manual and dry-run-first.
- **PR #26 corrected head:** `999082b4d048ae2afa71dc4c8362e4b9471e4612`. Independent security review run `51052818087` completed successfully (job: OpenQodex independent scanners).
- **PR #26 repo-ci:** run `51052818074` was observed in progress. Workflow lint, gate detection, focused pipeline tests, measured corpus report consistency, Python/shell syntax, input preparation, and the 2.00–2.07 DOSBox instruction gates completed successfully. The full multi-format decompiler analysis shards were still running or queued; therefore the overall decompiler matrix and required gate remain unproven.
- The corrected run has begun executing the configured angr virtual-environment installation and the engine stage on multiple native COFF/PE inputs. Do not infer angr success from dependency-install success; inspect each completed shard's `manifest.json`, `angr/runner.json`, and output counts.
- **PR #37 and #38 remain stacked on PR #26's branch** (`agent/pre250-corpus-audit`). Do not rebase them while the #26 head is under active validation. Once #26 is green, rebase #38 first and #37 second, then re-run their full required checks.
- No branch deletion was performed. No PR was merged by this run other than the previously merged #39.

### Immediate execution gate

1. Poll run `51052818074` until all 16 analysis shards and the final decompiler gate complete.
2. Download and inspect shard artifacts. For every input, record Ghidra/Rizin/angr status, input SHA before/after, function counts, pseudocode counts, elapsed time, and exact failure reason.
3. Confirm the interpreter fix by checking the actual child-process argv in `angr/runner.json` points to `$RUNNER_TEMP/angr-venv/bin/python`, and that at least one supported native input has `angr.status=ok` with nonzero recovered functions.
4. Keep Ghidra incomplete-pseudocode failures distinct from tool startup failures; do not weaken completeness criteria.
5. Update throughput and coverage from measured artifact data, not job counts alone.


### Measured corpus snapshot from run 51052818074

The generated inventory artifact `ags-corpus-inventory-51052818074` was downloaded and inspected directly. It reports:

| Metric | Measured value |
|---|---:|
| Version directories | 30 |
| Binary files | 75 |
| Unique binary SHA-256 values | 73 |
| Duplicate aliases retained | 2 |
| Versions with binary inputs | 25 |
| Source-matching-eligible versions | 15 |
| Platform-specific source roots | 114 |
| Unclassified binary files | 0 |
| Catalog source records | 120 expected |
| Catalog source records present | 77 |
| Catalog source records missing | 43 |
| Missing pre-2.50 source records | 26 |

These are inventory/availability figures, not decompilation or bit-match success counts. The current matrix contains 16 analysis shards over the validated input set; the inventory has 75 binary paths but only 73 unique hashes, so future performance and coverage reporting must deduplicate by hash where the question is unique work, while preserving aliases for provenance.


## Artifact-level decompiler matrix findings — 2026-12-22

The corrected-interpreter run 51052818074 has now completed its 16 analysis shards. All eight shard summaries were downloaded and inspected; together they contain 28 per-input records. This is not a successful decompiler gate:

| Measurement | Result |
|---|---:|
| Inputs in inspected shard artifacts | 28 |
| Inputs whose original hash remained unchanged | 28 |
| Shard records passed the strict all-engine gate | 0 |
| Rizin ok | 28 |
| Ghidra ok | 19 |
| Ghidra failed | 9 |
| angr unsupported_or_failed | 15 |
| angr partial | 3 |
| angr timeout | 10 |

The failures are not one shared startup problem:

- The configured angr child interpreter is proven by angr/runner.json argv to be $RUNNER_TEMP/angr-venv/bin/python; the original interpreter-selection defect is fixed.
- COFF inputs trigger CLE parser errors including truncated string-table reads (unpack requires a buffer of 4 bytes) and non-ASCII section-name decoding. These are input/parser compatibility failures, not missing Python dependencies.
- PE inputs frequently finish angr CFG/function recovery but produce partial pseudocode (examples include 406/893, 414/906 and 548/1,109 non-empty functions). The strict engine contract correctly does not label these complete.
- Ten PE analyses hit the 600-second angr timeout. Increasing the global timeout alone is not an adequate fix; function-level bounded analysis or a better scheduling strategy needs measured evidence.
- Nine Ghidra failures are export/import failures on malformed or incomplete COFF inputs. Ghidra's process runner can return zero while the import/export contract fails, so manifest.json export validation—not process return code alone—remains authoritative.
- Rizin completed all 28 records, and all 28 preserved input hashes.

Do not weaken the all-required-engine gate. Next work should isolate COFF parser incompatibility from actual corrupt/truncated source inputs, preserve originals, and if a derived normalization is justified, record its parent hash, transformation, and derivative hash. For PE, measure per-function angr timeouts and pseudocode coverage before changing the algorithm. Report the nine Ghidra export failures by exact input and validation reason.

The artifact set took 14,405.5 aggregate input-seconds across parallel jobs (not wall-clock duration). This is a measured baseline for future optimization, not throughput success.


### Ghidra import-failure classification

Inspection of all nine failed Ghidra manifests in the eight shard artifacts shows eight failures with the same loader symptom: `java.io.IOException: Invalid index: N`, followed by `ERROR REPORT: Import failed`. The affected files are recovered executable inputs across 2.07.064, 2.22.174, 2.11.090, 2.07.070, 2.14.110, 2.07.069, 2.30.216 and 2.22.171 (Hermit.exe). These are not merely empty pseudocode exports; Ghidra failed to import the input. The ninth failure is different: 2.22.171 ACWIN.EXE imported and exported, but validation found 1 of 1,797 functions without complete pseudocode. Keep these two failure classes separate in the next report and investigation.


### Ghidra single-function export gap

The one PE export-validation failure (2.22.171 ACWIN.EXE, SHA-256 `a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0`) is precisely `FUN_00479922`, entry/body minimum `00479922`, body maximum `0048171a`, with `decompile_completed=false` and empty pseudocode. The exporter currently calls `decompileFunction(f, 90, monitor)` but writes no per-function elapsed time, timeout flag, or `DecompileResults.getErrorMessage()` when code is empty. Therefore the exact cause (timeout vs decompiler error) is not yet established. Add those per-function diagnostics to AGSExport and preserve the strict pseudocode completeness check; do not infer a timeout from the 90-second argument alone.


## Verified CI reconciliation — 2026-12-23

This section supersedes any assumption that PR #42 or #51 was merged.

### PR #42 — consolidated recovery
- Exact requested head: `836989537301b2e3028dc1c5ce2966459afb7259`.
- Run `51221724935` completed with failure. Syntax, workflow lint, focused tests, report consistency, rescue-bundle job and seven DOSBox gates passed; all 16 decompiler analysis shards failed. Each shard reported 3 inputs, 0 passed. The internal decompiler-required gate failed.
- PR #42 was closed by the repository owner at 2026-12-23T02:28:31Z with `merged=false`. Its recorded merge_commit_sha is not evidence of a merge.

### PR #51 — toolchain cache attempt
- Requested run `51221965972` used head `42168019b81d02dddae77c16d5fb734ab2d77866` and failed.
- Shard artifact inspection shows angr import failure: `AttributeError: module 'bitstring' has no attribute 'ConstBitStream'`.
- Shard logs show cache miss for the old `...-v1` key, then the old install command `pip install angr==9.2.147`; pip resolved bitstring 5.0.0 and pycparser 3.12. This is the concrete cause of the repeated import failure.
- Although the later PR diff proposed a warm-toolchains job and explicit `bitstring==4.2.3` / `pycparser==2.22` pins, the exact workflow used by run 51221965972 did not contain the warm-up job. It therefore cannot validate that proposed implementation.
- PR #51 was closed by the repository owner at 2026-12-23T02:28:33Z, unmerged. Its later head ref deletion was performed by github-actions[bot]. Do not treat the deleted head as integrated.

### Current main and historical recovery
- Current main at time of this record: `d02745d4e729eb3f4ceb2c5827234f3c3b40d3fe`.
- Repo CI run `51255035387` on parent commit `026e97d67fac09639d4985362c44dae4f74964be` passed syntax, lint, focused tests, measured-report consistency and required aggregator. The decompiler matrix and DOSBox gate were skipped for that push; this is not a full engine acceptance run.
- Historical recovery run `51255035287` passed and promoted cached analyses. It recovered 8 angr checkpoint sets: 7 partial CFG/function checkpoints (function-record counts: 2259, 1037, 345, 929, 1291, 1440, 295) and 1 deferred entry with no checkpoint. These are partial evidence, not complete decompilations.
- Recovered outputs include multiple versions from 2.06 through 2.40; Ghidra was mostly `ok` but some entries are `partial`; Rizin outputs are marked `partial`. Preserve these statuses and hashes.

### Next executable work
1. Reconstruct the intended consolidation from the lossless rescue bundle and current main ancestry; do not reopen or merge the closed PRs blindly.
2. Reintroduce cache changes in a small PR based on current main. Require a dedicated warm-up job to validate the exact interpreter and package set before matrix fan-out.
3. Pin angr 9.2.147, bitstring 4.2.3 and pycparser 2.22, then assert imports and versions in the exact Python executable used by the analysis runner. Persist interpreter path, package versions, cache hit/miss and tool archive hashes in each shard manifest.
4. Run representative PE and COFF fixtures through Ghidra, Rizin and angr before a full corpus run. Retain all strict completeness and immutable-input checks.
5. Keep optional engines separate from core gates, but never report an engine as successful when its import or output validation fails.

No branches were manually deleted, no PR was merged, and no acceptance gate was weakened in this reconciliation.


### Subsequent integration and cleanup — PR #53
- PR #53 merged into main with merge commit `43d055015a2eb6d5048cfa5a399291b7e961ddcf`, head `1586976c8411a780ac97ce78ac17c4f5d8f6faf1`.
- Its scope includes the per-binary cache, timing-aware LPT scheduling, pinned warm toolchains and pycparser pin. The cleanup policy explicitly verified the deleted `perf/cache-decompiler-toolchains-20261223` head `d7405fd0449952d533aacad163c7fe2aaeacad48` as integrated in PR #53. Thus the useful #51 cache work was recovered through #53; #51 itself remains closed and unmerged.
- PR #53's security review passed, but its repo-ci run `51243988335` failed: all analysis shards failed. The warm-toolchains job itself succeeded, saved the 1.366 GB cache, and matrix logs show cache hits. This demonstrates toolchain-cache restoration, but not successful decompilation.
- A downloaded per-input artifact for `2.40.291` confirms Ghidra (2,198 functions / 199,335 instructions) and Rizin (1,832 functions with 1,832 valid disassemblies) both passed. The manifest's angr status was `unsupported_or_failed` because `No module named 'angr'`, despite the workflow selecting core-only mode. The PR #53 source still called the legacy `required_engines()` directly and did not honor `AGS2_RUN_ANGR`; the later current-main helper `select_required_engines(binary_format, run_angr)` corrects this.
- The current-main follow-up commit `026e97d67fac09639d4985362c44dae4f74964be` passed repo-ci run `51255035387`, but that run skipped the decompiler matrix and DOSBox gate. The core-only selection correction is therefore syntax/unit-CI covered, not yet validated by a fresh full decompiler run.
- A regression-test PR #55 now exercises PE/COFF core selection, explicit angr selection, and legacy DOS behavior.

### Automated branch cleanup
- Cleanup run `51244813019` succeeded. Its job verified four exact branch heads and then deleted four branches only after the script reported them eligible as integrated in merged PR #53. The #51 cache branch was deleted by this workflow after verification; it was not manually deleted in this run.
- Earlier cleanup run `51244529317` failed closed because `agent/agentic-decompiler-foundation` no longer existed. It stopped before deleting candidates. This is correct fail-closed behavior.
- The consolidation-specific cleanup job was skipped because PR #42 was closed unmerged. It did not trigger a cleanup based on the PR #42 close event.



## Exact PR #42 shard artifact correction — 2026-12-25

This correction is based on a fresh download of the still-unexpired artifact
`ags-decompiler-shard-0-51221724935` (artifact ID `17616324731`), not on the
workflow summary.

For input `2.41.350-e837ec5af8f0/exile.exe`:

- Original SHA-256:
  `e837ec5af8f0535158268bebc6d883b7f25cff2849d07d08c4d9710a04ad5b08`.
  The post-analysis hash is identical; `input_immutable=true`.
- Ghidra: `ok`, 2,266 functions, 202,855 instructions, 78,410 xrefs.
- Rizin: `ok`, 1,886 discovered functions and 1,886 non-empty valid
  function disassemblies.
- angr: `unsupported_or_failed`, zero functions. The exact traceback is
  `AttributeError: module 'bitstring' has no attribute 'ConstBitStream'`
  while importing pyvex.
- Crucially, `angr/runner.json` records argv beginning with
  `/home/runner/work/_temp/angr-venv/bin/python3`. Thus this specific #42
  failure is **not** evidence that the child used the system interpreter.
  The interpreter was the intended virtualenv; its installed dependency set
  was incompatible.
- The manifest marks all three engines required for this input, explaining
  why successful Ghidra and Rizin evidence did not make the shard pass.

This one-input artifact proves the above facts for this input only. It must not
be generalized to every #42 shard without inspecting their own per-input
manifests. The run-level job table independently shows all 16 analysis jobs
failed; the seven DOSBox jobs and preparation/focused jobs passed. The internal
decompiler final gate failed because analysis did not pass.

**Diagnostic correction:** earlier notes that attributed all these historical
failures to interpreter selection were too broad. There were multiple failure
classes across different heads. For #42 shard 0, the artifact directly proves
dependency/API incompatibility inside the correct venv. Keep the older #37/#38
interpreter-selection finding scoped to those runs unless their artifacts prove
the same cause.

The current main contains the compatibility pins and explicit import preflight
(`angr==9.2.147`, `bitstring==4.2.3`, `pycparser==2.22`), plus the
core-only engine selector and content-bound per-binary/checkpoint cache.
However, no current full-corpus run on main SHA
`fcd4a4a5834f86723a48fba32a0d3d4b38850c84` was returned by the exact-SHA
push/schedule lookup during this audit. These fixes are therefore not
certified by a fresh full matrix in this run.

**Cleanup workflow clarification:** the current `safe-branch-cleanup.yml`
has a `cleanup_after_consolidation` job gated on PR #42 being merged, but #42
is closed unmerged, so that job is ineligible. Its `workflow_dispatch` path
also has `cleanup` explicitly gated to manual dispatch. The candidate-manifest
push path is a separate workflow trigger. No cleanup run or deletion is
claimed here. `tools/branch_cleanup.py` rechecks branch SHA, protection,
open-PR references and proof ancestry immediately before deletion, but the
GitHub ref-delete endpoint has no atomic expected-SHA precondition; the
script documents this remaining GET/DELETE race and fails closed on detected
changes.

**Next execution:** run a fresh current-main full decompiler workflow after
confirming the current warm-toolchain preflight in its logs; inspect every
shard's per-input manifest and cache receipt; compare engine statuses and
input hashes; then measure elapsed time and verified cache reuse. Do not retry
the old PR runs or claim their partial engine outputs as accepted results.


### PR #51 shard-5 corroboration

A second unexpired artifact was downloaded from run `51221965972`:
`ags-decompiler-shard-5-51221965972` (artifact ID `17618640579`).
It contains three per-input manifests:

- `2.07.069` COFF, SHA-256
  `d84ee1d0da9683c414dca771336e9bb261bd8c7c5c2c6053ff1245ccb27b2274`:
  Ghidra `ok`, Rizin `ok` (1,328 functions), angr failed at import.
- `2.22.171` ACWIN.EXE, SHA-256
  `a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0`:
  Ghidra `failed`, Rizin `ok` (1,544 functions), angr failed at import.
- `2.40.291` Firewall DEMO.exe, SHA-256
  `18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1`:
  Ghidra `ok`, Rizin `ok` (1,832 functions), angr failed at import.

All three manifests preserve their original input hashes. Each angr runner records the
virtualenv Python path `/home/runner/work/_temp/angr-venv/bin/python3`; each
traceback ends in the same `bitstring.ConstBitStream` AttributeError while
importing pyvex. This corroborates the dependency incompatibility on this
sampled #51 shard and disproves an interpreter-path diagnosis for these three
inputs. It does not establish that every cancelled or uninspected shard failed
for the same reason.

The cache logs for the inspected #51 jobs report misses for the v1 JDK and
decompiler-toolchain keys, followed by downloads. This run therefore provides
no warm-cache hit measurement for those shards. Its final decompiler gate
failed, and several matrix shards were cancelled; it cannot be used as proof
that the later cache design improved throughput.
