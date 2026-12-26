**Current plan revision:** 41, reconciled against canonical `main` input `e31458bfad81e90a368f1a10842464a489b27b9a` (2026-12-26). `repo-ci` run `51898873984` passed. Provider guard run `51898726583` completed successfully: no hosted provider was configured, local opt-in was false, and CPU model startup/agent drafting were skipped. The 23-job AGS matrix `51898726568` completed 23/23 jobs successfully. Across AGS 2.00–2.07, Binutils 2.8.1 improves strict exact function matches in every paired version (+38 to +52 functions). Component isolation on 2.05/2.06 shows `as` 2.8.1 alone reproduces the full improvement while `ld` 2.8.1 alone adds no matches. The 2.07/2.8.1 read-only retry now passes at 165/332 after the `vga256` gate fix; 2.07 assembler-only/linker-only controls are queued. P05.5/P05.6 remain open; no whole-executable identity is claimed.

**Scope:** the complete repository, with reconstruction/recovery priorities covering **all pre-2.00 AGS/Adventure Creator releases and ports, plus AGS 2.00–2.50 inclusive**. Later material is retained and inspected where it is a donor, comparison, provenance source, toolchain reference or shared infrastructure.

**Execution contract:** deterministic, resumable, evidence-gated. All work is performed on `main`; no long-lived branches. This document is the sole execution checklist and checkpoint. Do not create another status, audit, archive or pointer document to track this work.

## 1. Non-negotiable rules

1. **Preserve before simplifying.** No information, source, binary, measurement, provenance, research result, test, workflow capability or recovery evidence may be discarded merely because it looks old, duplicated or generated.
2. **Markdown-first, not Markdown-at-any-cost.** Use structured Markdown tables and labelled records as the authoritative source for human-scale factual inventories when they can be parsed deterministically. Keep high-volume or lossless machine streams (for example decompiler JSONL, binary artifacts, object files and compressed archives) only where a real consumer or fidelity requirement needs them. Each retained machine-native class must have a documented producer, consumers, schema and human-readable Markdown presentation.
3. **One fact, one authority.** A fact must have one authoritative record. Human-facing Markdown may present facts from that authority, but must not hand-maintain competing numbers. Where Markdown is the authority, tools must parse it; where a native stream is the authority, Markdown summaries must be generated from it.
4. **No machine-only data without a reason.** For every retained JSON/JSONL/TSV/YAML/TOML/state/log format, record why Markdown cannot safely replace it, or define a migration that updates every producer and consumer. Do not keep a second independently edited copy.
5. **No documentation archives, copied docs, pointer-only docs or parallel status catalogues.** Improve existing live Markdown documents in place. Do not create archive folders or move documents into them. Existing archive paths must be audited and resolved without losing unique content.
6. **No speculative structural cleanup.** No mass moves, renames, deletions, deduplication, source rewriting or format conversion before reference, producer, consumer, provenance and preservation checks.
7. **No scope gaps.** Include pre-2.00, AGS 2.00–2.50 inclusive, and every port/build found in evidence. A missing original or absent source tree is an explicit gap, never a reason to omit the version.
8. **Evidence categories stay separate.** Exact byte identity, relocation-aware identity, padding-tolerant identity, normalized matching, instruction coverage and semantic similarity are distinct measurements. Never label one as another.
9. **No invented provenance or originals.** Archive names, filenames and inferred compiler versions are leads, not proof. Verify binary identity, hashes, source, toolchain and build claims independently.
10. **Every unit is restart-safe.** Each task has fixed inputs, bounded paths, an idempotent operation, a validation step, an evidence reference and a rollback/preservation rule.
11. **No unchecked side effects.** Do not run destructive cleanup, Git reset/clean, force-push, mass regeneration or workflow cancellation. Avoid changing unrelated CI or reconstruction behaviour while doing documentation work.
12. **No false completion.** A checkbox is checked only when its acceptance test passed on the recorded input commit and the output/evidence is available. If inputs later change, reopen the task and its dependants.

## 2. Scope and historical coverage

- **Before 2.00:** all AGS / Adventure Creator 1.x releases, earlier lineage if found, DOS/Windows/other ports, game-embedded engine binaries and all relevant source/build evidence.
- **2.00–2.50 inclusive:** every release, patch, build and port, including 2.50 itself.
- **Later versions:** inspect all repository paths; use later versions only where relevant as donor/comparison/toolchain/provenance/shared infrastructure. Do not silently expand the reconstruction target.
- **Five existing pre-2.00 acquisition labels:** `ac-100`, `ac-11`, `ac-112`, `ac-113`, `ac-114`. Treat these as candidate identities until originals and provenance confirm them. Existing research reports an embedded “Adventure Creator Run-time Engine” / “Version 1.00 SR-1” marker in an `ADVEN.EXE` associated with `ac_100.zip` and `Adventure Creator 1.0.rar`; the other four labels lack an embedded binary version string and need corroboration.
- **Known gap:** current version source directories start at `ags200/`; no pre-2.00 source tree is present. The current `recovered/` and `decompilations/` catalogues contain no pre-2.00 build key. This is an acquisition and identity gap, not evidence that pre-2.00 does not exist.

## 3. Execution protocol and checkpoint format

### 3.1 Task lifecycle

Every task moves through these states:

`NOT STARTED → IN PROGRESS → VALIDATED → DONE`

A blocker is recorded as `BLOCKED` with exact evidence and the action needed. Do not add a checkbox state that can be mistaken for completion.

For each task, record in this file:
- **Input:** canonical commit/tree SHA and exact path scope.
- **Method:** command, parser, test or manual inspection procedure.
- **Output:** paths or report section updated; no untracked scratch output may be treated as evidence.
- **Validation:** exact command/test/CI run and result.
- **Preservation:** how unique information and behaviour are protected.
- **Checkpoint:** commit SHA and, where useful, file/blob hashes.

### 3.2 Resume after interruption

1. Read this entire plan and query current GitHub `main` before continuing.
2. Compare current `main` with the last recorded input/output commit. Never assume a previous tool call completed.
3. Resume the first incomplete task whose prerequisites are complete. Reuse verified outputs; do not repeat expensive or non-idempotent operations blindly.
4. Work on one bounded task batch at a time. Validate it before committing and checking its box.
5. If interrupted mid-task, leave the box unchecked and record the last completed substep, exact paths, output location and safe resume command in that task's **Progress** field below.
6. Never use a stale local checkout if its HEAD, index, worktree or available disk differs from canonical `main`. Do not reset, clean or overwrite unexplained local-only data.
7. Keep this plan as the only progress checklist. Use `WORKLOG.md` only if an existing operational log is genuinely required; do not duplicate checkboxes or status summaries there.

### 3.3 Commit and concurrency rules

- Use `main` only. No long-lived task branches or PR queues.
- Before a write: fetch current `main`, verify the expected file SHA, and apply a compare-and-swap update. If the SHA changed, reread and reconcile; never overwrite newer work.
- Do not run two writers against the same path or the same generated catalogue.
- Before starting an expensive CI matrix, inspect active runs and avoid duplicating an equivalent run. Do not cancel active work unless it is demonstrably harmful and cancellation is explicitly justified.
- Bot-generated documentation commits must not retrigger themselves indefinitely. Use path filters, a bot marker/commit identity and a no-op check; verify loop prevention with a test.
- Each commit must contain one coherent, reversible batch and its tests. Do not combine broad documentation changes with unrelated reconstruction changes.

## 4. Deterministic phase plan

### 3.4 Divide-and-conquer execution and failure recovery

The isolated audit VM has approximately 1 GiB RAM, no swap and a 9.8 GiB filesystem. A kernel OOM record confirms Python PID 22792 was killed at 589,752 KiB anonymous RSS. The exact Python sub-operation was not captured because process-level telemetry was disabled; therefore the memory-budget breach is confirmed, but the particular file or parser responsible is not. Separately, Git LFS scanning failed at the default 1,024 open-file limit after lazy object retrieval created thousands of pack files; rerunning with ulimit -n 8192 succeeded and returned no LFS entries. A previous broad grep emitted approximately 38,896 tokens and was truncated by the response channel. These are execution-method failures, not evidence of repository corruption.

Mandatory rules for all remaining work:

1. One heavy task at a time. No parallel full-tree parsers, builds or test matrices on the 1 GiB VM.
2. Stable path partitions. Work by workflow, docs subtree, research subtree, one version tree, one recovered-build group, or one decompilation format/version at a time. Keep batches to at most 25–50 paths.
3. Stream, do not accumulate. Never use Path.read_bytes() on arbitrary binary/generated files or retain all parsed records in memory. Stream Git blobs in 1 MiB chunks; hash incrementally; process one artifact, persist its compact result, then release it before the next.
4. No corpus checkout. Do not materialize decompilations/ (9.93 GB by path). Its 4,171 paths have already been streamed and parsed; reuse that result unless the input tree changes.
5. Resource gates. Before each batch require at least 256 MiB available RAM and 2 GiB free disk. Target process RSS below 256 MiB; stop at 512 MiB. If a single artifact exceeds the limit, use a streaming parser or mark it BLOCKED; never retry the same memory-heavy approach.
6. Atomic resumability. Each batch has a stable ID, input commit/tree SHA, exact path range, start offset and expected count. Persist checkpoint through a temporary file and atomic rename. Mark DONE only after every item has a recorded result and validation. On interruption, resume the first non-DONE item after rechecking main and the input hashes.
7. Bounded retries. Retry only transient network/process errors, at most three times with backoff. Deterministic parser/schema failures are recorded and triaged, not blindly retried. OOM, timeout or lost session leaves the batch IN PROGRESS/BLOCKED.
8. Git object-store safety. Automatic maintenance/repacking stays disabled during inspection. The partial clone currently has approximately 3,136 pack files / 1.1 GiB; use a per-command FD limit of 8,192 where needed. Do not repack under the memory cap.
9. Bounded output. Each tool call returns at most 200 lines or 8 KiB. Store detailed diagnostics in temporary workspace files; surface counts, representative examples and exact paths only. Never print whole manifests, generated JSONL or long grep matches.
10. Single checkpoint. Update this EXECUTION_PLAN.md after each completed batch. Do not create a parallel audit/checkpoint file. No repository migration, deletion, deduplication or format conversion until P01–P06 and the preservation map are complete.

Resume state: source baseline `8ac85c1d5ec0c45da4cdc36e65e0268caba6021a`; current `main` input before this plan-only update is `4b5338775be873d1d13bb5859f89e88489b2b8cf`. Decompiler parsing remains complete as recorded in P01.8/P01.9. COFF mmap and streaming address-map changes plus regression tests are committed; CI for the final head is not yet confirmed.
### P00 — Canonical baseline and safe workspace

