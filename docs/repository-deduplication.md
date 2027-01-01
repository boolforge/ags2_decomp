# Repository deduplication and Markdown migration

## What is measured

The repository-wide audit (tools/audit_repository_dedup.py) walks every blob
in HEAD and reports two distinct forms of redundancy:

1. **Exact Git-blob reuse:** multiple tracked paths point to the same Git blob.
   Git already stores one object for those paths, so deleting duplicate paths
   does not reclaim those blob bytes from the Git object database.
2. **Semantic JSON/JSONL equivalence:** distinct blobs normalize to the same
   typed content after ignoring object-key order and insignificant whitespace.
   The audit includes gzip-compressed JSON and JSONL. It preserves array order,
   JSONL record order, scalar types, integer-versus-decimal distinctions, and
   numeric precision. Duplicate object keys and non-standard numeric constants
   are reported as parse failures rather than silently normalized.

All other file types are compared by exact blob identity only. No semantic
normalization is attempted for formats where a safe, lossless canonical form
has not been established.

The audit is read-only. Its JSON artifact is the evidence source for counts and
candidate savings. Candidate savings are not a claim that the current Git
packfile would shrink by the same amount: actual storage effects depend on Git
object packing and the chosen canonical representation.

## Batch migration behavior

tools/migrate_markdown_batch.py now groups exact-blob JSON and JSONL sources
by both blob identity and structured format. For a group that fits in the
current batch limit, it compares the distinct current Markdown content with
the proposed canonical-plus-alias representation. It only switches to aliases
when that estimate reduces distinct Markdown content bytes; identical Markdown
blobs already shared by Git are left alone. When the change is beneficial, it:

- renders and verifies one canonical Markdown payload;
- writes small source-side Markdown aliases pointing to that canonical payload;
- preserves human-authored Markdown and places a conflicting alias at a
  deterministic content-addressed fallback path with a verified relative link;
- leaves every original JSON/JSONL source in place.

Small batch limits remain resumable. Groups larger than the batch limit fall
back to per-source conversion rather than starving the batch. Existing verified
outputs do not consume new-conversion capacity.

This batch converter currently deduplicates **exact Git blobs**, not all
semantically equivalent but byte-different JSON/JSONL. Semantic candidates are
first measured by the read-only audit. Any later semantic canonicalization
must preserve the per-source raw digest/provenance, verify typed round trips,
and avoid rewriting curated Markdown.

## Checkout footprint snapshot

At the same tree snapshot, the repository had 18,234 tree entries,
16,351 tracked blob paths and 8,174 unique Git blobs totaling
10,319,991,991 bytes (9.61 GiB). It contained 1,419 exact duplicate blob
groups, representing 8,177 extra path entries and 7,689,929,810 bytes of
repeated path content. Those repeated path bytes are **not** reclaimable
Git-object bytes: Git already stores each identical blob once.

The structured JSON/JSONL scope comprised 3,836 paths, 3,132 distinct blobs
and 4,241,701,375 bytes (3.95 GiB). The audit workflow therefore uses a
blobless sparse checkout: it reads the complete Git tree but fetches blob
contents only for JSON/JSONL objects needed for semantic comparison.

## Rizin recovery inventory snapshot

At main commit b0ba7e921dd7f24321059be70103228a5b9113f2 (2026-12-30),
the recursive Git tree contained 220 tracked
function_disassembly.jsonl.gz payloads. Of these, 46 were the known 20-byte
empty placeholders. All 46 had both a sibling functions-run.json and a
function_disassembly.manifest.json. The preserved functions-run.json evidence
for those 46 placeholders totals 160,276,846 bytes.

This is an inventory, not a recovery-success claim. The active recovery run
must still validate each preserved Rizin result, regenerate the compressed
JSONL payload, verify its manifest and Markdown round trip, and commit the
verified outputs.

## Safety invariants

- Never delete a structured source during conversion.
- Never overwrite human-authored Markdown.
- Verify source working-tree bytes against the committed Git blob before
  rendering.
- Verify generated Markdown bytes after writing.
- Keep aliases deterministic and traceable to their source digest.
- Treat malformed or ambiguous structured input as a reported failure, not as
  a deduplication candidate.
- Do not claim physical Git object-store savings from duplicate path removal.

## Workflows

