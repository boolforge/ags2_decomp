<!-- migrated-json-sha256: 6df229cc927550b87f0594e08b8253a351620b097134ab0b5dcdf975982c9ec2 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1518 |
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
| Functions discovered | 1518 |
| Records written | 1518 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 245505 bytes |
| Uncompressed payload size | 2516323 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: f8d81a2d92ede35cd18b617061f69fd6b60dd3451a087c019af3cc3b72d6476f

## Provenance

- Snapshot: ags221/decomp/2.21.158/2.21.158-0735beda9d79/d6d683b8e97d4c1a/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.21.158/Calsoon.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1518 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.