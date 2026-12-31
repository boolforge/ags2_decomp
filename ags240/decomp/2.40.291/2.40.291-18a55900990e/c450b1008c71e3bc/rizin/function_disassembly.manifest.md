<!-- migrated-json-sha256: 31d68e7d3a83be78114ece1563665339316b4ec5de5b01500c9ab43a36342c4a -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1832 |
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
| Functions discovered | 1832 |
| Records written | 1832 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 285458 bytes |
| Uncompressed payload size | 2988876 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: aec188c8b1433b1e653eb68c431a01c95a6b0ff63527493b7d5012090f7d8d70

## Provenance

- Snapshot: ags240/decomp/2.40.291/2.40.291-18a55900990e/c450b1008c71e3bc/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.40.291/Firewall DEMO.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1832 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.