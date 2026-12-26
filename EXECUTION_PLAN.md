# Repository-wide audit and restructuring plan

**Scope:** every repository path and every AGS engine generation represented here, including pre-2.00 releases and ports, AGS 2.00 through 2.50 inclusive, and supporting cross-version material.

**Execution mode:** resumable, deterministic, evidence-gated. Work proceeds on `main`; no long-lived branches. This file is the sole execution checklist. Update checkboxes only when the stated evidence exists. A checked task must remain reproducible from its recorded commit, paths, commands, tests, or CI run.

## Operating rules

1. Preserve every unique source, binary, measurement, provenance record, research finding, and working capability.
2. Keep factual values in one authoritative machine-readable source. Prefer structured Markdown tables/records when they can serve as both the human-readable document and deterministic data source; otherwise retain the smallest native format required by its consumers. Markdown presentations must use those source values, in clear language, and must not independently restate or drift from them.
3. Retain JSON/JSONL/TSV/YAML and other native formats when a tool, protocol, data volume, or lossless representation requires them. Document why each retained format is necessary. Where practical, replace machine-only formats with structured Markdown that can be parsed and read by people. Do not keep independently maintained copies of the same facts.
4. Never turn generated decompiler output, binary content, or high-volume structured evidence into prose if that would lose structure, fidelity, or practical usability. Instead, keep the evidence and provide a human-readable Markdown index or report.
5. No archive directories, copied documentation, pointer-only documents, parallel status catalogues, or speculative cleanup.
6. No mass moves, renames, deletions, or format conversions before path/reference/dependency analysis and preservation checks.
7. Distinguish exact byte identity from normalized, padding-tolerant, instruction-only, or semantic similarity. Never promote one category into another.
8. Mark a task complete only after its acceptance test passes. Record blockers as open with exact evidence; do not mark them complete to advance the phase.
9. Every migration must be idempotent, restartable, and safe after interruption. Each unit has a stable task ID and explicit inputs, outputs, validation, and rollback/preservation rule.
10. Inspect repository contents, not merely filenames. Binary and generated files still count as inspected when their format, hashes, provenance, producer, consumer, and validation are established with appropriate tools.

## Scope boundaries

- Include the full pre-2.00 AGS lineage, including AGS 1.x / Adventure Creator 1.x releases and ports. The existing inventory identifies five AGS 1.x candidates: ac-100, ac-11, ac-112, ac-113, and ac-114; their exact identities must be verified from originals, not inferred from archive names. The current repository has no top-level ags1xx source tree.
- Include every AGS 2.00–2.50 release/build/port, including 2.50 itself.
- Include later-version material only when it is a source, comparison point, toolchain reference, recovery lead, or shared infrastructure relevant to the in-scope work. Do not expand reconstruction goals beyond the stated scope without recording why.
- Include every tracked and untracked repository file, Git LFS pointer/object, generated artifact, workflow, script, test, fixture, dependency, and configuration file. Excluded build/runtime output must be explicitly classified, not ignored.

## Deterministic phase plan

### P00 — Establish a trustworthy baseline

- [x] P00.1 Record canonical GitHub `main` commit, tree SHA, default branch, and repository metadata. Evidence: commit `f4259f72437adaae5d9f9bb32cdd033166b7f52d`, tree `9b9eed66a595a3928b2e32829c97f1847e007505`, default branch `main`; repository `boolforge/ags2_decomp` is public and a fork.
- [ ] P00.2 Reconcile local checkout/index/worktree state against canonical `main`; preserve local-only content before any repair.
- [ ] P00.3 Inventory all tracked paths from the recursive Git tree and all local untracked/ignored paths separately.
- [ ] P00.4 Record counts by path type, extension, top-level directory, byte size, LFS status, and binary/text classification.
- [ ] P00.5 Identify submodules, symlinks, LFS pointers, generated outputs, vendored code, and external data sources.
- [x] P00.6 Establish a reproducible canonical remote baseline and verify its path count and tree SHA against GitHub. Evidence: git ls-tree -r --name-only HEAD | wc -l in a clean metadata-only clone returned 12,628 paths; HEAD^{tree} matched GitHub's recursive tree response at baseline commit f4259f72437adaae5d9f9bb32cdd033166b7f52d (9b9eed66a595a3928b2e32829c97f1847e007505). Local untracked/ignored content remains separately open under P00.2/P00.3.

