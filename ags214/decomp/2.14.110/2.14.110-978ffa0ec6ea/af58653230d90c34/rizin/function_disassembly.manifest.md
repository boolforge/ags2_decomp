<!-- migrated-json-sha256: 471223ea6d57186dbdf5881d9aa9f4a5c8930c917eb8a2c86e5eac7542f8a4eb -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1370 |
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
| Functions discovered | 1370 |
| Records written | 1370 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 330240 bytes |
| Uncompressed payload size | 3312187 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 963c79f656bfffe195082e5a5a3c66dec176acf3af34c86cec1ab57c7e948885

## Provenance

- Snapshot: ags214/decomp/2.14.110/2.14.110-978ffa0ec6ea/af58653230d90c34/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/normalized/2.14.110/dirk1-20fd8b1e793b.coff
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1370 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.