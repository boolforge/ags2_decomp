<!-- migrated-json-sha256: 43bb69a2fbc44958b6be3b785bf2146afd9bf189f1d1bb5e9225b9515a7d18fd -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1617 |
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
| Functions discovered | 1617 |
| Records written | 1617 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 331242 bytes |
| Uncompressed payload size | 3402153 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 03456e0306fd7611a84825d7b16dc4a5da6d5924c1624b6b299929b1cd79a685

## Provenance

- Snapshot: ags230/decomp/2.30.216/2.30.216-6d858ed538e9/57b80d0f5642c24d/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.30.216/acdos-07da42636f85.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1617 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.