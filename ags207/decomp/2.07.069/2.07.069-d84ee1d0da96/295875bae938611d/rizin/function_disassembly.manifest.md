<!-- migrated-json-sha256: fabfbc124cf9be70f8e33640a54589d86f4c1d01b40f970ad3ca4560806c4c29 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1328 |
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
| Functions discovered | 1328 |
| Records written | 1328 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 317487 bytes |
| Uncompressed payload size | 3180622 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: e68cdde85808da564e3ac52a401d523221c99575d14d341b4b466b7c79a4e111

## Provenance

- Snapshot: ags207/decomp/2.07.069/2.07.069-d84ee1d0da96/295875bae938611d/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.07.069/larryvtd-41a270141593.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1328 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.