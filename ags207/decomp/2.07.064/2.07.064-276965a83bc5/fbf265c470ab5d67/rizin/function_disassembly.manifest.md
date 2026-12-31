<!-- migrated-json-sha256: 9172b642f95fcb4b17ecccd9f1cd79431f346f9c121c6b4bacc2956c5fac1633 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1327 |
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
| Functions discovered | 1327 |
| Records written | 1327 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 316151 bytes |
| Uncompressed payload size | 3172455 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 50a3c1a89989d4ab8d558d3e4f4776a4c82958cbf0e4676add16966b9ba65424

## Provenance

- Snapshot: ags207/decomp/2.07.064/2.07.064-276965a83bc5/fbf265c470ab5d67/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.07.064/ac-aee7b3837a4f.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1327 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.