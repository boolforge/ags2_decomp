<!-- migrated-json-sha256: 38eb562b33b8d83df40f6368061aa6e2d77d971a9e54cff91166b4ad1f3a0139 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1886 |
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
| Functions discovered | 1886 |
| Records written | 1886 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 295962 bytes |
| Uncompressed payload size | 3092768 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 8be205a4976805d6b4fa88a7a9fe6425fd2eb51134b922cbbd85949d2d5727c3

## Provenance

- Snapshot: ags241/decomp/2.41.350/2.41.350-e837ec5af8f0/69ffabacb4385ab0/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.41.350/exile.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1886 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.