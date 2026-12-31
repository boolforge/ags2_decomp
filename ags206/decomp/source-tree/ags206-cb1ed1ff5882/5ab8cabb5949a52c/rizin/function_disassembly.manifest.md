<!-- migrated-json-sha256: 654d8438b3c9757e2b809e5d3176cc03cea8082a27ac93a2af25c7b0330dcbff -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1307 |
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
| Functions discovered | 1307 |
| Records written | 1307 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 314343 bytes |
| Uncompressed payload size | 3151030 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 42c77eae71def24bd8245b36ddfd7a641eba8b914ac0e91b68fd85b648325b77

## Provenance

- Snapshot: ags206/decomp/source-tree/ags206-cb1ed1ff5882/5ab8cabb5949a52c/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags206/ac-dc3bfde4efcb.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1307 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.