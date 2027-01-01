# Execution plan

**Schema:** ags2-execution-plan/v3  
**Checkpoint:** 2027-01-01  
**Branch:** main  
**Resume rule:** this is the only task checklist. Update it after each verified batch; do not create session logs or duplicate status boards.

## Mission

Reconstruct AGS 2.00–2.50 and pre-2.00 engine releases/ports from authentic evidence, then reproduce complete original compilation units and linked images.

**Primary unit:** the complete translation unit and its COFF object: code, initialized/uninitialized data, constants, strings, symbols, auxiliary records, relocations, section layout, alignment, padding and cross-unit references. Function matching is a diagnostic, not completion.

## Repository contract

| Location | Responsibility |
|---|---|
| agsNNN/ | One version family; source, dependencies, original builds and evidence stay together |
| agsNNN/orig/ | Immutable original images, build-specific binaries and provenance |
| agsNNN/src/ | Reconstructed source only |
| agsNNN/bin/, obj/, inc/, lib/ | Version-root build outputs and staged headers/libraries |
| agsNNN/decomp/ | Hash-bound Ghidra/Rizin/angr/Zword evidence |
| agsNNN/match/ | Object, data, relocation, layout and image comparisons |
| agsNNN/research/ | Version-specific unresolved findings |
| agsNNN/COMPILATION_UNITS.md | Fixed-schema source-to-object map, checked against Makefile |
| tools/, tests/, toolchain/, .github/ | Shared implementation, tests, pinned inputs and CI |
| EXECUTION_PLAN.md | Sole resumable task list |
| AGS_TOOLCHAIN.md | Historical provenance and controlled Binutils comparisons |
| COFF_RELOCATION_MODEL.md | GO32 COFF/BFD parsing and relocation rules |
| ORIGINALS.md, DECOMPILATIONS.md | Human-readable corpus indexes |

No committed work/ tree. It is runtime scratch and ignored. Persistent non-code structured data is Markdown. Lossless nested data uses typed `Path | Type | Value` rows, JSON-Pointer escaping and explicit scalar/container types. Do not add JSON/JSONL sidecars to migrated records. Keep one canonical record per fact; the execution plan is the only task checklist. Original binary inputs remain immutable, and version-owned evidence retains its provenance.

## Verified cleanup checkpoint

| Change | Result |
|---|---|
| Original corpus | 233 files moved to version-owned agsNNN/orig/builds/<build>/; Git blob SHAs preserved. The remaining 2.51.450 source archive was moved byte-identically to ags251/orig/archives/2.51.450/ |
| Decompiler corpus | 4,658 files in version-owned agsNNN/decomp/; old parallel root retired |
| Workbench | 448 tracked files (about 50 MB) removed; 9 durable research documents moved to version roots/research |
| Docs | `docs/` reduced from 6 to 4 concise guides; decompiler contracts merged into one short page; obsolete agentic-pipeline and speculative DOS-backend notes removed; `research/README.md` rewritten as a valid canonical index |
| Research cleanup | Removed 12 superseded dated toolchain/bitmatch/provider/coordination reports; preserved their useful NOP-fill and data-anchor findings in `AGS_TOOLCHAIN.md` and `COFF_RELOCATION_MODEL.md` |
| Toolchain docs | AGS_TOOLCHAIN.md consolidates adm244's reference and controlled Binutils findings |
| Relocation docs | COFF_RELOCATION_MODEL.md consolidates the BFD/COFF model |
| Compilation units | 2.06 and 2.07 each have a 10-unit DOS source-to-object map; regression test compares it with Makefile.dj |
| Alignment inventory | `tools/audit_asm_alignment.py` now excludes original/generated trees and records literal `SRCS` units from `Makefile.dj`; focused tests added. It still does not capture compiler-generated assembly; CI is pending |
| Build evidence | research/build_evidence.md has 86 fixed-schema build rows covering 132 executable/object files; the current DECOMPILATIONS.md index has 449 runs: 170 exact original hashes, 91 stale hashes, 63 paths absent from the build catalogue and 125 version-level anchors |
| P05.5 evidence | `research/provenance_gaps.md` now lists 21 unresolved directories / 38 binaries. Run #51994031485 verified 13 archive members across 11 builds by exact archive-member and output hashes; 10 directories are complete and 2.14.110 is partial (1/2). Remaining entries stay unresolved; no inferred originals are added |
| Build catalogue | research/build_numbers.md regenerated with canonical agsNNN paths; 160 records / 139 unique hashes |
| Status generator | tools/status_report.py reduced from the oversized duplicate auditor to a compact version-root renderer; STATUS_MEASURED.md has no retired scratch paths |
| Shared root cleanup | Moved the only `scripts/` file into `tools/`; moved the 2.51.450 source archive under `ags251/orig/archives/`; added a layout regression test; removed both legacy top-level roots |
| Branch hygiene | **Completed:** only `main` remains as a branch. PR #79 is still open, has diverged substantially from `main`, is not mergeable, and its separate manifest carries the stale 620/303 denominator. Do not merge that branch wholesale. |
| Experimental ledgers | Removed unused Phoenix and transition-journal prototypes; task_ledger.py remains the single task-state primitive. Provider-attempt checkpoints are now integrated into agent_loop.py with bounded schema validation, six focused tests, numeric-only usage retention and a pre-call checkpoint that prevents repeating a provider after an interrupted request; CI validation is pending |
| Path consumers | Audited active workflows and recovery/decompiler tools; no active producer or consumer writes to retired corpus roots |
| PRs | #63, #64 and #65 closed as superseded. PR #79 remains open but its manifest-driven gate is superseded by `strict_gate_baselines.json` on `main`; no new PRs are to be opened for this work. |

| Inventory correctness | Letter-suffixed `ags240b` family now included in the corpus inventory with a regression test | Fix committed; CI pending |
| CI queue | repo-ci concurrency no longer keys by commit SHA; measured-data job no longer pushes generated files, avoiding stale-head push races | repo-ci #51988542890 ran against stale `5274b4a` and ended with failed/cancelled tests plus a rejected status-bot push; security review #51988542773 passed. Fixes are now committed on `main`; fresh current-head CI and workflow reruns are pending. Queue/failure state is not a pass |

## Latest simplification checkpoint (2026-12-26)

- Main head before the current plan update: `6cb5a42421db526c27675d1cac1973e462245262`. The latest batch updates stale corpus-path tests to version-owned originals, corrects the `ags240b` inventory fixtures and build-to-version mapping, makes measured-report CI read-only to eliminate a racing bot push, fixes the Ubuntu 26.04 Duktape package name, pins the exact Binutils 2.7 mirror copy, and retries explicit BFD targets for i386 COFF. These changes are committed but their fresh CI validation is pending.
- `sweep206.py` now imports the shared `tools.judge` module, resolves its symbol catalogue through the configured repository root, tolerates malformed symbol rows, and defers original-COFF inspection until a target bound is requested. Its two focused path/parser tests are present. These tests have **not yet been executed in this session**; CI must validate them.
- The legacy `sweep206.py` path trigger was removed from `agentic-reconstruction.yml`: changing this manual/specialized 2.06 sweep alone must not launch the full 2.05/2.06/2.07 reconstruction matrix. The shared `sweep.py` remains the active workflow matcher; do not delete the specialized script until CLI/output parity and all external consumers are proven.
- Prior validation was stale: repo-ci `51988542890` did not validate the current head and its measured-data job raced a status-bot push; security review `51988542773` passed. Current code fixes are committed, but no fresh green CI or bit-match improvement is claimed yet.
- Branch inventory: GitHub's live branch search now returns exactly `main`. Cleanup workflow #426 (dry-run) reported `Verified 3 branch(es)` and `WOULD DELETE` for only the three reviewed refs at SHA `f66c440...`; run #427 completed successfully with the explicit confirmation token. The live `/branches/all` page then showed only `main`. No deletion is inferred from a workflow status alone; the post-run listing is the verification.

## Exact single-use COFF data relocation anchors (2026-12-26)

- The pinned 2.06 sweep artifact `ags-bitmatch-206` reports **169/299 strict exact**, 130 not-exact engine functions and 317 symbols without compiled object counterparts. This is the actual run artifact, not the older 2.06 target manifest.
- 167 unresolved relocation notes are `.data-0x1a7b8` section references. Sixteen rejected data offsets have exactly one observation, but the object COFF symbol table contains one unique defined symbol at the exact section-relative offset. The observed original relocation target is inside the corresponding original `.data` section.
- The resolver now permits a single observation only when the entire target/object function instruction sequences align one-to-one, all non-relocation bytes in the relocation instruction match, the object symbol at that exact offset is unique, and the original field points inside the corresponding original section. The ordinary final relocation-field equality check remains mandatory. All other one-site observations still fail closed.
- Added positive and negative regression tests. This is an experiment until the focused tests and a fresh 2.06 DOS gate pass.
- Follow-up review found and fixed an implementation hazard in the new anchor path: per-relocation section name, addend, and object offset are now recomputed inside the current relocation loop (never reused from the previous relocation), and section bounds must include both VMA and size. Added an integration-style synthetic test for a single exact relocation and a negative duplicate-symbol test. The acceptance experiment remains unvalidated until CI and the fresh 2.06 gate complete.
 The 169 strict exact baseline is unchanged until that artifact proves otherwise.

## CI failure triage and next simplification batch (2026-12-26)

- Current head before this checkpoint: `16094b1e7b2d455a15becdd28dd9d03ea6d45ffb`.
- DOSBox-X/DJGPP run #52000099382 built DOSBox-X and passed the deterministic DOS file round-trip. Archive checksums for DJGPP GCC/G++/libg++ and Binutils source/binary all passed; the build stopped at the explicit prerequisite check because the historical DJGPP toolchain did not include `sh.exe`. The required shell is Bash 1.14.7 (`bsh1147b.zip`, dated 1997-04-18); the workflow fetches that exact archive, verifies ZIP integrity, installs it and creates the `sh.exe` invocation name from `bash.exe`. The missing stream editor is now supplied by the contemporaneous `sed118b.zip` (1997-12-09; exact 42,141-byte archive), not a later sed release. Both first-run SHA-256 values are captured in the provenance artifact and must be promoted to the lock after a successful fetch.
- repo-ci #52000099372: measured-data failed because `research/build_numbers.md` differs from the renderer; unit tests exposed two incorrect timestamp expectations in the DJGPP patch normalizer tests and a COFF parser test that unnecessarily invokes objdump on files the direct section-table parser was specifically added to support. The tests now check the retained header timestamps and test direct COFF parsing without the unrelated objdump dependency. Renderer now includes letter-suffixed `ags240b` roots and has a regression test.
- These fixes are committed as one focused batch; the next CI run must pass before any of these items are marked complete. No strict bit-match count has changed from this batch.
- Keep the 28 specialized workflows for now: several are historical source/toolchain experiments, archive harvest/recovery, or distinct decompiler paths. The next audit will consolidate only proven overlapping harvest/report logic; compiler and toolchain comparison workflows remain separate by design.


## Current CI and corpus checkpoint (2027-01-01)

- Corpus inventory from repo-ci run #53105838172 completed and uploaded successfully: 195 original executable/object paths across 45 version directories, 187 unique binary hashes, 8 exact binary aliases, 114 platform source roots, 15 source-matching-eligible versions and zero unclassified binary paths. The 8 aliases retain distinct shipped filenames/provenance; do not delete them. Full list and artifact digest are in docs/repository-deduplication.md.
- The same run failed its measured-report check because STATUS_MEASURED.md said 429 decompiler runs while DECOMPILATIONS.md contained 439. Updated the aggregate to 439 in commit 08241c6dfdba6625d0eca8f1b0bbc788082d5207. Fresh repo-ci runs for the correction and subsequent documentation are queued/in progress; no pass is claimed yet.
- 2.06 gate run #53105838173 observed 620 symbols, 303 engine functions, 317 symbols without compiled-object counterparts, 85 normalized instruction matches and 263/303 strict relocation-applied exact functions (38/303 raw object-byte exact). It failed its baseline contract: expected 616 symbols/299 engine functions/299 matches/zero mismatches, but observed 620/303/85/218. Do not silently replace the 299-function denominator; reconcile the four extra symbols/functions and baseline provenance first.
- 2.05 run #53105838156 observed 348 symbols, 331 engine functions, 17 symbols not in objects, 72 normalized instruction matches and 249/331 strict relocation-applied exact functions (22/331 raw object-byte exact). A positive-control test failed because the declared checked count did not match per-function verdicts; this is a gate/report contract issue, not a clean pass.
- 2.07 run #53105838156 failed before sweep: the selected gcc-2.8.1-official variant could not resolve a version-matched libstdcxx.a/libgpp.a, so the DOSBox dependency build did not reach its completion marker. Do not substitute an unverified C++ runtime archive.
- These CI measurements are diagnostics, not accepted baselines or proof of bit identity. Reconcile exact inputs, denominator manifests and per-function verdicts before promotion.

## DOSBox-X migration

DOSBox-X is the target DOS runtime for reproducible DOS-side validation. The pinned upstream-source build and headless workflow at .github/workflows/dosbox-x-smoke.yml use release dosbox-x-v2026.12.01 / commit 9a9f97e98453ffc8fa5f270ad6a30b57c6f0a4fc, with one tracked config at tools/dosboxx/dosbox-x.conf. Run #51994108663 passed: DOSBox-X built, started headlessly with SDL dummy, mounted the fixed test drive, copied INPUT.TXT to OUTPUT.TXT inside DOS, and produced identical SHA-256 5cdfa863…. This proves a real DOS file operation, not just process startup. It does not yet prove DJGPP or AGS binaries run; next gate is to provision a verified DJGPP toolchain and execute its compiler/assembler and a real AGS build under DOSBox-X. Keep one config and explicit fixed mount points.

## Simplification and repository hygiene audit

The latest complete recursive Git tree inventory (main, 2027-01-01; commit 61eac43946c88bc81e704885177d614562247f05) contains 20,171 entries, 18,179 blob paths, 9,908 unique blobs, 1,506 exact-duplicate groups and 8,271 extra path entries; the tree was not truncated. Preserve the 4,658 hash-bound version-owned decompiler outputs and canonical originals. The 457 .txt/.rst/.adoc paths form 69 exact-duplicate groups (326 paths); 10 dependency .md files are byte-identical twins of .txt files, not completed conversions. Detailed inventory and safe-handling rules: docs/repository-deduplication.md.

| Finding | Evidence | Action |
|---|---|---|
| Safe-branch-cleanup workflow had four event paths and three overlapping cleanup jobs, but its referenced allowlist file did not exist | .github/workflows/safe-branch-cleanup.yml referenced docs/maintenance/branch-cleanup-candidates.json; that path was absent from main | Simplified to one manual-only job and added the manifest. After exact preservation proofs, dry-run #426 and deletion #427 completed; post-run listing confirms only `main`. |
| Recovered batch #51905243310 contained duplicate-path copies of seven originals | All seven Git blob SHAs exactly match files under canonical agsNNN/orig/builds/; harvest state and batch manifest blobs also exactly match main | Preserve canonical files; no second copy or re-harvest. The superseded branch was removed in verified cleanup #427. |
| Old branch #63 test patch is superseded | Main test suite includes archive-order/purpose assertions plus later donor-metadata and discovery tests; its appended COFF diagnosis is stale relative to current direct COFF section-table parser | Do not port stale text or replace expanded tests. Superseded ref removed in verified cleanup #427. |
| Old branch #65 checkpoint code is superseded | Main validates provider/model/status, bounded numeric usage, hashes, byte counts and persists a provider_started record before the external call | Keep only the stronger main implementation. |
| targets_gate_250.json and archived legacy target report are not duplicates | Current snapshot: 161/374 functions and 4,729/20,812 instructions; archived snapshot: 160/374 and 4,707/20,812 | Preserve both as distinct historical measurements; never delete by filename similarity. |
| Large generated/research data remains | export_chain.json, _gen/structs_parsed.json, gate JSON, and inventories are large but have versioned consumers or evidence roles not yet exhaustively traced | No speculative deletion. Trace producer/consumer and exact-hash equivalence before pruning. |

### Cleanup work queue

| ID | Task | Acceptance condition | State |
|---|---|---|---|
| C01 | Trace every research JSON/TSV/TXT producer and consumer | Each file classified canonical input, generated cache, historical snapshot, request/queue record or disposable scratch; deletions backed by zero consumers and preserved evidence | open |
| C02 | Audit tools/ for duplicate implementations | Call graph and CLI parity identify overlapping sweep, audit, build, recovery and report tools; consolidate only with same-input regression tests | in progress: sweep206 path handling deduplicated onto judge.py; workflow trigger no longer launches full reconstruction for sweep206-only edits; no parity-based script deletion yet |
| C03 | Audit 28 workflows | One owner per job purpose; remove dead triggers, duplicate gates and obsolete emulator assumptions; preserve concurrency, permissions and artifacts | in progress: branch cleanup is manual-only; sweep206-only trigger removed; measured-data CI is now read-only (no concurrent push); DOSBox-X dependency failure corrected; full workflow matrix audit remains |
| C04 | Audit test suite structure | Shared fixtures/helpers where duplication is proven; retain independent regression coverage and exact expected bytes | open |
| C05 | Reconcile three non-main refs | Verify every changed blob/commit is preserved at a canonical path or superseded by a stronger main change; delete only via a verified explicit mechanism | **completed** — dry-run #426, deletion #427, post-cleanup branch listing contains only `main` |
| C06 | Remove committed scratch and dead generated trees | No active workflow/tool consumer; no unique evidence; exact inventory diff and tests pass | in progress — retired the obsolete external worker-lane prototype (27 tracked files, 189,678 bytes); remaining scratch candidates still require the same consumer/evidence audit |
| C07 | Make primary reports the editable source of truth | See the report-first migration specification below. The Markdown report owns every durable fact; scripts parse it directly. JSON may remain only as a reproducible cache/export, never as a parallel editable authority. Complete round-trip, stale-cache and consumer tests before deleting an old source | in progress — policy and migration targets committed; data/schema migration not yet done |
| C08 | Measure simplification | Track removed tracked bytes/files, reduced workflow/job count, duplicate code eliminated, tests preserved and runtime/CI time; do not optimize line count alone | in progress — first measured retirement: 27 tracked files / 189,678 bytes removed, including 44,198-byte duplicate judge and 11,504-byte duplicate sweep; toolchain/compiler workflows unchanged |

## Current measured baseline