- repository-dedup-audit.yml runs the full read-only audit and uploads its
  machine-readable report as an Actions artifact.
- markdown-migration-batches.yml advances the bounded conversion and Rizin
  restoration workflow.
- cancel-stale-actions-run.yml only cancels the specifically identified
  orphaned migration run after both its workflow update and active job exceed
  the 210-minute safety threshold; the migration job itself has a
  180-minute timeout.

### Markdown-native parasite target list

The 2.06 parasite drafter now reads `ags206/parasite_manifest.md` through
the shared typed Markdown record reader. Its range validation preserves list
order and rejects malformed rows. The JSON source is not yet removed: current
CI and a complete path-reference audit must pass before the migration can be
marked complete. This is the intended migration order: update the consumer
first, verify the round trip and tests, then remove the obsolete source with a
completion record.

### Workflow consolidation

The dedicated `.github/workflows/markdown-migration-tests.yml` duplicated
coverage already required by `repo-ci.yml`: every pull request runs the full
`tests/` suite, including Markdown parser, migration and decompiler-consumer
tests. The dedicated workflow also omitted `test_complete_markdown_migration.py`
and repeated syntax compilation. It was removed; `repo-ci.yml` is the single
required validation path for these tests. The manual-only
`markdown-migration-batches.yml` remains separate because it has write
permissions and mutates the working tree; it is not a test workflow.

## Full-tree text and exact-duplicate inventory (2027-01-01)

A fresh recursive Git tree read at `main` commit
`7a039c7028d440be29e3f43c107c090b679ef1b3` returned a complete tree
(`truncated=false`). The inventory contained 19,939 tree entries and
17,978 blob paths. A suffix-only scan found 450 `.txt`, `.rst` and
`.adoc` paths in 69 exact-blob duplicate groups.

The largest text duplicate groups are third-party dependency documentation:
nine files (Allegro, JGMOD, libamp, SEER and all3927 documentation) are
repeated across 12–15 version roots with identical Git blob IDs. These copies
are already one Git object per blob. Removing paths would not reclaim those
object bytes, and replacing dependency paths with links or aliases could break
historical build layouts. Preserve them until build consumers and packaging
contracts prove that a shared canonical location is safe.

The scan also found repeated small Ghidra `summary.txt` outputs within
hash-bound decompiler run directories. They are generated evidence, not
maintained prose. Their equality alone does not establish that run-directory
paths or manifests can be removed; retain them until producer/consumer and
manifest-reference tracing is complete.

### Human-maintained text migration candidates

The first-pass non-dependency, non-decompiler list contains 22 paths,
including version-specific `binary_matching*.txt` files, historical
diff-output text, and a large AGS 2.50 disassembly export. These are not one
homogeneous migration batch:

- Version-specific binary-matching files contain distinct measurements and
  symbol/function lists. Convert each to Markdown without merging version
  evidence or collapsing DOS and Win32 records. Keep every marker and
  ordering distinction intact.
- `research/diff_outputs/*.txt` are raw comparison artifacts. Retain the
  original bytes as evidence; add Markdown presentation only when a consumer
  and lossless representation are established.
- `ags250/research/new-exports-disassembly.txt` is a large generated
  disassembly export, not ordinary documentation. Do not wrap or rewrite it
  as prose Markdown merely to change its extension.
- The small archived run marker is generated state, not a document.

No file in this candidate set is deleted or renamed by this inventory. A
migration batch is complete only after all path consumers/producers are
updated, a lossless content check passes, and the relevant tests pass. For
symbol/function lists, preserve source order and literal marker text; do not
infer a semantic status from undocumented markers.

### Scope limits

This suffix scan is a classification aid, not a complete Markdown migration
report. It does not inspect every binary format, Git LFS payload, embedded
archive, or semantic equivalence between differently formatted text files.
It also does not authorize removal of generated decompiler outputs or
version-local dependency paths. LFS pointer/object inventory and
producer/consumer tracing remain separate required work.

## CI corpus inventory and duplicate-original aliases (2027-01-01)