**Exit condition:** canonical remote state and local state are separately understood; no unreviewed reset, checkout, clean, or deletion has occurred.

### P01 — Inspect 100% of repository paths

- [ ] P01.1 Inspect every root-level file and directory.
- [ ] P01.2 Inspect every version directory, including pre-2.00 and all AGS 2.00–2.50 trees.
- [ ] P01.3 Inspect all source, headers, assembly, resource files, and build files.
- [ ] P01.4 Inspect every test, fixture, test-data generator, and expected result.
- [ ] P01.5 Inspect every script and tool, including legacy and generated-tool helpers.
- [ ] P01.6 Inspect every workflow, action, reusable job, schedule, cache, artifact, permission, and trigger.
- [ ] P01.7 Inspect every documentation and research file.
- [ ] P01.8 Inspect every structured-data file (JSON, JSONL, TSV, YAML, TOML, state, claims, manifests, logs, and similar).
- [ ] P01.9 Inspect every binary, archive, object, COFF, executable, compressed file, and decompiler artifact by format, hash, provenance, producer, consumer, and available parser/validator.
- [ ] P01.10 Inspect ignored and untracked content; classify it as required local state, generated output, temporary data, or unexplained.
- [ ] P01.11 Build a complete path-to-purpose/dependency/authority record. Every path must have a disposition; unresolved paths remain explicitly open.

**Exit condition:** every path in the baseline inventory has a recorded classification, inspection method, purpose, authoritative status, consumers, and disposition. No unexplained path is silently excluded.

### P02 — Audit all human-readable documents

- [x] P02.1 Read every tracked Markdown file in full and mechanically inspect its structure, including version-local READMEs and generated Markdown. Evidence: canonical tree at the plan baseline contained 188 Markdown files / 2,646,642 bytes; all 188 were fetched through git show HEAD:<path> and scanned for headings, links, exact duplicate blobs, and scope terms. Semantic/factual review remains P02.3/P02.4.
- [ ] P02.2 Inspect relevant TXT/README/build notes and other human-readable text files.
- [ ] P02.3 Map factual statements to authoritative evidence and identify stale, unsupported, contradictory, or duplicated claims.
- [ ] P02.4 Identify the unique purpose and audience of every document.
- [ ] P02.5 Identify documents suitable for consolidation in place without losing unique information.
- [ ] P02.6 Define shared Markdown conventions for metadata, version identifiers, paths, hashes, status, unknown values, tables, and machine parsing.

**Exit condition:** every human-readable document has a documented purpose, evidence status, duplication assessment, and proposed treatment.

### P03 — Audit machine-oriented information and generated evidence

- [ ] P03.1 Map every JSON/JSONL/TSV/YAML/TOML/state/claim/log file to its producer and consumers.
- [ ] P03.2 Identify which files are authoritative inputs, derived caches, transient progress, or generated outputs.
- [ ] P03.3 Measure duplication by content hash and semantic key; distinguish intentional repeated tool runs from redundant copies.
- [ ] P03.4 Evaluate Markdown conversion for each information class, including scale, losslessness, parseability, diff quality, and tool compatibility.
- [ ] P03.5 Record mandatory native-format exceptions with their technical reason and Markdown-facing presentation.
- [ ] P03.6 Identify generated decompiler data that must remain machine-native and design readable indexes/summaries without discarding raw evidence.

**Exit condition:** every machine-oriented information store has an explicit keep/convert/derive/remove-after-migration decision and preservation test.

### P04 — Trace architecture, dependencies, and execution

- [ ] P04.1 Build source/module dependency and build-target maps.
- [ ] P04.2 Build script/tool call graphs and identify dead or duplicate implementations.
- [ ] P04.3 Trace workflow triggers to jobs, scripts, artifacts, and resulting repository changes.
- [ ] P04.4 Map tests to implementation, data, and CI gates; identify untested critical paths.
- [ ] P04.5 Map all external tools, compiler/linker versions, libraries, containers, and acquisition methods.
- [ ] P04.6 Identify bottlenecks, repeated work, non-idempotent operations, race conditions, and failure recovery gaps.

**Exit condition:** each executable component and workflow has known inputs, outputs, dependencies, callers, tests, and failure behaviour.

### P05 — Establish the historical version/build matrix

