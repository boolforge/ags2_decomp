# Rizin function-disassembly manifest — AGS 2.04

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Partial |
| Functions discovered | 415 |
| Records written | 0 |
| Source files represented | 0 |
| Invalid files | 0 |
| Compressed payload size | 20 bytes |
| Uncompressed payload size | 0 bytes |
| Payload format | `jsonl.gz` |

## Integrity

- **SHA-256:** `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`

## Interpretation

The scan identified 415 functions, but the export contains no records and
represents no source files. The `partial` status must not be mistaken for
successful disassembly coverage.

The original JSON manifest remains in place until all consumers and producers
have been migrated and verified.

## Verified export repair

- Export status: `complete` (Rizin exited successfully).
- Source binary: `acwin.exe`.
- Source provenance: `work/decompiler-inputs/raw/ags204/orig/acwin.exe`.
- Function records: 415.
- JSONL records: 415.
- Source files represented: 1.
- Uncompressed JSONL size: 652310 bytes.
- Compressed gzip size: 652378 bytes.
- Gzip SHA-256: `051cd1d5020d74f8c9fe063c2a9c174e99bc0a99d78585a95c6e68b0eac1e571`.
- Records were reconstructed from preserved `functions-run.json` stdout; no records were synthesized.