- [x] **P00.1** Record repository identity, default branch and canonical commit. Evidence: `boolforge/ags2_decomp`, public fork, default branch `main`; initial plan checkpoint `71be0e454e341ae4f6170cf1a411595837644e66` (plan-only commit; audited source baseline is its parent `8ac85c1d5ec0c45da4cdc36e65e0268caba6021a`).
- [x] **P00.2** Verify canonical recursive Git tree without truncation and record path counts. Evidence: current plan-only tree `31d6ebed1594651a4df8566409de51958dec188b`; 12,628 files, 1,746 directories, 14,374 entries; recursive GitHub tree response `truncated=false`.
- [x] **P00.3** Establish a clean isolated audit clone without modifying the stale local checkout. Evidence: `/tmp/ags2-audit-clean/repo` is a shallow partial clone with a valid index and clean worktree at source baseline `8ac85c1d5ec0c45da4cdc36e65e0268caba6021a`; current `main` differs only by the plan-only commit `71be0e4`. The 4,171 decompilation paths are streamed from Git objects, not materialized.
- [ ] **P00.4 BLOCKED** Reconcile the original local checkout/index/worktree and preserve all local-only and ignored content. Read-only scan: old HEAD `0a8593f72542416c4aa321ed84e49edbc9bffb7b`, 106 commits behind the audited source baseline; `.git/index` missing and zero-byte `.git/index.lock` present; 12,446 paths in its own HEAD tree, 8,856 physical files, 3,590 tracked paths absent, zero extra physical paths outside that tree. Its hidden `.git` objects/unreachable data remain uninspected. Do not repair, reset, clean, fetch or write to it.
- [x] **P00.5** Capture canonical path census at the audited source baseline. Evidence: commit `8ac85c1d5ec0c45da4cdc36e65e0268caba6021a`, tree `84ddcc2008f2a9bf45aeef6f2e005a43bc6f9480`, recursive response `truncated=false`, 12,628 files / 1,746 directories / 14,374 entries; 8,457 paths outside `decompilations/` and 4,171 paths inside.
- [ ] **P00.6 IN PROGRESS** Inventory local untracked/ignored files, Git LFS objects, submodules, symlinks and external mounts. The clean clone has no `.gitattributes`, `.gitmodules`, mode `120000` symlink or mode `160000` submodule entries; git grep found no LFS pointer signature and git lfs ls-files returned no entries after raising the per-process FD limit to 8,192. The old checkout's hidden `.git` data remains uninspected; do not claim all local-only state reconciled.
- [ ] **P00.7** Refresh the baseline immediately before each migration batch and confirm its parent commit is still current `main`.

**Exit test:** canonical remote and local state are separately understood; all local-only data is preserved; no unsafe reset/clean has occurred.

### P01 — Inspect 100% of repository paths

The remote baseline currently has these top-level path groups. Each group must be completely classified; counts are a snapshot, not permanent expectations.

| Path group | Files | Inspection requirement |
|---|---:|---|
| `.github/` | 23 | Every workflow, action, trigger, permission, cache, artifact, concurrency rule and called script |
| `ags200/`–`ags272/` | 31 version directories | Every source/build/original/metadata file; distinguish full source trees from original-only scaffolds |
| `archive_inputs/` | 1 | Archive integrity, contents, origin, hash, release/build identity and consumers |
| `decompilations/` | 4,171 | Every run, manifest, raw output, schema, hash, producer, consumer and retention rule |
| `docs/` | 39 | Every document and reference; resolve archive/duplicate material in place |
| `recovered/` | 224 | Every build, original, manifest, provenance, hash and validation result |
| `research/` | 145 | Every research record, manifest, claim, source URL, evidence and unresolved lead |
| `reports/` | 5 | Every report's source data, generation method, freshness and consumers |
| `scripts/` | 1 | Script purpose, caller, dependencies, tests and outputs |
| `tests/` | 69 | Every test, fixture, generator, expected output and implementation covered |
| `toolchain/` | 3 | Toolchain archives/locks/checksums, origin, reproducibility and license |
| `tools/` | 149 | Every script/module, entry point, imports, callers, writes, idempotency and tests |
| `work/` | 448 | Every candidate, state file, lane, generated output and active consumer; preserve `work/parasite/` |
| Root Markdown/config/data | remaining root files | Purpose, authority, consumers, freshness and cross-document consistency |

- [x] **P01.1** Reconcile the above root counts against the current tree and enumerate every root-level file/directory. Evidence: 12,628 tracked files, 1,746 directories, 14,374 tree entries; all top-level path groups reconciled against the canonical tree.
- [ ] **P01.2 IN PROGRESS** All 32 top-level `agsNNN` directories have been enumerated and classified by source files, `orig/` binaries/symbols, READMEs and Makefiles. The repository corpus tool recognizes 30 version directories; 15 are currently source-matching eligible. `ags250/` is a full source tree and is in scope. `ags214/`, `ags215/`, `ags230/`, `ags231/`, `ags240/` and `ags240b/` are partial/original-only scaffolds. No pre-2.00 source directory exists. Full per-file content/dependency review remains open. **Directory list:** `ags200`, `ags201`, `ags202`, `ags203`, `ags204`, `ags205`, `ags206`, `ags207`, `ags210`, `ags211`, `ags212`, `ags214`, `ags215`, `ags220`, `ags221`, `ags222`, `ags230`, `ags231`, `ags240`, `ags240b`, `ags250`, `ags251`, `ags252`, `ags254`, `ags255`, `ags256`, `ags261`, `ags262`, `ags270`, `ags271`, `ags272`. Do not mistake a scaffold or donor for a complete source tree.
- [ ] **P01.3 IN PROGRESS** Inspect every C/C++/header/assembly/resource/build file using suitable parsers, compiler syntax/build checks and dependency analysis. Initial index: 6,969 C/C++/assembly files and 255,760 ctags records; cppcheck emitted 432 diagnostic lines across 21 files (42 portability, 24 warning, 21 error and 6 style classifications, with remaining lines to triage). Compiler/build validation and dependency analysis remain open.
- [ ] **P01.4 IN PROGRESS** All 244 tracked Python files parse with zero AST syntax errors (1,665 function definitions); all 45 tracked shell scripts pass `bash -n`. ShellCheck reports 39 diagnostics across 24 scripts: SC2034=17, SC2207=15, SC2148=6, SC1090=1. Import/call graph and side-effect review remains open. Inspect every Python/shell/other script, including import/call graphs, side effects, subprocesses, writes, failure handling and idempotency.
- [ ] **P01.5 IN PROGRESS** Full unittest discovery ran 511 tests: 510 passed, 1 failed, 1 skipped. The sole failure is `tests/test_pre250_missing_versions.py::test_exact_release_gap_set_is_materialized`: the actual manifest set includes `2.06/base`, which is documented in `research/missing_versions/README.md`, but omitted from the test's 12-item `EXPECTED` set. Correct the test to match the documented 13 slots only after the plan's migration/approval gate. **Bounded decompiler test review:** `tests/test_harvest_unpack.py` currently covers only a small plain-MZ fixture and non-MZ rejection; no UPX-path, large-input or bounded-memory regression test is present. `tests/test_agentic_decompile.py` tests Ghidra export contracts, not subprocess-output memory. `tests/test_run_decompiler_shard.py` covers scheduling/cache/shard contracts but no per-process RSS ceiling. These are source-review findings; tests were not rerun in this batch. Inspect every test and fixture; map each test to the behaviour/evidence it validates and identify untested critical paths.
- [ ] **P01.6 IN PROGRESS** All 23 workflow files fetched from this canonical `main` and structurally inventoried (path, blob SHA, line count, jobs, triggers, action refs, permission declarations, shell blocks and main-branch mutations). Deep review remains open for all called scripts/actions and end-to-end job dependencies. Critical workflow excerpts reviewed: `ags-gate.yml`, `engine-gate.yml`, `repo-ci.yml`, `agentic-decompiler.yml`, `agentic-reconstruction.yml`, `djgpp-libc-all-versions.yml`, `game-archive-harvest.yml`, `original-coff-corpus.yml`. **Bounded decompiler call-chain audit (2026-12-26; input `f4a8ae4`):** `.github/workflows/agentic-decompiler.yml` performs an UPX-detection scan over `recovered/` and `ags*/orig/` before staging; its embedded Python reads every candidate binary with `Path.read_bytes()` merely to inspect the MZ header and `UPX!` marker. This creates a peak-RSS hazard proportional to the largest file, although files are visited sequentially. `tools/prepare_decompiler_inputs.py` then copies and hashes one source at a time; its `digest()` is chunked at 1 MiB, but `source_files()` still traverses the complete candidate path set. `tools/harvest_unpack.py::unpack_one()` reads the entire MZ source, may read the entire UPX output, slices a COFF payload, and reads the normalized output again; multiple full-size byte buffers can coexist. `tools/angr_runner.py::load_checkpoint()` reads the complete JSONL checkpoint into bytes, splits it into a second line list, then materializes a dictionary of all function records. On a cache miss, the same runner builds a complete CFG, sorts all functions, materializes all CFG edges, and writes a full JSON snapshot; this is a substantial per-binary memory hotspot. `tools/run_zword_sweep.py::run_one()` captures Zword stdout/stderr in memory and loads the complete TSV export with `read_text().splitlines()`, then retains decoded pseudocode rows before writing JSONL/C files. `execute_groups()` can run multiple independent groups concurrently; workflow defaults were two groups × two Zword workers. The workflow default for `AGS_ZWORD_PARALLEL_INPUTS` has now been reduced from 2 to 1 (commit `8fd4331`); the explicit repository variable can still override it up to 4. These are confirmed code-level memory hazards, not proof any one caused the recorded kernel OOM. No source or workflow behaviour was changed in this audit batch. **Promotion/catalogue follow-on audit (input `1f756f7`; files fetched from `main`):** `tools/promote_decompiler_results.py` streams source hashing in 1 MiB chunks and copies files one at a time, but `_compress_rizin_disassembly()` materializes the complete per-function file list (`sorted(glob)`), loads each JSON document whole, loads the entire Rizin function list from embedded `stdout`, and retains full `function_offsets`, `parsed_offsets` and `invalid_files` collections. `_copy_engine()` traverses each engine tree and copies sequentially; `promote()` materializes every candidate manifest path, and the final index rebuild materializes all output entries. Staging uses `copytree()` and a second full output tree, creating a disk-space/duplicate-I/O risk (not a demonstrated RAM spike). `_identity()` hashes manifest bytes in memory only when no valid identity is supplied; manifest-sized, not binary-sized. `tests/test_promote_decompiler_results.py` covers partial promotion, empty Rizin output, keeping more-complete existing output and source-hash rejection; it does not cover huge stdout/JSON, many function files, interrupted staging, disk exhaustion or memory ceilings. `tools/build_decompilation_catalog.py` reads the entire index JSON, creates a filtered list, retains every function row for one binary before address-map verification, and keeps a global `seen` set, `rejected` list and `address_mappings` list while writing JSONL incrementally. Its source hash is chunked. `tests/test_build_decompilation_catalog.py` covers complete/partial pseudocode and source/manifest hash mismatch, but not large indexes, huge function exports, bounded-memory processing or malformed-line volume. These are confirmed scaling hazards from code inspection; no size/RSS measurements or tests were run. No files or evidence were modified beyond this plan checkpoint. **COFF address-map follow-on audit (input `a2e31c0`; files fetched from `main`):** `tools/coff_address_map.py::verify_address_map()` hashes source and normalized files in 1 MiB chunks, but after reproducing the normalizer it calls `read_bytes()` on both complete files, retaining two full-file byte buffers while parsing section headers and comparing retained section contents. It also copies the complete source to a temporary file before running `fix_coff.fix()` and `fix_coff.prune_sections()`. `_sections()` itself only needs the COFF header/section table, and retained-section byte equality can be checked with bounded reads; however, changing this safely requires inspecting `fix_coff.py` and preserving the exact section identity/bounds checks. The byte-identical fast path avoids normalization but still materializes all entry addresses in a sorted set. `tests/test_coff_address_map.py` covers normalized VMA identity, an address outside retained sections, mixed mapped/unmapped entries and byte-identical input; its fixtures are small and it has no large-file/RSS regression test. No test was run and no code/data was changed. **Normalizer dependency audit (input `efb1c76`; `tools/fix_coff.py` fetched from `main`):** both `fix_coff.fix()` and `fix_coff.prune_sections()` call `source.read()` without a size, materialize the complete file as a `bytearray`, and rewrite the full file when changed. Thus the upstream `verify_address_map()` full-file buffers are not the only memory risk: the normalization step itself has a whole-file read/modify/write path. `prune_sections()` uses `len(data)` to decide whether section raw data lies beyond EOF and preserves all non-header bytes while compacting retained 40-byte section headers; `fix()` edits only COFF header/section fields. A streaming or mmap implementation must preserve those exact byte offsets, header ordering, file length, and no-op behaviour. The attempted standalone test path `tests/test_fix_coff.py` does not exist (GitHub returned 404); existing normalizer behaviour is exercised indirectly by `tests/test_coff_address_map.py` using small synthetic fixtures. This is a coverage gap, not evidence that no other test mentions the functions. No tests were run. **Bounded-memory COFF normalizer change:** `tools/fix_coff.py` now uses writable `mmap` for both `fix()` and `prune_sections()` instead of `read()` + full-file `bytearray` + full-file rewrite. Header edits remain in place; pruning compacts only retained 40-byte section headers and updates the section count, leaving all other bytes and file length unchanged as before. New `tests/test_fix_coff.py` locks down exact output bytes for header normalization and section pruning, plus valid-section no-op, intact-symbol-table early return, empty/non-COFF inputs. The fixture's valid raw data spans exactly the 16 bytes at EOF. These are source-level changes and regression assertions; no local execution is claimed. `repo-ci` was observed pending on commit `8d951a8` (run `51885598149`) before the final test-only commits; no job result was available, and no workflow run is yet confirmed for the final head `ad081c0`.
- [ ] **P01.7 IN PROGRESS** Root Markdown, pointer/archive documents, version-gap evidence and archive/recovery documentation have been inspected. The previous `NOW.md` was 39,413 bytes / 636 lines; current `NOW.md` is 6,527 bytes / 59 lines, and the old board has no archived copy. Its stale historical claims must be reconciled against `STATUS_MEASURED.md`, `TRAPS.md`, `research/hidden_bodies.md`, `research/shift1_class.json` and existing recovery evidence before deciding what knowledge remains unique. Inspect all human-readable files and references (Markdown, TXT, build notes, READMEs, comments used as documentation).
- [ ] **P01.8 IN PROGRESS** All 4,171 tracked `decompilations/` paths were streamed from Git objects without extraction (3,326 unique blobs; 5,904,467,642 unique blob bytes; 9,930,043,610 bytes across paths). Parsed 2,386 JSON files, 788 JSONL files (17,687,929 records), 203 gzip files (including 7 gzip-JSON documents and 694,167 gzip-JSONL records), and 208 TSV files (289,887 data rows): zero parse/CRC/width errors. The 1,347 duplicate paths across identical blobs are preserved; they represent multiple runs/aliases and must not be deleted on hash equality alone. All non-decompiler JSON/YAML/TSV files were also parsed/validated; schema/consumer mapping remains open. Inspect every structured-data file (JSON, JSONL, TSV, YAML, TOML, state, claims, manifests and logs) for schema, producer, consumer, authority and validity.
- [ ] **P01.9 IN PROGRESS** `tools/corpus_inventory.py` classified and SHA-256 hashed 150 binary files: 36 COFF-classified, 32 DOS-MZ, 82 PE; 143 unique hashes and 7 aliases; zero unclassified. It reports 30 version directories, 15 source-matching-eligible versions, and all 120 expected source records present. The 40 `recovery-provenance.json` manifests were checked against 54 on-disk files: all SHA-256 and size checks pass. There are 86 recovered build directories / 125 binary files; 36 build directories with binaries have neither a `recovery-provenance.json` nor `meta.json`; 27 `meta.json` records include 16 `raw`, 1 `unpacked` and 10 unspecified `saved_kind` values. Do not treat transformed/unclassified game binaries as byte-identical originals. GNU objdump can parse sections in many COFF-classified inputs, but 21/36 have symbol-table pointers beyond file length (17 report truncated symbol tables; 4 are unrecognized nonstandard variants). This is an unresolved integrity/format-compatibility investigation, not proof that the files are corrupt. The ZIP in `archive_inputs/` passes integrity and matches the 2.51.450 source archive SHA. Toolchain lock checksums refer to three external files absent from the checkout, so those archives remain unverified here. Inspect every binary/archive/compressed/object/COFF/executable/decompiler artifact. At minimum: identify format, compute/verify hash, validate archive/container integrity, record provenance and inspect with an appropriate parser. For executables/objects, record architecture, sections, symbols/relocations where available.
- [ ] **P01.10** Inspect ignored/untracked/local-only paths and classify each as required local state, source/evidence, generated output, temporary data or unexplained.
- [ ] **P01.11** Produce a complete path disposition table in this plan, grouped by directory and stable path ranges. Every path must be accounted for; unresolved paths remain open. No new inventory file unless this document becomes technically impractical and the user explicitly approves the exception.