| Build | Binutils 2.7 strict | Patched 2.8.1 strict | Normalized instructions | Qualification |
|---|---:|---:|---:|---|
| 2.06.054 SR-1 | 125/299 | 169/299 | 299/299 | 403 unresolved relocation notes across 90 functions in the paired 2.8.1 result (130 functions are not strict-exact) |
| 2.07.073 SR-4 | 127/332 | 165/332 | 313/332 | 309 unresolved relocation notes; 149 affected functions in the recorded baseline |

Strict means exact relocation-applied function bytes with no padding repair. Padding-canonicalized matches, normalized instruction matches and semantic similarity are separate metrics. Neither row proves complete object or executable identity.

**Assembler isolation is already demonstrated across all eight versions 2.00–2.07:** `as` 2.8.1 with `ld` 2.7 reproduces the full Binutils 2.8.1 strict result; `ld` 2.8.1 with `as` 2.7 reproduces the Binutils 2.7 baseline. Stop treating linker changes as the main experiment. The remaining control is 2.8.1 GAS without `USE_ALIGN_PTWO`, to isolate the DJGPP `.align` boundary patch from other GAS-version changes. Keep the 2-byte NOP fill table as a separate GAS-version effect (`8d 36` in 2.7; `89 f6` in 2.8.1).

2.06 has 317 symbols without compiled-object counterparts: 299 attributed to reference libc archive members, one to AC.O and 17 unresolved. They are not 317 proven missing engine functions. 2.07 has 328 such symbols; its external ownership report remains incomplete.

The DOS makefiles for 2.06 and 2.07 each list ten translation units. Additional source files such as compress.cpp, libamp.cpp and mousew32.cpp are not independent DOS units in those makefiles. Do not infer their role or delete them without tracing includes, call sites and platform recipes.

## Current execution checkpoint — 2027-01-01

- Main is 1ca93f6593586db60211fbe2c8dac7a7977dc889. The strict denominator correction is committed directly to main: 2.06 is 616 total records / 299 engine functions; 2.07 is 332 engine functions. verify_strict.py, its contract tests, strict_gate_baselines.json, docs/sweep.md, the strict verification guide and this plan now agree on those measured counts.
- The earlier root README claim of 2,235/2,235 (100%) strict functions across 2.00–2.06 was false and has been removed. The current Binutils 2.8.1 matrix is partial for all eight versions: 1,368/2,563 (53.37%) weighted strict-exact; Binutils 2.7 baseline is 1,000/2,563 (39.02%). Do not report normalized or padding-canonicalized matches as exact.
- Verified 2.06.054 SR-1 artifact: 169/299 strict-exact with Binutils 2.8.1; 125/299 with Binutils 2.7; 169/299 after padding canonicalization on 2.8.1; 35/299 raw-object exact. Of the 130 non-exact functions, 90 contain 403 unresolved relocation notes and 40 have resolved relocation fields but still differ in function bytes. There are 317 symbol records without compiled-object counterparts; they are not 317 engine functions.
- External provenance remains incomplete by version: 2.00–2.05 lack complete external-member reports; 2.06 has 348 candidate pairs checked, not a complete exact provenance proof; 2.07 has 189 export/libc name collisions requiring ownership resolution. Keep fuzzy/context matches as candidates only.
- PR #79 has diverged substantially from `main` and is not mergeable. Its separate engine_gate_baselines.json says 620/303, contradicting the current 616/299 artifact. Main already has the newer v2 strict manifest and validator. Do not merge the stale branch as-is; no replacement PR is to be opened.
- The push has security-review run 53080794619 pending. No fresh repo-ci or focused test result is available for this head; B01 remains pending.

### Immediate implementation work — single authoritative checklist

#### P01 — Replace the permuter with a real Clang AST backend

**Goal:** keep the existing Python orchestration and strict comparison pipeline, but replace the regex/token mutation engine with the mature external parser and rewrite APIs in Clang. Do not write a second parser and do not keep two competing mutation implementations.

1. **Reuse, pin and prove the external implementation.**
   - Use Clang LibTooling, LibASTMatchers, ASTContext, RecursiveASTVisitor only where matchers are insufficient, SourceManager, Lexer and Rewriter. Pin one supported LLVM/Clang release and its development packages in the helper build and CI; record version, package/source hashes and licence.
   - Keep Python as the coordinator: candidate queue/ranking, scratch isolation, calls into `judge.py` / `sweep.py`, cache keys, strict acceptance and reports. The C++ helper owns parsing, semantic eligibility and source-range edits. Do not duplicate build, COFF, relocation or bit-match logic already implemented in the repository.
   - Before implementing transformations, compile a minimal helper and run it against representative 2.00–2.07 translation units. Prove it sees the intended C++98/GNU AST, macros, typedefs and target headers. If Clang cannot reproduce the actual preprocessing environment for a unit, mark that unit unsupported and emit no candidates; never silently parse with guessed flags.
2. **Capture real per-version compile inputs.**
   - Obtain compiler executable, working directory, ordered arguments, defines, include paths, forced includes and source path from the actual version build invocation. Prefer a compilation database emitted from the real invocation; if the DOS build cannot emit one directly, instrument the existing judge/build wrapper to capture the exact command and convert it losslessly.
   - Keep DOS/Win32 recipes, version roots and case-sensitive source paths distinct. Do not assume the 2.06 and 2.07 makefiles or all historical versions share identical units or flags.
   - Separate flags Clang understands from DJGPP-only driver/linker flags without dropping preprocessor-affecting options. Record every translation/normalization and test the resulting preprocessed tokens against the historical compiler's preprocessor where possible.
3. **Implement only provable AST mutations first.**
   - Initial transform A: reorder two adjacent, uninitialized scalar declarations in the same compound statement and lexical scope. Reject initializers, multiple declarators, volatile/atomic or variably-modified types, macro ranges, attributes/extension cases not understood, comments/directives whose attachment would change, and any non-contiguous or ambiguous source range.
   - Initial transform B: invert an `if/else` with two braced branches only when the condition has a built-in scalar type and the rewrite is semantics-preserving. Reject overloaded conversions/operators, macros, labels/gotos crossing the region, dangling-else ambiguity, unsupported statement forms and unsafe ranges.
   - Use canonical types, AST parent/child identity, DeclRefExpr/reference analysis, lexical scopes and SourceManager spelling/expansion locations. Never decide eligibility by regex, identifier spelling or text heuristics. Apply edits only to the main source file and preserve all bytes outside the exact edit ranges, including line endings and encoding.
   - Add later mutation families only when each has an explicit proof obligation, negative cases and a measured strict-match benefit. No broad “generate lots of variants” fallback.
4. **Build a real test/evaluation harness.**
   - Add C++ helper unit tests and Python integration tests for exact edits, candidate determinism, source-byte preservation, malformed/unsupported input and failure propagation.
   - Fixtures must cover macros/expansions, comments, strings and raw literals, nested scopes, typedefs/enums/pointers, overloaded operators/conversions, side effects, volatile/atomic, VLAs, labels/gotos, multiple declarations, CRLF, UTF-8/non-ASCII and compiler extensions.
   - For every positive fixture: assert expected edit, reparse the result with Clang, compile it, and verify no unrelated bytes changed. For every negative fixture: assert zero candidates and a clear reason. Add idempotence and deterministic-output tests.
   - Run differential checks on representative real TUs from 2.00–2.07. Compare preprocessing/diagnostics and historical DJGPP compilation. A parser success alone is not proof of compiler equivalence.
5. **Integrate and retire the old mutator.**
   - Make AST the only active source of mutation candidates. Remove the regex/token transformation path and its dead helpers after AST parity tests pass; do not silently fall back to regex when Clang is missing or parsing fails.
   - Missing helper, unsupported Clang version, compile-database mismatch, parse error or edit-validation failure must fail closed with a diagnostic and zero candidates. Keep the existing Python CLI stable where practical and document any intentional CLI change.
6. **Accept candidates only through the existing strict oracle.**
   - Apply each candidate in isolated scratch state; rebuild only invalidated translation units through the content-addressed `judge.py` cache; run relocation-applied strict comparison through `sweep.py`.
   - Golf score ranks candidates only. A candidate is accepted only when strict exact bytes improve and all required object/function checks pass. Padding repair, normalized instructions, fuzzy symbol ownership and guessed relocations are diagnostic evidence, never acceptance.
   - Preserve input/source/object hashes, Clang version, compile-command hash, transform ID, edit ranges, diagnostics, before/after strict counts and rejection reason for each evaluated candidate.
7. **Measure and stop safely.**
   - Compare the AST backend against the old implementation on a fixed corpus before deleting old code: candidates generated, rejected unsafe cases, compile success, strict improvements, wall time and cache hit rate.
   - Keep the old implementation only in Git history after cutover. If the AST backend produces no safe candidates or no strict gains, report that result; do not loosen semantics or the strict oracle to manufacture progress.

**P01 is open.** Existing token/regex code is not an AST backend. No implementation, build, test, historical compile or bit-match improvement is claimed until the above evidence exists.

#### P02 — Make documentation updates and validation an enforced repository contract

1. Create one small, version-controlled change-coverage manifest mapping maintained code/config/workflow/data-schema areas to their canonical documentation. Keep the mapping authoritative in one place; do not duplicate it in workflow YAML, tests and prose.
2. Add one checker that consumes the actual base/head Git diff (including renames, additions and deletions), rejects unclassified maintained paths, and requires every mapped documentation target when its behavior, interface, data schema, build process, CI contract or operational procedure changes. The checker must explain the missing document and the source paths that require it.
3. Treat `EXECUTION_PLAN.md` as the sole resumable task checklist: update it after each verified batch with commit, run, evidence, remaining work and next step. Do not create parallel task ledgers or duplicate status documents. Update `docs/sweep.md` for permuter/sweep/build behavior; update other canonical guides only when their owned contract changes.
4. Run the documentation checker on every PR and push, including documentation-only changes. Do not add `paths-ignore` or path filters that suppress the main repository workflow for docs-only changes. Documentation-only commits must still run the complete repository-wide Python tests, syntax checks, workflow lint, generated-catalogue/index `--check` validations and required-report consistency checks. Expensive version-specific engine/decompiler gates remain conditional on their actual source/binary inputs, but may not be skipped when those inputs changed.
5. Add regression tests for the checker itself: docs-only change, code-only change with missing docs, correct paired change, new unclassified source path, rename, deletion, generated documentation drift and a deliberately broken link/reference. Test the workflow contract so future path filters cannot bypass it.
6. Validate generated documentation from canonical inputs using existing `--check` modes; validate Markdown tables, internal links/references, manifests and version/build identifiers. Never rewrite generated reports during validation. A check must be read-only and fail on stale output.
7. Produce a concise per-run coverage report: changed paths, applicable documentation obligations, updated documents, generated checks, tests/gates executed and outcomes. Missing evidence is `incomplete`, not success.
8. Make the final required job fail if any applicable check is skipped, cancelled, missing or non-zero. Verify the actual current-head workflow run and its jobs; a queued run, successful security review or green stale-head run is not validation.

**P02 is open.** Current `repo-ci.yml` has no top-level `paths-ignore`; preserve that behavior. Audit any historical/specialized workflow path filters separately and do not let them weaken the main workflow contract.

#### P03 — Continue measured deduplication and simplification

1. **Git blob inventory completed; LFS audit remains open.** The complete recursive Git tree at the current plan checkpoint contains 19,939 entries (not truncated). Exact blob grouping found 1,484 duplicate groups spanning 9,699 paths, with 5,423,603,874 bytes of repeated path payload. There are 579 duplicate groups whose paths are all code/source extensions and 444 whose paths are all documentation extensions. Git already shares identical blobs internally; the byte figure measures duplicate paths materialized in a checkout, not Git pack savings. Enumerate LFS pointer blobs and referenced LFS object IDs separately before declaring the LFS inventory complete. Classify every duplicate as immutable original, provenance alias, generated evidence, cache, source, test fixture or documentation.
2. Trace producers, consumers, workflow artifacts, manifest references and version ownership before deleting anything. Preserve canonical originals, hashes, build identity, provenance and historically distinct measurements even when filenames or bytes resemble another item.
3. Consolidate duplicated code only when call graphs, CLI behavior and same-input output parity prove one implementation is strictly stronger. Prefer the maintained external implementation when it is demonstrably more robust and compatible; wrap/reuse it rather than retaining a weaker internal clone. Pin dependencies and test licensing, offline reproducibility and failure behavior.
4. Consolidate overlapping workflow jobs only when triggers, permissions, concurrency, artifacts, platform coverage and required checks remain equivalent. Keep intentionally distinct historical compiler/toolchain experiments separate.
5. Remove dead helpers, duplicate constants, stale docs and unreferenced generated files only after repository-wide reference checks. Do not optimize line count, delete by filename similarity, or remove evidence merely to reduce size.
6. For every dedup batch, record exact paths, blob/LFS hashes, bytes/files removed, canonical survivor, preserved references, tests and CI run. Require zero broken references and unchanged required coverage before and after.
7. Keep this as a continuous review criterion for every task: prefer existing tested code and external maintained libraries over bespoke code when they are genuinely better; reject unnecessary abstraction, duplicated state, stale facts and unrelated distractions.

**P03 is open.** The Git blob inventory is complete for the current tree, but the LFS object inventory, producer/consumer tracing and safe path-level deduplication are not. Large exact duplicate groups include repeated Allegro dependency files across 15 version roots and repeated hash-bound Ghidra/Rizin outputs across run directories. These are candidates for canonicalization, not automatic deletion: version-local build paths and evidence/run references must be preserved or migrated with tested compatibility. No physical duplicate paths have been removed in this audit.

#### P04 — Continue the binary-reconstruction pipeline

1. Make the candidate loop genuinely incremental. Maintain a content-addressed object cache per translation unit. Its fingerprint must include the source file, transitive headers, compile flags/macros, compiler and assembler hashes, dependency archives, version, original COFF hash and linker context. Rebuild only invalidated TUs; batch candidate builds in one DOSBox session instead of restarting DOSBox for every candidate. Candidate scratch state must be isolated and rolled back on failed validation.
2. Finish sweep's data model: .bss/COMMON allocation and alignment, jump-table/data-boundary recognition, and relocation-backed cross-version propagation. A masked hash is a candidate index only; every propagated source candidate must compile and pass the same strict comparison independently.
3. Complete version-local external builds and reports. Establish exact archive/member ownership, hashes, compiler/assembler provenance and symbol evidence separately for 2.00–2.07. Never assume a shared library version solely because the libc.a hash matches.
4. Keep strict acceptance unchanged: exact relocation-applied bytes only. Padding canonicalization, instruction normalization, guessed relocations and fuzzy external matches never count as strict improvements.



## Ordered work

| ID | Task | Acceptance condition | State |
|---|---|---|---|
| B01 | Validate current main CI after cleanup, docs and unit-map changes | Repo CI, Python/shell syntax, workflow lint and focused tests green on the current head | **pending** — latest current-main repo-ci is #51997370228; previous #51988542890 was stale and is not accepted as validation |
| B02 | Build Binutils 2.8.1 without USE_ALIGN_PTWO | Build the authentic 2.7 DJGPP source control, then build patched and no-macro 2.8.1 GO32 COFF assemblers from the same source; record host compiler, flags, patch hashes and exact target | **complete (source control)** — run #51998630615 built all three host-native GO32 COFF assemblers. 2.7 used the DJGPP Makefile helper (GCC 15.2 / Make 4.4.1; optional `tc-i386.dif` not applied); 2.8.1 variants used `i386-pc-msdosdjgpp`. Both 2.8.1 trees received the same declaration-only host patch SHA `f95a74f5…`; no-macro removes only `TDEFINES=-DUSE_ALIGN_PTWO`. Archive and assembler hashes are retained in the CI artifact. This is not yet a DOS `as.exe`. |
| B03 | Compare 2.7, 2.8.1 no-macro and patched 2.8.1 | Compare meaningful `.text` bytes through explicit end symbols (exclude COFF section-tail padding); prove byte-alignment vs power-of-two alignment and retain NOP-fill, objects, hashes, logs and provenance | **complete (source fixtures)** — run #51998630615 proves meaningful `.text` lengths 5/5/17. Binutils 2.7 and 2.8.1 no-macro are byte-identical on the boundary fixture (SHA `b7f0df79…`); patched 2.8.1 is 17 bytes (SHA `1b471e4d…`). NOP2 independently confirms `8d 36` vs `89 f6`; section-tail padding is excluded by COFF end-symbol offsets. |
| B04 | Audit real alignment candidates | Source audit and Makefile-unit inventory implemented; still must capture compiler-generated assembly and compare section bytes, symbols, alignment and relocations for active units | in progress (await CI) |
| B05 | Apply the no-macro GAS to real DOS engine builds | Produce a DOS `as.exe` from the controlled source and run same-input assembler-only gates for 2.00–2.07; report whether no-macro matches 2.7, patched 2.8.1, or neither. Host `as-new` fixture results do not satisfy this task | **ready for execution** — B02/B03 source controls are complete; remaining work is a DOS executable build and the 2.00–2.07 same-input engine gates |
| P05.5 | Finish original build provenance | Resolve the remaining 21 binary-bearing build directories / 38 binaries; each record includes authentic source/archive, exact member path, original filename, size, SHA-256, container/transform and embedded build identity. Unknowns remain explicit; no inferred provenance | **partially completed** — Archive.org verification run #51994031485 passed: 13 archive members across 11 build directories now have exact member/output SHA-256 provenance; 10 directories are complete and 2.14.110 remains partial (1/2). The remaining gap is 21 directories / 38 binaries. |
| P05.6 | Join per-build reconstruction evidence | One fixed-schema Markdown row per build joining original hash/provenance, source revision, compiler/assembler/linker/libs/flags, DOS/Windows platform, exact translation-unit/object set, data/section layout, symbols/aux records, relocation coverage, decompiler coverage, strict bytes and whole-image identity | in progress: 429 decompiler runs classified; 170 exact current hashes, 88 stale, 49 unlisted paths, 122 version-level anchors kept separate |
| R01 | Recover pre-2.00 originals and ports | Authentic archive/member and hash; embedded identity checked; no fabricated originals | open |
| R02 | Complete 2.00–2.50 build/port matrix | Every base/SR/patch build and DOS/Win32 variant represented; missing items remain explicit | open |
| R03 | Reconstruct source-to-object mapping for every target version | Makefile-derived units, included implementation fragments, compiler flags, headers, dependency archives, library members and link order verified | open |
| R04 | Differentially validate COFF/BFD relocations | Every relocation type present in originals has a fixture against pinned BFD; exact field bytes and symbol/aux slot ownership agree | open |
| R05 | Reconstruct data and section layout | .text, .data, .bss, constants, strings, jump tables, vtables, alignment, padding and cross-unit references compared byte-for-byte | open |
| R06 | Raise strict object/function matching | Reproducible strict counts rise without padding normalization, guessed relocation sections or denominator changes | open |
| R07 | Reproduce complete objects and final images | Every object section and final executable byte verified; deterministic link order and headers/resources/overlays match | open |
| R08 | Expand independent analysis coverage | Ghidra, Rizin, angr and Zword outputs hash-bound, resumable and disagreement-aware; RetDec remains optional until validated | open |
| R09 | Keep CI bounded and reproducible | One memory-heavy binary per worker, bounded IO, deterministic scheduling, resumable checkpoints and no duplicate analyses | open |
| D01 | Introduce DOSBox-X as the canonical DOS runtime | Pinned upstream source, Ubuntu SDL2 build workflow, tracked minimal config, version probe and DOS file round-trip are implemented; wait for workflow `51985854321` and fix any build/runtime failures | **in progress** — run `51985854321` stopped at dependency installation because Ubuntu 26.04 names the package `duktape-dev`, not `libduktape-dev`; workflow package name corrected, rerun pending |
| D02 | Run authentic DOS toolchain and AGS smoke tests in DOSBox-X | Execute real DOS-hosted DJGPP tools and selected original/rebuilt AGS binaries; capture exit status, stdout/stderr, DOSBox-X version and input/output hashes | queued; depends D01 |
| D03 | Move DOS validation workflows from legacy emulator assumptions to DOSBox-X | Replace only after parity tests; preserve an explicit compatibility fallback until all required DOS workloads pass; no silent emulator mixing | queued; depends D02 |
| D04 | Make DOSBox-X evidence reusable across versions | One versioned config plus small per-test overrides; bounded logs/artifacts; no duplicated emulator wrappers or per-version config copies | queued; depends D01–D03 |

