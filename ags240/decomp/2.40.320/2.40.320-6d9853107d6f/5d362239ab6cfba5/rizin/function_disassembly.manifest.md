<!-- migrated-json-sha256: bf1042a111ba1adf389ee5212cabe96a4f2032074cecd2299e78b11777741c6d -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1855 |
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
| Functions discovered | 1855 |
| Records written | 1855 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 290048 bytes |
| Uncompressed payload size | 3035499 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 86df9791d936005ccc52f1aebe9de4a762a1205608cafbd7f2e0cc9a7ec7eefd

## Provenance

- Snapshot: ags240/decomp/2.40.320/2.40.320-6d9853107d6f/5d362239ab6cfba5/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.40.320/teamwork.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1855 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.