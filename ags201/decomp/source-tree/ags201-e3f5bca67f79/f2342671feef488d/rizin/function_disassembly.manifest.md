# Rizin function-disassembly manifest — AGS 2.01

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Partial |
| Functions discovered | 1260 |
| Records written | 0 |
| Source files represented | 0 |
| Invalid files | 0 |
| Compressed payload size | 20 bytes |
| Uncompressed payload size | 0 bytes |
| Payload format | `jsonl.gz` |

## Integrity

- **SHA-256:** `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`

## Interpretation

The scan identified 1260 functions, but the export contains no records and
represents no source files. The `partial` status must not be mistaken for
successful disassembly coverage.

The original JSON manifest remains in place until all consumers and producers
have been migrated and verified.

## Verified export repair

- Export status: `complete` (Rizin exited successfully).
- Source binary: `ac-c2cd7e7060b5.coff`.
- Source provenance: `work/decompiler-inputs/normalized/ags201/ac-c2cd7e7060b5.coff`.
- Function records: 1260.
- JSONL records: 1260.
- Source files represented: 1.
- Uncompressed JSONL size: 2768021 bytes.
- Compressed gzip size: 2768254 bytes.
- Gzip SHA-256: `e19c94e19cbe4315a4f34c4f4eb3e4764eb11c31941a9b19f16e7b3c8f6c398a`.
- Records were reconstructed from preserved `functions-run.json` stdout; no records were synthesized.
