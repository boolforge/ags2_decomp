<!-- migrated-json-sha256: b72d1bc413b46baa12b73e0dbced848a239a60423708e09d24986a1afa2406ba -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1540 |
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
| Functions discovered | 1540 |
| Records written | 1540 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 249686 bytes |
| Uncompressed payload size | 2561458 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 74991546c74f3e4b2eca5f754c7c4504ef7ba9f7ec6567d65d999200d1860728

## Provenance

- Snapshot: ags221/decomp/2.21.167/2.21.167-7289b19122e3/946a560a26f7d91f/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.21.167/HMPP.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1540 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.