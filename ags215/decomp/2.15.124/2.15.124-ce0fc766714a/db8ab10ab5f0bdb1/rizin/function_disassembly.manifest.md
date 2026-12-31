<!-- migrated-json-sha256: 603c79041d0dbea36e9ec1addd74d2281151248b287222f2cb5acb2ba0afb938 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1378 |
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
| Functions discovered | 1378 |
| Records written | 1378 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 328899 bytes |
| Uncompressed payload size | 3297954 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 2cbbc6f0e18de83f7f5bb80372c2b80f5e9684c3fba8385e2c43f1006eca1a17

## Provenance

- Snapshot: ags215/decomp/2.15.124/2.15.124-ce0fc766714a/db8ab10ab5f0bdb1/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.15.124/pizzaq-1efdd12e4926.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1378 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.