**Path-level completion rule:** a directory is not complete because its README or file list was read. Every descendant path must have a classification and appropriate inspection result. A file with an unreadable/unsupported format is marked blocked with its hash and attempted tools, not silently counted as inspected.

**Exit test:** 100% of baseline paths have a recorded class, purpose, authority, producer/consumer, inspection method, result and disposition; every exception is explicit.

### P02 — Audit and improve all human-readable documentation

- [x] **P02.1** Read all tracked Markdown files in full and mechanically scan headings, links, exact duplicate blobs and scope terms. Evidence at baseline: 188 files / 2,646,642 bytes. Revision-2 tree has 188 files / 2,655,330 bytes; the difference is plan growth. Semantic review is still open.
- [ ] **P02.2** Read every other human-readable file: TXT, README/build notes, source comments that carry project knowledge and documentation embedded in scripts.
- [ ] **P02.3** Map every factual statement/metric to its authoritative source and evidence; flag unsupported, stale, contradictory, ambiguous and duplicated claims.
- [ ] **P02.4** Assign each existing document one purpose, audience and ownership rule. Identify pointer-only, archive-copy and overlapping status documents.
- [ ] **P02.5** Build a content-preservation map for `README.md`, `NOW.md`, `BACKLOG.md`, `HANDOFF.md`, `STRATEGY.md`, `COORDINATION.md`, `STATUS.md`, `STATUS_MEASURED.md`, `QUALITY.md`, `TRAPS.md`, `UNLOCK_LANES.md`, `WORKLOG.md` and all `docs/` / `research/` Markdown. Restore prior full content from Git history where necessary, then merge unique material into the correct existing live document; do not archive it.
- [ ] **P02.6** Define consistent Markdown conventions: version/build IDs, status vocabulary, dates/timezones, paths, SHA-256, evidence links, exact/normalized metrics, unknown/ambiguous values, tables and stable anchors.
- [ ] **P02.7** Check all local links with a Markdown-aware parser; distinguish actual broken links from inline-code/reference syntax false positives.
- [ ] **P02.8** Improve grammar, spelling, clarity, accessibility and scanability without deleting technical detail or adding generic filler.
- [ ] **P02.9** Verify all docs state the full scope: pre-2.00 and 2.00–2.50 inclusive. Make the status of missing originals and incomplete reconstructions explicit.

**Exit test:** every existing human-readable file has a clear purpose, accurate evidence-backed content, working links, no contradictory metrics, no duplicated status catalogue and no lost unique knowledge.

### P03 — Audit machine-readable data and determine Markdown conversions

- [ ] **P03.1** Inventory every JSON/JSONL/TSV/YAML/TOML/state/log/manifest/claim file and record its schema, producer, consumers, authority, update frequency and data volume.
- [ ] **P03.2** Classify each as authoritative source, derived presentation, reproducible cache, transient state, raw evidence or external protocol input.
- [ ] **P03.3** Compare exact hashes and semantic keys; distinguish redundant copies from intentionally distinct runs, versions, tool configurations and provenance.
- [ ] **P03.4** For each data class, evaluate Markdown conversion against losslessness, size, deterministic parsing, diff quality, editability, tool compatibility and regeneration cost.
- [ ] **P03.5** Convert small/medium factual catalogues to structured Markdown where this can become the single authority. Update all producers/consumers/tests in the same migration batch.
- [ ] **P03.6** Retain native high-volume or protocol-bound data only with a precise reason. Generate human-readable summaries/indexes from it; never hand-maintain a second copy.
- [ ] **P03.7** Validate schemas and all existing records; identify malformed, stale, orphaned or unreferenced data.
- [ ] **P03.8** Document each keep/convert/derive/remove-after-migration decision in this plan, with exact paths and acceptance tests.

**Known machine-data baseline:** 2,643 JSON, 788 JSONL, 222 TSV, 203 GZ, 129 EXE, 22 COFF, 244 Python and 24 YAML files at the earlier baseline; revision-2 tree's top extension counts include 2,643 JSON, 788 JSONL, 222 TSV, 203 GZ, 129 EXE, 244 Python and 24 YML. Recompute before acting; extension counts are not a schema inventory.

**Exit test:** every machine-oriented store has a documented authority and keep/convert/derive decision, with a human-readable path for users and a passing round-trip/consumer test for any conversion.

### P04 — Trace architecture, code, tests and workflows

- [ ] **P04.1** Build source/module/include/build-target dependency maps for all version trees and shared code.
- [ ] **P04.2** Build tool/script call graphs, import graphs and write-side-effect maps; identify duplicate/dead implementations only with evidence.
- [ ] **P04.3 IN PROGRESS** First workflow map completed for all 23 workflow files; exact version matrix and scope gaps recorded in §6. Full called-script/artifact/cache/retry graph and action supply-chain audit remain open.
- [ ] **P04.4 IN PROGRESS** Map tests to code/data/workflows and identify untested critical behaviours, especially provenance, recovery, promotion and exact bit matching. Initial decompiler mapping: `tests/test_harvest_unpack.py` → `tools/harvest_unpack.py::unpack_one` (plain-MZ happy path and non-MZ rejection only); `tests/test_agentic_decompile.py` → Ghidra export validation and required-engine selection; `tests/test_run_decompiler_shard.py` → deterministic scheduling, cache identity/receipt and shard execution. No current test asserts bounded memory for the whole-file UPX probe/unpacker or output parsing.
- [ ] **P04.5** Map compilers, assemblers, linkers, libraries, emulators, decompilers, external services, containers and pinned versions.
- [ ] **P04.6 IN PROGRESS** Identify bottlenecks, duplicate work, non-idempotent operations, lock contention, race conditions, hangs and failure recovery gaps. Initial decompiler call-chain findings: the workflow UPX probe uses whole-file `read_bytes()` across candidate binaries; `harvest_unpack.unpack_one()` retains multiple whole-file buffers; `agentic_decompile.py` captures subprocess stdout/stderr in memory and materializes complete Rizin/Ghidra JSONL record lists; `angr_runner.py` loads all checkpoint records and CFG edges/functions into memory; `run_zword_sweep.py` captures process output and materializes full TSV/pseudocode exports, with concurrent input groups; `run_decompiler_shard.py::run_shard()` processes rows sequentially and hashes files in 1 MiB chunks, but per-binary engine output parsing can still scale with binary/function count. Exact OOM attribution remains unknown because the recorded VM OOM lacked process-level sub-operation telemetry. Next: inspect the remaining called helpers and add bounded per-process RSS telemetry before any code change. The promotion/catalogue audit is now recorded: prioritize a streaming design for Rizin stdout/function exports and bounded summary/error retention, then inspect `coff_address_map.verify_address_map()` before changing catalogue row handling; preserve the address-map verification semantics.
- [ ] **P04.7 IN PROGRESS** Initial write-path inventory: `repo-ci.yml` measured-data job writes `STATUS_MEASURED.md`; `djgpp-libc-all-versions.yml` commits generated reports/docs and per-version READMEs to `main`; `engine-gate.yml` can promote oracle-accepted source patches; `original-coff-corpus.yml` publishes recovered originals/indexes to `main`; recovery workflows and `worker-lane.yml` also declare write permissions. Full least-privilege, path ownership, compare-and-swap and bot-loop audit remains open.
- [ ] **P04.8** Run focused tests for the audit tooling itself; no structural conclusion may rely on a one-off unrepeatable script.