## Immediate execution order

0. Establish DOSBox-X as the canonical DOS execution target (D01) in parallel with the GAS control. Inspect the official release assets, pin upstream source commit `9a9f97e98453ffc8fa5f270ad6a30b57c6f0a4fc`, build DOSBox-X on Ubuntu with bounded dependencies/cache, add one minimal config/version probe, and run a no-op plus a deterministic file/hash round-trip. Do not migrate any existing workflow until this passes.


1. Rerun the sparse-checkout GAS control after the checksum correction. Run `51984429138` stopped before extraction because the mirror copy was five bytes smaller than the separately catalogued Apajalista archive; the workflow now pins the exact downloaded mirror SHA/size and records the two archive copies separately. Do not claim any assembler build until the rerun completes.
2. Verify the three assembler builds and both fixtures: boundary lengths 5/5/17, then NOP fill 8d36 versus 89f6. Host `as-new` validates GAS semantics but cannot substitute for DOS `as.exe`; build the DOS-hosted assembler before B05.
3. Audit active alignment candidates. Use the actual 2.06/2.07 Makefile unit lists first, then broaden to all target versions. Compare generated assembly and resulting COFF sections under all three assemblers; linker-only experiments are not on the critical path.
4. Resume P05.5: run `51984756345` passed four unit tests but the provenance pass stopped on a DJP LZO1X stream with four trailing bytes. The verifier now includes build/member/trailing-byte hex in the error. Inspect that exact payload first; accept padding only if its bytes and output SHA prove it is non-semantic. Keep each platform and build distinct.
5. Resume P05.6: the 86-row join now counts only 170 hash-exact decompiler runs. Re-run the 88 stale-hash inputs against current originals; resolve 49 build paths missing from the catalogue; keep 122 version-level anchor runs separate. Then fill compiler, object-set, data/relocation and whole-image fields from measured artifacts.
6. Return to R04: resolve symbol/auxiliary-table indexing, section-symbol offsets, PC-relative addends and data relocations against BFD. Re-run the strict matcher after each independently tested correction.
7. Only then broaden the same complete-unit/data comparison to the remaining target versions.

## Acceptance rules

- A byte-identical Git move does not trigger redundant decompilation; a new binary hash does.
- Original bytes are immutable. Never synthesize a missing original.
- Do not infer original object boundaries from a linked image. Prove ownership with symbol, auxiliary-symbol and relocation evidence.
- Never count padding-canonicalized or normalized matches as strict bytes.
- partial, unsupported, skipped, unknown and failed are not passed.
- A successful workflow proves only the checks it actually ran.
- Record commit SHA, workflow run, exact counts, input hashes and next task after every validated batch.
- Do not declare the plan complete while B02–B05, P05.5, P05.6 or R04–R07 remain open.

## Deduplication and original-variant audit — 2027-01-01

- Centralized the 2.00–2.07 engine-function denominators in `config/strict_gate_baselines.json`; `tools/verify_strict.py` now loads the same manifest as the gate checker instead of carrying a second hardcoded map. Added a regression test for the shared values.
- Removed a duplicated version-to-tree catalogue from `tools/gen_build_numbers.py`. Canonical `agsNNN` labels are derived from the root name; `TREE_IMAGE` remains the explicit list of roots with a measured original anchor. The generator now writes/checks `orig/BUILD.md` only for those anchored roots instead of iterating a larger label map and indexing missing image entries. Both check and write loops use the anchor map; a follow-up caught and fixed the second stale loop reference. Added `tests/test_gen_build_numbers.py` for canonical labels and anchor coverage.
- Removed dead local-declaration helpers and the duplicate `_IF_RE` definition from `tools/permuter.py`; added a source-integrity regression test. This is cleanup only, not an AST implementation. All remaining AST work and its acceptance evidence are tracked exclusively under P01 above.
- Audited and documented the 2.00–2.07 DOS/Win32/SR matrix in `ORIGINALS.md`, with separate build IDs, artifact paths and hashes. Key distinctions: 2.05 Win32 reuses the 2.04.042 PE; 2.06.053 is a Win32 demo while 2.06.054 is DOS SR-1; 2.07.064/.069/.070/.073 are separate DOS base/SR samples. Missing platform originals remain unknown, not assumed nonexistent.
- Linked the matrix from `VERSIONS.md`. Original hashes and provenance aliases remain separate; no original or port was deleted or merged.
- Repository-wide physical duplicate removal is **not yet measured**. The GitHub file connector does not expose a recursive Git tree inventory in this session, and no local checkout is attached. Do not delete files by matching names or guessed paths. Next dedup pass must inventory Git blob IDs and LFS pointers, distinguish immutable originals/provenance aliases from generated duplicate outputs, then remove only proven redundant non-original paths while retaining their provenance references.
- CI: latest commit `3a5b0cb` has independent security review #53082053193 pending; no fresh repo-ci run or focused test result is available. The new tests and generator changes are therefore committed but not claimed as executed.

## Plan consolidation and mandatory gates — 2027-01-01

- Consolidated the active permuter AST, documentation-integrity and repository deduplication work into P01–P03 under **Immediate implementation work**. Those sections are the single authoritative checklists; older narrative checkpoints remain historical evidence and must not be copied into new task lists.
- P01 explicitly reuses Clang's maintained LibTooling/ASTMatchers and the repository's existing Python build/strict-comparison pipeline. It forbids a home-grown parser, guessed compile flags, silent regex fallback and any claim of AST completion without real-TU tests and strict-oracle evidence.
- P02 makes documentation coverage machine-enforced: one path-to-document manifest, one diff-based checker, read-only generated-doc checks, a complete core validation run for docs-only commits, and a required job that rejects skipped/missing checks. The main repo workflow must not ignore documentation-only changes.
- P03 makes deduplication continuous but evidence-led: exact Git/LFS identity, producer/consumer tracing, preservation of originals/provenance, parity before replacing internal code with a better maintained external implementation, and measured deletion/validation records.
- Current limitation: the connected local build environment is not available in this session. These are recorded implementation tasks, not claims that the AST helper, documentation checker or repository-wide deduplication has already been implemented or tested.
- This plan update itself is documentation-only. The main repository workflow must still run its full core validation suite on the resulting commit; no CI result is presumed.

### Exact Git-tree duplicate inventory — 2027-01-01

- Recursive Git Trees API inventory: **19,939 entries**, `truncated=false`.
- Exact Git blob grouping: **1,484 duplicate groups**, **9,699 paths** in those groups, and **5,423,603,874 repeated path bytes** (sum of every copy beyond one canonical blob path per group).
- Classification by path extension: 579 groups consist entirely of code/source extensions; 444 groups consist entirely of Markdown/text documentation extensions. Mixed groups remain separate.
- Representative high-confidence repetition: the same Allegro dependency source/header blobs are present under 15 `agsNNN/deps/allegro/` roots. Large decompiler-output groups include identical Ghidra listing/function-disassembly payloads under multiple run directories and matching `.data/sha256/` shards.
- These are byte-identity facts, not permission to delete. Git's object database already stores identical blobs once; the repeated-byte total describes checkout path payload. Removing version-local dependency paths could break historical build recipes, and removing decompiler run paths could break run manifests, so each group needs producer/consumer/reference tracing and a canonical-path migration test.
- LFS pointer object IDs have not yet been enumerated from blob contents; the Git tree inventory alone is not a completed LFS audit. No duplicate paths were deleted in this pass.

## Content-addressed incremental judge build — 2027-01-01

- `tools/judge.py` no longer decides freshness from source/object mtimes alone. Source synchronization compares bytes even when size and mtime are preserved.
- A plain-text ignored-worktree receipt fingerprints each engine TU, all version source headers, dependency/include trees, generated `build.mk`, version makefiles, DJGPP compiler/assembler binaries and environment, DOSBox binary/configuration, and the `run2.exe` wrapper.
- A changed TU invalidates only its object. A header, dependency, makefile/flag, toolchain or emulator change invalidates all engine objects. The receipt also hashes output objects and is written only after all expected objects exist. Missing or corrupt receipts fail closed and rebuild.
- Added `tests/test_judge_incremental.py` for same-size/same-mtime source edits, per-TU invalidation, header invalidation and compiler invalidation. Updated `docs/sweep.md` with the exact cache contract.
- This is not yet a persistent DOSBox session: emulator startup still occurs per build invocation. No strict-match increase is claimed. The new tests have not run in this session; require fresh CI before accepting the optimization.

## Checkpoint

Code checkpoint: `5e7688f3fbe4c0941c81b6e71992ea2fb6e8a340` (2027-01-01). The 2.00–2.07 DOS/Win32/SR matrix and distinct DJP-wrapper hashes are in `ORIGINALS.md`; duplicate version mappings and dead permuter helpers were removed; strict denominators now have one manifest source; `tools/judge.py` uses per-TU/global content fingerprints with object-hash receipts. Generator, permuter, denominator and incremental-build tests are committed but unexecuted. Repo CI #53082557912 was queued on the earlier docs head and has not advanced; current-head validation remains pending. PR #79 remains open and is not being merged. Only `main` exists as a branch. Continue with the Clang AST permuter, persistent DOSBox batching, data-layout/relocation work, version-local external provenance, and a complete Git-blob/LFS duplicate inventory; do not mark validation complete without a green current-head run.


## Branch reconciliation and cleanup — 2026-12-26

The three closed, unmerged auxiliary refs were reconciled against current `main` before deletion:

- `agent/recovered-batch-51905243310`: all seven recovered executables are already present under canonical `ags*/orig/builds/<build>/` paths with identical Git blob SHAs. Harvest state, batch provenance JSON and donor-metadata test also match `main`; the remaining generated-root CI exclusion was ported.
- `fix/djgpp-audit-metadata-tests-20261226`: the precise GO32 COFF power-of-two alignment patch assertion was ported; its stale diagnosis was superseded by direct COFF section-header parsing.
- `resilience/agent-attempt-checkpoints-20261226`: superseded by main's stricter bounded checkpoint implementation, provider-started recovery, numeric-only usage retention and six focused tests.

The three refs were moved to verified main content at `f66c440114d16fa5b6d67fe237afff0c37871416`. Dry-run #426 reported `Verified 3 branch(es)` and only `WOULD DELETE` for those exact refs. Deletion run #427 completed successfully with the required explicit token. A fresh GitHub branch listing returned only `main`. This is the completed cleanup proof; no auxiliary branch remains.

COFF correction: `ags230/orig/ac.coff`, `ags251/orig/ac.coff` and `ags254/orig/ac.coff` each have an i386 COFF header, six section headers and an explicit `.text` section. The earlier `no .text section` message was an inspection-path failure, not proof that the inputs lack `.text`. `tools/symtransfer.py` now retries explicit `coff-go32` and `coff-i386` BFD targets for i386 COFF files after automatic detection fails. This is a targeted inspection fix, not proof that external-call resolution or the full COFF relocation model is complete.

The next checkpoint is fresh validation on the current main head. Do not mark B01 green until focused tests and measured-data checks pass; do not mark B02/B03, P05.5/P05.6 or R04–R07 complete until their full acceptance conditions are measured.


## Recovery checkpoint — 2026-12-26 21:50 CET

- Verified live GitHub state: only branch `main` exists. The three auxiliary refs are deleted; no branch-recovery work remains.
- Current CI head observed in run #52000099372: `16094b1e7b2d455a15becdd28dd9d03ea6d45ffb`. This is the head to resume from; earlier checkpoint hashes in this document are historical.
- Run #51998630615 is a genuine success for the host-native GAS source experiment: all three GO32 COFF assembler variants built; alignment fixture meaningful-text lengths were 5/5/17; 2.7 and 2.8.1 without `USE_ALIGN_PTWO` matched on the alignment fixture; NOP fill differs independently (2.7 `8d 36`, 2.8.1 `89 f6`). This completes B02/B03 only at the host/source-fixture level, not DOS execution or engine bit matching.
- Run #52000099372 on the current head: workflow lint, Python/shell syntax, change detection, measured inventory and `STATUS_MEASURED.md` check passed. The build catalogue check failed because `research/build_numbers.md` differs from `tools/render_build_numbers.py` output. The focused pipeline-test step was cancelled, so B01 is still pending. Do not mark the test suite green.
- Run #52000099382 is an earlier DOSBox-X/DJGPP attempt: DOSBox-X built and the DOS file round-trip passed; checksum checks for the GCC/G++, libg++ and Binutils archives passed; toolchain provisioning then failed because `sh.exe` was absent. Its executed script did not yet contain the later Bash 1.14.7 installation code now present in `.github/workflows/dosbox-x-smoke.yml`. Therefore the later fix is committed but **not yet validated by a run**. Also, the current workflow downloads `bsh1147b.zip` without a pinned SHA-256; pin it before treating the dependency as reproducible.
- Next actions, in order: (1) reproduce the build-catalogue diff and identify whether the committed Markdown or generator is stale; update only the canonical generated outputs after checking the measured source inputs; (2) run focused pipeline tests separately from the expensive decompiler gates; (3) pin and verify the Bash 1.14.7 archive, run DOSBox-X/DJGPP again, and reach the DOS GAS build; (4) only after DOS fixtures pass, execute B05 same-input assembler-only comparisons for 2.00–2.07; (5) resume P05.5/P05.6 and R04 COFF relocations, then measure strict bit matching.
- No strict bit-match increase is demonstrated by the cleanup, report regeneration, DOS file-copy smoke test or host GAS fixtures. The measured baseline remains the table above until a fresh same-input engine/object comparison proves otherwise.

## Markdown-only data architecture (C06 — mandatory repository-wide invariant)

**Non-negotiable:** Markdown is the only permitted non-code format for persistent data. No JSON, JSONL, YAML, TOML, CSV, XML, database export, embedded serialization block or opaque sidecar may be the source of truth or a runtime prerequisite. Code remains code; original binary inputs remain immutable binary evidence. All other durable records—including tool manifests, analysis outputs, hashes, compiler/toolchain measurements, provenance, indexes, caches and CI results—must be stored in human-readable Markdown and parsed by software from the same Markdown.

**Repository inventory at 2026-12-26:** the Git tree contains 2,889 `.json` files and 886 `.jsonl` files. This is a migration inventory, not an accepted exception. Preserve every field and exact value; do not bulk-delete or lossy-convert. Large results must be split into bounded Markdown tables/files with stable IDs and streaming parsers. Nested values become explicit key/value sections or normalized child tables with foreign-key IDs. No JSON fenced blocks, JSON-looking opaque blobs, or generated JSON compatibility caches.

Migration order:
1. Authoritative top-level catalogues and reports: build catalogue, decompilation run index, original COFF provenance.
2. Runtime readers/writers and generators: all software must parse/write Markdown directly; remove JSON-only CLI defaults and paths.
3. Per-run manifests and Rizin/Ghidra/angr/Zword exports: map every JSON/JSONL schema to Markdown tables, update producers/consumers, retain hashes and run identities, then remove old files.
4. Recovery manifests and toolchain/CI evidence: migrate all remaining data records, then remove the final JSON/JSONL artifacts.
5. Add a repository-wide gate that fails if any non-code JSON/JSONL/YAML/TOML/CSV/XML data is committed. Allow only explicit code-owned configuration formats where the file is genuinely executable configuration and not a stored result; document each such case in the gate. The target is zero JSON and zero JSONL files.

Each tranche must have: exact file inventory, schema map, lossless field count, stable IDs, parser/writer tests, round-trip test, consumer audit, CI proof and a resumable completion entry. No tranche is complete while any consumer still reads its old format.

## Primary evidence and report-first migration (C07)

**Invariant:** the report is the primary record, not a generated view. A human must be able to read, correct and extend the record in place; scripts parse the same committed Markdown facts deterministically. One fact has one editable authority. No result may exist only in CI logs, non-Markdown sidecars, generated summaries or chat.

### C07.1 Build catalogue — research/build_numbers.md

Former defect, now addressed: the Markdown report previously omitted fields and depended on a JSON source plus render-time filesystem scans. The report now contains the complete 160-record catalogue as native Markdown tables; aliases are captured during explicit inventory refresh. The remaining C07.1 work is parser/generator/consumer validation and full CI.

**Progress (2026-12-26; first three top-level catalogues migrated, CI pending):** `research/build_numbers.md` stores 160 binaries and all original fields plus explicit canonical aliases; five scan roots; eight corrections; 42 version/build summary entries; 30 published version mappings; date and tool provenance. The source is native Markdown tables/prose, with no embedded serialization. `tools/render_build_numbers.py`, `tools/gen_build_numbers.py` and `tools/status_report.py` now read/write Markdown. `DECOMPILATIONS.md` stores all 429 runs, including full 64-character run identity hashes; the index renderer, status reader, build-catalogue consumer and promotion writer now use Markdown. `docs/ORIGINAL_COFF_CORPUS.md` stores all 15 release records and every provenance field; recovery writes Markdown report and per-release provenance Markdown. Deleted the three former top-level JSON authorities. Tests cover record counts, parser round-trip and absence of those legacy files. **Still open:** migrate 2,886 remaining JSON and 886 JSONL files, their producers/consumers, manifests, Rizin/Ghidra/angr/Zword exports and CI scratch/report formats. The target remains zero JSON/JSONL data files; no compatibility caches or exceptions. Full CI is pending.

