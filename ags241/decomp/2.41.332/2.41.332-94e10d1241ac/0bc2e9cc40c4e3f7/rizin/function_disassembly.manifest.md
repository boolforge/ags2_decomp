<!-- migrated-json-sha256: 4f6cea1113d948480047a2b4b8cdb58e26a9a02a4391a22cdd00c9c7549642cc -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1857 |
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
| Functions discovered | 1857 |
| Records written | 1857 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 291114 bytes |
| Uncompressed payload size | 3042730 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 46f34ba18dcd609cee7bcf6e2adfb73d0aaf84c75869f54625a83096dbab9feb

## Provenance

- Snapshot: ags241/decomp/2.41.332/2.41.332-94e10d1241ac/0bc2e9cc40c4e3f7/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.41.332/PD.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1857 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.