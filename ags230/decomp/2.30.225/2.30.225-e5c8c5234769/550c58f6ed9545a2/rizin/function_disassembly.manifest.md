<!-- migrated-json-sha256: 701c1e46e87f91c66893b0dd970c54b86d9815b32a46f9a646f55117250cda10 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1344 |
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
| Functions discovered | 1344 |
| Records written | 1344 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 227529 bytes |
| Uncompressed payload size | 2322262 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 9b9440fc9bee3ef4ae4e549b4fb4a8b357e452889c786ee168af6fb8d3d84294

## Provenance

- Snapshot: ags230/decomp/2.30.225/2.30.225-e5c8c5234769/550c58f6ed9545a2/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.30.225/ACWIN.EXE
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1344 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.