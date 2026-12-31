<!-- migrated-json-sha256: 7164729fbc763bd8026cfbb6507c92f3749d5cbd662e37b040b710000ac39717 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1263 |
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
| Functions discovered | 1263 |
| Records written | 1263 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 254856 bytes |
| Uncompressed payload size | 2579815 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 0fe521ce9cf7bcbb52d42484c5220ab21290a37c760d788feb442305fa745588

## Provenance

- Snapshot: ags221/decomp/source-tree/ags221-4fd8c70d6f6b/ee55755ebfe648d9/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags221/ac-9ad905b77bf1.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1263 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.