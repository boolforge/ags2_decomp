<!-- migrated-json-sha256: 1db0b49feadec41687c3d02fc5ba36f8d9022e7ff486f4f0e2d4b1d5792424bd -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1302 |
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
| Functions discovered | 1302 |
| Records written | 1302 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 311579 bytes |
| Uncompressed payload size | 3126656 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 6ba1361355482e680e7611667cb28842bffe62cebedcb6bec0825a775826acc8

## Provenance

- Snapshot: ags203/decomp/source-tree/ags203-d41c40ecc1f8/fec27b816e928359/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags203/ac-75c4c7a4f157.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1302 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.