- [ ] P05.1 Enumerate every pre-2.00 version/build/port represented by evidence.
- [ ] P05.2 Enumerate every AGS 2.00–2.50 version/build/port, including missing-original cases.
- [ ] P05.3 Record originals, hashes, source provenance, format, architecture, toolchain evidence, and confidence.
- [ ] P05.4 Reconcile version names, aliases, build numbers, and duplicate or conflicting identities.
- [ ] P05.5 Map recovered binaries and game-embedded engines to exact build identities without inventing provenance.
- [ ] P05.6 Establish per-build compilation, decompilation, symbol, relocation, and matching coverage.

**Exit condition:** every in-scope historical build is represented as evidenced, missing, ambiguous, or not yet investigated, with no fabricated originals.

### P06 — Approve the target Markdown-first structure

- [ ] P06.1 Define the smallest coherent directory structure that preserves code, evidence, and reproducible workflows.
- [ ] P06.2 Select existing documents as the canonical human-facing records; avoid parallel catalogues.
- [ ] P06.3 Define stable Markdown schemas that scripts can parse without natural-language guessing.
- [ ] P06.4 Specify each conversion/move/consolidation as a path-level migration with before/after hashes and reference updates.
- [ ] P06.5 Specify rollback and interruption recovery for every migration unit.
- [ ] P06.6 Review all proposed removals against unique-content and dependency checks.

**Exit condition:** a path-by-path migration map exists, with preservation proof and acceptance tests, before structural changes begin.

### P07 — Migrate and simplify incrementally

- [ ] P07.1 Consolidate existing documentation in place, retaining all unique technical content.
- [ ] P07.2 Convert eligible authoritative inventories and factual records to structured Markdown.
- [ ] P07.3 Retain required native files and document their necessity in the owning Markdown record.
- [ ] P07.4 Consolidate redundant directories only after all references and consumers are updated.
- [ ] P07.5 Remove redundant copies or dead code only after content equivalence and dependency checks pass.
- [ ] P07.6 Validate every migration batch before committing; keep batches small and independently reversible.

**Exit condition:** each migration batch preserves data and behaviour, all references resolve, and all associated tests pass.

### P08 — Automate documentation maintenance

- [ ] P08.1 Identify existing generators and reuse or simplify them before adding new machinery.
- [ ] P08.2 Make Markdown the source of truth for eligible factual records; generate derived outputs only when technically required.
- [ ] P08.3 Add deterministic, idempotent updates to existing documents.
- [ ] P08.4 Add validation for links, schema, version IDs, hashes, evidence references, and contradictory metrics.
- [ ] P08.5 Add incremental CI triggers for relevant evidence/code/tool/workflow changes.
- [ ] P08.6 Add concurrency control, loop prevention, retry/recovery, and no-op behaviour.
- [ ] P08.7 Add a scheduled full audit without duplicating status documents.

**Exit condition:** documentation updates are reproducible, idempotent, evidence-backed, and CI-enforced.

### P09 — Full regression and reconstruction validation

- [ ] P09.1 Run repository-wide tests and static checks.
- [ ] P09.2 Run affected historical build gates across pre-2.00 and AGS 2.00–2.50.
- [ ] P09.3 Validate decompiler pipelines and raw artifact retention.
- [ ] P09.4 Validate exact-byte, normalized, padding-tolerant, and instruction-level results as separate metrics.
- [ ] P09.5 Validate workflow execution, caching, artifact provenance, and resumability.
- [ ] P09.6 Recompute documentation from evidence and confirm a clean no-op second run.
- [ ] P09.7 Confirm clean `main`, no unintended branches or pending changes, and all required CI checks green.

**Exit condition:** all acceptance tests pass, or remaining blockers are explicitly recorded with exact evidence and do not masquerade as completion.

## Resumability protocol

- Resume at the first unchecked task whose prerequisites are checked.
- A task is atomic: inspect or change a bounded set of paths, record evidence, validate, then mark it complete.
- If interrupted, leave the task unchecked and record partial progress under its task ID in the existing `WORKLOG.md`; do not create a second checklist.
- Before retrying, inspect the task's recorded inputs and current Git state. Reuse valid outputs; never blindly repeat a non-idempotent action.
- Mark a task `[x]` only with a commit SHA or immutable evidence reference plus the validation command/result.
- If a completed task's inputs change, reopen that task and its dependent tasks.
- Do not skip blocked prerequisites. Record the blocker, owner/action needed, and exact path or CI evidence.