**Known active dependency:** `work/parasite/` contains 328 retained files (294 C candidate bodies, 27 JSON result/state files, 3 Python helpers, 3 TXT files and 1 Markdown file) and is consumed by `tools/accept_loop.py`, `tools/merge_ci.py`, `tools/parasite_bulk.py`, `tools/lanes/*` and `worker-lane.yml`. It is not disposable scratch.

**Exit test:** every executable component has known callers, inputs, outputs, side effects, dependencies, tests and failure behaviour; all writers to `main` have a conflict/loop policy.

### P05 — Establish the historical version/build/port matrix

- [ ] **P05.1 IN PROGRESS** Repository evidence currently identifies five 1.x acquisition labels (`ac-100`, `ac-11`, `ac-112`, `ac-113`, `ac-114`) in `research/version_inventory.md` §1; that report says none of those five Drive folders had been collected. The audited Git tree contains no pre-2.00 source directory, recovered build key or pre-2.00 decompilation key. One prior lead associates `ADVEN.EXE` in `ac_100.zip` / `Adventure Creator 1.0.rar` with an embedded “Adventure Creator Run-time Engine” / “Version 1.00 SR-1” marker, but the original bytes and archive hash are not present in this repository checkpoint, so this is a lead, not a verified binary identity. Earlier lineage beyond these five labels remains unsearched.
- [ ] **P05.2 BLOCKED** No 1.x original bytes are present in the canonical repository tree to hash or inspect. Required unblock: obtain each original distribution/archive (or a game-embedded engine with traceable source), preserve exact archive member path and source URL/identifier, then hash and inspect the executable. Do not mark the 1.00 SR-1 lead verified from a filename or quoted string alone.
- [x] **P05.3** `research/version_history.md` §1.2 enumerates the 43 documented release entries from 2.00 through 2.50 inclusive, including base releases and service releases; §1.3 enumerates intermediate patch build IDs observed in executables. `research/build_numbers.md` supplies embedded ACI build IDs, compile stamps and SHA-256 for held binaries. Missing release slots are kept explicit in `research/missing_versions/README.md` and per-slot manifests; 2.5a remains an explicit gap. The inventory distinguishes release labels from binary build IDs and does not infer a missing build number.
- [x] **P05.4** Parsed all 160 rows in `research/build_numbers.json`: 139 unique SHA-256 values and 19 duplicate-hash groups (40 rows total). All 19 duplicate groups resolve within a single embedded build ID; there are **zero cross-build SHA-256 collisions** in this catalog. Sixteen groups are source/unpacked or bin/orig aliases of the same bytes; the remaining three are 2.14.115 game copies (`MODPLAY.exe`, `ORB.exe`, `THEDOME.exe`) with identical bytes. DOS and Win32 variants remain distinct files/build identities and are not merged. Ambiguous release labels are preserved: 2.14.118 remains an SR-4 candidate due to its one-day compile-date offset; 2.50.395 remains a 2.5b candidate; 2.53.466 and later are outside the 2.00–2.50 target. Evidence: `research/build_numbers.json`, `research/version_history.md`, `research/missing_versions/README.md`.
- [ ] **P05.5 IN PROGRESS** The per-binary authority is `research/build_numbers.md` (generated from `research/build_numbers.json`); the recursive Git tree confirms 86 numeric build directories and 125 executable files under `recovered/`. `research/release_family_recovery_20261225.md` records 26 exact-hash executable variants across the 15 user-prioritised families. A path-level manifest census now finds 42 `recovery-provenance.json` and 29 `meta.json` files; 16 build directories contain both, 56 contain at least one, and **31 build directories contain neither**: `2.06.053`, `2.07.064`, `2.07.069`, `2.07.070`, `2.10.087`, `2.14.110`, `2.14.118`, `2.15.124`, `2.15.130`, `2.21.158`, `2.21.162`, `2.21.167`, `2.22.174`, `2.22.171`, `2.30.216`, `2.30.225`, `2.30.226`, `2.40.261`, `2.40.265`, `2.40.282`, `2.40.291`, `2.40.299`, `2.40.311`, `2.40.321`, `2.41.332`, `2.41.350`, `2.50.385`, `2.50.388`, `2.50.395`, `2.53.466`, `2.60.694`. **Closed in revision 24:** `2.40.320/teamwork.exe` has exact archive/member/hash provenance. **Closed in revision 27 (provenance details retained below):** `2.11.090/ac.exe` was traced to `Dark Sects.rar` (Drive ID `13-5lY9ALuOmBYw50PpFJ-K8LCJVn-Cj7`, 1,431,904 bytes, archive SHA-256 `d1860dc3d80cf77407d64968b69af33b4666081fc5674af6fc5d01b24a5d81b2`). The archive member `Dark Sects/Files/ac.exe` is the 401,932-byte DJP-packed executable (SHA-256 `cda9272f87d091822062fde0133523a91cd71add8721a140181032b854d50375`); `tools/djp_unpack.py` with `tools/lzo1x.py` produced 1,001,472 bytes with SHA-256 `43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc`, byte-identical to both the catalog entry and committed `recovered/2.11.090/ac.exe`. All nine RAR members were extracted successfully. Added provenance that distinguishes the packed archive member from the unpacked recovered executable. The remaining 31 directories are still open; a historical mention or filename is not sufficient provenance. Reconcile archive identity/hash, exact member path and executable hash before adding any further manifest.
- [ ] **P05.6 IN PROGRESS** Join build IDs, original provenance, decompiler coverage, symbols, relocations and strict bit-match evidence. All paired rows use official GCC/G++ 2.8.1 and the same original input per version. Strict means relocation-applied function bytes with no padding repair; it is not normalized instruction matching or whole-executable identity.

| AGS | Functions | Binutils 2.7 strict | Binutils 2.8.1 strict | Gain |
|---|---:|---:|---:|---:|
| 2.00 | 315 | 126/315 (40.00%) | 169/315 (53.65%) | +43 |
| 2.01 | 316 | 125/316 (39.56%) | 168/316 (53.16%) | +43 |
| 2.02 | 320 | 125/320 (39.06%) | 173/320 (54.06%) | +48 |
| 2.03 | 323 | 122/323 (37.77%) | 171/323 (52.94%) | +49 |
| 2.04 | 327 | 126/327 (38.53%) | 177/327 (54.13%) | +51 |
| 2.05 | 331 | 124/331 (37.46%) | 176/331 (53.17%) | +52 |
| 2.06 | 299 | 125/299 (41.81%) | 169/299 (56.52%) | +44 |
| 2.07 | 332 | 127/332 (38.25%) | 165/332 (49.70%) | +38 |

Across eight version rows, weighted aggregate: 1,000/2,563 (39.02%) → 1,368/2,563 (53.37%), **+368 exact function matches (+14.36 pp)**. Full details/job IDs: `research/binutils-variant-matrix-20261226.md`.

**Component isolation:** 2.05 full 2.7 = 124/331; full 2.8.1 = 176/331; `as` 2.8.1 with `ld` 2.7 = 176/331; `ld` 2.8.1 with `as` 2.7 = 124/331; GCC 2.8.0 + `as` 2.8.1 = 171/331. 2.06 full 2.7 = 125/299; full 2.8.1 = 169/299; `as` 2.8.1 alone = 169/299; `ld` 2.8.1 alone = 125/299. 2.07 full 2.7 = 127/332; full 2.8.1 = 165/332; `as` 2.8.1 alone = 165/332; `ld` 2.8.1 alone = 127/332. **Assembler is the demonstrated driver across all 2.00–2.07:** the 2.8.1 assembler with the 2.7 linker reproduces the full 2.8.1 strict count in every version. Linker-only 2.8.1 adds no strict matches on 2.05–2.07.

**Historical source root cause:** checksum-pinned DJGPP `bnu281s.zip` (2,397,262 bytes, SHA-256 `033d1aa8f243bc5fe5d5c63af6cad8af5458ff2405c5ab5a576243d6ce90def2`) contains `diffs.djg` (SHA-256 `8e118d4a87d6d3db3cc76d8a17a5b2b1d8d2d3bb2d52e9e9a1f95b7c4c7f5b0d`). The GO32 COFF target defines `USE_ALIGN_PTWO`, making i386 GAS use `s_align_ptwo` for `.align` (power-of-two semantics). This directly explains the assembler-only strict-byte gains. The archive is now checksum-pinned in `tools/fetch_djgpp_sources.py`; full provenance and hunk: `research/djgpp-binutils-281-alignment-patch.md`. This is source provenance, not proof every historical AGS build used that exact toolchain.
**Comparability correction:** older 2.06 Binutils 2.7 run 51726092991 measured 119/299 on an earlier analysis tree. Current same-tree baseline is 125/299, so the controlled delta is 125 → 169 (+44), not 119 → 169.

**Toolchain fingerprint:** `libc.a` is byte-identical across 2.00–2.07: SHA-256 `e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860`, 665 members, 1,869 symbols. GCC/G++ 2.8.1 executable hashes match across the matrix. External member/symbol verification remains incomplete: 2.06 has 348 candidate pairs checked; 2.00–2.05 lack external reports; 2.07 has 189 engine export names also present in `libc.a`, requiring ownership resolution.

**2.07/Binutils 2.8.1 gate fix validated:** read-only retry `51899807142` / job `160460399822` passed with 165/332 strict exact, 165/332 after padding canonicalization, 33/332 raw exact and 313/332 normalized instruction matches. The earlier red run was caused solely by the 2.05-specific `vga256` check being applied to 2.07; the version-blind check is removed. Read-only 2.07 assembler-only and linker-only controls are now queued.

**Decompiler coverage joined so far (input hashes unchanged):**

| Input | Ghidra | Rizin | angr |
|---|---:|---:|---:|
| `2.15.132/acwin.exe` | 1,910/1,910 pseudocode; `00496032` original signature and parameter/return storage explicitly restored after rollback verification failed; fallback remains recorded | 1,656/1,656 | 1,800 s timeout; 234 usable checkpoint pseudocodes |
| `2.30.225/ACWIN.EXE` | 1,675/1,675 | 1,344/1,344 | Three 600 s attempts exhausted; 1,956 checkpoint functions retained |
| `2.40.311` | 2,217/2,217 | 1,851/1,851 | 1,800 s timeout; 1,736 usable checkpoint pseudocodes |
| `ags204/orig/acwin.exe` | 430/430 | 415/415 | 414/906 non-empty pseudocodes; 492 empty/failed |

