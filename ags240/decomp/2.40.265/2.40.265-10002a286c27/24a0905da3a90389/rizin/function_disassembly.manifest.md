<!-- migrated-json-sha256: b4338b121a1aa1a86fb35d57eb60fe36a7cede207569c65b37de7b641320046f -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1795 |
| ./invalid_files | array | 0 |
| ./record_count | integer | 0 |
| ./schema | integer | 1 |
| ./sha256 | string | 9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64 |
| ./source_file_count | integer | 0 |
| ./status | string | partial |
| ./uncompressed_size_bytes | integer | 0 |

## Export status

| Field | Value |
|---|---:|
| Schema version | 1 |
| Status | Complete |
| Functions discovered | 1795 |
| Records written | 1795 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 278448 bytes |
| Uncompressed payload size | 2920589 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 4df7c30856fb1bb6ef8bfd750e4a38ea72ddcc6aa5472de85b7c15dd1e814af2

## Provenance

- Snapshot: ags240/decomp/2.40.265/2.40.265-10002a286c27/24a0905da3a90389/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.40.265/superdisk.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1795 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.