Required migration:
1. Extend the Markdown schema to preserve all durable information currently serialized in the catalogue: every binary record field; exact embedded build/date strings; release attribution and its confidence/note; source/acquisition path; byte length and SHA-256; container/platform; PE timestamp where applicable; canonical version-owned aliases; correction notes; version/build mapping; version summary; scan roots and tool/schema provenance.
2. Keep the 160-record inventory as a readable Markdown table. Use stable, documented columns and explicit —/unknown values; never silently drop nulls or unknowns. Keep long explanatory corrections in a numbered Markdown section and refer to them by stable IDs from rows where relevant.
3. Make the parser read the Markdown table/sections and reconstruct the exact logical data model. Do not generate any compatibility export. Markdown is the only persistent data source and every consumer parses it directly.
4. Remove hidden filesystem dependence from ordinary rendering. Canonical aliases must be measured and written into the primary report during an explicit inventory refresh; --check validates committed data and hashes without rewriting the report.
5. Inventory all readers/writers of build_numbers.json, build_numbers.md, orig/BUILD.md, STATUS_MEASURED.md, and build catalogue fields. Migrate each consumer to the report parser or a single shared API. Do not retain duplicate release maps in Python constants or other files.
6. Tests: Markdown parse→model→Markdown round-trip is byte-stable; Markdown parse→model→Markdown round-trip is deterministic; every field survives; malformed/duplicate headers and rows fail loudly; stale hashes/aliases are detected; unknown/null values survive; all 160 rows and unique-hash/group counts reconcile; generator --check is read-only.
7. There is no compatibility cache. Delete the old JSON source as part of the migration once every reader/writer has moved to Markdown; no JSON file may remain.

### C07.2 Decompilation evidence — DECOMPILATIONS.md

1. Move the complete 429-run record into a stable Markdown table with all fields: version, input hash, source path, key, run identity, status, per-engine results and output path. Do not discard engine-specific statuses or identity hashes.
2. Preserve join classifications (exact original hash, stale hash, missing catalogue path, version-level anchor) as explicit computed diagnostics, not editable duplicate facts. Define the join algorithm and keep it testable.
3. Make the Markdown parser the source for machine consumers. Do not keep or generate JSON. A source change or new run updates the Markdown record directly.
4. Test row counts, uniqueness, hash syntax, engine-state vocabulary, path safety, stable identities, parser round-trip and exact-hash joins against the primary build catalogue. Stale input hashes must remain visible and must never count as current coverage.

### C07.3 Original COFF recovery — docs/ORIGINAL_COFF_CORPUS.md

1. Preserve every field from the former recovery record in the report: release/version, status, archive name and SHA-256, source executable member and SHA-256, extracted COFF SHA-256 and size, extraction method, stub offset, torrent URL/hash and file index, source and transformed flag.
2. Keep unavailable releases as explicit rows with their archive hashes and failure status; do not fabricate COFF or substitute PE.
3. Make the report the editable source; Do not generate JSON under any circumstances. Test all 15 release records, provenance-chain integrity, hash formats, transformed=false claims and recovered-file hashes.
4. Keep one full-field Markdown table as the authority; remove all JSON outputs and readers.

### C07.4 General report rules

- Every durable measurement records: input identity/hash, output identity/hash, tool/version/source revision, full relevant flags/configuration, host/target, method, denominator, date/run reference, result, uncertainty and limitations.
- Markdown is the only persistent non-code data/interchange format. Large datasets are split into linked Markdown tables/files with stable IDs and streaming parsers; no sidecar or alternate serialization is allowed.
- CI validates reports and schemas; it does not silently rewrite or commit results. Generated indexes may link to primary records but cannot be the only home of facts.

## COFF original-versus-reconstruction experiment (new workstream)

**Goal:** prove how closely a rebuilt compilation unit matches the authentic original object/image, recursively explaining every byte and metadata difference. Function similarity alone is not acceptance.

### COFF.1 Establish paired inputs

- Select an authentic original COFF image/object and the exact reconstructed output derived from the same source/version/build identity. Record SHA-256, size, acquisition provenance, source revision and build recipe for both.
- Verify that the “original” is genuinely from the historical release and not a previous reconstruction, repack, normalized file or generated fixture.
- Determine whether each input is a raw COFF object, GO32 COFF executable, or MZ/DJGPP-stubbed COFF image. Parse stub and payload offsets independently; compare payload bytes and complete files separately.
- If the original is a linked image, do not pretend it is a single compiler-produced .o. Recover/identify original object members where possible; otherwise compare linked image at the linker stage and mark object-level proof unavailable.
- Use one controlled pair per exact build first (2.07 target, then 2.06, then 2.00–2.05); expand only after the harness demonstrates trustworthy attribution.

### COFF.2 Exact structural and byte comparator

Compare original and rebuilt files in layers, retaining raw values and byte ranges:
1. File header: machine, section count, timestamp, symbol-table pointer/count, optional-header size, flags.
2. Optional header and entry-point/image fields where present.
3. Every section header: name, physical/virtual sizes and addresses, raw-data pointer, relocation/line-number pointers/counts, flags and alignment.
4. Every section's exact bytes, including .text, .data, .bss semantics, constants, strings, jump tables, compiler metadata, tail padding and gaps.
5. Symbol table in original order: names (short/long), values, section numbers, types, storage classes, auxiliary records and string-table offsets.
6. Relocations: exact order, virtual address, symbol-table slot, relocation type, addend and resolved target; distinguish raw COFF relocation records from BFD interpretation.
7. Archive/member boundaries, long-name tables, linker directives and library-member selection.
8. Stub/header and final linked image bytes.

Report exact equal bytes, first differing offsets, contiguous differing ranges, per-section hashes, metadata-only differences, relocation-normalized diagnostics and exact whole-file equality separately. Never let normalization turn a non-identical file into a strict match.

### COFF.3 Recursive difference attribution

For each mismatch, recurse from output byte/range to its producer:
- final executable byte → output section/VMA/file offset → linker map/layout and relocation → input object section/relocation/symbol → source symbol/function/data item → compiler/assembler input and flags.
- Compare section and symbol ownership before function names. Track data, literals, vtables, jump tables, compiler-generated thunks and anonymous/local labels.
- Rebuild one translation unit at a time; then add dependent objects/libraries in the original link order. Use delta debugging to find the smallest input/flag/toolchain change that removes a mismatch.
- Preserve unresolved attribution as explicit unknown; do not guess object ownership from nearest symbols.

### COFF.4 Compiler/toolchain similarity search

Build a per-binary fingerprint inventory across all authentic originals, not only 2.07:
- Embedded version/build/date strings; PE/COFF timestamps; DOS/GO32 stub signatures and offsets; machine/subsystem/flags; section names/order/alignment; symbol naming and mangling; compiler-generated helper names; prologue/epilogue and instruction idioms; register allocation/spill patterns; stack-frame layout; exception/RTTI data; debug/stabs/DWARF records; archive format/member ordering; relocation types and addend conventions; linker padding and section placement.
- Detect compiler/assembler/linker/library fingerprints separately. Treat strings and heuristics as leads, not proof.
- Search for GCC/DJGPP version banners, GCC specs, collect2/ld/as strings, archive member symbol tables, libc/libgcc signatures, compiler identification sections, debug metadata and build paths.
- Compare candidate toolchains against controlled reference programs compiled with the same source under each candidate version. Record discriminating features and false-positive risks.
- Test the hypothesis of shared libc/libgcc across releases; do not assume one GCC/DJGPP/Binutils tuple applies to all versions.
- Correlate binary evidence with archived release packages, source trees, changelogs, historical toolchain distributions and upstream source revisions.

### COFF.5 Controlled build matrix

For each proven source/build pair, vary one factor at a time and retain all controls:
- GCC compiler version and patches.
- GAS version, including 2.7, 2.8.1 without USE_ALIGN_PTWO, and patched GO32 variant.
- LD/BFD version and patches, but do not prioritize linker variants while the eight-version assembler-only result remains unchanged.
- DJGPP headers, startup objects, libc/libgcc archives, specs, crt objects and include search order.
- C versus C++ driver, language mode, optimization/debug flags, defines, target triple/configuration, response files, environment and source order.
- Archive extraction/member order and linker script/options.
Run factorial/bisect experiments only after one-factor controls; cache toolchains by full source+patch+host-config hash. Record command lines and environment exactly.

### COFF.6 Acceptance and outputs

- Primary result: exact original/rebuilt object identity or exact section/symbol/relocation equivalence with every difference explained. Whole-image identity is a separate stricter gate.
- No credit for normalized padding, ignored timestamps, guessed relocation targets or semantic similarity in the strict count.
- Produce a compact per-build scorecard: exact files/objects, exact sections, exact function bytes, exact data ranges, relocation differences, unresolved ownership and whole-image equality.
- Add independent parser/comparator tests with hand-constructed COFF edge cases and authentic fixtures; test both direct parsing and independent binutils/BFD cross-checks.

## Binary fingerprinting and external research workstream

- Build a reusable fingerprint report per original binary and version, with raw observations, extraction method, confidence, source citation and hashes. Store it beside the owning version's research; cross-version conclusions go in one comparative report.
- Inspect documentation and primary sources for DJGPP/GO32 COFF, GCC, GAS, GNU ld/BFD, COFF i386 relocation definitions, archive formats, stabs/debug info, linker scripts, startup/runtime libraries and historical release notes.
- Every inferred toolchain assignment needs at least two independent discriminators where possible and a controlled reproduction test. Mark candidates and proven identities differently.
- External references to investigate and pin to exact revision/version in the report:
  - RetDec upstream README/features and release/build instructions: https://github.com/avast/retdec
  - GNU Binutils DJGPP GO32 GAS target header showing USE_ALIGN_PTWO: https://sources.debian.org/src/binutils-m68k-linux/2.8.1.0.15-1/gas/config/te-go32.h/
  - GNU BFD GO32-stubbed COFF backend and its file-offset/origin handling: https://gnu.googlesource.com/binutils-gdb/+/e814012b2b108743e21b7ef2799310a0f4e0a86d/bfd/coff-stgo32.c
  - GNU BFD i386 COFF relocation backend: https://gnu.googlesource.com/binutils-gdb/+/refs/heads/drow-reverse-20070409-branch/bfd/coff-i386.c
  - Add the exact DJGPP/GCC/GAS/BFD manuals and historical archive hashes found during research; cite source version and retrieval date. Do not cite mutable master as evidence for historical behavior without pinning a commit.

## External source findings verified — 2026-12-26

- RetDec upstream README explicitly lists COFF and AR, 32-bit Intel x86, compiler/packer detection, static-library signature removal, debug-info extraction, instruction-idiom reconstruction, C++ RTTI/vtable/class recovery, GCC/MSVC/Borland demangling, C and Python-like output, call graphs and CFGs. This makes it a worthwhile bounded experiment for independent evidence, not proof of GO32-stub compatibility. Upstream simultaneously states it is in limited maintenance mode with only basic maintenance and very limited development. Upstream says an installed version needs roughly 5–6 GB. Source: https://github.com/avast/retdec (README; reviewed 2026-12-26). Pin a release/commit before use.
- Debian's Binutils 2.8.1 source for gas/config/te-go32.h defines TARGET_FORMAT as coff-go32 and explicitly defines USE_ALIGN_PTWO with the comment that GAS .align value means 2**value. This confirms the macro is the GO32 target's semantic switch, not an arbitrary compiler flag. Source: https://sources.debian.org/src/binutils-m68k-linux/2.8.1.0.15-1/gas/config/te-go32.h/
- GNU BFD's pinned coff-stgo32.c describes stubbed COFF as a DOS executable loader before the COFF image; its file offsets are relative to the image origin, not necessarily the start of the outer file. It detects a GO32 stub via the "go32stub" marker, computes the payload offset from the MZ header, and has a 2048-byte built-in default stub. Therefore the comparator must parse the actual stub/payload boundary per input and must not hard-code 2048 as a universal payload offset. It also declares .text/.data section alignment handling. Source revision e814012b2b108743e21b7ef2799310a0f4e0a86d: https://gnu.googlesource.com/binutils-gdb/+/e814012b2b108743e21b7ef2799310a0f4e0a86d/bfd/coff-stgo32.c
- A historical Binutils COFF i386 backend is the reference for relocation behavior, but the exact historical DJGPP revision must be pinned before interpreting individual relocation types: https://gnu.googlesource.com/binutils-gdb/+/refs/heads/drow-reverse-20070409-branch/bfd/coff-i386.c

## RetDec evaluation (new workstream)

**Hypothesis:** RetDec may add independent function boundaries, call graph/control-flow, compiler/packer identification, idiom recovery, C++ RTTI/vtable/class recovery, demangling, data/type reconstruction and a second decompilation view. It is an evidence producer, not a source-of-truth oracle.

1. Pin upstream avast/retdec commit/release, build recipe, dependencies, license and container/toolchain digest. Check current maintenance state before investing; upstream README currently describes limited maintenance.
2. Confirm native 32-bit Intel x86 and COFF support against upstream documentation, then test actual GO32 COFF inputs (both raw COFF and stubbed DJGPP executable). A format listed as “COFF” does not guarantee GO32 stub handling or relocation correctness.
3. Test a representative sample: one 2.00–2.07 original DOS image, one Win32 PE counterpart, one later COFF image, and one small known-good controlled COFF fixture. Include malformed/edge cases only as parser robustness tests.
4. Capture exit status, warnings, detected format/architecture/compiler, functions, symbols, call graph, CFG, recovered strings/types/classes, C output, Python-like output if supported, and all generated metadata. Record time, peak memory and output size.
5. Compare RetDec function starts, call edges, symbol/data boundaries and recovered types against verified Ghidra/Rizin/angr/Zword evidence and original symbols. Count unique additions, corroborated additions, contradictions and false positives.
6. Promote only corroborated discoveries into canonical decompilation evidence. Preserve raw RetDec output under hash-keyed decomp/retdec/ with input hash, version and command manifest. Do not merge generated C into reconstructed source automatically.
7. Add RetDec to independent decompiler matrix only if it yields useful unique evidence or materially improves coverage; otherwise document the negative result and avoid permanent CI/build cost.

## Execution order and stop conditions

1. Finish C07.1 build catalogue migration first: inventory fields/consumers, extend Markdown, implement parser/export and tests, then switch consumers. Do not move to another report until its authority is unambiguous.
2. Complete C07.2 decompilation and C07.3 original COFF report migrations with exact field parity and tests.
3. Fix the current catalogue consistency failure and run focused tests on the current main; no claim of green CI until the actual run completes.
4. Resume DOSBox-X/DJGPP work: pin Bash archive hash; validate shell bootstrap; build/run actual historical DOS as.exe; verify as --version, target format and fixture bytes under DOSBox-X. The current host-native GAS fixtures are not a DOS toolchain proof.
5. Run COFF.1–COFF.3 on a paired authentic original/rebuild; then fingerprint all originals (COFF.4) and execute controlled toolchain experiments (COFF.5).
6. Run RetDec evaluation after a reproducible pinned build is available; compare its output with existing decompilers and retain only measurable unique value.
7. At every checkpoint update this plan with commit/run IDs, input/output hashes, measured counts, exact failures and next incomplete step. No session logs or duplicate status boards.

**Non-goals:** no fabricated originals; no treating PE as missing DOS COFF; no guessed historical compiler tuple; no promoting normalized/semantic matches to strict bit matching; no unbounded RetDec build/CI job without a useful result; no parallel JSON/Markdown editable copies.


## Retired legacy external worker lanes (2026-12-26)

The former `tools/lanes/` subsystem and its manual `worker-lane.yml` workflow are retired. This is not a compiler/toolchain pipeline; all historical assembler/compiler comparison workflows remain intact.

