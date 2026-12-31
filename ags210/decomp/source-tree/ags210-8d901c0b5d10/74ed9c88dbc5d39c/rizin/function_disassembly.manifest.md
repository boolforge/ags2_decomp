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
| Compressed payload size | 320788 bytes |
| Uncompressed payload size | 3213027 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 29abd3f970163061e94177e5a80796b048544b6b33b7ba7d220e7a289d5ed8a1

## Provenance

- Snapshot: ags210/decomp/source-tree/ags210-8d901c0b5d10/74ed9c88dbc5d39c/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags210/ac-6a51a8a245db.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1343 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.