## Initial repository baseline (canonical main at plan creation)

- Canonical branch inspected: `main`.
- Recursive Git tree SHA: `ae671d5509e6e1b9536c7ad1944ffc313e5f3ef9`.
- Tree response: `truncated=false`.
- Entries: 14,373 total; 12,627 files; 1,746 directories.
- Tracked Markdown files: 188 (includes this requested execution checklist).
- Notable machine-oriented counts: 2,643 JSON, 788 JSONL, 222 TSV, 203 GZ, 129 EXE, 22 COFF, 244 Python, 24 YAML.
- Blob-identity scan: 12,628 paths reference 5,208 unique Git blobs; 1,095 duplicate-blob groups represent 4,112,382,937 bytes of repeated worktree path content. This includes intentional repeated decompiler runs and repeated vendor source; it is a candidate map, not permission to delete.
- Repeated source inventory: 5,273 C files contain 883 unique blobs; 1,151 headers contain 116 unique blobs; 585 assembly files contain 44 unique blobs; 261 C++ files contain 55 unique blobs. Any deduplication must preserve version-specific paths/build behaviour or explicitly update them.
- Local KERNEL checkout: HEAD `0a8593f72542416c4aa321ed84e49edbc9bffb7b`, 102 commits behind canonical `main` by GitHub compare; its commit tree has 12,446 files, the physical worktree has 8,856 files, and `.git/index` is absent. Disk has only 136 MiB free. It is unsafe/incomplete and must not be reset, cleaned, fetched, or used for writes. Its local-only/untracked contents are not yet fully inventoried.\n- Remote branch listing contains only `main`. At the time of inspection, `repo-ci` for the plan commit was queued and `independent-security-review` was in progress; the prior `agentic-reconstruction` run on parent `ae671d5` succeeded. These are observations, not final validation.

## Current execution state

- [x] Plan established before restructuring.
- [x] Initial canonical GitHub tree enumerated without truncation.
- [ ] P00 baseline and local-checkout reconciliation.
- [ ] P01 complete path inspection.
- [ ] P02 document audit.
- [ ] P03 machine-data audit.
- [ ] P04 architecture/dependency audit.
- [ ] P05 historical version/build matrix.
- [ ] P06 target structure and migration map.
- [ ] P07 incremental migration.
- [ ] P08 automatic Markdown maintenance.
- [ ] P09 full validation.

**Last completed tasks:** P00.1 canonical remote baseline identity; P00.6 remote tree verification; P02.1 complete Markdown byte-read/structural scan.
**Next task:** preserve/reconcile local state without destructive repair; complete P00.2–P00.5 and continue P01/P02.


## Audit findings recorded so far (not yet migrations)

- NOW.md says its active scope is AGS 2.00–2.49, excluding 2.50 and all pre-2.00 work. README.md and docs/PROJECT_GUIDE.md also describe narrower pre-2.50 scopes.
- research/version_inventory.md identifies five AGS 1.x acquisition candidates: ac-100, ac-11, ac-112, ac-113, and ac-114. research/drive_folder_engines.md records an ADVEN.EXE binary with an embedded “Adventure Creator Run-time Engine” / “Version 1.00 SR-1” marker for ac_100.zip and Adventure Creator 1.0.rar. The other four 1.x archive executables lack a binary version string; their release labels currently depend on accompanying documentation and need independent provenance/identity checks.
- Current top-level version source trees start at ags200/; no pre-2.00 source tree is present. recovered/ has 88 build directories, with the earliest catalogued build at 2.00.028; decompilations/ has 55 build keys, with no pre-2.00 key. Pre-2.00 is therefore currently an acquisition/research gap, not an already reconstructed target.
- Current top-level source trees: 31 ags* directories. ags214/, ags215/, ags230/, ags231/, ags240/ and most later version trees are partial/original-only scaffolds without src/; ags215/, ags231/, ags240/ and ags252/ etc. also lack orig/ac.coff. ags250/ is a full source tree and must be treated as in scope.
- Exact duplicate Markdown blobs: docs/research/re_knowledge_pack.md = research/re_knowledge_pack.md; docs/research/version_deltas.md = research/version_deltas.md. These are exact byte copies.
- The path tree contains docs/archive/, research/archive/, reports/archive/ and work/archive/. archive_inputs/ags-2.51.450/source.zip is a source archive input, not a documentation backup; classify it separately and preserve its provenance.
- Exact blob scan found 1,095 repeated-blob groups across 12,628 paths (4,112,382,937 bytes of repeated worktree path content). Large groups include identical Ghidra listings/xrefs copied across multiple run IDs. Many version trees also repeat vendor C/header/assembly files. No deletion is authorised by hash equality alone: run manifests and version-specific build consumers must be checked first.
- The decompiler pipeline actively consumes JSON/JSONL manifests and records in tools/agentic_decompile.py, tools/run_decompiler_shard.py, tools/promote_decompiler_results.py, tools/build_decompilation_catalog.py, tools/zword_ghidra_seeds.py, and related workflows/tests. Ghidra emits JSONL directly. These formats cannot be removed without a compatibility migration. Human-readable Markdown should be generated from their authoritative structured facts; small factual catalogues may be converted to structured Markdown if all producers/consumers are updated.
- A first local-link scan flagged broken relative references in the legacy archived status document and several missing-version README paths. The scanner also produced false positives for inline-code syntax such as [byte]; validate with a Markdown-aware parser before recording link failures as confirmed.
- The workflow tree contains 23 GitHub Actions workflows. Several have contents: write or actions: write permissions and scheduled/manual triggers; detailed job/script/permission and overlap audit remains open.

