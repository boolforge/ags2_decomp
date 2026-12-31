<!-- migrated-json-sha256: fe914bdd93d47ae48584962c9bc9698c353a49117b0dde4889bd690e8400d64d -->
# function_disassembly.manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./compressed_size_bytes | integer | 20 |
| ./format | string | jsonl.gz |
| ./function_count | integer | 1515 |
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
| Functions discovered | 1515 |
| Records written | 1515 |
| Source files represented | 1 |
| Invalid files | 0 |
| Compressed payload size | 244084 bytes |
| Uncompressed payload size | 2505586 bytes |
| Payload format | jsonl.gz |

## Integrity

- SHA-256: 46a9557065b91b83e9cb0c62a2886f94708eee4844e70a660903bbfa895efdd4

## Provenance

- Snapshot: ags220/decomp/source-tree/ags220-a7f619016585/cf14817ea1f91b15/rizin/function_disassembly.jsonl.gz
- Rizin source input: work/decompiler-inputs/raw/ags220/orig/acwin.exe
- Producer command: rizin -q -c aaa -c aflj -c q
- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.
- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.

## Interpretation

The export contains all 1515 function metadata records emitted by the successful Rizin aflj scan of one source binary. The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled.