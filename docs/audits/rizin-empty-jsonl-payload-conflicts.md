# Rizin Empty JSONL Payload Conflict Audit

## Scope and authoritative six-snapshot set

This audit covers the six conflicting manifests previously tracked as the migration conflict set. They are six distinct snapshot manifests, each with its own discovered-function count and human-authored Markdown sibling, but all six payload paths resolve to the same Git blob.

| Snapshot | Discovered functions | JSON manifest | Human-authored Markdown | Payload |
|---|---:|---|---|---|
| AGS 2.06.053 | 471 | `ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin/function_disassembly.manifest.json` | `ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin/function_disassembly.manifest.md` | `ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin/function_disassembly.jsonl.gz` |
| AGS 2.04 | 415 | `ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin/function_disassembly.manifest.json` | `ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin/function_disassembly.manifest.md` | `ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin/function_disassembly.jsonl.gz` |
| AGS 2.10.087 | 608 | `ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin/function_disassembly.manifest.json` | `ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin/function_disassembly.manifest.md` | `ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin/function_disassembly.jsonl.gz` |
| AGS 2.01 | 1,260 | `ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin/function_disassembly.manifest.json` | `ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin/function_disassembly.manifest.md` | `ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin/function_disassembly.jsonl.gz` |
| AGS 2.00 | 1,258 | `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.manifest.json` | `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.manifest.md` | `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.jsonl.gz` |
| AGS 2.03 | 411 | `ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin/function_disassembly.manifest.json` | `ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin/function_disassembly.manifest.md` | `ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin/function_disassembly.jsonl.gz` |

The six JSON files have distinct content SHA-256 values, matching the six content-addressed migration documents. All six human-authored Markdown siblings were retrieved and compared with their corresponding JSON metadata. Their discovery counts and empty-export statements agree. The six generated Markdown records retain the original JSON fields/types, source paths, and substantive human notes.

## Payload integrity

- Git blob: `86e43ea3218b5890302b754bbf8927f94e79f7ee`
- Payload SHA-256: `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`
- Compressed size: 20 bytes
- Gzip bytes (hex): `1f8b08000000000002ff03000000000000000000`
- Decompressed size: 0 bytes
- JSONL records: 0

The exact 20-byte content was retrieved from GitHub, its SHA-256 recomputed, and gzip decompression executed. The digest matches. A 20-byte gzip stream is valid when it encodes an empty DEFLATE stream plus its header and trailer; this is not evidence of truncation.

The repository tree contains **52 paths** referencing this same Git blob. Those are 52 path references to one byte-identical object, not 52 distinct payload contents. The six rows above are the specific conflict set being reconciled here. Other paths that happen to reference the same blob are separate snapshot references and must not be silently substituted for one of these six.

## Count and provenance reconciliation

The manifests consistently report:

- `function_count`: scan discovery count (471, 415, 608, 1,260, 1,258, and 411).
- `record_count`: exported JSONL records (0).
- `source_file_count`: source files represented in the export (0).
- `compressed_size_bytes`: 20.
- `uncompressed_size_bytes`: 0.
- `status`: `partial`.

The nonzero discovery counts are preserved in the original manifests and human-authored notes. They are not counts of JSONL records and cannot be verified from this empty payload. No function body or source-file provenance can be recovered from it. Do not set `function_count` to zero: that would erase the recorded discovery result and conflate discovery with export. Do not sum the counts, merge the manifests, or report these counts as recovered disassemblies.

## Deduplication and disposition

- Deduplicate the payload by content identity: one Git blob and one SHA-256.
- Keep all six JSON manifests because they belong to distinct source snapshots.
- Keep all six human-authored Markdown siblings.
- Keep all six canonical migrated Markdown documents.
- Do not delete any source JSON, Markdown, or gzip file.
- Do not fabricate function records or source-file provenance.

The existing metadata is already the correct payload-derived description of an empty partial export. A non-empty manifest cannot be regenerated from a zero-byte decompressed payload. To recover the discovered functions, rerun Rizin against each original executable/source snapshot, persist the actual JSONL records, and regenerate each manifest from those verified records. Until then, the export status remains partial and coverage remains unproven.

## Round-trip validation

A regression test was added to `tests/test_markdown_data.py`. For each of the six snapshots it checks:

1. The source JSON manifest's SHA-256 matches its content-addressed migration document identifier.
2. The expected discovery count and all empty-export metadata values.
3. The payload is exactly 20 bytes, hashes to the recorded digest, and decompresses to an empty byte sequence.
4. `dump_markdown_data` followed by `load_markdown_data` reproduces the complete JSON manifest exactly.
5. The human-authored Markdown retains the discovery count and zero-record statement.
6. The canonical migrated Markdown points back to the exact JSON and human-Markdown source paths.

The automated test must pass in CI before this change is considered fully validated. The separate Rizin extraction/recovery task remains open; this audit does not claim that missing function records have been recreated.
