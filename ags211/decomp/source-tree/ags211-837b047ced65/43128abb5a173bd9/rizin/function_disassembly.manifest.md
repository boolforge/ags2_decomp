<!-- migrated-json-sha256: 9619f28cc5226ca729fd35b7e26b9d18881875ff0e2d209d3730238d46516627 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1343 |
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
| Functions discovered | 1343 |
| Records written | 1343 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 320735 bytes |
| Uncompressed payload size | 3213451 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: f52ae4b42f5acf36b11d4903958e763c2e55bbe90e7c1aafaecfd69bae8e10f9

## Provenance

- Snapshot: ags211/decomp/source-tree/ags211-837b047ced65/43128abb5a173bd9/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags211/ac-33da0b6847b6.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1343 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.