Evidence and reason:
- The only workflow checked out branch `pre250`, then pushed `worker/<lane>`; the current repository branch inventory contains only `main`. Its worker path also invokes `work/parasite/draft_shard.py`, which is not tracked.
- The last recorded fallback run, [#50488194362](https://github.com/boolforge/ags2_decomp/actions/runs/50488194362), returned HTTP 204 / workflow success but explicitly skipped both sweep and drafting: no `engine-objs-ags206` artifact and no configured model secrets. It produced no bit-match evidence.
- GCP ADC refresh returned 200 but only had Drive scope; Compute, Resource Manager, Service Usage, Generative Language, API Keys and Cloud Run probes returned 403 insufficient-scope errors. Device-code authorization returned 401 `invalid_client`.
- OCI token/API-key console pages and Fly token-management page returned 200, but no OCI instance, Fly machine, SSH connection or worker execution was demonstrated. These are unproven, not successful compute lanes.
- The old README linked to missing `UNLOCK_LANES.md`. `judge_local.py` (44,198 bytes) and `sweep_worker.py` (11,504 bytes) duplicated the canonical `tools/judge.py` and `tools/sweep.py`; the dedicated worker test covered only this obsolete script.
- Raw probe source was `tools/lanes/measurements.json` at commit `780d382552d23c4da720434ce4bda14d31d10f82`; its useful results are summarized in [research/compute_lanes.md](research/compute_lanes.md). Git history retains the original files and scripts.

The retirement removes 25 files under `tools/lanes/`, the manual workflow and its dedicated test: **27 files / 189,678 bytes**. It does not remove `research/lanes.json` or `research/provider_catalog_additions.rs`; those are separate provider metadata and remain subject to C07 consumer/authority review. Reintroduction requires a verified external runner using canonical `tools/sweep.py`, a real object artifact, no worker-branch push, and a measured strict bit-match result.

## Small correctness cleanup — 2026-12-26

- Replaced a tautological COFF test (read bytes, then compare the same file to itself) with a real contract: parse each original COFF image twice while `symtransfer.run_objdump` is patched to raise, and assert it is never called. This verifies the direct section-table parser independently of external binutils. Commit: `bd0f13e38561ee040c94c104a2f97244e7577925`.
- This is test-quality improvement only; it does not change COFF parsing or claim bit-match gains. Validation on the new commit is still pending; the prior run did not execute this revised test.


## Markdown parser replacement (2026-12-26)

- [x] Selected maintained `markdown-it-py` with its GFM table rule instead of handwritten pipe/row splitting.
- [x] Added shared `tools/markdown_tables.py`; migrated the three canonical catalogue readers to parser-token table extraction.
- [x] Added escaped-pipe regression coverage and installed the dependency in focused CI and corpus validation workflows.
- [x] Added the parser dependency to both repo-ci jobs that import catalogue readers, plus original-COFF, decompiler-artifact and historical-decompiler recovery workflows. Focused suite execution is still pending.
- [ ] Continue the global JSON/JSONL removal; this parser change does not complete that separate migration.


## Markdown-only durable metadata migration (2026-12-26)

- **Completed:** all 53 per-build `recovery-provenance.json` records have been migrated to `recovery-provenance.md`. Each uses a typed Path/Type/Value Markdown table; nested objects/arrays, scalar types, URLs, hashes and verification records are retained. The original JSON paths were removed in the same commits.
- **Completed:** `tools/verify_archive_provenance.py` and `tools/recover_drive_archives.py` now emit Markdown provenance records through the shared `tools/markdown_data.py` serializer; the latter also references the Markdown build catalogue and provenance path.
- **Open:** full corpus migration is not complete. The last tree audit found 2,826 JSON and 886 JSONL files, overwhelmingly hash-bound Ghidra/Rizin/Zword outputs. Do not bulk-rename them: migrate each schema with its producers, consumers, validation and exact record/hash preservation. Next priority is manifests and tool outputs, then remaining research/build inventories and workflow artifacts.

- **CI correction:** the first provenance workflow after serializer integration exposed an import-path error when the verifier was imported as `tools.verify_archive_provenance`. Both producers now import the serializer through the stable `tools.markdown_data` package path after adding the repository root to `sys.path`. Re-run the dedicated archive verification and repo-ci; the failed run is not accepted as validation.

- **CI follow-up:** the second dedicated verification run isolated a second package-import issue: `djp_unpack` was still imported as a top-level module after switching the verifier to package-safe imports. It now imports as `tools.djp_unpack`; verify again on the new head before treating this producer migration as validated.

- **CI correction 2:** package namespace imports still failed in the dedicated runner despite the file being present in the committed tree. Both scripts now load the single serializer module by its exact repository path using `importlib.util`, avoiding ambiguous `tools` namespace resolution; no duplicated serializer implementation was introduced.

- **CI correction 3:** the provenance workflow uses sparse checkout. The serializer was correctly committed but absent from that workflow’s checkout allowlist, causing a file-not-found failure. Added `tools/markdown_data.py` to both the push path filter and sparse-checkout list. The next dedicated run is the first valid test of the migrated writer.


## Markdown-only migration checkpoint (2026-12-26)

- Migrated `research/archive/targets/targets_206_baseline_legacy.json` to `research/archive/targets/targets_206_baseline_legacy.md` as a human-readable snapshot table. Preserved all seven top-level metadata fields and all 16 function records/fields; removed the JSON source after parsing and rendering the complete payload.
- Remaining tracked structured files are concentrated in version-owned decompiler evidence: 2,826 `.json` and 886 `.jsonl` files at the current pre-migration tree. Do not bulk-rename them: their producer/consumer contracts must be migrated together, retaining exact function, listing, xref, relocation and runner evidence.
- Global completion is **not** claimed. Continue by migrating inactive historical snapshots first, then introduce Markdown-native serializers/readers for active decompiler and recovery pipelines, with round-trip tests and zero-JSON/JSONL tree gates.


- Additional archived target snapshots migrated to Markdown: `targets_2.07_legacy`, `targets_207_legacy`, and `targets_207_missing_legacy`. All nested metadata and all target records are retained in typed path/value tables; originals removed only after successful JSON parsing and complete rendering. The first 2.06 baseline snapshot was migrated in the preceding commit.


- Further archived target snapshots migrated losslessly to Markdown: `targets_210_legacy.md`, `targets_211_legacy.md`, `targets_212_legacy.md`, `targets_220_legacy.md`, `targets_221_legacy.md`. Each source JSON parsed successfully; nested target evidence is retained in typed path/value rows (16301 rows across this batch).


- Completed the legacy target-snapshot archive migration: `targets_222_legacy.md`, `targets_250_legacy.md` were converted to typed Markdown path/value tables (9913 rows). The full archived target directory now has no JSON source files; no active target gate inputs were renamed.

    
- Recovery manifests are now Markdown-native: `recover_drive_archives.py` reads/writes `missing-binaries.md` and serializes provenance through the shared typed Markdown table codec. Added a Markdown parser that reconstructs nested objects, arrays, scalar types and escaped cells, plus a round-trip regression fixture. The 32 existing `missing-binaries.json` files are the next data-only conversion batch; do not run the recovery downloader just to rewrite metadata.


- Converted the first five version-owned `missing-binaries.json` recovery manifests (AGS 2.00–2.04) to typed Markdown. All manifest fields and expected-file rows were parsed and rendered; recovery code now reads the Markdown form. This batch contains 85 typed records.


- Converted five additional version-owned `missing-binaries.json` manifests (AGS 2.05–2.11.089) to typed Markdown, retaining 85 path/value records and every expected-file hash.


- Converted five additional version-owned `missing-binaries.json` manifests (AGS 2.11.090–2.20.154) to typed Markdown, retaining 100 path/value records and every expected-file hash.


- Converted five additional version-owned `missing-binaries.json` manifests (AGS 2.21–2.40.320) to typed Markdown, retaining 116 path/value records and every expected-file hash.


### Per-build missing-binary manifests

- **Completed:** 32 missing-binaries JSON manifests migrated to typed Markdown tables, including expected filenames, source/catalog references, archive/member details, statuses and SHA-256 values. The source-catalog and provenance links now target their Markdown canonical paths.
- **Completed:** recover_drive_archives.py now reads and writes those Markdown manifests, emits Markdown provenance, and no longer writes JSON command output. Its workflow installs the shared Markdown parser and checks out the serializer explicitly.
- **Validation:** the shared serializer now has a Markdown-it-backed reader and round-trip tests for nested objects/arrays, empty containers, booleans, integers, floats, Unicode, escaped pipes, backslashes and newlines. CI must validate this batch.

- **CI correction 4:** the dedicated provenance workflow also needs markdown-it-py at runtime (the repo-ci dependency installation does not apply to separate workflows). Added an explicit bounded parser install before tests and verification. Previous failures were dependency setup omissions, not archive/hash mismatches; the successful verification run before adding the generic loader remains valid for the earlier serializer version, while the current parser needs a fresh green run.


- Migrated five inactive Binutils request and stale-run checkpoint records from JSON to typed Markdown (45 rows). These are archived request/operation records, not active pipeline configuration.


- Migrated five archived decompiler request and source-classification records to typed Markdown (111 rows). Active build inputs and hash-bound decompiler outputs were not altered.


- Migrated three archived binary-harvest batch records and the historical decompiler matrix snapshot to typed Markdown (3023 rows). Hashes, paths, statuses and nested evidence remain intact.

    
- `recover_catalog_binaries.py` now reads the external source manifest through the typed Markdown codec and the measured binary catalogue through its canonical Markdown parser. It writes `source-recovery-manifest.md`; no JSON manifest/report fallback remains.

- **CI finding:** repo-ci measured-report consistency exposed a real mixed-type catalogue field: some PE timestamp cells contain ISO-8601 evidence rather than integer timestamps. The parser now preserves non-numeric values as text instead of crashing or coercing them; a regression test asserts retention. The original source Markdown remains unchanged.


### CI path-filter efficiency

- Excluded Markdown-only version-owned provenance, symbol reports and recovery manifests from the expensive agentic reconstruction, DJGPP all-version audit and original-COFF recovery push triggers. These workflows should run for source/binary/tool changes, not documentation-only migrations.
- Removed self-trigger entries from the DJGPP and original-COFF push filters; workflow syntax and semantics remain covered by repo-ci. Explicit workflow_dispatch and scheduled runs are unchanged.

- Migrated the two historical judge symbol-range/alias tables to Markdown. The judge itself has no runtime dependency on these archived JSON filenames; all range and alias entries remain typed and reviewable.


### Version-owned build metadata and symbol evidence

- Migrated all 23 version-owned ac_symbols_report.json files to Markdown (354,198 typed path/value rows), retaining every alias, address, range, count, validation result and provenance field.
- Migrated all 27 version-owned meta.json files to Markdown (364 typed rows), retaining archive URLs, source members, extraction modes, original paths, sizes and raw/saved SHA-256 values.
- Migrated the two historical judge symbol range/alias tables to Markdown. The active judge code has no dependency on those archived JSON filenames.
- Updated measured build-catalogue parsing to preserve ISO-8601 PE timestamp evidence as text instead of raising ValueError when a mixed-format timestamp appears.

### Avoid redundant CI on documentation-only migrations

- repo-ci now ignores version-owned original metadata Markdown, research/docs Markdown, version README files and the execution plan. Python/tool/test changes still trigger the full focused checks.
- Its measured-data checkout now includes DECOMPILATIONS.md rather than the removed DECOMPILATIONS.json.


## Markdown migration checkpoint (2026-12-26, continued)

- Replaced the root README with a task-oriented guide: authoritative resume point, exact-vs-normalized acceptance terminology, repository map, actual test commands, evidence rules and the typed Markdown data contract. Removed the generic project-description/navigation sprawl.
- Migrated the AGS original-binary inventory from `reports/ags-binary-corpus.json` to `reports/ags-binary-corpus.md`. The report retains the complete prior record in a typed Path/Type/Value table: **1,110 nodes**, including full SHA-256 values, per-file metadata, COFF section records, archive copies and provenance policy. The summary table is for people; the typed table is the canonical structured record.
- Updated `tools/inventory_ags_originals.py` to emit Markdown only, removed its JSON CLI output and JSON stdout, and updated the regression test to require a lossless read-back.
- Updated `tools/markdown_data.py` to find the typed table after ordinary Markdown summary tables. This is necessary for human-readable reports to remain directly parseable without requiring the machine table to be the first visible section.
- Fixed the inventory generator's byte-string NUL escapes and Markdown newline escapes after inspecting the committed source. Do not mark this batch complete until focused tests and CI pass.
- Commits: `594cb34cfa36e8e77b12e5047d3e75e2ae27a88c` (README/report/source migration), `29d083ece07c4c3665b92a5af9f2c069095477e4` (escape and parser fixes).
- Validation: source was reviewed from GitHub after commit; **tests have not been executed in this session**. No green CI claim is made.
- Remaining tree inventory at the preceding checkpoint was 2,717 JSON and 886 JSONL files. Recount after this batch; the next conversions must trace producers and consumers first. The large version-owned decompiler outputs and active queue/state files must not be mechanically renamed.


## Current-head decompiler and gate failure triage (2027-01-01)

- Current `main`: `f49edd6d48e6ff96214931f2cb39635fedb1d0d9`. The hash-bound decompilation index increased from 439 to 449 records. The additional ten records are still marked partial; the exact-original-hash join remains 170. The index growth is **not** a decompilation-quality or bit-match improvement.
- Current `agentic-reconstruction` run [#53118463301](https://github.com/boolforge/ags2_decomp/actions/runs/53118463301) failed for all three selected versions:
  - 2.05: measured 348 symbols / 331 engine functions; 72 normalized matches and 249 strict relocation-applied exact functions. The report checker completed, but the focused test suite failed because `test_declared_checked_count_must_match_per_function_verdicts` expected the wrong diagnostic direction. The fixture declares 1 checked row while its two result rows both contain strict verdicts; the correct diagnostic is `bitmatch_checked=1, but results contain 2`. Fix the assertion, not the validator.
  - 2.06: observed 620 symbols / 303 engine functions, 85 normalized matches, 263 strict relocation-applied exact functions, 38 raw object-byte exact functions and 317 symbols without compiled-object counterparts. The configured baseline still expects 616 / 299 / 299. This is a genuine unresolved catalogue/baseline discrepancy; do not lower or rewrite the denominator to force a pass. Four extra symbol/function records and the 218 normalized mismatches remain to be explained.
  - 2.07: the dependency archive build stopped because DOSBox did not produce the expected `jdone.txt` completion marker. The CI log contains echoed shell branches mentioning the compiler variant; those echoed lines are not evidence that the branch itself failed. Inspect the captured DOSBox/JBUILD logs and runner completion protocol before changing compiler/runtime selection.
- The prior current-head `repo-ci` run [#53109459007](https://github.com/boolforge/ags2_decomp/actions/runs/53109459007) failed measured-report consistency because `STATUS_MEASURED.md` still said 439 while the current index said 449. Updated the aggregate to 449. This is a generated-report correction only.
- Required next work: fix the inverted test expectation; verify the generated status report; inspect 2.07 DOSBox completion logs; reconcile 2.06's four extra symbols against the exact object/symbol catalogue and baseline provenance; then rerun focused tests and current-head CI. Do not mark any gate green until the new run completes.


## 2.06 catalogue reconciliation and strict matcher correction (2027-01-01)

- The 2.06 symbol map now contains 303 engine-function rows, not the historical 299. Commit `e836c449` appended four named functions: `lzwcompress`, `save_graphical_scripts`, `load_graphical_scripts` and `init_pathfinder`. The current measured report has 620 total rows = 303 engine functions + 317 `not_in_objects` rows.
- Updated `config/strict_gate_baselines.json` and its contract test to expect 620 total / 303 engine functions / 303 normalized matches. This is a catalogue correction, **not** an acceptance relaxation: zero normalized mismatches and all 303 matches remain required.
- Current shared relocation-aware matcher evidence from run [53118463301](https://github.com/boolforge/ags2_decomp/actions/runs/53118463301): 85 normalized matches, 218 normalized mismatches, 263/303 strict relocation-applied exact functions, and 38/303 raw object-byte exact functions. These metrics have distinct definitions and are not interchangeable.
- The previous run [53050688770](https://github.com/boolforge/ags2_decomp/actions/runs/53050688770) reported 303/303 under the pre-shared `sweep206.py`. That implementation did not apply COFF relocations using the current exact relocation path; the 303/303 result is not comparable to the current relocation-applied strict measure. Do not retain it as proof of strict relocation-applied identity.
- A fresh matrix run [53119365446](https://github.com/boolforge/ags2_decomp/actions/runs/53119365446) did not produce new engine measurements for 2.06 or 2.07: the compiler-overlay step failed first because all three curl attempts to the pinned historical package mirror timed out (exit 28). The workflow now caches the checksum-pinned compiler archives per compiler variant and retries longer. Hash validation remains mandatory on both cached and newly downloaded archives.
- The previous 2.07 failure in run 53118463301 was a separate DOSBox batch-completion failure (`jdone.txt` missing), not the network timeout above. Preserve both failure classes until a fresh 2.07 run reaches the archive-build and external-provenance stages.


## Decompilation catalog recovery: segmented DOS addresses (2027-01-01)

The 2027-01-01 decompiler catalog artifact `ags-decompilation-catalog-53115798718`
(`summary.json`, SHA-256 `d0419905f08e545b05d2a7a7b7583bd359c86be0084788241acbe2ddc95fe156`)
showed a parser defect affecting the oldest DOS targets:

- 996 function rows were rejected because Ghidra emitted 16-bit real-mode
  addresses such as `1000:0154`, while the catalogue parser only accepted
  flat hexadecimal strings.
- 210 binary results had no Ghidra function export because the indexed run
  contained only Zword output. These were counted as rejected binaries even
  though the Ghidra engine had not run for those rows.
- 12 address-map rejections included the segmented-address parsing failures;
  other normalizer identity mismatches remain independent and must not be
  silently accepted.

The catalogue importer now has a shared segmented-address parser
(`segment * 16 + offset`), preserves the original Ghidra entry string in
the output record, and deduplicates aliases by canonical linear address.
It also distinguishes a validated Zword-only result from a missing export
after Ghidra reported success. Tests cover segment conversion, malformed
addresses, alias deduplication, and missing-export classification.


The first catalogue correction was followed by a small contract cleanup:
the address parser now uses a normal `re` import, the CLI summary exposes
`binary_results_without_ghidra_export`, and the tests use byte-identical
synthetic inputs when asserting verified segmented-address mappings. A
Ghidra-success/missing-export case remains an integrity rejection after the
source manifest has been validated.


## CI checkout size reduction (2027-01-01)

The repository tree is 29.2 GB of tracked blob payload. The current
`repo-ci` unit-test sparse checkout was also including 10.88 GB under
`.data/sha256/`, although the migration tests create their own temporary
hash-record trees. The measured-data job was checking out all 18.3 GB under
`ags*/`, including 17.7 GB of generated decompiler outputs, even though
`corpus_inventory.py` reads version-owned `orig/` files and nested
`src/` directories only.

Reduced the unit-test checkout by removing the unused `.data/sha256/`
payload. Reduced the measured-data checkout to non-decompiler `ags*/` content,
retaining version roots, originals, source ports and build metadata while
excluding generated `ags*/decomp/` artifacts. The inventory itself reads
version-owned `orig/` files and nested `src/` directories. This is a CI transport/
checkout optimization only; no corpus files were removed or excluded from
the inventory's logical scan.


## Markdown function-report consolidation (2027-01-01)

Converted the version-owned `binary_matching.txt` reports for 2.00–2.07,
2.20 and 2.50 to Markdown (`binary_matching.md`). The 2.06 historical
2026-12-19 report was also converted to Markdown without changing its
historical measurements. All references in the 2.06 README now point to the
Markdown paths, and the root README links to the central
`docs/function-matching-index.md`.

The 2.06 report and README were refreshed from Actions run 53118463301,
artifact `ags-bitmatch-2.06-53118463301` (ZIP SHA-256
`a9072f2c4a45378c6d8e65ca457117e00ce50a768b1141a7c675cbac903b058a`):
303 engine functions, 620 symbol rows, 317 rows without object counterparts,
85/303 normalized matches, 218/303 normalized mismatches, 263/303 strict
relocation-applied exact function bytes, and 38/303 raw object-byte exact
functions. The four-function catalogue extension is documented. Older
299-function measurements remain explicitly historical; no denominator is
silently carried forward.


The two remaining platform-specific `binary_matching_win.txt` inventories
for 2.03 and 2.04 were also converted to `binary_matching_win.md` and added
to the central index as separate Windows reports. DOS and Windows function
inventories remain distinct; no platform evidence was merged.


## AGS 2.07 cross-version source-recovery evidence (2027-01-01)

Run [53119983274](https://github.com/boolforge/ags2_decomp/actions/runs/53119983274)
computed the exact-body cross-version fingerprint for the original 2.07
image (`166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe9f8b50eecf76e6d66`):
625 unique target function bodies, 20 byte-identical to at least one
historical version. The 20 names are recorded in
`ags207/binary_matching.md`. These are exact source-recovery candidates,
not 2.07 rebuilt matches. The same run failed later during version-local
dependency archive generation because DOSBox did not produce `jdone.txt`;
the engine build and fresh 2.07 bit-match stage therefore did not complete.


## 2.07 dependency-build diagnostics — Markdown contract (2027-01-01)

The 2.07 external-archive build now records each dependency's `run2 make`
exit status, clears stale per-run markers/logs, and captures concise compiler
log tails. On failure it writes a structured Markdown report
(`work/external-build-diagnostics.md`) and CI uploads that report even when
the build step fails. This keeps durable diagnostic output in Markdown and
avoids persisting opaque JSON or raw log sidecars as competing authorities.
The archive build itself remains unverified until a fresh 2.07 run succeeds.


## Strict gate policy Markdown migration (2027-01-01)

The engine-gate acceptance policy is migrated to
`config/strict_gate_baselines.md`, a single version-keyed Markdown table.
`tools/check_gate_report.py` parses and validates this table directly;
`engine-gate.yml` and the policy tests use the Markdown path. The old JSON
policy file is deleted, not retained as a compatibility copy. All version
thresholds, unset values, boolean controls, and positive-control names are
preserved. The 2.06 policy remains 620 total symbols, 303 engine functions,
303 normalized matches required, zero mismatches, and the `vga256` strict
positive control. This migration still requires focused tests and current-head
CI before it is considered complete.


The strict-gate Markdown parser now rejects duplicate/missing columns,
malformed table separators and duplicate version rows before interpreting
thresholds. Tests cover these fail-closed cases in addition to invalid schema
and numeric/boolean types.


## C06 current structured-data inventory (2027-01-01)

A fresh complete recursive Git-tree inventory at `bb2f66fd798ba3b02ff2bf5892167abfaa6b8c7e`
(`truncated=false`, 20,316 tree entries) finds **2,907 JSON files and
959 JSONL files** (3,866 total). Of these, **2,865 JSON and all 959 JSONL
files** are under version-owned `agsNNN/decomp/` outputs: 3,824
hash-bound decompiler records occupying 7,895,970,578 bytes. The remaining
42 JSON files are outside decompiler output. The strict gate policy migration
removed one of those JSON files; no decompiler evidence was bulk-renamed or
deleted. These counts supersede earlier C06 inventory snapshots but do not
complete the migration.

The next C06 work remains schema-by-schema: map each decompiler output
producer/consumer, preserve run identity and all nested fields in bounded
Markdown tables, update readers/writers and round-trip tests, then remove the
old files only after CI proves no stale consumer remains.

- **Safety correction:** the generic batch converter is not a migration plan. Its former push/schedule triggers could create Markdown replicas for unclassified decompiler JSON/JSONL without migrating their producers or consumers, increasing duplication rather than reducing it. The batch workflow is now manual-only. Do not dispatch it against the whole tree; first classify a bounded schema family, migrate its producer and every consumer, verify round trips and references, and only then complete source removal. Original game/build binaries are immutable evidence and are never Markdown migration candidates. The dedicated Markdown test workflow was also removed because the full pull-request `repo-ci` suite already runs those tests; keep one required validation path rather than maintaining overlapping workflows.


## C06 parasite target manifest consumer migration (2027-01-01)

The 2.06 parasite target list already has a lossless Markdown representation
at `ags206/parasite_manifest.md`, but `tools/parasite_bulk.py` still read the
JSON source. The drafter now reads the Markdown table through the shared
`load_markdown_records` parser, validates each ordered three-field range,
and defaults to the Markdown path. Added focused tests for ordered hexadecimal
ranges and malformed rows; `ags206/README.md` now points to the Markdown
authority. The legacy JSON source remains pending until current-head CI and
the full consumer/reference audit prove it can be removed safely.

## C06 external dependency manifest migration (2027-01-01)

Converted `config/external_dependency_versions.json` into
`config/external_dependency_versions.md`. The 44 typed Path/Type/Value rows
preserve every nested object, array index, scalar type, exact string and
conflicting version marker. The 2.07 engine-gate workflow now fingerprints
the Markdown authority. The matching tool records the Markdown file's path
and SHA-256 as provenance; no JSON compatibility copy remains.


C06 inventory refresh after both Markdown manifest migrations: the complete
tree now contains **2,906 JSON and 959 JSONL files**. The two removed JSON
files were `config/strict_gate_baselines.json` and
`config/external_dependency_versions.json`; all 3,824 decompiler-output
JSON/JSONL files remain untouched pending schema and consumer migration.


The strict-gate Markdown conversion also preserves absent boolean policy
fields as `-`, rather than rewriting them as explicit `false`. The loader
maps both to the same effective default while the committed table retains
the original presence/absence distinction.


The 2.07 cross-version recovery section now contains a deduplicated
20-function table with the earliest exact historical version, body length
and SHA-256 for each candidate. The hashes identify extracted function
bodies, not source files. Source transfer remains blocked on range,
calling-convention, dependency and exact 2.07 rebuild verification.


## CI recovery checkpoint (2027-01-01)

- Push run `53121770142` against `bda4962404526f3a5d9d4324cfe414ba74679502` failed. Python/shell syntax and gate detection passed. The unit-test runner received a shutdown signal before producing a complete unittest summary; do not treat its partial output as a finished test result.
- Repaired the 2.07 external-archive command continuation in `.github/workflows/engine-gate.yml` (the missing continuation was also the Actionlint/ShellCheck SC2215 finding).
- Expanded the focused-test sparse checkout to include the six exact `.data/sha256/*-document.md` evidence files required by the preserved Rizin round-trip test.
- Updated the Markdown decompilation-catalogue regression expectation to 462 records. Corrected `tools/status_report.py` to map legacy `sr1-1998` and `1.1-1999` labels to `ags100` and `ags110`; without those aliases, eight pre-2.00 runs were omitted from the aggregate. `STATUS_MEASURED.md` now records the full 462. Added regression coverage for both aliases.
- Updated `test_judge_object_build.py` to isolate the newly introduced incremental-build fingerprint/state layer when testing DOSBox invocation. This keeps the test focused on the build command contract rather than ambient repository/toolchain state.
- All fixes are committed directly to `main`; the next fresh `repo-ci` run must validate them together. No result from the failed run is counted as a pass, and the 2.06 parasite JSON source remains pending until migration completion checks pass.


## Agentic gate and test-fixture recovery (2027-01-01)

- The `agentic-reconstruction` run `53134023564` refreshed hash-verified decompiler outputs and raised the decompilation index from 462 to 471 records. These are additional analysis runs, not new exact engine bitmatches; the records retain their per-tool partial/complete statuses and original input hashes.
- The 2.06 strict gate still reports 303 checked engine functions, 263 strict exact object-byte matches, 218 normalized mismatches and 317 symbols without compiled-object counterparts. This is not a full binary identity result and does not meet the configured all-match normalized gate.
- The 2.07 historical compiler overlay and version-matched C++ runtime normalization completed successfully in run `53134023564`. The later version-local dependency build failed because DOSBox produced no `jdone.txt` completion marker and none of the four dependency logs appeared. The previous runner discarded DOSBox stdout/stderr, so the failure cause was unobservable. Added opt-in host-output capture in `tools/judge.py`; `tools/build_external_archives.py` now preserves it as `external-dosbox.log` and includes its tail in the Markdown diagnostics. The next 2.07 attempt must use this evidence to identify the startup/command failure. Do not substitute another release's archive or claim a completed build.
- The 2.05 run exposed two unit-test fixture defects: the duplicate-policy tests wrote literal `\\n` text instead of line breaks, so the parser correctly reported a missing Markdown table before reaching the intended duplicate-column/duplicate-row assertions. Fixed both fixtures to write actual newlines in `tests/test_check_gate_report.py`.
- The 2.05 test run also reported a strict gate mismatch; keep this separate from the fixture repair and inspect its report before changing acceptance policy. No gate threshold has been weakened.
- Re-run `repo-ci` and the focused strict-gate tests on the latest `main` before further manifest deletion or declaring this checkpoint green.

- Follow-up inspection found the first fixture edit had corrected only the schema prefix; six row/header separator literals still contained escaped backslash-n text. Corrected all six remaining separators in `tests/test_check_gate_report.py` in commit `e93501f`. The `repo-ci` run on `409f527` predates this complete fixture correction and cannot validate it; wait for the run on the latest `main`.
- The 2.06 artifact confirms 263/303 relocation-applied object bodies are byte-identical; only 38/303 are raw-byte-identical before relocation. The other 40 object-backed functions remain byte mismatches, while 317 catalogue symbols have no compiled-object counterpart. Keep these separate from the normalized instruction report (85 matches / 218 mismatches); no comparator threshold was relaxed.
- The 2.07 DOSBox host-log capture and dependency-diagnostics test are committed directly to `main`. Their first complete validation is pending in the next `repo-ci` run.
- Corrected the 2.06 documentation index: `research/targets_gate_206.md` is explicitly labeled as the historical 299-function normalized snapshot, and `ags206/README.md` now points to that Markdown record instead of presenting the old JSON path as the current gate. Current 303-function metrics remain centralized in `ags206/binary_matching.md`.


## End-to-end pipeline performance programme (2027-01-01)

**Objective:** reduce elapsed time and resource cost for complete, reproducible reconstruction runs, not merely isolated C++ kernels. Strict byte identity, relocation correctness, immutable originals, independent per-version measurements and all existing acceptance thresholds are non-negotiable. A faster incomplete or less accurate run is a regression.

**Single source of truth:** this section of `EXECUTION_PLAN.md` is the plan and progress ledger. Do not create a parallel performance plan, session journal or competing status board. Update this section in the same commit as each verified implementation batch. Durable measured summaries belong in Markdown; raw event traces and profiler scratch stay under ignored `work/` and are reproducible.

### Measurement contract

Every timed task must be attributable to:
- version, build ID, original input SHA-256, format/architecture and task/function/object identity where applicable;
- pipeline stage and substage, tool/engine name and exact version/build, command identity (redacted), configuration/toolchain fingerprint and matcher/resolver revision;
- wall time, CPU user/system time, peak RSS, exit/signal/timeout, bytes read/written where measurable;
- queue wait, worker count, concurrency slot, cache hit/miss/bypass and cache-key identity;
- output path/hash and semantic result status (complete/partial/unsupported/failed), keeping execution success separate from match correctness.

Measure both parent orchestration and child processes; aggregate by stage, tool, version, binary, function/object, cache state and concurrency. Use monotonic clocks, bounded-memory event streaming and explicit units. Missing metrics must be marked unavailable, never silently reported as zero. Profiling must not alter command arguments, compiler flags, environment, input bytes or acceptance decisions.

### Work packages

| ID | Work | Acceptance / evidence | State |
|---|---|---|---|
| PERF-01 | Audit the actual pipeline call graph: shard driver, agentic engine runner, Ghidra/Rizin/angr/Zword adapters, sweep/judge/build, relocation resolver, matcher and cache. Identify subprocess boundaries, repeated work, cache keys and existing timers before adding instrumentation. | Reviewed call graph with file/function references; no duplicate profiler or second orchestration layer. | in progress — entry points inspected: `run_decompiler_shard.py` (500 lines), `agentic_decompile.py` (450), `sweep.py` (3,379), `bitmatch_cache.py` (96), `judge.py` (1,583), `run_zword_sweep.py` (369). Detailed call graph and timing coverage still to be completed. |
| PERF-02 | Add low-overhead, C++-first timing/resource instrumentation at process and native-kernel boundaries. Python remains compatibility/orchestration only; do not introduce new Python analysis kernels. Capture child-process resource usage and queue/cache events. | Unit tests for nested spans, exception/timeout paths, missing metrics, stable task IDs and disabled-mode overhead; profiler-on/off output and verdicts identical. | open |
| PERF-03 | Establish a fixed baseline on immutable, hash-pinned representative inputs: 2.06 and 2.07 first, then 2.05 and broader 2.00–2.07 coverage. Run cold-cache and warm-cache trials and repeat enough times to report median and spread. | Markdown baseline with exact input/toolchain fingerprints, stage totals, per-tool wall/CPU/RSS, cache rates, concurrency and failures; no extrapolated or invented values. | open |
| PERF-04 | Diagnose dominant costs and redundant work from measured traces: repeated tool startup/install, repeated disassembly/decompilation, relocation/symbol lookups, rebuilds, cache misses/over-invalidation, serial bottlenecks, memory pressure and shard imbalance. Rank by total wall-time impact and correctness risk. | Each proposed optimization cites trace IDs and a reproducible before measurement; distinguish CPU-bound, I/O-bound, memory-bound and queue-bound work. | open |
| PERF-05 | Implement the highest-impact safe optimizations in small batches: content-addressed reuse, precise invalidation, shared immutable analysis results, batched symbol/relocation resolution, reduced process startup, adaptive memory-aware scheduling and parallel function/object work only where deterministic and safe. | Same inputs and fingerprints; exact per-function/object verdict parity; no lost artifacts; before/after wall time, CPU and peak RSS. Never accept heuristic relocation guesses as exact. | open |
| PERF-06 | Optimize shard scheduling using observed historical runtimes and resource footprints rather than binary size alone. Bound memory-heavy engines separately; avoid reinstalling identical dependencies per shard when a verified runner-level cache is safe. | Deterministic task assignment, no starvation, resumability, bounded peak memory, balanced shard completion times; cache invalidation includes toolchain identity. | open |
| PERF-07 | Add regression/performance gates only after stable baselines exist. Use broad regression bands and dedicated benchmark inputs; keep performance checks separate from exactness gates and avoid noisy CI hard failures. | CI publishes comparable Markdown metrics; no performance gate can weaken or bypass strict bit-match gates. | open |
| PERF-08 | Validate end-to-end improvements on the same corpus and concurrency budget; document remaining bottlenecks and next ranked batch. | Reproducible before/after report with medians/spread, exactness parity and resource use; update this plan after each batch. | open |

### Execution order and safeguards

1. Finish PERF-01 before changing scheduling or caches. Trace the existing producers/consumers and reuse current cache and task-state primitives.
2. Implement instrumentation in C++17 where work is performed; expose only thin compatibility bindings to existing Python orchestration. Prefer RAII spans and OS resource accounting; keep telemetry bounded and optional.
3. Run a small pilot first, then the pinned representative matrix. Separate cold and warm cache runs; do not compare different binaries, toolchains, flags, hosts or concurrency budgets as if they were equivalent.
4. Rank optimizations by measured end-to-end time saved per correctness risk and engineering cost. Avoid speculative parallelism where shared state, output ordering, tool licensing or memory limits make it unsafe.
5. For every optimization, run differential tests against the previous implementation and strict matching on the same immutable originals. Preserve normalized, relocation-applied strict-byte, object/data/layout and whole-image verdicts as separate metrics.
6. Never turn timeout, unsupported format, missing tool, partial decompilation, unresolved relocation or missing output into a cacheable success. Cache only results whose complete identity is represented in the key.
7. Do not claim a speedup from microbenchmarks alone. Report full-pipeline wall time and per-stage attribution, plus CPU and peak memory; state when a result is inconclusive.

### Initial status (2027-01-01)

- The preceding C++ migration accelerated isolated COFF parsing, x86 decoding and instruction alignment, but those microbenchmarks do not quantify complete decompilation/reconstruction time.
- The six primary entry points listed under PERF-01 have been located and their current file sizes recorded. No end-to-end baseline or profiler implementation has yet been measured; performance improvement is therefore **not yet demonstrated**.
- The latest known `repo-ci` run `53183385939` on `788ef06a8a505c6db71498e6a243e7a539566d6c`: workflow lint, Python/shell syntax, gate detection and native C++/LibTooling build steps passed; focused pipeline tests were still running at last inspection; measured-report consistency failed because generated `STATUS_MEASURED.md` did not match its source evidence. This unrelated report failure must be diagnosed separately, not hidden by the performance work.


### PERF-01 audit findings — first pass (2027-01-01)

Verified from current `main` source:

- `tools/run_decompiler_shard.py:35-52` uses deterministic LPT scheduling by input byte size, not observed runtime or peak memory. `run_shard()` at approximately lines 265-440 executes rows sequentially within each shard.
- The shard driver already records per-input wall time (`elapsed_seconds`), attempts, engine statuses, and cache-hit status in `shard-progress.jsonl` / `shard-summary.json`. This is useful existing evidence and should be extended rather than replaced.
- `tools/agentic_decompile.py:19-35` already measures subprocess wall time and records return code/status/stdout/stderr, but not child CPU time, peak RSS, I/O, queue wait or resource attribution. `run()` is the shared subprocess boundary for Ghidra, Rizin, angr and tool-version probes.
- `tools/agentic_decompile.py:167-278` runs five separate `rz-bin` metadata commands, then a function-analysis command. It disassembles up to 32 functions per Rizin process, but if a batch is malformed it falls back to one subprocess per function. This fallback can multiply process launches substantially; its frequency and cost must be measured before changing the fallback or batch size.
- `tools/agentic_decompile.py:310-344` runs angr in restartable slices of at most 600 seconds against checkpoints. Attempt wall times are recorded, but CPU/RSS and checkpoint-reuse benefit are not.
- `tools/run_decompiler_shard.py` recomputes input SHA-256 before cache lookup, and `agentic_decompile.py` hashes the input before and after the engines; Ghidra staging hashes the copied input too. These repeated reads are candidates to quantify, not remove blindly.
- `tools/bitmatch_cache.py` is a strict content-addressed result cache; `tools/sweep.py` already has a separate linker-context fingerprint/load-or-infer path and per-comparison bitmatch-cache hit annotation. Instrument cache lookup, validation, recomputation and writes separately; do not merge caches with different correctness contracts.
- The current profiler must preserve all existing progress/checkpoint semantics and distinguish a cached complete analysis from a newly executed analysis. A timeout, partial engine result or unresolved relocation is never a successful reusable result.

**PERF-01 status:** call-graph entry points and several concrete high-cost candidates are now identified. The complete call graph through build, relocation and comparison subroutines, plus exact line-level timing coverage, remains open. No bottleneck is yet declared dominant because no end-to-end resource trace has been collected.


### Continuous execution and remote progress protocol (added 2027-01-01)

This protocol applies to the entire PERF programme and remains in force until PERF-08 is complete.

**Remote source of truth**
- GitHub `main` and this `EXECUTION_PLAN.md` are authoritative. Do not maintain a local-only plan, duplicate roadmap, session log or competing progress document.
- At the start of every work batch, fetch the current remote `main`, read this plan and inspect the relevant current source/tests/workflows. Never assume a previous turn's checkout, line numbers, commit head or CI state is still current.
- Make implementation and plan updates directly on `main`, in small coherent commits. Do not create a branch or PR for this programme unless a repository protection rule or an explicit user instruction makes it necessary.
- Before updating a file, fetch its latest blob SHA. After each commit, verify the returned commit SHA and re-fetch the remote file/head to confirm the update landed. If remote content changed concurrently, reconcile; never overwrite newer work.
- Keep this plan's work-package table, audit findings, evidence and next action synchronized in the same commit as each completed implementation batch. For a discovery-only batch, commit the verified finding and its implications here before moving on.
- After every meaningful batch, record: date, commit, files changed, exact tests/commands and outcomes, measured before/after values, CI run IDs/links and failures, unresolved risks, and the next concrete task. Clearly distinguish **not started**, **in progress**, **blocked**, **validated**, and **complete**. A task is not complete because code was written or a job was merely queued.
- On every continuation, resume from the latest remote status and first resolve any red CI that blocks or invalidates the current batch. Do not repeat already completed work or silently drop outstanding failures.
- Do not claim background work continues between messages. Progress is made and recorded during actual execution; each response must report only remotely verified state.

**Expanded execution checklist**

| Sequence | Concrete task | Exit evidence | State |
|---|---|---|---|
| PERF-01a | Trace shard discovery, LPT assignment, input staging/hash checks, cache validation, checkpoint restore, subprocess launch, retries, progress JSONL and artifact collection. | End-to-end sequence and subprocess tree with source references; identify existing timing fields. | validated (source audit) |
| PERF-01b | Trace Ghidra scripts/export, Rizin metadata/function batching/fallback, angr runner/checkpoint loop, Zword adapter/cache, including tool version probes and per-engine status rules. | Per-engine call graph, process counts and all output/status contracts. | validated (source audit) |
| PERF-01c | Trace build/judge path: compiler selection, dependency archive extraction, DOSBox/external builds, object discovery, link context, incremental-build fingerprints and generated artifacts. | Build graph, cache keys, subprocess boundaries, repeat-build causes and failure/timeout paths. | in progress (build/judge traced; version matrix pending) |
| PERF-01d | Trace relocation and symbol resolution: COFF/BFD parsing, section mapping, relocation type handling, symbol candidate generation, address/section inference and unresolved-symbol reporting. | Resolver call graph and cost attribution points; exact-vs-heuristic decision boundaries documented. | validated (source audit) |
| PERF-01e | Trace sweep/matcher: input loading, object/function candidate filtering, disassembly, alignment, relocation application, byte comparisons, reports and all cache layers. | Full comparison call graph; cache contracts and correctness invariants documented. | validated (source audit) |
| PERF-02a | Define a versioned telemetry event schema and stable task/run IDs; add optional C++17 RAII spans and a minimal native event writer/aggregator. | Schema docs, bounded memory, deterministic serialization, no sensitive command arguments or environment secrets. | open |
| PERF-02b | Instrument subprocesses with monotonic wall time, child CPU user/system time, peak RSS and exit/signal/timeout; capture descendants where supported and mark unavailable where not. | Linux CI tests including child process, timeout, signal, nested process and unavailable-resource cases. | open |
| PERF-02c | Instrument queue wait, worker occupancy, retries, cache hit/miss/bypass/validation/write, bytes hashed/read/written and checkpoint resume. | Synthetic end-to-end fixture reconciles task totals and cache/resource counters without double counting. | open |
| PERF-02d | Add profiler-off/on differential tests for output hashes, manifests, status decisions, cache receipts and strict match verdicts. | Identical semantic outputs and verdicts; overhead quantified on a small fixture. | open |
| PERF-03a | Select immutable representative binaries and record provenance, SHA-256, format, architecture, toolchain, tool versions, host and concurrency budget. | Versioned baseline corpus manifest; prioritize verified 2.06 and 2.07 originals. | open |
| PERF-03b | Run cold-cache trials and repeat warm-cache trials under fixed concurrency; preserve raw traces as CI artifacts. | At least three comparable repetitions where practical; median, range/spread, failures and missing metrics documented. | open |
| PERF-03c | Produce per-version, per-binary, per-engine, per-stage and per-subtask baseline tables; reconcile wall time against shard and child-process totals. | Reconciled baseline report with no unexplained double counting or silent missing data. | open |
| PERF-04a | Rank CPU, I/O, memory, queue, process-startup, cache and serial bottlenecks by aggregate wall-time contribution and resource cost. | Ranked evidence table with trace/run IDs and correctness risk. | open |
| PERF-04b | Identify duplicated work across engines, repeated metadata scans, hash passes, rebuilds, relocation candidate rescans and cache invalidation churn. | Each candidate quantified; no speculative deletion of checks or evidence. | open |
| PERF-05a | Improve cache keys and reuse only complete, immutable, content-addressed artifacts with toolchain/configuration/code identity. | Mutation tests prove invalidation; partial/timeout/unsupported outputs cannot produce success receipts. | open |
| PERF-05b | Batch or index symbol/relocation candidate lookups and share immutable parse/disassembly data where contracts permit. | Differential exactness tests against current resolver and matcher, including malformed COFF and relocation edge cases. | open |
| PERF-05c | Reduce process startup and repeated metadata work only where outputs are demonstrably equivalent; tune Rizin batch size using measured fallback rates. | Before/after launch counts and full-pipeline timings; malformed-batch fallback still preserves all evidence. | open |
| PERF-05d | Optimize build reuse and dependency setup with verified content/toolchain fingerprints; retain diagnostics and version-specific toolchains. | Reproducible clean vs incremental builds with byte-identical artifacts and correct invalidation. | open |
| PERF-06a | Collect historical duration/RSS by task class and estimate shard cost from observations, with safe cold-start defaults. | Deterministic scheduler tests for skewed runtimes, unknown tasks, retries and memory limits. | open |
| PERF-06b | Add memory-aware worker admission and bounded per-engine concurrency; preserve resumability and avoid oversubscription. | Stress tests show bounded RSS, no starvation, no lost checkpoints or output collisions. | open |
| PERF-06c | Evaluate runner-level dependency/tool caches and reuse across shards only where immutable keys and trust boundaries are sound. | Cache hit benefit measured; tool version and installation integrity verified; no cross-version contamination. | open |
| PERF-07a | Publish machine-readable and Markdown benchmark summaries as artifacts; keep benchmark reporting independent from exactness acceptance. | CI schema/consistency tests and durable report generation. | open |
| PERF-07b | Add non-flaky regression alerts/thresholds after enough baseline samples; avoid hard gates on noisy hosts. | Calibration evidence, documented tolerances and explicit override/review policy. | open |
| PERF-08a | Re-run identical pinned corpus before/after each optimization at the same concurrency and host class. | Reproducible full-pipeline speedup plus CPU/RSS and exactness parity. | open |
| PERF-08b | Review unresolved bottlenecks and update ranked backlog and this plan after each release-quality batch. | Final end-to-end report, remaining limitations and next programme checkpoint. | open |

**Mandatory invariants:** no weakening of strict byte matching; no acceptance of relocation guesses as exact; no substitution of historical originals; no mixing per-version toolchains; no dropping failed/partial artifacts; no silent change to compiler flags; no cache reuse without complete identity; no performance claim based solely on a microbenchmark. All new analysis/performance hot-path code remains C++17; Python may remain as a thin compatibility/orchestration layer where replacing it would add risk without measurable benefit.

**Immediate next action:** finish PERF-01a through PERF-01e by inspecting the exact current remote call sites and documenting the full build → analysis → relocation → matching graph. Then implement PERF-02a/02b as the first narrow instrumentation slice and validate it on a tiny synthetic process tree before running the expensive 2.06/2.07 baseline matrix.


### Remote source audit — 2027-01-01 (PERF-01a/01b validated; 01c–01e in progress)

**Audited revision:** `10e68d2ae53520c2f8df17e17e1df85ddbf860a7` on remote `main`. All paths and line numbers below were re-fetched from that revision; they are source-audit references, not runtime measurements.

**Shard/orchestration path (PERF-01a)**
1. `.github/workflows/agentic-decompiler.yml` prepares the immutable input manifest with `tools/prepare_decompiler_inputs.py`, restores pinned JDK/Ghidra/Rizin/angr caches, schedules rows using `tools/decompiler_schedule.py` and persisted timing history, then invokes shard jobs. The workflow currently defaults matrix parallelism to 2 (or 1 on schedule), overridable by `AGS_DECOMPILER_MAX_PARALLEL`.
2. `tools/prepare_decompiler_inputs.py:85-220` inventories original binaries, computes raw and staged hashes, and emits per-input identities. `prepare_decompiler_inputs.py:228-257` adds a separate validated PE32 analysis wrapper for eligible linked i386 COFF inputs; the original COFF remains intact and remains the source identity.
3. `tools/run_decompiler_shard.py:18-71` validates identities and deterministically LPT-partitions by input size. `run_shard():272-440` verifies staged SHA-256, computes an analysis-cache identity, validates a complete output receipt and all output hashes, preserves Ghidra/angr checkpoints on cache invalidation, runs the child, then records engine statuses and progress. Existing progress includes per-input wall time, attempts, cache status and engine statuses; no CPU/RSS/descendant attribution.
4. `analysis_cache_identity():144-175` binds source scripts, input hash/size, pinned toolchain ID, timeout and optional-angr mode. `_verify_cached_output():178-222` rejects incomplete required-engine status, mismatched identity/input, missing or symlinked outputs, and hash drift. This cache is separate from the matcher verdict cache.

**Engine subprocess path (PERF-01b)**
- `tools/agentic_decompile.py:39-52` is the shared subprocess boundary. It records wall time, return code, stdout/stderr and timeout, but not child CPU time, peak RSS, I/O or descendant resource use.
- Ghidra: `agentic_decompile.py:385-408` makes a temporary byte-identical staged copy, invokes `analyzeHeadless` with the AGS scripts, validates exports, and classifies complete/partial/failed outcomes. Staging adds another full input read/hash and write/read/hash pass.
- Rizin: `agentic_decompile.py:179-210` invokes five `rz-bin` exports (info, sections, symbols, strings, relocations) plus `rizin aaa/aflj`. `agentic_decompile.py:242-282` exports up to 32 functions per process and falls back to one process per function for malformed batches. The fallback's actual frequency is not measured yet.
- angr: `agentic_decompile.py:303-369` creates a COFF-compatible analysis input where needed and executes restartable bounded slices against a persistent checkpoint. `tools/angr_runner.py:46-80` loads and appends checkpoint rows; identity binds binary bytes and tool/runtime identity. Per-attempt wall time exists, but resource and checkpoint-reuse benefit are not quantified.
- Zword is a separate sweep path: `tools/run_zword_sweep.py:18-58` explicitly rejects unsupported formats and keeps COFF originals; `:66-96` groups identical analysis hashes to serialize access to a shared mutable store; `:136-300` verifies the analysis input, optionally applies hash-bound Ghidra/Rizin seeds, invokes Zword, validates export rows and detects input mutation. `tools/zword_ghidra_seeds.py:15-179,200-348` only accepts independently validated, hash-bound seeds. This path must be traced through its workflow handoff before claiming 01b complete end-to-end.

**Build/judge path (PERF-01c)**
- `tools/judge.py:176-226` synchronizes sources by byte comparison and derives translation units from the version-local `build.mk` OBJS list.
- `judge.py:243-328` hashes build-global inputs (engine non-TU sources, deps, includes, build files, DOSBox config/executable, selected DJGPP binaries and compiler environment) and separately hashes each compiled TU. `_prepare_incremental_build():357-390` invalidates objects on source/object drift or global fingerprint change; `_write_build_state():393-414` writes a receipt only when all expected objects exist.
- `judge.py:425-472` writes DOSBox config/batch files, polls the `jdone.txt` sentinel or process exit every 300 ms, and kills on timeout. It currently uses wall-clock `time.time()`; a DOSBox exit without sentinel is not itself proof of a successful build.
- `judge.py:487-532` compiles engine objects only (not the full linked executable), intentionally avoiding rebuilding large external libraries for every function sweep. `tools/build_external_archives.py:102-155` is a distinct version-local dependency-archive build path with per-dependency diagnostics. Need to finish tracing all invocation sites and toolchain manifest selection before 01c can be closed.

**Matcher/cache path (PERF-01e preliminary)**
- `tools/sweep.py:79-158` caches file hashes, parsed COFF and semantic COFF hashes by file identity. `:160-201` fingerprints matcher code and constructs deterministic resolver-context hashes. `:224-271` caches original disassembly and falls back to repeated `objdump` window expansions if native disassembly is unavailable/incomplete.
- `sweep.py:308-418` builds original symbol/call-site/COFF/section maps. Exact external symbol evidence is distinguished from heuristic candidates; ambiguous heuristic names are omitted. Candidate addresses are not proof: relocation application must independently reproduce the original linked four-byte field.
- `sweep.py:3101-3157` configures the version, optionally builds objects, loads symbols, infers/persists linker context; `:3165-3184` sweeps symbols sequentially via `judge_one`. The output explicitly reports strict exact, raw byte exact and padding-canonicalized counts separately (`:3193-3215`); those categories must never be conflated.
- `tools/bitmatch_cache.py:16-94` is a distinct persistent cache for conclusive match/mismatch results. It binds matcher fingerprint + version + caller-supplied identity and refuses partial/error verdicts; an exact receipt requires zero padding repairs. It does not merge with decompiler output receipts or linker-context cache.

**Performance hypotheses — not yet accepted as bottlenecks**
1. Rizin metadata subprocess fan-out and malformed-batch per-function fallback may dominate process startup for large binaries; instrument counts and time before changing batching.
2. Hashing/staging reads are repeated across input preparation, shard verification, engine manifest, Ghidra copy, promotion and matcher. Quantify bytes and cache hits first; retain immutable input validation.
3. Sequential per-function sweep and repeated symbol/relocation candidate scans may limit CPU utilization; profile the real call tree before parallelizing due to shared mutable caches and linker-context state.
4. DOSBox sentinel polling and build fingerprint traversal may be noticeable for small incremental builds; distinguish hashing, actual compile, idle polling and dependency archive rebuilds.
5. The existing matcher has several separate caches with different invalidation/acceptance contracts. Do not unify them; add per-layer hit/miss/validation telemetry.

**CI snapshot:** `repo-ci` run [53185531152](https://github.com/boolforge/ags2_decomp/actions/runs/53185531152) for this audited head was still `in_progress` when checked. Older run [53183385939](https://github.com/boolforge/ags2_decomp/actions/runs/53183385939) on `788ef06` concluded failure due to measured-report consistency; it is stale and does not establish failure of this head. No runtime benchmark or end-to-end baseline has been run in this audit batch.

**Next exact work:** complete workflow handoff and build/toolchain selection trace; finish `judge_one` → object selection → COFF relocation application → byte verdict internals and Zword job path. Then add the first low-overhead C++17 telemetry/event writer and subprocess-tree resource accounting behind an opt-in flag, with profiler-on/off semantic-output parity tests before any expensive corpus run.


### Resolver and matcher trace completion — 2027-01-01

**Audited revision:** `ef15f1710fdec573e6e5cfebc3cd1c494c2525e4` (same source tree as the previous audit; plan-only commit follows). This closes the source-level traces for PERF-01a, PERF-01b, PERF-01d and PERF-01e. PERF-01c remains open until the complete per-version build/toolchain selection and dependency build invocation graph is verified.

**Relocation resolver — PERF-01d**
- `tools/sweep.py:348-418` loads original symbol, COFF, section and call-site evidence. `:424-447` generates candidate target addresses from symbols, inferred symbols, COFF records, section bases and call-site matches.
- `sweep.py:934-1009` performs direct section-offset lookup or bounded bracketed interpolation/extrapolation. Interpolation/extrapolation is explicitly only a candidate, not an accepted relocation.
- `sweep.py:1011-1041` accepts a section address only if exactly one candidate reproduces the original four-byte field (including PC-relative place calculation where applicable). Zero or multiple reproducing candidates remain unresolved.
- `sweep.py:1044-1144` applies i386 DIR32/R_386_32 and DISP32/REL32/R_386_PC32 relocations, checks field bounds, derives object section offsets, validates the computed field against original linked bytes, and refuses unresolved/ambiguous results. The unequal-instruction-count path has a separate byte-offset relocation route for cases such as inline jump tables.
- `sweep.py:1151-1304` handles equal-instruction-count relocations and padding diagnostics; strict byte equality is separate from semantic instruction equality and recognized-pad canonicalization. The latter remains diagnostic and cannot upgrade strict exactness.
- `tools/judge.py:541-557,664-727,881-914` parses COFF natively where possible, uses symbol/section tables and relocation-kind classification, and retains objdump fallback for unsupported/malformed legacy objects. Exact performance attribution for those fallback branches still needs telemetry.

**Matcher path — PERF-01e**
- `sweep.py:2924-2953` resolves object candidates, measures original function end, evaluates candidates and stops early only on a strict `bitmatch_status == exact` result.
- `sweep.py:2626-2814` extracts target bytes, resolves linker context and per-object symbol/section maps, constructs a cache identity from target image/function, COFF semantic content, resolver context and symbol/report files, then checks the strict verdict cache. On a miss it extracts object instructions, applies relocations, records raw and relocated SHA-256/byte equality, unresolved relocations, and first differing byte/relocation evidence.
- `sweep.py:1305-1352` uses the native C++ disassembler to parse a whole COFF .text section once per file identity and slices functions from that immutable decode; unsupported/malformed objects retain objdump fallback. The fallback launches a per-function `objdump -dr` process.
- `sweep.py:3101-3157,3165-3184` configures the version, loads symbols, infers/persists linker context when doing a full sweep, and then processes symbols sequentially. `sweep.py:3193-3215` reports strict exact, raw exact and padding-canonicalized outcomes independently.
- Important correctness boundary: `judge.py`'s standalone command (`:1434-1465`) returns a normalized-instruction MATCH; it is not the strict bitmatch acceptance gate. Strict relocation-applied bit matching is the separate `sweep.py` path. Any future profiler/report must keep these verdict classes distinct.

**Additional cost candidates to measure, not presumed bottlenecks**
1. `judge.py:176-202` byte-compares every source file during source sync; `:284-319` traverses and hashes build-global inputs; `:357-390` separately hashes compiled translation units and object receipts. Build telemetry should separate directory traversal, file hashing, DOSBox compile and post-build object verification.
2. `judge.py:425-472` polls DOSBox every 300 ms using wall clock and a sentinel. Measure actual DOSBox CPU/wall time and sentinel wait separately; don't replace the success contract with process exit alone.
3. `sweep.py:735-754` reloads the full symbol range file inside each object's .data mapping path; verify call frequency and cost before hoisting it.
4. `sweep.py:947-1008` scans and sorts section anchors for each unresolved lookup; a pre-index may help, but only after measuring map sizes and preserving all four-byte field checks.
5. `sweep.py:428-447` linearly scans symbol, inferred-symbol, COFF-candidate and call-site mappings for each relocation. This is a plausible indexing target for C++17, with differential parity required.
6. `sweep.py:3167-3173` serializes all symbol comparisons. Parallel execution is not yet safe to assume because caches and linker-context structures are mutable globals; first isolate immutable per-run state and measure serial bottleneck contribution.

**PERF-01 status:** four source traces validated; build/toolchain selection trace remains in progress. No bottleneck has been ranked from measurements. No code optimization or runtime performance claim is made by this audit.

**Next implementation slice:** finish PERF-01c's toolchain/dependency invocation matrix, then implement PERF-02a/02b as an opt-in C++17 telemetry layer with stable run/task IDs, monotonic spans, subprocess descendant CPU/RSS accounting and explicit unavailable metrics. Test nested child, timeout, signal and profiler-on/off output/verdict parity on synthetic fixtures before benchmarking 2.06/2.07.


### Build/toolchain graph audit — 2027-01-01

**Audited revision:** `772faf4ff1c1afd486fdd8fa55831920668634f0`. This extends PERF-01c with the actual engine-gate workflow and canonical historical toolchain policy. PERF-01c is still **in progress** until the complete eight-version invocation matrix and archive ownership inputs are reconciled.

- `.github/workflows/engine-gate.yml:47-53` sets the requested version and uses the pinned DJGPP runtime at `/opt/djgpp` plus DOSBox-Staging 0.83.1. `:120-160` restores/downloads checksum-pinned base DJGPP and DOSBox assets. `:163-205` overlays Binutils 2.8.1 as full, assembler-only or linker-only variants, while the 2.7 path is kept as a separate pinned baseline. `:214-274` overlays checksum-pinned GCC/G++ variants. Compiler and assembler/linker choices are therefore independent experimental dimensions, not one undifferentiated "DJGPP version".
- `AGS_TOOLCHAIN.md` is the canonical historical provenance/variant policy. It identifies adm244's reference as DJGPP 2.01, GCC/G++ 2.8.1, Binutils 2.7, libg++ 2.8.1.1 and Make 3.76.1; it explicitly warns that this is a reference baseline, not proof that all AGS builds used the same package set. It separately records patched Binutils 2.8.1 and the no-`USE_ALIGN_PTWO` source control as experiments. Do not silently substitute those variants.
- `toolchain/README.md:1-20` identifies the pinned archive/checksum/lock files and confirms the engine gate selects Binutils independently from compiler packages. The historical toolchain guide and variant matrix remain the source of truth; do not duplicate match counts.
- `.github/workflows/engine-gate.yml` builds the native COFF/disassembly/golf-diff core, sparse-checks out the requested version, fingerprints cross-version function bytes for 2.06/2.07, restores checksum-pinned archives, applies toolchain overlays, then runs the requested engine/bitmatch stages. The exact later stages (build, external archives, sweep, report, promotion) must still be traced through this workflow before declaring PERF-01c complete.
- `.github/workflows/agentic-decompiler.yml` is a separate decompiler-analysis pipeline: Ghidra 12.2, Rizin 0.9.1, optional angr 9.2.147 and separate Zword 0.2.4 lane. Its analysis toolchain ID must not be confused with the historical DJGPP build toolchain identity.
- `tools/judge.py:91-107,125-164` configures one toolchain path from environment/default and one build tree per selected AGS version. `:812-842` discovers version-local dependency archives and selected toolchain libraries, but currently includes a fallback search path named `lib/gcc-lib/djgpp/2.81`. That is a candidate for explicit toolchain-layout validation, not evidence that every version uses that library layout.
- `tools/build_external_archives.py:25-41` deletes and recopies the entire version-local dependency staging tree before rebuilding; `:44-52,102-155` runs Allegro/libamp/jgmod/SeeR under DOSBox and verifies archive member/object counts and COFF structure. This is an obvious potential repeated-I/O/rebuild cost, but changing it requires a correct content-keyed staging model and stale-output cleanup tests; do not remove the clean staging behavior based on intuition.
- `ags206/research/build-environment-notes.md` records measured DOS constraints (8.3 paths, 127-character command limit, stdout/stderr capture, make 3.76.1 path handling) and a 2.05 environment experiment. Do not project those measurements onto every version without version-local evidence.
- `tools/judge.py:837-878` keys the persistent archive-symbol cache using path, size and integer mtime, then invokes `nm` per archive on a miss. This cache key is weaker than the content-addressed build/matcher caches and is a correctness-sensitive candidate: before changing it, add a same-size/same-mtime mutation test and confirm the current cache's intended lifetime. Do not claim a performance gain without measuring hash-vs-nm costs.

**PERF-01c remaining work:** inspect the rest of `.github/workflows/engine-gate.yml` around build/external-archive invocation and all eight version manifests/Makefiles; compare compiler, assembler, linker, runtime, libc and external archive identities without assuming one common toolchain. Trace the actual sweep and promotion commands, including cache roots and artifact retention. Then close PERF-01c and move to instrumentation.

**No tests or runtime benchmarks were run for this discovery-only batch.** The findings are source/documentation evidence only. Keep the 2.06/2.07 strict-byte baseline queued until instrumentation is tested and pinned input/toolchain identities are fixed.


### Eight-version build graph and dependency provenance audit — 2027-01-01

**Audited revision:** `4f4d92551348087b0d55507f0cf6ac96f743122f`. This is a source-level workflow/build-file audit; it does not establish historical per-release compiler provenance.

- `.github/workflows/engine-gate.yml:348-356` prepares the requested version's DOS build tree and restores a bitmatch cache keyed by version, Binutils variant, compiler variant, runner OS and source/workflow hashes. `:359-402` has a special 2.07 dependency-archive build + external ownership resolution lane. `:416-428` runs the full `tools/sweep.py --build` strict comparison and validates its report against `config/strict_gate_baselines.md`. `:430-472` independently audits libc provenance and preserves COFF section/symbol/relocation/data diagnostics. `:518-535` uploads reports, diagnostics and toolchain identity. This is the end-to-end gate path; it does not use the agentic decompiler's Ghidra/Rizin cache.
- `tools/ci_tree.py:1-12,82-171` constructs the DOS work tree, copies version-local dependency sources/headers, writes the makefile consumed by judge, and installs the `run2.exe` wrapper for long DOS command lines and combined stdout/stderr logging. The generated makefile is not an immutable per-version historical build script; it is a reproducibility harness.
- The eight checked version roots are not all identical. AGS 2.00–2.02 have a top-level `Makefile` recipe; 2.03–2.07 select platform-specific `Makefile.dj` via the top-level `Makefile`. 2.06 explicitly fails closed for the experimental MSVC path when no original reference image exists (`ags206/Makefile:55-59`). 2.03–2.07 DOS makefiles share the modernized wrapper pattern, but their source/dependency trees and provenance still need separate hashes.
- `config/external_dependency_versions.md` records Allegro 3.1, libamp 0.2 and JGMOD 0.99 as marker-confirmed common dependencies. SeeR metadata conflicts: AGS 2.00–2.02 reports header 0.92a, README 0.94a and Makefile 0.95a; AGS 2.03–2.07 reports header/README 0.94a but wrapper comment 0.95a. The manifest explicitly requires source-tree fingerprints rather than inferring a single release label.
- `research/binutils-variant-matrix-20261226.md:36-40` reports a common observed `libc.a` hash and official GCC/G++ 2.8.1 hashes across the measured AGS 2.00–2.07 experiment. It also says external member/symbol ownership is incomplete (2.06 has 348 candidate pairs, 2.00–2.05 lack external reports, 2.07 has 189 possible libc overlaps). This is evidence for the controlled reference environment, not proof every historical original linked those exact archives.
- `tools/judge.py:812-878`'s archive-symbol cache keys archives using path/size/integer-mtime; this remains a concrete correctness-sensitive cache invalidation target. Its archive scan invokes `nm` per archive after a miss. `tools/build_external_archives.py:25-41` removes the entire version-local staged dependency root before copying; `:102-155` rebuilds all four archives for the 2.07 external ownership lane and validates COFF members. Do not remove these fail-closed checks or staging semantics until content-addressed replacements have parity tests.
- The strict gate itself has separate compiler and Binutils variant axes; the historical baseline remains Binutils 2.7 while 2.8.1 variants are explicit experiments. Do not turn the measured eight-version assembler gain into a historical provenance claim or alter compiler flags as a shortcut.

**PERF-01c status:** build invocation graph and version-local dependency structure are traced from workflow to generated DOS build tree, build, strict sweep, audit and artifacts. Historical provenance of each original's exact compiler/assembler/linker/runtime and complete external archive ownership is not yet resolved; leave PERF-01c **in progress** until that evidence is reconciled. The eight-version source graph itself is now documented.

**PERF-01 status:** PERF-01a, 01b, 01d and 01e have validated source traces; 01c has a validated invocation graph with provenance caveats. No end-to-end timing/resource baseline exists yet. The next batch is implementation, not another speculative optimization: add opt-in C++17 telemetry and subprocess-tree resource accounting, then run profiler-off/on parity fixtures before the pinned 2.06/2.07 baseline.


### PERF-02 implementation batch — 2027-01-01

**Current remote head at start:** `64adf45579d584dfc0c938d090f77e1f7c82d354`. Implementation committed directly to `main`; no PR or branch created.

**Commits/files**
- `faf5a46` + `88a7d27` + `376207e`: `tools/clang_matcher/ags_native_tools.cpp` adds C++17 monotonic clock and Linux `/proc` process-tree sampling. The sampler returns PID, user/system CPU ticks and RSS bytes for the root and currently observable descendants. The parser explicitly treats signed `/proc/<pid>/stat` fields as text before reading CPU/RSS fields.
- `ee043d3`: `tools/process_telemetry.py` adds a small opt-in Python orchestration adapter. It samples every 50 ms, tracks maximum observed CPU ticks per PID and peak aggregate sampled RSS/process count. Profiling is off by default and enabled only by `AGS2_PROFILE=1|true|yes|on`.
- `28876d2` and `b431c46`: `tools/agentic_decompile.py` records process telemetry in subprocess results and bounded angr attempt records when enabled. The unprofiled path still uses the original `subprocess.run` call.
- `87ff501`: `tools/run_decompiler_shard.py` attaches sampled process-tree metrics to attempt and per-input results, retaining existing timeout process-group cleanup and engine verdict rules.
- `0dd6e62`: `tests/test_native_tools.py` adds a nested-process sampler test checking self visibility, descendant count, sampled RSS and nonzero CPU ticks.
- `4926e81` and `79ed964`: `docs/performance-profiling.md` documents the opt-in switch, output metrics and sampling limitations.

**Important telemetry semantics/limits**
- This is sampled Linux `/proc` telemetry, not kernel-complete process accounting. Very short-lived processes between samples and descendants reparented after their parent exits can be missed. CPU is max observed ticks per PID; RSS is max sampled sum across observed tree members. These are explicitly described in output and documentation.
- Non-Linux returns no process-tree rows and therefore unavailable metrics, never numeric zero as a claim of no resource use.
- Profiler is observational; no compiler flags, command arguments, input bytes, timeout, cache identity or strict matching acceptance rules are intentionally changed. The profile branch in `agentic_decompile.run` uses Popen/communicate and retains its return/timeout result contract; unprofiled branch is unchanged.
- No event writer/schema, stable run/task IDs, profiler-on/off output hash parity, or benchmark baseline exists yet. Do not mark PERF-02 complete or run full expensive 2.06/2.07 baseline matrix until CI confirms native build and nested-process test, then add parity tests.

**Validation status:** not yet validated. Repo CI runs were queued/in progress for earlier intermediate commits when checked; the latest implementation head must be checked for its own workflow run. No local build, unit-test result or performance measurement is claimed in this batch.

**Next actions:** (1) check latest-head repo-ci build/test results and fix native compile/parser/test failures; (2) add timeout/termination telemetry tests and explicit profiler-off/on result parity; (3) implement a bounded versioned native event writer and stable run/task identity; (4) only then run pinned repeated 2.06/2.07 baseline.


### PERF-02 telemetry hardening — 2027-01-01

Follow-up to the first implementation:
- Profiling import/initialization/sampling failures now fall back to the original unprofiled subprocess path or omit metrics; they cannot fail the analysis job.
- Unavailable process-tree metrics are explicit nulls with `available=false`, not fabricated zero CPU/RSS/process counts.
- Timed-out shard process groups now preserve sampled telemetry on the timeout exception and include it in the attempt report after descendant cleanup.
- Added profiler-on/off output/status parity coverage and a timeout case that checks descendant telemetry.
- C++ `/proc/<pid>/stat` parsing skips signed fields as text and reads the correct CPU/RSS field offsets.

**Validation remains pending** on CI for the latest atomic commit. Do not treat this implementation as validated until native compilation and all focused tests pass.


### Profiling/cache isolation — 2027-01-01

Profiling adds nondeterministic wall/CPU/RSS samples to runner evidence. Reusing or writing a normal decompiler cache receipt for a profiled run would replay stale measurements as if they described the current execution. The shard now bypasses cache reads and suppresses reusable receipts whenever `AGS2_PROFILE` is enabled. Engine completeness and status remain independent of cache eligibility. A regression test runs the same profiled input twice and verifies both executions occur and neither writes a reusable receipt.

**Measured status repair:** the source generator counts rows in `DECOMPILATIONS.md`; the current index has 502 records while `STATUS_MEASURED.md` still said 487. The aggregate was corrected to 502; all other generated counts were cross-checked against the current tree (44 roots, 26 target, 18 donor, 44 original evidence, 15 source trees, 2 unit maps). Latest-head CI is queued; no success is claimed yet.


### Profiling and scheduler-history isolation — 2027-01-01

Profiled runs now carry an explicit `profiled=true` marker in shard results and progress records. The GitHub Actions per-binary timing artifact preserves that marker, and `update_decompiler_timings.py` excludes profiled observations from the EWMA scheduling history. This prevents profiler overhead and sampled-run variability from biasing future LPT estimates. Regression coverage verifies profiled measurements are omitted while ordinary observations remain eligible.


### CI checkpoint — 2027-01-01

- Run [53186859446](https://github.com/boolforge/ags2_decomp/actions/runs/53186859446), source revision `376207e01cd298cda58cc8b276dd63a9d2c643f1`: native CMake build and LibTooling smoke test passed; Python/shell syntax and actionlint passed; `test_native_process_tree_sampler_tracks_nested_children` passed. The full focused-test job did **not** finish: it reported one existing catalogue test as `FAIL` without reaching the unittest traceback/summary, then the hosted runner received a shutdown signal and the job was cancelled. This is not a green run and the catalogue failure needs a targeted reproduction before classifying it as unrelated.
- The measured-report job on that earlier revision failed because `STATUS_MEASURED.md` still reported 487 decompiler rows while the generator's current DECOMPILATIONS table has 502. The aggregate was corrected in commit `886e45a9ae2913a3a1b1636790624982152397d1`; latest-head measured-report validation is still queued.
- Latest implementation and cache/history-isolation commit: `24ac6c17ad47ce639990ade1df1e5ad758cb06c5`. Its `repo-ci` run [53188574705](https://github.com/boolforge/ags2_decomp/actions/runs/53188574705) was queued at the time of this update. Do not claim latest-head CI success.
- The profiler sampler test itself passed on the earlier compiled revision, but profiler parity, timeout telemetry, profile cache bypass and timing-history exclusion tests are not yet CI-validated.
- No end-to-end timing baseline or performance optimization has been measured. PERF-02 remains in progress.

**Next:** wait for latest-head repo-ci; reproduce/fix the catalogue test failure with its complete traceback; confirm the new profile/cache/timing tests; only then add the bounded event writer and proceed to pinned 2.06/2.07 baseline collection.



### Remote execution and native benchmark verification — 2027-01-01

**Execution fallback:** a separate Linux cloud VM was provisioned and used to clone the public repository with a sparse checkout. This removes the dependency on the user's computer and Shellway for native builds and focused validation. The VM is constrained (4 vCPU, approximately 1 GiB RAM); it is suitable for bounded builds/tests, not the full corpus or long all-version matrix.

**Verified on the cloud VM at main revision `42ed9c9e6ed2a71d2faa3b895e20d689e1cdbd75`:**
- Built `tools/clang_matcher/ags_native_tools.cpp` as a C++17 Python extension with GCC 11 at `-O0` to fit the VM's resource limit.
- `tests.test_native_tools`: **9/9 passed**, including COFF parsing, x86 disassembly, instruction alignment, process-tree sampling, timeout telemetry and profiled/unprofiled output parity.
- `tests.test_markdown_only_catalogues`: **4/4 passed** after fixing its stale 471-row expectation to the measured 502 rows.
- Built `tools/clang_matcher/native_accel.cpp` at `-O2`; `tests.test_native_section_map`: **4/4 passed** against the Python reference.
- Corrected the benchmark fixture prefix from 37 to 40 bytes. With stride 4, the former offset misaligned every target window and produced zero anchors despite parity. The benchmark now fails closed if it produces no usable anchors.
- Changed the CI invocation to `python3 -m tools.benchmark_native_accel`; direct script invocation did not resolve the repository package in the clean VM.
- Repeated benchmark, 262,144-byte input, 3 repetitions: Python median **5.601617 s**, native median **0.609559 s**, **9.19x** speedup, **253,714** anchors, **260,300** mapped offsets, exact parity. This is a bounded cloud-VM microbenchmark, not an end-to-end decompiler baseline and not a substitute for the pinned 2.06/2.07 measurements.

**Full-suite limitation:** `unittest discover` was killed with exit 137 after about 133 seconds in the 1-GiB VM. Its sparse checkout also omitted the six historical Rizin snapshots required by one round-trip test. The incremental-judge test that appeared to fail under the overloaded full run passed when reproduced alone. Do not classify the full suite as passed or the omitted-snapshot test as a product defect. Re-run the complete suite on the GitHub-hosted runner with its full prescribed sparse paths.

**Commits on main:** `e55a3ea` initially updated the catalogue count but unintentionally changed escaped fixture literals; this was immediately corrected by `f76a434`, whose diff against the prior source is exactly the one-line 471→502 correction. Benchmark hardening is in `432a99d`; the module-style workflow invocation is in `42ed9c9`. All three focused suites and the benchmark were rerun successfully after syncing the final main revision.

**CI caveat:** the GitHub connector commits did not yield a newly observable push-triggered workflow run. The remote VM validations above are direct command results; they are not reported as GitHub Actions success. PERF-02 remains in progress. Next: restore full test inputs on a hosted runner, complete CI validation, then add the bounded versioned native event writer and stable run/task identity before pinned 2.06/2.07 baselines.
