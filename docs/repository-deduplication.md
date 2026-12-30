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
