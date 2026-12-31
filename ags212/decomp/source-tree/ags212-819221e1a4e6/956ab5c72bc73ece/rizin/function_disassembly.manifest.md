<!-- migrated-json-sha256: e55618a0d90382637b59e14dc75483c279caf00aaad61ec703bd7740129cfb4d -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1352 |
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
| Functions discovered | 1352 |
| Records written | 1352 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 321322 bytes |
| Uncompressed payload size | 3220692 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 43c744b260b30eb5760325aa70fc50105591f2348189c2a18552bd8e0156f454

## Provenance

- Snapshot: ags212/decomp/source-tree/ags212-819221e1a4e6/956ab5c72bc73ece/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags212/ac-256d024fd0f6.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1352 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.