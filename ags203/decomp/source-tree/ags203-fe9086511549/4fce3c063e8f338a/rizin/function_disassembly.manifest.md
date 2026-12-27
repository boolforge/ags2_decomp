# Rizin function-disassembly manifest

This manifest describes the function-disassembly export for this AGS 2.03
source-tree snapshot.

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Partial |
| Functions discovered | 411 |
| Records written | 0 |
| Source files represented | 0 |
| Invalid files | 0 |
| Compressed payload size | 20 bytes |
| Uncompressed payload size | 0 bytes |
| Payload format | `jsonl.gz` |

## Integrity

- **SHA-256:** `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`

## Interpretation

The scan identified 411 functions, but this export contains no records and
represents no source files. The `partial` status is therefore significant:
this file is evidence of an incomplete export, not evidence that 411
disassemblies were successfully preserved.

The original machine-readable manifest is retained alongside this Markdown
rendering for now. It will only be retired after its readers and writers have
been migrated and verified.

## Verified export repair

- Export status: `complete` (Rizin exited successfully).
- Source binary: `acwin.exe`.
- Source provenance: `work/decompiler-inputs/raw/ags203/orig/acwin.exe`.
- Function records: 411.
- JSONL records: 411.
- Source files represented: 1.
- Uncompressed JSONL size: 643786 bytes.
- Compressed gzip size: 643854 bytes.
- Gzip SHA-256: `d7490066dedfcbb56ef1f23ccc58fcfeddcdcc84cf1574715e7a8d6e1ac350eb`.
- Records were reconstructed from preserved `functions-run.json` stdout; no records were synthesized.