P05.6 remains open until the joined per-build provenance, decompiler, symbol and relocation table is complete; strict byte matching does not replace source provenance or missing symbol ownership.
- [ ] **P05.7 IN PROGRESS** The 15 family-level acquisition targets named by the owner (2.14, 2.15, 2.30, 2.31, 2.40, 2.51, 2.52, 2.54, 2.55, 2.56, 2.61, 2.62, 2.70, 2.71, 2.72) each have at least one committed original engine executable with archive/hash provenance. This closes only the family-level “no sample” gap, not every base/SR release or DOS/Win32 variant. Outstanding examples include 2.14 SR-1/SR-2, 2.15 SR-1, and DOS variants absent from the 2.55.560, 2.70.864, 2.71.894 and 2.72.920 source packages. 2.13 base/SR-1..SR-3 remains not found in the documented sweeps, not confirmed absent. The 2.06 base package remains missing; 2.06.053 demo and 2.06.054 SR-1 are distinct binaries.
- [x] **P05.8** Acquisition and reconstruction states are explicitly separated in `recovered/README.md`: only original-byte recovery with exact source/archive and executable hash is “original-located-and-hash-verified”; analysis/extraction is not reconstruction; only byte-for-byte compiled output qualifies as exact bit match. The 15-family intake report records archive pins, executable hashes and platform caveats. Evidence: `research/release_family_recovery_20261225.md`, `recovered/README.md`, `research/build_numbers.md`.

**Known evidence to verify:** the five 1.x labels above; current `recovered/README.md` reports 86 build directories / 125 executable files (snapshot dated 2026-12-25); `decompilations/index.json` previously reported 397 run records across 54 labels, all marked `partial`, with no pre-2.00 or 2.50 key. Recompute before treating these older catalogue counts as current.

**Exit test:** every in-scope release/build/port is marked evidenced, missing, ambiguous or not investigated, with exact evidence and no fabricated original.

### P06 — Approve the target structure and migration map

- [ ] **P06.1** Choose the smallest coherent structure using existing paths; no new parallel catalogue or archive hierarchy.
- [ ] **P06.2** Select canonical existing Markdown documents for project overview, current priorities, backlog, measured results, research, handoff and coordination. Consolidate overlapping content in place.
- [ ] **P06.3** Define stable Markdown schemas parseable by scripts without natural-language guessing.
- [ ] **P06.4** For every proposed move/rename/conversion/deduplication, list source path, destination/existing owner, before hash, references, consumers, preserved information and validation.
- [ ] **P06.5** Specify an interruption-safe migration and rollback procedure for every batch.
- [ ] **P06.6** Review every proposed deletion against unique-content, provenance, dependency and reproducibility checks.
- [ ] **P06.7** Confirm pre-2.00 and 2.50 have explicit homes in the structure and in the build/recovery/decompiler/test plan.

**Exit test:** a complete path-by-path migration map exists and every proposed change has preservation proof and acceptance tests.

### P07 — Migrate and simplify incrementally

- [ ] **P07.1** Consolidate existing Markdown documents in place; restore and preserve all unique historical content; remove pointer-only wording only after the full document is restored.
- [ ] **P07.2** Convert eligible authoritative factual inventories to structured Markdown and update all consumers atomically.
- [ ] **P07.3** Retain binary, compressed and high-volume machine data where required; add/repair human-readable Markdown explanations and indexes.
- [ ] **P07.4** Resolve duplicate documentation by merging unique content into one existing canonical document, then remove the redundant copy only after comparison and link updates.
- [ ] **P07.5** Resolve archive directories without creating new archives: recover unique content into live documents or remove only exact verified duplicates after reference checks.
- [ ] **P07.6** Simplify code and directory structure only after call-graph/dependency proof and tests.
- [ ] **P07.7** Execute one small reversible batch at a time; validate references, hashes, tests and generated outputs before marking done.

**Exit test:** every migration preserves unique information and behaviour, references resolve, tests pass and no archive/pointer/duplicate documentation has been introduced.

### P08 — Automate human-readable Markdown maintenance

- [ ] **P08.1** Reuse and simplify existing generators; do not add a second reporting framework.
- [ ] **P08.2** Establish a deterministic extraction pipeline from authoritative records and CI evidence into existing Markdown documents.
- [ ] **P08.3** Make all generated sections clearly delineated, stable, readable, accessible and reproducible; preserve human-authored explanations outside generated sections.
- [ ] **P08.4** Validate factual consistency: build IDs, hashes, provenance, exact/normalized metrics, source availability, test results and links.
- [ ] **P08.5** Trigger incremental updates after relevant source, recovery, decompiler, measurement, toolchain, test or workflow changes.
- [ ] **P08.6** Add concurrency groups/locking, expected-head checks, no-op detection, loop prevention, bounded retries and recoverable failure handling.
- [ ] **P08.7** Add a scheduled full audit to detect drift not caught by path filters.
- [ ] **P08.8** Prove bot permissions are least-privilege and that generated commits cannot overwrite human work or race other repository writers.
- [ ] **P08.9** Test interruption at every write boundary and demonstrate safe resume without duplicate commits or data loss.

**Exit test:** documentation is updated from evidence, idempotent, no-op when unchanged, race-safe, resumable, and CI-enforced without self-trigger loops.

### P09 — Validate complete historical and repository behaviour

- [ ] **P09.1** Run repository-wide tests, static checks, format/schema/link checks and all workflow validation.
- [ ] **P09.2** Extend build/reconstruction gates to every available pre-2.00 target and every applicable 2.00–2.50 source tree, including 2.50. Missing source/original cases must fail as explicit gaps, not silently skip.
- [ ] **P09.3** Validate acquisition and provenance of all recovered originals; verify hashes and archive integrity.
- [ ] **P09.4** Validate decompiler pipelines and raw artifact retention across Rizin, Ghidra, angr, Zword and other integrated tools.
- [ ] **P09.5** Report exact byte match separately from relocation-aware, padding-tolerant, normalized, instruction and semantic measures.
- [ ] **P09.6** Validate caches, worker scheduling, shard determinism, retries, locks, artifacts and promotion behaviour.
- [ ] **P09.7** Regenerate all automated Markdown twice; require identical output and a clean no-op second run.
- [ ] **P09.8** Verify all local links, references, scripts, tests and workflows against the final tree.
- [ ] **P09.9** Confirm clean `main`, no unintended branches or uncommitted changes, no lost evidence and all required CI checks green.

**Exit test:** all applicable checks pass. Any unavailable original/tool/runner is recorded as a blocker with exact evidence; it is not counted as success.

## 5. Current canonical path census (revision 2)

Snapshot from commit `21050d3bff635625910d6ba8eab39a332b9c87e5`; recursive tree `d373e59d3e2fdfab92c1fdd49e1d652807628b60`; 12,628 files / 1,746 directories; no truncation.

| Top-level path | Files | Bytes | Notes |
|---|---:|---:|---|
| `.github/` | 23 | 170,797 | Workflow/action audit pending |
| `ags200/` | 244 | 4,293,926 | Version source tree |
| `ags201/` | 244 | 4,298,860 | Version source tree |
| `ags202/` | 244 | 4,312,168 | Version source tree |
| `ags203/` | 544 | 7,631,443 | Version source tree |
| `ags204/` | 546 | 7,650,650 | Version source tree |
| `ags205/` | 543 | 7,513,493 | Version source tree |
| `ags206/` | 549 | 10,467,447 | Version source tree |
| `ags207/` | 545 | 7,897,673 | Version source tree |
| `ags210/` | 543 | 7,935,936 | Version source tree |
| `ags211/` | 543 | 7,935,842 | Version source tree |
| `ags212/` | 543 | 7,942,425 | Version source tree |
| `ags214/` | 5 | 1,516,071 | Original-only/partial scaffold |
| `ags215/` | 3 | 383,311 | Original-only/partial scaffold |
| `ags220/` | 550 | 8,827,862 | Version source tree |
| `ags221/` | 544 | 8,147,597 | Version source tree |
| `ags222/` | 544 | 8,201,678 | Version source tree |
| `ags230/` | 5 | 1,966,438 | Original-only/partial scaffold |
| `ags231/` | 3 | 435,559 | Original-only/partial scaffold |
| `ags240/` | 3 | 441,697 | Original-only/partial scaffold |
| `ags240b/` | 2 | 1,848,116 | Original-only/partial scaffold |
| `ags250/` | 550 | 10,313,889 | Full source tree; in scope |
| `ags251/` | 5 | 2,507,748 | Later donor/reference only |
| `ags252/` | 3 | 453,374 | Later donor/reference only |
| `ags254/` | 5 | 2,647,014 | Later donor/reference only |
| `ags255/` | 3 | 487,358 | Later donor/reference only |
| `ags256/` | 5 | 2,226,630 | Later donor/reference only |
| `ags261/` | 3 | 508,865 | Later donor/reference only |
| `ags262/` | 5 | 2,232,132 | Later donor/reference only |
| `ags270/` | 3 | 639,996 | Later donor/reference only |
| `ags271/` | 3 | 688,745 | Later donor/reference only |
| `ags272/` | 2 | 1,852 | Later donor/reference only |
| `archive_inputs/` | 1 | 2,588,211 | Original source archive; preserve |
| `decompilations/` | 4,171 | 9,930,043,610 | Raw and derived decompiler runs |
| `docs/` | 39 | 704,453 | Includes archive/duplicate paths to audit |
| `recovered/` | 224 | 347,071,579 | Recovered originals/builds |
| `research/` | 145 | 6,501,767 | Historical and technical evidence |
| `reports/` | 5 | 66,961 | Generated/curated reports |
| `scripts/` | 1 | 6,285 | Script entrypoint |
| `tests/` | 69 | 405,526 | Tests and fixtures |
| `toolchain/` | 3 | 7,611 | Toolchain locks/checksums |
| `tools/` | 149 | 1,377,508 | Build, recovery and analysis tooling |
| `work/` | 448 | 48,873,987 | Active worker/candidate state |
| Root files | Remaining | — | Markdown, state, config, license and plan |

The path census is a navigation aid, not a completion claim. Every descendant still needs inspection. Recompute counts whenever the tree SHA changes.

## 6. Findings already established (must be revalidated before migration)