The `repo-ci` measured-data job for run
[#53105838172](https://github.com/boolforge/ags2_decomp/actions/runs/53105838172)
successfully generated and uploaded the strict corpus inventory before the
subsequent report-consistency check failed. Artifact:
`ags-corpus-inventory-53105838172` (SHA-256
`d68538345751be7f84b3321f09e40c826d29b7588b418ed961cf718b9e667121`).

Measured inventory:

| Measure | Result |
|---|---:|
| Version directories with binary inputs | 45 |
| Version-rooted original executable/object paths | 195 |
| Unique binary SHA-256 values | 187 |
| Exact duplicate binary aliases | 8 |
| Platform source roots | 114 |
| Source-matching-eligible versions | 15 |
| Unclassified binary paths | 0 |

The 8 duplicate paths are retained as provenance aliases, not deleted:

| Alias path | Canonical identical payload |
|---|---|
| `ags214/orig/builds/2.14.115/ORB.exe` | `ags214/orig/builds/2.14.115/MODPLAY.exe` |
| `ags214/orig/builds/2.14.115/THEDOME.exe` | `ags214/orig/builds/2.14.115/MODPLAY.exe` |
| `ags215/orig/builds/2.15.132/TC.coff` | `ags215/orig/builds/2.15.132/SECRET.coff` |
| `ags222/orig/builds/2.22.171/a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0.exe` | `ags222/orig/builds/2.22.171/ACWIN.EXE` |
| `ags230/orig/builds/2.30.216/acwin.exe` | `ags230/orig/builds/2.30.216/26fe3cf1313d4ce33f8300c4cddb8ead33dee357e493d5fd34e20d1516041bd9.exe` |
| `ags230/orig/builds/2.30.221/acwin.exe` | `ags230/orig/builds/2.30.221/TW3.exe` |
| `ags230/orig/builds/2.30.225/e5c8c5234769745f026786cc39e3a50fa9fc97be383f33e645102d6f1e8032d7.exe` | `ags230/orig/builds/2.30.225/ACWIN.EXE` |
| `ags250/orig/builds/2.50.390/acwin.exe` | `ags250/orig/acwin.exe` |

These paths can represent distinct shipped filenames even when their bytes
are identical. Keep every path and its archive/build provenance in the
catalogue; deduplicate payload storage only if a future corpus format can
preserve those aliases losslessly. Do not remove any original path merely
because its SHA-256 matches another.

The inventory also distinguishes 45 version directories from the 44 numeric
`agsNNN` roots used by the aggregate `STATUS_MEASURED.md` generator;
the letter-suffixed `ags240b` root is included by the corpus inventory but
is not part of that generator's numeric-root glob.

### Report-consistency correction

The same CI run's `measured report consistency` job failed because
`STATUS_MEASURED.md` still reported 429 decompiler runs while the
authoritative `DECOMPILATIONS.md` run table contained 439. Updated the
aggregate to 439 in commit
`08241c6dfdba6625d0eca8f1b0bbc788082d5207`. This is a report-only
correction; it does not create new decompiler evidence or change binary
matching results. The full report check must pass on a fresh current-head CI
run before the correction is marked validated.

## Updated exact-blob inventory after corpus recovery (2027-01-01)

A fresh complete recursive tree scan at
`ff1afb41e0e25e1cfb94aedb6bdf67ff0bf61622` returned 20,171 entries
(`truncated=false`), comprising 18,179 blob paths and 9,908 unique Git
blobs. The exact-blob grouping found 1,506 duplicate groups, 9,777 paths
participating in those groups, and 8,271 extra paths beyond one canonical
path per group. These are checkout-path counts, not Git packfile savings.

The suffix scan now finds 457 `.txt`, `.rst` and `.adoc` paths in 69
duplicate groups (326 paths in those groups). The increase from the prior
450-path scan is generated decompiler summary evidence added by the corpus
recovery/decompiler runs, not seven new human-authored documents.

A further cross-extension check found 10 Markdown files under version-owned
dependency trees whose Git blob IDs are identical to existing `.txt`
files:

- Allegro: `ags200/deps/allegro/readme.md`
- JGMOD: `ags200/deps/jgmod/readme.md` and its five documentation files
  under `ags200/deps/jgmod/docs/`
- libamp: `ags200/deps/libamp/readme.md`
- SEER: `ags200/deps/seer/readme.md`
- all3927: `ags203/deps/all3927/readme.md`

These are byte-identical extension twins, not independently formatted
Markdown conversions. Do not count them as completed Markdown migration.
The next safe action is to establish one canonical Markdown presentation per
third-party document, preserve the original text payload and provenance, and
replace only redundant Markdown twins with explicit aliases after checking
all links and build/package consumers. The version-local `.txt` vendor
payloads remain untouched in this batch.


## Current-head CI and decompilation refresh (2027-01-01)

At `f49edd6d48e6ff96214931f2cb39635fedb1d0d9`, the recursive tree has
20,328 entries (`truncated=false`). The decompilation index grew from 439
to 449 records, but all ten added records are partial and the exact-original
hash join remains 170. The index count must not be used as a quality metric.

The current reconstruction workflow failed on 2.05, 2.06 and 2.07. The
specific failures and evidence are recorded in `EXECUTION_PLAN.md`:
a reversed test expectation on 2.05, an unresolved 616/299 versus 620/303
2.06 catalogue/baseline discrepancy, and a missing DOSBox completion marker
for 2.07. The 2.06 baseline is intentionally unchanged. The measured report
also lagged the new 449-row index; `STATUS_MEASURED.md` is corrected to 449
and must be verified by a fresh repo-ci run.


## 2.06 baseline and historical compiler-download reliability (2027-01-01)

The 2.06 symbol catalogue has 303 engine-function rows and 317 rows without
compiled-object counterparts (620 total). Four function names were added in
commit `e836c44`: `lzwcompress`, `save_graphical_scripts`,
`load_graphical_scripts` and `init_pathfinder`. The CI baseline now
expects 620/303/303 while retaining the requirement for zero normalized
mismatches; this is a denominator correction, not a relaxed gate.

The current shared relocation-aware matcher recorded 263/303 strict
relocation-applied exact functions, 38/303 raw object-byte exact functions,
and 85/303 normalized instruction-sequence matches. The old 303/303 result
from the pre-shared matcher is not comparable because it did not use the same
exact COFF relocation application.

Run `53119365446` failed before producing new engine measurements: three
parallel compiler-overlay jobs exhausted their retries while connecting to
the pinned historical archive mirror (curl exit 28). The workflow now
persists checksum-pinned historical compiler archives in a variant-keyed
Actions cache, retries longer, and verifies SHA-256 on every use. The earlier
2.07 missing-`jdone.txt` DOSBox failure remains a separate unresolved issue.


## Decompiler catalog input classification (2027-01-01)

The current decompiler catalog artifact contained 996 rejected function rows
from segmented 16-bit Ghidra addresses (`segment:offset`) and 210 result
directories with no Ghidra export because those runs were Zword-only. The
catalogue parser now converts segmented addresses to canonical linear
addresses while retaining the original text, deduplicates segment aliases,
and records Zword-only results as lacking a Ghidra export rather than as
integrity failures. A missing export remains a rejection when the index says
Ghidra completed or partially ran. This preserves the distinction between
"engine not run" and "engine failed to export".


The catalog CLI now reports `binary_results_without_ghidra_export`
explicitly, rather than hiding that count among function totals. Verified
segment:offset mappings are tested using byte-identical synthetic inputs;
a missing export after a Ghidra success remains a hard integrity error.


## CI sparse-checkout footprint (2027-01-01)

The recursive Git tree contains 29,207,570,981 bytes of tracked blob
payload. Under `ags*/`, 18,302,701,633 bytes are present, of which
17,735,408,839 bytes are generated `decomp/` outputs. The unit-test
checkout also included 10,883,884,705 bytes under `.data/sha256/`, which
the tests do not need from the real repository because migration fixtures
use temporary directories.

The CI sparse checkout now omits that unused hash-record payload for unit
tests and retains non-decompiler `ags*/` content for measured-data. The
inventory still scans all original files and source ports; only generated
`ags*/decomp/` outputs are excluded from that job's checkout.


## Markdown function-report centralization (2027-01-01)

The version-owned function-matching reports for 2.00–2.07, 2.20 and 2.50
are now Markdown files. The 2.06 dated historical report was converted too.
A central `docs/function-matching-index.md` provides navigation without
collapsing version-specific inventories or binary provenance. The 2.06
current report and README now use the 303-function catalogue and latest
2027-01-01 artifact figures; earlier 299-function measurements are labelled
historical. No original binaries, source snapshots or vendor payloads were
changed.


The 2.03 and 2.04 Windows-specific function inventories were converted to
Markdown as separate `binary_matching_win.md` reports and linked from the
central index. Platform-specific records remain separate from DOS reports.


## Repository-wide Markdown contract (C06/C07)

The authoritative policy is defined in [`AGENTS.md`](../AGENTS.md) and
[the execution plan](../EXECUTION_PLAN.md), especially C06 (Markdown-only
persistent data) and C07 (primary evidence/report-first migration).

- Markdown is the only permitted persistent non-code data format. This
  includes manifests, tool outputs, hashes, measurements, provenance, indexes,
  caches and CI results—not only prose documentation.
- Software reads and writes the committed Markdown authority directly. Do not
  add JSON/JSONL, YAML, TOML, CSV, XML, embedded JSON blocks, compatibility
  caches or opaque sidecars as alternate authorities or runtime prerequisites.
  The only narrow exception is genuinely executable, code-owned configuration,
  explicitly documented and enforced by the repository gate.
- Lossless nested data uses typed `Path | Type | Value` Markdown tables,
  JSON-Pointer escaping and explicit scalar/container types. Preserve nulls,
  unknowns, empty containers, array ordering, numeric distinctions, exact
  strings, hashes, status and provenance.
- Large records are split into linked, bounded Markdown files/tables with
  stable IDs and streaming parsers. Do not flatten away relationships or
  replace data with prose summaries.
- The report is the editable primary record, not a generated view. Every fact
  has one editable authority; consumers parse the same committed Markdown.
  Generated indexes may navigate to facts but cannot become a second source.
- Original binary inputs remain immutable binary evidence. Code remains code.
  Neither exception permits storing derived non-code metadata in another
  persistent format.
- A migration requires producer and consumer updates, exact field parity,
  deterministic parse/model/render round trips, malformed-input tests,
  reference audits and CI proof. Only then may the old source be removed;
  Git history preserves its prior revision.

This inventory is not itself a replacement for C06/C07. Current completion
state and the remaining corpus are tracked in the execution plan, the sole
task checklist. Historical version evidence stays in its owning version tree;
central indexes link to it without merging distinct releases or platforms.



## Strict gate policy migrated to Markdown (2027-01-01)

The strict engine-gate acceptance policy is now a version-keyed Markdown
table. The checker parses and validates that table directly; workflow
arguments and contract tests point to the same authority. The old JSON
manifest is removed. Optional thresholds remain unset rather than being
coerced to zero, and positive-control symbols, denominators and boolean
acceptance controls are preserved. CI proof remains pending.


The Markdown gate-policy parser validates unique complete columns, table
separator syntax and unique version rows before loading values. Its tests
cover malformed/duplicate policy structure as well as schema and scalar-type
errors.


## C06 latest structured-data inventory (2027-01-01)

Complete recursive tree scan (`truncated=false`, 20,316 entries) at
`bb2f66fd798ba3b02ff2bf5892167abfaa6b8c7e`: 2,907 `.json` files and
959 `.jsonl` files. Decompiler outputs account for 2,865 JSON plus all
959 JSONL files (3,824 files; 7,895,970,578 bytes). There are 42 JSON files
outside `agsNNN/decomp/`. One JSON file was removed by the strict-gate
policy migration. No bulk deletion or blind extension rename was performed;
each decompiler schema still needs producer/consumer and field-parity work.


The external dependency source-marker manifest is now a 44-row typed
Markdown Path/Type/Value table. Its workflow consumer fingerprints the
Markdown file and records its SHA-256; the former JSON manifest was removed.
Conflicting SeeR release markers and exact source-tree scope are preserved.


After migrating both config manifests, the latest complete tree inventory
contains 2,906 JSON and 959 JSONL files. The two removed JSON files were the
strict gate policy and external dependency version manifest. All 3,824
version-owned decompiler JSON/JSONL records remain preserved pending their
schema-specific producer/consumer migrations.


Strict-gate policy parity preserves booleans absent in the original source
as `-` in Markdown, rather than materializing them as `false`. The parser
applies the same effective default without losing the source's
absent-versus-explicit distinction.


The 2.07 recovery candidate report now records all 20 unique exact-body
candidates with earliest source version, byte length and SHA-256. Candidate
hashes are retained as evidence; no source is transplanted until full-range
and rebuild validation succeeds.
