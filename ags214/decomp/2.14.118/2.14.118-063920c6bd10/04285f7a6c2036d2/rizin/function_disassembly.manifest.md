<!-- migrated-json-sha256: 9c8fd7cc202b26d0a56db79e3e4a5c1c5ebd72ef0bcd61eade7bc3507dad3d6d -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1480 |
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
| Functions discovered | 1480 |
| Records written | 1480 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 294363 bytes |
| Uncompressed payload size | 2948712 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: d8b2685a70d82c88d531e2ef1faad122c8f0ac24112727a426b35dc998331153

## Provenance

- Snapshot: ags214/decomp/2.14.118/2.14.118-063920c6bd10/04285f7a6c2036d2/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.14.118/acwin.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1480 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.