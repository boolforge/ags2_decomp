<!-- migrated-json-sha256: a718050a7af06d632fb2cb8c08b7a3d6554d42a45afdefb98ddd683a262e2d21 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1834 |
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
| Functions discovered | 1834 |
| Records written | 1834 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 285904 bytes |
| Uncompressed payload size | 2994681 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 82b9a3d384fa3855b49784a08e17f833dd61ad49f31ddde2bb7848cce43c6e5b

## Provenance

- Snapshot: ags240/decomp/2.40.297/2.40.297-b4d4e30a3a5b/d59e0049a6c9fbab/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.40.297/sq2vgademo.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1834 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.