- `NOW.md`, `README.md` and `docs/PROJECT_GUIDE.md` describe a narrower pre-2.50 scope. `NOW.md` explicitly says 2.00–2.49. Correct the scope to include pre-2.00 and 2.50.
- The five pre-2.00 acquisition candidates are listed above. The 1.00 SR-1 marker is evidence for one candidate only; the remaining labels are not confirmed solely by their archive names.
- No top-level pre-2.00 source tree exists. Existing `recovered/` and `decompilations/` inventories have no pre-2.00 build key.
- `ags250/` contains a full source tree and is in scope. Existing notes report its `ac.o` build fails after partial object generation; this must be re-run and diagnosed, not treated as an accepted limitation.
- Exact duplicate Markdown blobs were found at: `docs/research/re_knowledge_pack.md` / `research/re_knowledge_pack.md`; `docs/research/version_deltas.md` / `research/version_deltas.md`. Compare and merge before removing either.
- Archive directories exist under `docs/archive/`, `research/archive/`, `reports/archive/` and `work/archive/`. Their contents must be inventoried and unique material restored to live documents; do not create further archives. `archive_inputs/ags-2.51.450/source.zip` is an input archive, not a documentation backup.
- A prior exact-blob scan found 1,095 duplicate-blob groups across 12,628 paths, representing 4,112,382,937 bytes of repeated path content. This includes intentional repeated decompiler runs and vendored source; hash equality alone never authorizes deletion.
- Prior source repetition scan: 5,273 C files / 883 unique blobs; 1,151 headers / 116 unique blobs; 585 assembly files / 44 unique blobs; 261 C++ files / 55 unique blobs. Version-specific build behaviour and paths may make identical files intentional.
- Decompiler JSON/JSONL is actively consumed by `tools/agentic_decompile.py`, `tools/run_decompiler_shard.py`, `tools/promote_decompiler_results.py`, `tools/build_decompilation_catalog.py`, `tools/zword_ghidra_seeds.py` and related workflows/tests. Ghidra emits JSONL directly. Preserve these until a complete producer/consumer migration is proven.
- The decompilation index previously contained 397 run records across 54 labels, all marked `partial`, with no pre-2.00 or 2.50 key. Recompute from current `decompilations/index.json`.
- `research/targets_gate_250.json` previously reported 161/374 normalized matches and 213 mismatches, sourced from uncommitted `work/sweep_gate.json` and without runner provenance. This is not strict bit-match evidence and is not connected to a 2.50 build gate.
- The prior workflow audit found 23 workflows. `ags-gate.yml` covered 2.00–2.07 only; `agentic-reconstruction.yml` focused on 2.06/2.07 with 2.05 donor. Verify current workflow contents before changes.
- Prior repo-ci runs 51875798408, 51875941484 and 51877019149 failed one focused test: `test_pre250_missing_versions.Pre250ReleaseGapManifestTests.test_exact_release_gap_set_is_materialized`. The actual manifest set had 13 entries including `research/missing_versions/2.06/base/manifest.json`, while the expected/overview listed 12. The 2.06/base README and version inventory say the complete base package is missing. Resolve the mismatch by evidence; do not delete the manifest to satisfy the test.
- All 244 tracked Python files were AST-parsed with zero syntax errors; 1,665 function definitions and 69 Python test files were identified. This is syntax evidence only, not a complete semantic audit.
- `work/parasite/` has 328 retained files and active consumers in `tools/accept_loop.py`, `tools/merge_ci.py`, `tools/parasite_bulk.py`, `tools/lanes/*` and `worker-lane.yml`. Preserve it pending provenance and accepted/rejected-candidate review.
- `coord.state` is a human-readable event log consumed by `tools/coord.py`; `COORDINATION.md` is not referenced by code and is currently a pointer. A possible migration is to encode the event log as structured Markdown in the existing `COORDINATION.md`, update `tools/coord.py`, and remove `coord.state` only after round-trip and compatibility tests.
- The prior local KERNEL checkout was stale and damaged (missing index, mismatched worktree, low disk). It was not reset or cleaned. Recheck before any local use.
- Previous link scanning produced false positives for bracketed inline-code terms such as `[byte]`. Use a Markdown-aware parser before declaring links broken.


- Workflow scope mismatch (verified from `.github/workflows/ags-gate.yml`, `agentic-reconstruction.yml`, `tools/ci_gate_paths.py` and `tools/ci_decompiler_paths.py`): the explicit historical `ags-gate` matrix covers 2.00–2.07 only and does not include 2.50; its dedicated 2.06/2.07 jobs do not supply coverage for other 2.x versions. The reusable `engine-gate.yml` can accept a version string and the dynamic repo-CI selector can include any eligible `agsNNN` directory, but eligibility requires `src/`, `orig/ac.coff` and `orig/ac_symbols.txt`. No pre-2.00 source/build directory is represented by that naming scheme or selector.
- Decompiler scope is explicitly hard-coded to **pre-2.50**, not the requested inclusive scope: `tools/ci_decompiler_paths.py::valid_pre250_input_path` rejects minor versions >= 50, accepts only `recovered/2.<minor>.<build>/` and `ags2<minor>/orig/`, and does not recognize pre-2.00 candidates. The `agentic-decompiler.yml` scheduled matrix consumes all inputs from that staging tool, so 2.50 and pre-2.00 are excluded from that path even if raw binaries are present. This is a confirmed code-level scope defect to fix after P01–P06 migration design and tests.
- `tools/corpus_inventory.py` recognizes only version directories matching `ags\\d{3}`; it does not represent historical pre-2.00 acquisition labels as version directories. Its build-directory parser supports 2.x recovered build names, but its current `scope` string only describes repository version directories and recovered executable/object files. A separate evidence-backed pre-2.00 candidate model is needed; do not fabricate `ags1xx` source trees.
- The current `repo-ci.yml` measured-data job has a job-level `contents: write` permission and commits `STATUS_MEASURED.md`; `djgpp-libc-all-versions.yml` has workflow-level `contents: write` and commits README/STATUS/NOW, docs, reports and version READMEs; `engine-gate.yml` can commit source changes when `agent_drafts && promote_to_main`; recovery/corpus workflows also publish repository changes. These writers need one coordinated ownership and race/loop policy before Markdown automation is added.
- Action supply-chain scan found unpinned major tags in existing workflows, including `actions/checkout@v4`, `actions/setup-python@v5`, `actions/cache/restore@v4`, `actions/upload-artifact@v4` and `actions/download-artifact@v4` in recovery/probe workflows, while most newer workflows pin action SHAs. Pinning policy and exact affected paths remain to be completed; do not change actions during the audit.


- Full decompiler artifact content validation completed in the isolated workspace: 4,171 paths, 3,326 unique Git blobs, 5.904 GB unique blob content and 9.930 GB total path content. JSON/JSONL/gzip/TSV parsing produced zero errors. The raw decompiler streams are high-volume evidence with multiple active consumers; keep them native and provide Markdown indexes/summaries rather than copying millions of records into Markdown.
- The decompiler index contains 397 run records across 54 labels, all marked `partial`; there is no pre-2.00 or 2.50 key. This is a current coverage gap, not an assertion that the underlying originals do not exist.
- `tools/ci_decompiler_paths.py` explicitly rejects 2.50 and pre-2.00 input paths. Its existing tests include `test_request_rejects_post_250_input`, so the exclusion is intentional in current code but contradicts the newly approved inclusive 2.50 and pre-2.00 scope. Add positive tests for 2.50 and a separate pre-2.00 evidence input model before changing the selector.
- `ags-gate.yml` has an explicit 2.00–2.07 matrix and no 2.50 entry. The dynamic `repo-ci` selector can select versions only when `src/`, `orig/ac.coff` and `orig/ac_symbols.txt` exist; 2.50 meets that shape, but no pre-2.00 source directory does. `status_report.py` also hard-codes a 30-entry 2.x version table and has no pre-2.00 representation.
- `python3 tools/status_report.py --check-data-only` passes: 30 versions, 9 measured, 44 tracked sweep/target files. Full `--check` fails in a clean checkout because the report's binary-count cells depend on external `/workspace/bin`, absent from the repository. The report's claim of complete reproducibility from committed data is therefore only true for the data-only check; define and test a portable committed-input model before automating this report.
- Recovery workflow defect: `archive_inputs/ags-2.51.450/source.zip` exists, is 2,588,211 bytes and hashes to the manifest's expected `73e4a40e...`; however `tools/recover_game_embedded_builds.py`, `recovered/2.51.450/recovery-provenance.json`, and `.github/workflows/recover-game-embedded-builds.yml` still refer to the removed `recovery_sources/ags-2.51.450/source.zip` path. The workflow path filter and sparse checkout therefore do not include the committed archive, and a manual run will try to read a nonexistent file. Fix all three references atomically after the full path/dependency map; add a test that executes the local-archive branch.
- `research/game_archive_inventory.md` describes 3,867 archive candidates (57.59 GB declared) and `game_archive_inventory.tsv` contains the 3,867-row manifest. These are candidates, not confirmed engine binaries. `research/game_archive_harvest_state.json` records 100/3,867 processed with no failed archives. The state and TSV have consumers in the harvest tool/workflow and are candidates for a structured Markdown migration only after consumer tests.
- `research/game_embedded_engine_recoveries.md` correctly distinguishes game-bundled executables from standalone engine distributions. The 10 documented recoveries have exact archive and executable hashes. Other `recovered/` build directories have separate provenance/meta coverage; do not generalize the 10-build verification claim to all 86 recovered directories.
- `docs/archive/legacy-session-board/{HANDOFF,STRATEGY,COORDINATION}-2026-12-19.md` are byte-identical to the complete originals recoverable from Git history; `docs/archive/legacy-status-table.md` is byte-identical to the full `STATUS.md` immediately before it was replaced with a pointer. The root files are currently pointer-only. Restore/update the full live documents in place, then remove only exact duplicate archive copies after link and content reconciliation.
- The previous `NOW.md` (39,413 bytes, 636 lines) was overwritten by a 6,527-byte, 59-line board and was not copied into an archive. Its dated metrics are stale and conflict with current measurements, but its technical facts must be checked against existing `TRAPS.md`, `research/hidden_bodies.md`, `research/shift1_class.json`, `STATUS_MEASURED.md` and other live evidence before deciding what is already preserved.
- Archive paths are not all disposable: `STATUS_MEASURED.md` directly cites `research/archive/targets/*` and `work/archive/2.07/*` as historical comparison evidence. The archive JSON/TSV files are not read by the current status generator, but their values are included in the report. Preserve/convert them before removing archive directories. `reports/archive/decompiler-run-51689940930.txt` contains only a run ID and needs run-log verification.
- `research/missing_versions/README.md` lists 13 release gaps including `2.06/base`; `tests/test_pre250_missing_versions.py` expects 12 and omits that documented slot. The manifest and README agree; the test is stale.
- `actionlint 1.7.12` reports no YAML/expression errors; its only diagnostic is ShellCheck SC2016 at `.github/workflows/ags-gate.yml:98`. All tracked shell scripts pass `bash -n`; standalone ShellCheck reports 39 diagnostics across 24 scripts, mostly repeated legacy helper warnings.

- **Audit runtime failure analysis:** one confirmed kernel OOM killed Python PID 22792 at 589,752 KiB anonymous RSS in a 1 GiB/no-swap VM. Exact sub-operation is unknown because process telemetry was disabled; no source files were damaged. A separate git lfs ls-files call hit RLIMIT_NOFILE=1,024 with thousands of partial-clone pack files; ulimit -n 8192 allowed it to finish with no LFS objects. Broad grep output was truncated at approximately 38.9k tokens. Use §3.4; do not repeat whole-tree in-memory scans, default-FD Git scans or unbounded output.
- **Isolated clone resource state:** /tmp/ags2-audit-clean/repo is clean at source baseline 8ac85c1; 6.9 GiB free at last check. The object store has approximately 3,136 pack files / 1.1 GiB; automatic GC/repack remains disabled. The original broken local checkout remains untouched.

## 7. Progress state