- The complete decompilation index (decompilations/index.json) contains 397 run records across 54 build/version labels; every indexed run currently has status partial. No pre-2.00 or 2.50 result is indexed. The 2.50 source tree exists, but STATUS_MEASURED.md reports its ac.o build fails after partial object generation; ags-gate.yml's historical matrix only includes 2.00–2.07, and agentic-reconstruction.yml only drafts 2.06/2.07 with 2.05 as donor. The separate research/targets_gate_250.json records 161/374 normalized matches and 213 mismatches, but has no runner provenance field and is generated_from work/sweep_gate.json, which is not committed. It is not strict bit-match evidence and is not connected to a 2.50 build gate.
- The 2.50 row is already present in STATUS_MEASURED.md (161/374 normalized, 399 not-in-objects, 612 targets), despite NOW.md explicitly excluding 2.50. This is a scope/documentation contradiction, not evidence that 2.50 has been reconstructed or bit-matched.
- Existing repo-ci is already failing independently of this documentation plan. Runs 51875798408 (plan-creation commit), 51875941484 and 51877019149 all fail in focused pipeline tests: 511 tests run, one failure in test_pre250_missing_versions.Pre250ReleaseGapManifestTests.test_exact_release_gap_set_is_materialized. The actual manifest set has 13 entries because research/missing_versions/2.06/base/manifest.json exists, while EXPECTED and the overview README list only 12. The 2.06/base README and version inventory both say the complete base package is still missing, so the manifest appears intentional; the test and overview need reconciliation, not silent removal of the evidence.
- The 23 workflow files have been read and their trigger/job/matrix/permission structure extracted. ags-gate.yml only has build matrices for 2.00–2.07; no 2.50 build matrix and no pre-2.00 gate exist. agentic-reconstruction.yml only dispatches 2.06/2.07 plus a 2.05 donor baseline. agentic-decompiler.yml has 15 scheduled refreshes daily and can process the integrated corpus; repo-ci invokes it only when its change detector says decompiler inputs changed. Multiple workflows have write permissions and can promote data to main, so documentation automation must coordinate with those writers rather than create a competing commit loop.
- All 244 tracked Python files (tools, tests, research, work, version-local helpers) were fetched and AST-parsed: 0 syntax errors, 1,665 function definitions. There are 69 Python test files; the latest repo-ci log reports 511 unittest cases (one failing as described above). AST success is a syntax check, not a complete semantic or dependency audit.
- work/parasite/ contains 328 retained files (294 C candidate bodies, 27 JSON result/state files, 3 Python helpers, 3 TXT files, 1 Markdown file). It is actively consumed by tools/accept_loop.py, tools/merge_ci.py, tools/parasite_bulk.py, tools/lanes/*, and worker-lane.yml. It is not dead scratch and must be preserved while its candidate provenance and accepted/rejected status are audited.
- coord.state is a human-readable event log consumed by tools/coord.py; COORDINATION.md itself is not referenced by code and is currently only a pointer. A future conversion should move the event log into the existing COORDINATION.md in Markdown form and update tools/coord.py, then remove the separate .state file only after compatibility tests prove no loss.
