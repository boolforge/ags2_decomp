<!-- migrated-json-sha256: d318783f4796aa5b7ad69f24ed9f2eb37b3c0d338609f14a3a566f871d2e57e6 -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1304 |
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
| Functions discovered | 1304 |
| Records written | 1304 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 311481 bytes |
| Uncompressed payload size | 3129657 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 20eec2be5619b1d80df88a7c5f18201e2698a0d3ce2bff0007918de18aac8542

## Provenance

- Snapshot: ags204/decomp/source-tree/ags204-146b55c5be4b/26dc284d817d6e80/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/ags204/ac-01c5844c0338.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1304 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.