| Phase | State | Last verified evidence |
|---|---|---|
| P00 Baseline | IN PROGRESS | Clean isolated clone and canonical tree verified; original checkout remains blocked and untouched; hidden local `.git` state still open |
| P01 Full path inspection | IN PROGRESS | 12,628/12,628 paths enumerated; all 4,171 decompiler paths parsed; per-path semantic/dependency/disposition audit remains open |
| P02 Human-readable docs | IN PROGRESS | Root docs and archive copies compared; full semantic review, restoration map, links and path-by-path dispositions remain open |
| P03 Machine data | IN PROGRESS | Full decompilation JSON/JSONL/gzip/TSV content parsed; 3,867-row game archive inventory and 100/3,867 harvest state found; authoritative Markdown conversion/consumer map remains open |
| P04 Dependencies/workflows | IN PROGRESS | 23 workflows mapped; workflow scope gaps, writer map, one recovery path mismatch and missing source-archive path trigger identified; complete call graph/test mapping open |
| P05 Historical matrix | IN PROGRESS | The 15 user-prioritised release families now each have at least one hash-verified original engine executable (26 variants documented); exact service-release/platform gaps and full build/port matrix remain open. Pre-2.00 identity and provenance remain unverified. |
| P06 Target structure | NOT STARTED | No approved path migration map |
| P07 Migration | NOT STARTED | No migrations authorized by this plan |
| P08 Automation | NOT STARTED | No documentation automation approved or implemented by this plan |
| P09 Validation | IN PROGRESS | `repo-ci` run `51900569985` passed. Full AGS matrix `51898726568` passed 23/23; 2.07 component isolation `51900146644` passed 2/2; 2.00–2.04 assembler-only extension `51900569943` passed 5/5. Across all eight versions, `as` 2.8.1 with `ld` 2.7 exactly reproduces the full Binutils 2.8.1 strict count. Historical source archive `bnu281s.zip` and its `USE_ALIGN_PTWO` patch are now SHA-256 pinned; this explains the alignment/padding effect. The next step is to make this proven assembler the preferred measured variant while preserving 2.7 baselines, then continue COFF relocations/symbol ownership and P05.5 provenance. No whole-executable identity claimed |

**Last verified plan input:** `d4ae585f69829aee58ce4329db9d56d3ab1f31f9`. Revision 41 records the complete eight-version assembler-only matrix and pins the historical Binutils 2.8.1 source patch explaining GO32 alignment semantics.

**Next safe action (P09 unblock, then P05):** make `2.8.1-as` the preferred measured variant in future reconstruction gates while preserving `2.7` baselines; trace GO32 `.align` and COFF section alignment in the AGS build scripts; reconcile relocation/symbol ownership; continue P05.5's 31 manifest-less build directories and complete P05.6's joined build/source/decompiler/symbol/relocation table.

---

## 8. Plan revision history

- **Revision 1:** established repository-wide audit and migration phases.
- **Revision 2:** corrected the source-of-truth policy to Markdown-first where safely parseable; expanded explicit pre-2.00 and 2.50 scope; added a full root path census; separated canonical remote state from the unsafe stale local checkout; added task lifecycle, compare-and-swap writes, writer concurrency/loop prevention, per-file inspection criteria, native-data conversion gates, historical identity checks and a single resumability protocol. Only this plan changed.
- **Revision 3:** rechecked the local checkout and documented the missing index, zero-byte lock, 106-commit lag, 3,590 missing worktree files, zero extra physical paths, absent LFS client and no symlink/submodule evidence. Explicitly blocked local reconciliation and prohibited repair of the existing workspace. Only this plan changed.
- **Revision 5:** corrected the plan revision counter and recorded full non-decompiler static inspection, complete streamed decompiler parsing, tests, binary/provenance results, archive/document preservation findings, the 2.51.450 moved-archive workflow defect and the 2.06/base stale test. Only this plan changed.
- **Revision 6:** reconciled the plan with the latest plan-only main commit, updated the current tree baseline, recorded the confirmed Python OOM and Git FD-limit failures, added mandatory bounded batch/streaming/checkpoint/output rules, and marked the root path census complete. Only this plan changed.
- **Revision 7:** reconciled against current `main` after the prior concurrency-only workflow adjustment; recorded the bounded `agentic-decompiler.yml` → `prepare_decompiler_inputs.py` / `harvest_unpack.py` / `agentic_decompile.py` / `run_decompiler_shard.py` call-chain audit, including confirmed whole-file memory hazards and the still-unknown attribution of the historical OOM. No migration or reconstruction behaviour changed. Only this plan changed.
- **Revision 8:** mapped three existing decompiler test modules to their implementation contracts and recorded missing UPX-path, large-input and bounded-memory regression coverage. Tests were inspected but not rerun; no code or workflow behaviour changed. Only this plan changed.
- **Revision 9:** extended the memory audit into `angr_runner.py`; identified whole-checkpoint materialization and full CFG/function/edge snapshots as additional per-binary RSS hotspots. OOM attribution remains unproven. Only this plan changed.
- **Revision 10:** audited the Zword sweep path and its tests; recorded output buffering, whole-TSV materialization and configurable concurrent groups. Reduced the workflow's default Zword parallel-input groups from 2 to 1 in `8fd4331`; the override remains available. No tests or Zword analysis results were run in this batch. Only this plan changed.
- **Revision 11:** audited `promote_decompiler_results.py` and `build_decompilation_catalog.py`, including their current test coverage. Recorded whole-export/per-binary/global collection hazards and staging disk amplification; no code, data schema or reconstruction behaviour changed. Tests were inspected but not run. Only this plan changed.
- **Revision 12:** followed catalogue address verification into `coff_address_map.py`; recorded full-file source/normalized buffers and reviewed the four existing synthetic COFF tests. `fix_coff.py` remained the next dependency. No code or evidence changed. Only this plan changed.
- **Revision 13:** inspected `fix_coff.py`; confirmed both normalization functions read full files into bytearrays and rewrite complete files. Recorded the indirect-only test coverage and required byte-for-byte regression cases. No code or evidence changed. Only this plan changed.
- **Revision 14:** replaced whole-file `bytearray` normalization in `fix_coff.py` with writable `mmap` updates; added exact-byte tests for fix/prune and no-op paths. No test execution result is claimed; CI for the final head remains unconfirmed. Reconstruction and evidence formats are unchanged.
- **Revision 15:** recorded two CI attempts and their exact failures; preserved the 2.06/base missing-release manifest and corrected the test's stale 12-entry list and wording-specific assertion. Replaced full-file reads in `coff_address_map.verify_address_map()` with section-table reads and 1 MiB chunk comparisons; added a retained-section test larger than 1 MiB. The five `fix_coff` tests passed in CI run `51885768888`; the new address-map large-file test and final head `4b53387` are not yet CI-verified. No bit-matching result or measured RSS claim is made.



- **Revision 16:** corrected the COFF i386 signature byte literal behind three address-map test failures; recorded the successful 517-test run and principal checks. No assertion was weakened.
- **Revision 17:** hardened `fix_coff.py` to fail closed on truncated file headers and section tables; added byte-preservation regression cases. CI run `51886267265` on `7723b97` passed all five principal checks, `decompiler-required`, and final `required`. Branch inventory confirmed only `main`.
- **Revision 18:** replaced per-binary retention of full function dictionaries in `build_decompilation_catalog.py` with two passes over Ghidra JSONL: pass one retains only entry strings for address-map verification; pass two streams records to the catalogue. Added 2,500-function and malformed-row-once tests. Changes are committed through `509abaa`; CI is pending. No RSS reduction or bit-match increase is claimed.

- **Revision 19:** fixed the JSONL fixture separators in the two new catalogue tests (commit `4874505`) after CI exposed that the tests were writing literal backslash-n sequences. Re-ran the complete applicable CI: `51887836254` passed 520 tests (0 failures, 1 skipped), workflow lint, syntax, measured-report consistency, `decompiler-required` and final `required`. This validates the two-pass catalogue change; no measured RSS improvement or bit-match increase is claimed. Next, measure peak RSS under controlled identical inputs before claiming a memory benefit.

- **Revision 24:** independently downloaded and integrity-tested the Teamwork game archive; verified the exact embedded engine member against the catalog SHA-256 and committed `2.40.320/teamwork.exe`; added per-build provenance and recovery manifests in one commit. Reconciled the manifest census from 33 to 32 unresolved directories. No original binary bytes were changed and no bit-match increase is claimed.

- **Revision 25:** traced `2.11.090` to the original Dark Sects RAR archive, extracted its DJP-packed member, unpacked it using the repository's LZO1X implementation, and confirmed byte identity with the committed executable and catalog SHA-256. Added archive/member/transformation provenance and the recovery manifest. Reduced unresolved manifest-less directories from 32 to 31 and repaired the missing P05.5/P05.6 line break from revision 24. No original binary bytes were changed and no bit-match increase is claimed.

- **Revision 26:** repaired the plan checkpoint after the P05.5 line replacement accidentally swallowed the P05.6 task line. Restored P05.6 explicitly and kept it open; no phase was marked complete by this correction.

