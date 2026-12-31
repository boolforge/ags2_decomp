<!-- migrated-json-sha256: 82f9f93b776a4a93cf9d0b0498113805e6aec09662ab977c9346964c07504f2e -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1374 |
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
| Functions discovered | 1374 |
| Records written | 1374 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 328131 bytes |
| Uncompressed payload size | 3287520 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 07d7d533f2e1ab57d704ccba3efcc8a7e43fe55abe8ab5ecdd99faba50aa8665

## Provenance

- Snapshot: ags214/decomp/2.14.118/2.14.118-b21b6ac95ff1/bf9a1121b74702e4/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.14.118/ac-dos-7d87bac8d64c.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1374 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.