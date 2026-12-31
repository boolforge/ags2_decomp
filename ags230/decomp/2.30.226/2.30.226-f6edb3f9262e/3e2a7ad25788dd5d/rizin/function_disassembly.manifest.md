<!-- migrated-json-sha256: fcf11caff3bb69665470e527858e10cb69ed41e86264c58708f582094f894b58 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1347 |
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
| Functions discovered | 1347 |
| Records written | 1347 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 227850 bytes |
| Uncompressed payload size | 2326505 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: bcb15a5f3b75ae3e0562e06173d0ab9879e6909266ad6f3bd9529b9b46d39a70

## Provenance

- Snapshot: ags230/decomp/2.30.226/2.30.226-f6edb3f9262e/3e2a7ad25788dd5d/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/recovered/2.30.226/RODEQUEST1.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1347 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.