- **Revision 27:** corrected the stale checkpoint against `main` `be7c705`; recorded the two provenance recoveries already committed (2.11.090 and 2.40.320), refreshed the exact CI queue state, and identified the shared reusable-workflow concurrency group that lets a scheduled sweep starve `repo-ci`'s decompiler call. Changed the reusable workflow concurrency key to include `github.workflow_ref` so scheduled and caller workflows no longer serialize against the same group; CI validation is pending. Corrected the bit-match record to the committed evidence: 2.06 is 119/299 strict relocation-applied matches (39.80%) and 160/299 after recognized padding canonicalization; 2.07's committed report has no matched functions. Explicitly retracts unsupported 169/299 and 127/332 claims. No phase is marked complete and no new bit-match increase is claimed.
- **Revision 28:** inspected real scheduled-run artifacts for 2.15.132 and 2.40.311: both inputs remained byte-identical; Ghidra/Rizin completed or partially completed, while angr exhausted its 1,800-second budget but retained 234 and 1,736 usable pseudocode checkpoints. Corrected the execution diagnosis: `51892435068` is waiting behind the older top-level `repo-ci` concurrency slot held by `51888428137`, so the reusable-workflow `github.workflow_ref` split is still unvalidated. Replaced whole-file angr checkpoint `read_bytes()+splitlines()` with line-by-line streaming and added a 2,500-record regression test that forbids `Path.read_bytes()`. Added `partial` to accepted timing observations and a regression test so incomplete-but-useful decompiler runs still update LPT history. Process-group timeout termination and the 360-minute workflow cap remain open; no bit-match increase is claimed.
- **Revision 29:** identified a second queue lock: `repo-ci`'s branch-wide top-level concurrency group kept newer runs pending behind `51888428137`, even before their reusable decompiler job could validate revision 27. Added the commit SHA to the top-level `repo-ci` concurrency group so independent lightweight CI runs can start; the reusable decompiler workflow retains its own caller-aware lock, so heavy corpus jobs remain serialized. Preserved the scheduled sweep and the stale run rather than cancelling useful work. CI validation is pending; no decompiler run is triggered by this workflow-only change.
- **Revision 30:** fixed the only failure in run `51893223272`: the recovered-build manifest test incorrectly treated two valid `group=recovered` catalogue entries (`2.11.090`, `2.40.320`) as unexpected because it only selected `group=bin`. The test now includes both catalogue groups, keeps exact filename/SHA-256 equality, requires exact container labels for ordinary `bin` rows, and permits an extracted representation label for recovered rows. Updated expected pre-2.50 recovery counts from 26 to 28 files, 11 to 12 `ac.exe` samples, and 7 to 8 PE samples. Revalidation pending; no source or binary bytes changed.
- **Revision 31:** corrected the remaining expected-row count in `test_pre250_missing_binary_manifest`: adding the two legitimate recovered-group rows changes the catalogue-backed manifest total from 26 to 28. No production code or binary changed; CI revalidation pending.
- **Revision 32:** fixed the two remaining CI failures from `51893506972`: the correct pre-2.50 manifest-directory count is 21 (not 19), and the sparse checkout for unit tests must explicitly include `recovered/2.11.090/` and `recovered/2.40.320/` so the committed originals are present when their SHA-256 values are checked. The catalogue-derived expected set is 21 builds / 28 files; file-type counts are 12 `ac.exe`, 8 `acdos.exe`, 7 `acwin.exe`, and 8 PE. CI revalidation pending.
- **Revision 33:** added a POSIX process-session runner that sends SIGTERM to the complete child process group, waits briefly, then SIGKILLs surviving descendants; added a regression test with a child that ignores SIGTERM. Capped the analyze job at 100 minutes and reject calculated outer budgets above 5,400 seconds (current 600/1,800-second engine defaults calculate to 4,800 seconds). Fixed Ghidra fallback rollback verification to re-fetch the function from `FunctionManager` and compare the original prototype and storage, avoiding reliance on a potentially stale pre-transaction handle. Narrowed direct push triggers to Zword-only helpers and routed decompiler implementation changes through `repo-ci`; added COFF conversion to its selector. Queued one targeted 2.15.132 Ghidra/Rizin request with angr disabled. Validation pending.
- **Revision 34:** the targeted `2.15.132/acwin.exe` run (commit `9e5c04c`) reprocessed all Ghidra functions (`checkpoint_reused=0`) but `00496032` still failed rollback verification; the new FunctionManager re-fetch alone was insufficient. Added an explicit restoration path that clones original parameters and return storage using `ParameterImpl`/`ReturnParameterImpl`, calls `Function.updateFunction` with the original storage mode, and records the signature/storage observed immediately after rollback. Added sparse checkouts for per-binary analyze and warm-toolchain jobs, shallow/sparse corpus preparation with exact before-SHA fetch, and mmap-based UPX detection restricted to requested inputs when present. Narrowed historical-artifact recovery triggers so Ghidra implementation edits do not repeatedly scan the same 52 already-published artifacts. Added a narrowly triggered cancellation workflow for stale run `51888428137` in the legacy concurrency group. Queued one targeted 2.15.132 restoration rerun; validation pending.
- **Revision 35:** removed the duplicated stale revision-27 checkpoint and reconciled to `main` `df2c201`. Recorded exact 2.05/2.06/2.07 measurements: 176/331, 169/299 (2.06 Binutils2.8.1 vs 119/299 on 2.7), and 127/332 strict relocation-applied exact functions; recorded shared `libc.a` SHA-256 and caveats for missing external reports/2.07 symbol overlaps. Updated `ags207/binary_matching.txt`, added the controlled 2.06 variant to `ags206/binary_matching.txt`, and joined four decompiler inputs in P05.6. Diagnosed 2.07 agent no-progress: zero oracle-accepted patches, four candidate outputs, seven provider errors, Qwen3B 300 s timeouts, Qwen1.5B rejected drafts, no OpenAI key. Added hosted-provider detection and explicit local-agent opt-in; queued read-only 2.05/Binutils2.7 and 2.07/Binutils2.8.1 controls. Added an exact-run cancellation marker for duplicate `51897387112`. Validation pending; no source or original binary bytes changed.
- **Revision 36:** removed three stale P05.6 bullets that still retracted the now-verified 169/299 and 127/332 measurements; stripped trailing whitespace that caused `detect applicable gates` to fail `git diff --check` at `ags206/binary_matching.txt:144`. Recorded that duplicate run `51897387112` was cancelled successfully, while its completed 2.05/2.06 artifacts were retained. Read-only Binutils controls (`51898726595`) and provider-gate validation (`51898726583`) are running. No original executable or engine source bytes changed.
- **Revision 37:** completed a 23-job 2.00–2.07 strict-byte matrix: every version improves under Binutils2.8.1 (+38 to +52 exact functions; +368 aggregate across 2,563 per-version functions). Isolated assembler/linker runs on 2.05/2.06 prove `as` 2.8.1 alone reproduces the full gain while `ld` 2.8.1 alone reproduces the Binutils2.7 baseline. Verified the same `libc.a` SHA-256 across 2.00–2.07. Corrected 2.06's current same-tree Binutils2.7 baseline to 125/299 (older 119/299 retained as historical). Diagnosed 2.07/Binutils2.8.1 false failure: 165/332 artifact valid, but version-blind `vga256` gate wrong; removed that check and queued one-job retry. Added a regression test and prevented workflow-only edits from launching duplicate full matrix/agent runs. Provider gate validated: no local CPU LLM started without explicit opt-in. Repo-ci passed; read-only retry pending.
- **Revision 38:** confirmed the 2.07/Binutils2.8.1 strict result (165/332) with successful read-only retry `51899807142` after the version-blind `vga256` gate was removed. Updated the 2.06 current same-tree baseline to 125/299 and recorded component isolation (`as` 2.8.1 alone = 169/299; `ld` 2.8.1 alone = 125/299). Updated 2.07 per-version report and matrix status. Queued parallel read-only 2.07 `as`-only and `ld`-only controls. Repo-ci passed; no source/original binary bytes changed.
- **Revision 39:** removed extra blank lines at EOF in the 2.06 and 2.07 per-version reports after `git diff --check` caught them. The 2.07 Binutils component-isolation jobs remain in progress; no source or original binary bytes changed.
- **Revision 40:** 2.07 component isolation completed successfully: assembler-only 2.8.1 = 165/332, linker-only 2.8.1 = 127/332, matching the full-toolchain and 2.7 baselines respectively. Added the result to the 2.07 and matrix reports. Queued five read-only assembler-only controls for 2.00–2.04 to complete the component sweep. Repo-ci 51900351263 passed all gates.
- **Revision 41:** completed the 2.00–2.04 assembler-only extension (5/5 success); each strict exact count equals full Binutils2.8.1. Combined with 2.05–2.07 component isolation, `as` 2.8.1 + `ld` 2.7 reproduces full Binutils2.8.1 for all eight versions. Retrieved and SHA-256 pinned DJGPP `bnu281s.zip`; verified `diffs.djg` changes GO32 COFF `.align` to `s_align_ptwo` through `USE_ALIGN_PTWO`. Added source fetcher entry, test, and provenance report. This identifies the alignment semantics behind the measured gain; it does not prove every original release used this toolchain.


## Revision 42 — 2026-12-26 current-main CI reconciliation

Current main was resolved from GitHub to `f938b8056d348f76ebcaef26f6db7ec72944e35b`
(commit message: pin DJGPP Binutils 2.8.1 GO32 alignment patch; 2026-12-26
05:10:42 UTC). The push-triggered `repo-ci` run `51901174023` completed with
failure; independent security review `51901173949` succeeded. The decompiler
workflow was not run: `decompiler-required` reports success while its selected
multi-format inputs job is skipped, so this is not a full-corpus validation.

### Exact current CI failures

- Focused pipeline tests: 528 tests, two failures in
  `tests/test_djgpp_libc_audit.py`.
  1. Archive-order expectation was stale: implementation order is
     `djlsr201.zip, gcc281s.zip, bnu281s.zip, bnu27s.zip`, while the test
     expected Binutils 2.7 before 2.8.1.
  2. The test looked for `USE_ALIGN_PTWO` in the archive's human-readable
     `purpose` field. The field correctly describes the `diffs.djg` GO32
     COFF power-of-two alignment patch; the literal macro is recorded in the
     fetcher's provenance note, not in that purpose field.
- Corrected only these stale metadata assertions on branch
  `fix/djgpp-audit-metadata-tests-20261226`, commit
  `17dc6964db9e2bf043412859561842fbde9224f2`. No production behavior,
  acceptance oracle, source archive hash, or binary was changed.
- Re-run the exact focused test and full repo-ci on the PR head before merge.

### Independent all-version libc audit failure

Run `51901173989` inspected all 30 discovered AGS engine directories and
verified 2,962 archive-member/symbol candidates, but correctly exited nonzero
because automatic external-report generation failed for three inputs:
`ags230`, `ags251`, and `ags254`; each error is
`no .text section in .../orig/ac.coff`. Their archive inventories were still
produced with zero candidates, which is not evidence that these engines have
no libc references. Do not suppress these resolver failures or label the
all-version audit fully successful. Next inspect their COFF section tables and
the resolver's accepted image formats; determine whether these are genuinely
nonstandard/object-only inputs or a parser defect, then add a narrowly scoped
format-aware path and regression fixtures if justified. Preserve the unresolved
status until call-target resolution is actually demonstrated.

### Historical PR reconciliation

PR #42 remains closed/unmerged at expected head
`836989537301b2e3028dc1c5ce2966459afb7259`; its original run
`51221724935` has 16/16 decompiler shards failed, while auxiliary checks
succeeded. PR #51 remains closed/unmerged; original requested SHA
`42168019b81d02dddae77c16d5fb734ab2d77866` is not its final head (final head
was `d7405fd0449952d533aacad163c7fe2aaeacad48`). Its run
`51221965972` had four failed shards and twelve cancelled shards. Neither PR
is eligible for merge or retargeting. The current repository reports no open
PRs; only `main` and `agent/recovered-batch-51905243310` are listed as
branches. Do not delete the latter without inspecting its exact SHA, protection,
ancestry, and any rescue bundle contents.

### Next executable steps

1. Obtain fresh CI for the test-only correction and require all applicable
   checks on the exact head.
2. Diagnose the three no-.text COFF inputs without weakening resolver failure.
3. Inspect the recovered-batch branch against main and preserve any unique
   commits before any cleanup decision.
4. Continue exact bit-match work only with version/toolchain-specific,
   reproducible baselines; the 2.00–2.07 Binutils assembler result is evidence
   for those eight versions, not a universal toolchain assumption.


### Revision 42 correction — COFF headers do contain .text

A direct bounded decode of the checked-in i386 COFF section tables for
`ags230/orig/ac.coff`, `ags251/orig/ac.coff`, and `ags254/orig/ac.coff`
was performed after the audit run. All three have machine `0x014c`, six
section headers, a 28-byte optional header, and an explicit `.text` section:

| Input | File bytes | .text VMA | .text raw size | .text raw offset |
|---|---:|---:|---:|---:|
| ags230 | 1,533,952 | 0x1120 | 998,112 | 0x120 |
| ags251 | 2,058,240 | 0x1120 | 1,294,560 | 0x120 |
| ags254 | 2,179,584 | 0x1120 | 1,360,096 | 0x120 |

Therefore the previous wording “no .text section” describes the resolver's
`symtransfer.sections()` result, not the actual COFF section table. The
section table is present and structurally readable. `symtransfer.sections()`
currently shells out to `objdump -h`, parses stdout only, and discards the
return code and stderr; this can turn an objdump rejection/diagnostic into a
misleading empty-section result. Next diagnostic must preserve objdump's exit
status, stderr and raw section-table evidence for these three inputs, then
determine why the selected host objdump does not report the already-present
`.text` section. Do not mark the three resolver attempts successful or
silently skip them until external-call resolution works. This correction
narrows the suspected defect to the objdump/symtransfer inspection path; it
does not yet prove the reason for objdump's behavior.
