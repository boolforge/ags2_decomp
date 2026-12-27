# Rizin function-disassembly manifest — AGS 2.00

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Partial |
| Functions discovered | 1258 |
| Records written | 0 |
| Source files represented | 0 |
| Invalid files | 0 |
| Compressed payload size | 20 bytes |
| Uncompressed payload size | 0 bytes |
| Payload format | `jsonl.gz` |

## Integrity

- **SHA-256:** `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`

## Interpretation

The scan identified 1258 functions, but the export contains no records and
represents no source files. The `partial` status must not be mistaken for
successful disassembly coverage.

The original JSON manifest remains in place until all consumers and producers
have been migrated and verified.

## Verified export repair

- Export status: `complete` (Rizin exited successfully).
- Source binary: `ac-dee02ef12a7e.coff`.
- Source provenance: `work/decompiler-inputs/normalized/ags200/ac-dee02ef12a7e.coff`.
- Function records: 1258.
- JSONL records: 1258.
- Source files represented: 1.
- Uncompressed JSONL size: 2757691 bytes.
- Compressed gzip size: 2757924 bytes.
- Gzip SHA-256: `0b977116af8860bc79ff9cca690e266c4491ea6744abf0c31a66f019a6f13115`.
- Records were reconstructed from preserved `functions-run.json` stdout; no records were synthesized.
