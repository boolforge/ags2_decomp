<!-- migrated-json-sha256: 5ff5d7b4fe717ea32182f840f65692058888152ebc6df3c091fa30d13e97bbfd -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1326 |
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
| Functions discovered | 1326 |
| Records written | 1326 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 317486 bytes |
| Uncompressed payload size | 3182085 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 288ed2c9090e0297de855f020910b7aec86e87f3b8c8cc11b049e3ee2b80f230

## Provenance

- Snapshot: ags207/decomp/source-tree/ags207-7480971410a6/528e711603bb78b6/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags207/ac-166e84ed5307.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1326 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.