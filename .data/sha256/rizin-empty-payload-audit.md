# Rizin Empty-Payload Manifest Audit

## Finding

The six Rizin function-disassembly manifests listed below all reference the same Git blob for `function_disassembly.jsonl.gz`:

- Git blob: `86e43ea3218b5890302b754bbf8927f94e79f7ee`
- Payload SHA-256: `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`
- Compressed size: 20 bytes
- Decompressed size: 0 bytes
- JSONL records: 0

The Git blob ID and size match the canonical 20-byte gzip representation of an empty stream. The payload is valid gzip, not a non-empty export. Its 20 bytes are the gzip header, empty DEFLATE stream, and trailer.

## Six source snapshots

| Snapshot | Reported functions discovered | JSON manifest | Human-authored Markdown | Payload |
|---|---:|---|---|---|
| AGS 2.06.053 | 471 | `ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin/function_disassembly.manifest.json` | `ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin/function_disassembly.manifest.md` | `ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin/function_disassembly.jsonl.gz` |
| AGS 2.04 | 415 | `ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin/function_disassembly.manifest.json` | `ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin/function_disassembly.manifest.md` | `ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin/function_disassembly.jsonl.gz` |
| AGS 2.10.087 | 608 | `ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin/function_disassembly.manifest.json` | `ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin/function_disassembly.manifest.md` | `ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin/function_disassembly.jsonl.gz` |
| AGS 2.01 | 1,260 | `ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin/function_disassembly.manifest.json` | `ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin/function_disassembly.manifest.md` | `ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin/function_disassembly.jsonl.gz` |
| AGS 2.00 | 1,258 | `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.manifest.json` | `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.manifest.md` | `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.jsonl.gz` |
| AGS 2.03 | 411 | `ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin/function_disassembly.manifest.json` | `ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin/function_disassembly.manifest.md` | `ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin/function_disassembly.jsonl.gz` |

The six JSON manifests were inspected directly. Each records `record_count: 0`, `source_file_count: 0`, `compressed_size_bytes: 20`, `uncompressed_size_bytes: 0`, the shared SHA-256, and `status: partial`. The six human-authored Markdown siblings were also inspected. They preserve the same distinction between discovered functions and exported records; the AGS 2.03 note additionally clarifies that 411 is not evidence of 411 preserved disassemblies.

## Count reconciliation

The six `function_count` values are scan/discovery counts, not counts of JSONL records. The export contains zero records, so there are no function bodies to compare against those discovery counts. The counts cannot be independently verified from this payload, and the payload contains no source-file provenance. Do not sum the counts, merge them, or report them as recovered functions.

The metadata is internally consistent when interpreted correctly:
- `function_count`: number reported as discovered by the scan;
- `record_count`: number actually exported, zero;
- `source_file_count`: source files represented in the export, zero;
- `status`: partial.

Do not rewrite `function_count` to zero: that would erase the recorded discovery result and conflate discovery with export. Do not fabricate records or source-file provenance.

## Deduplication and disposition

The six payload paths are six references to one identical empty Git object. Deduplicate the payload storage/reference for analysis by its SHA-256, but retain all six JSON manifests and their Markdown siblings: they belong to different AGS snapshots and carry distinct discovery counts and provenance. The repository tree currently contains 52 paths that reference this same Git blob; those references must not be mistaken for 52 distinct exports.

No source JSON, Markdown, or gzip artifact is deleted by this audit.

## Regeneration and validation

A non-empty function-disassembly manifest cannot be regenerated from this verified payload: the input decompresses to zero bytes and has no JSONL records. The correct regenerated *payload-derived* facts are the existing values `record_count: 0`, `source_file_count: 0`, `compressed_size_bytes: 20`, `uncompressed_size_bytes: 0`, the verified digest, and `status: partial`. The discovery counts remain provenance metadata only.

To produce a complete manifest, rerun the Rizin extraction for each affected snapshot from its original executable/source inputs, write actual JSONL records, then regenerate the manifest from that output. Until that producer run succeeds, these six exports remain incomplete.

The six source JSON manifests and six human-authored Markdown siblings have been compared field-for-field at the metadata level and reconciled semantically. The Markdown round-trip test has **not** been executed as part of this audit; do not mark it passed until the repository's parser/round-trip test is run against these exact six JSON sources and their Markdown outputs.
