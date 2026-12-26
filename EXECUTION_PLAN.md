# Execution plan

**Schema:** ags2-execution-plan/v3  
**Checkpoint:** 2026-12-26  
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

No committed work/ tree. It is runtime scratch and ignored. Durable findings must be promoted into the owning version directory or a canonical root index. Do not create empty directories or duplicate JSON/Markdown status copies. Keep machine data only where a producer/consumer needs it; make its human-facing view Markdown.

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
| Build evidence | research/build_evidence.md has 86 fixed-schema build rows covering 132 executable/object files; the 429 decompiler runs are split into 170 exact current hashes, 88 stale hashes, 49 paths absent from the catalogue and 122 version-level anchors |
| P05.5 evidence | `research/provenance_gaps.md` now lists 21 unresolved directories / 38 binaries. Run #51994031485 verified 13 archive members across 11 builds by exact archive-member and output hashes; 10 directories are complete and 2.14.110 is partial (1/2). Remaining entries stay unresolved; no inferred originals are added |
| Build catalogue | research/build_numbers.md regenerated with canonical agsNNN paths; 160 records / 139 unique hashes |
| Status generator | tools/status_report.py reduced from the oversized duplicate auditor to a compact version-root renderer; STATUS_MEASURED.md has no retired scratch paths |
| Shared root cleanup | Moved the only `scripts/` file into `tools/`; moved the 2.51.450 source archive under `ags251/orig/archives/`; added a layout regression test; removed both legacy top-level roots |
| Branch hygiene | **Completed:** only `main` remains. The three reconciled refs were first moved to verified main content at `f66c440114d16fa5b6d67fe237afff0c37871416`; dry-run #426 verified exactly those three candidates; deletion run #427 succeeded; the live GitHub branch listing then showed only `main`. No open PRs. |
| Experimental ledgers | Removed unused Phoenix and transition-journal prototypes; task_ledger.py remains the single task-state primitive. Provider-attempt checkpoints are now integrated into agent_loop.py with bounded schema validation, six focused tests, numeric-only usage retention and a pre-call checkpoint that prevents repeating a provider after an interrupted request; CI validation is pending |
| Path consumers | Audited active workflows and recovery/decompiler tools; no active producer or consumer writes to retired corpus roots |
| PRs | #63, #64 and #65 closed as superseded; no open PRs. #65's code is on main pending CI |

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
- DOSBox-X/DJGPP run #52000099382 built DOSBox-X and passed the deterministic DOS file round-trip. Archive checksums for DJGPP GCC/G++/libg++ and Binutils source/binary all passed; the build stopped at the explicit prerequisite check because the historical DJGPP toolchain did not include `sh.exe`. The required shell is Bash 1.14.7 (`bsh1147b.zip`, dated 1997-04-18); the workflow now fetches that exact archived package, verifies ZIP integrity, installs it and creates the documented `sh.exe` invocation name from `bash.exe`. First-run SHA-256 is captured in the artifact and must be promoted to the lock after a successful fetch.
- repo-ci #52000099372: measured-data failed because `research/build_numbers.md` differs from the renderer; unit tests exposed two incorrect timestamp expectations in the DJGPP patch normalizer tests and a COFF parser test that unnecessarily invokes objdump on files the direct section-table parser was specifically added to support. The tests now check the retained header timestamps and test direct COFF parsing without the unrelated objdump dependency. Renderer now includes letter-suffixed `ags240b` roots and has a regression test.
- These fixes are committed as one focused batch; the next CI run must pass before any of these items are marked complete. No strict bit-match count has changed from this batch.
- Keep the 28 specialized workflows for now: several are historical source/toolchain experiments, archive harvest/recovery, or distinct decompiler paths. The next audit will consolidate only proven overlapping harvest/report logic; compiler and toolchain comparison workflows remain separate by design.

## DOSBox-X migration

DOSBox-X is the target DOS runtime for reproducible DOS-side validation. The pinned upstream-source build and headless workflow at .github/workflows/dosbox-x-smoke.yml use release dosbox-x-v2026.12.01 / commit 9a9f97e98453ffc8fa5f270ad6a30b57c6f0a4fc, with one tracked config at tools/dosboxx/dosbox-x.conf. Run #51994108663 passed: DOSBox-X built, started headlessly with SDL dummy, mounted the fixed test drive, copied INPUT.TXT to OUTPUT.TXT inside DOS, and produced identical SHA-256 5cdfa863…. This proves a real DOS file operation, not just process startup. It does not yet prove DJGPP or AGS binaries run; next gate is to provision a verified DJGPP toolchain and execute its compiler/assembler and a real AGS build under DOSBox-X. Keep one config and explicit fixed mount points.

