<!-- migrated-json-sha256: 9365ffc67483de4cf20e198f3f1309ae36ca3415dc8b7d407609e069f46feea7 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1373 |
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
| Functions discovered | 1373 |
| Records written | 1373 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 330825 bytes |
| Uncompressed payload size | 3316795 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: b6812f984387e1f932870b9af810a08a882a393962a3f6eaa807bd367b60098e

## Provenance

- Snapshot: ags214/decomp/2.14.115/2.14.115-839d2ab6d00e/b2df2f3979e33ee1/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.14.115/MODPLAY-6d4eb1e4aa92.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1373 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.