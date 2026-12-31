<!-- migrated-json-sha256: bd19855e38ada77f28d3e2681b8ea2338c1daa97b41cc87d85536b98f3fb8852 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1265 |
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
| Functions discovered | 1265 |
| Records written | 1265 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 259604 bytes |
| Uncompressed payload size | 2627307 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 796ee82dba9263d514e417898d40cc3ddda4e71ea7dc1e40eb10ac947529a992

## Provenance

- Snapshot: ags222/decomp/2.22.171/2.22.171-5494c0a62d3b/b14fd40786ad6027/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.22.171/Hermit-8495d97d3736.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1265 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.