## Simplification and repository hygiene audit

The main tree currently contains 14,546 entries (not truncated), 153 files under tools/, 77 test files, 146 research files, 28 workflows and four short docs. These counts are an inventory, not a deletion target. Keep the 4,658 hash-bound version-owned decompiler outputs and canonical originals intact.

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
| C06 | Remove committed scratch and dead generated trees | No active workflow/tool consumer; no unique evidence; exact inventory diff and tests pass | open |
| C07 | Make primary reports the editable source of truth | Migrate `research/build_numbers.json` → `research/build_numbers.md`, `DECOMPILATIONS.json` → `DECOMPILATIONS.md`, and the original-COFF report pair; put complete facts/context in stable Markdown tables, parse those tables directly, and retain JSON only as a derived cache where consumers require it. Pass round-trip, stale-cache and all-consumer tests before retiring each old authority. Generated status is navigation only | open |
| C08 | Measure simplification | Track removed tracked bytes/files, reduced workflow/job count, duplicate code eliminated, tests preserved and runtime/CI time; do not optimize line count alone | open |

## Current measured baseline

| Build | Binutils 2.7 strict | Patched 2.8.1 strict | Normalized instructions | Qualification |
|---|---:|---:|---:|---|
| 2.06.054 SR-1 | 125/299 | 169/299 | 299/299 | 403 unresolved relocation notes across 130 functions in the paired 2.8.1 result |
| 2.07.073 SR-4 | 127/332 | 165/332 | 313/332 | 309 unresolved relocation notes; 149 affected functions in the recorded baseline |

Strict means exact relocation-applied function bytes with no padding repair. Padding-canonicalized matches, normalized instruction matches and semantic similarity are separate metrics. Neither row proves complete object or executable identity.

**Assembler isolation is already demonstrated across all eight versions 2.00–2.07:** `as` 2.8.1 with `ld` 2.7 reproduces the full Binutils 2.8.1 strict result; `ld` 2.8.1 with `as` 2.7 reproduces the Binutils 2.7 baseline. Stop treating linker changes as the main experiment. The remaining control is 2.8.1 GAS without `USE_ALIGN_PTWO`, to isolate the DJGPP `.align` boundary patch from other GAS-version changes. Keep the 2-byte NOP fill table as a separate GAS-version effect (`8d 36` in 2.7; `89 f6` in 2.8.1).

2.06 has 317 symbols without compiled-object counterparts: 299 attributed to reference libc archive members, one to AC.O and 17 unresolved. They are not 317 proven missing engine functions. 2.07 has 328 such symbols; its external ownership report remains incomplete.

The DOS makefiles for 2.06 and 2.07 each list ten translation units. Additional source files such as compress.cpp, libamp.cpp and mousew32.cpp are not independent DOS units in those makefiles. Do not infer their role or delete them without tracing includes, call sites and platform recipes.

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

## Checkpoint

Current main checkpoint before this plan update: `6cb5a42421db526c27675d1cac1973e462245262`. The current-head batch is committed; fresh repo-ci, security review and corrected DOSBox-X/GAS/Archive.org runs are pending. Previous repo-ci #51988542890 and toolchain runs #51984429138/#51984756345/#51985854321 are historical failures on older heads and are not current validation. PRs #63–#65 are closed; no open PRs. GitHub branch search returns only `main`. Next: validate the current batch, fix the exact LZO residual, then execute B02–B05, P05.5/P05.6 and R04–R07.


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


## Small correctness cleanup — 2026-12-26

- Replaced a tautological COFF test (read bytes, then compare the same file to itself) with a real contract: parse each original COFF image twice while `symtransfer.run_objdump` is patched to raise, and assert it is never called. This verifies the direct section-table parser independently of external binutils. Commit: `bd0f13e38561ee040c94c104a2f97244e7577925`.
- This is test-quality improvement only; it does not change COFF parsing or claim bit-match gains. Validation on the new commit is still pending; the prior run did not execute this revised test.
