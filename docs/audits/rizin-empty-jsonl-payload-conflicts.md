# Rizin Empty JSONL Payload Conflict Audit

## Scope

Six migrated Rizin function-disassembly manifests report different function counts (471, 415, 608, 1260, 1258, and 411) but the same compressed-payload SHA-256:

`9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`

Their Markdown derivatives are:

- `.data/sha256/181c6c672711c087a70e2f436577901fa262d095e1820c204bdec7e6dda90fa9-document.md`
- `.data/sha256/50ac57c9ce5c9aa561c60b625601371c9611a8330b0a3d4af8bacbb2636087da-document.md`
- `.data/sha256/83743d54b1a4a0bca3546d3d68bd1b8294d213128b42036ad8a1373acc368be7-document.md`
- `.data/sha256/af8bb5685fb3c3b62905f4468f68233b4e757b057d99b6e118bc3464cab8c549-document.md`
- `.data/sha256/b6149e1e0d71dc1ac1b553c79f06b7f4536ea14ef08c310d0bb3615a0b17aae5-document.md`
- `.data/sha256/ce67015883cf537c4b26482e46db3f75cd5a301fe10cfae0a3fc5a379f4fd4be-document.md`

## Verified payload

The recorded digest resolves to a valid 20-byte gzip stream whose decoded content is empty:

- SHA-256: `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`
- Compressed size: 20 bytes
- Decompressed size: 0 bytes
- JSONL records: 0
- Gzip bytes (hex): `1f8b08000000000002ff03000000000000000000`

The digest was recomputed from the canonical empty gzip stream and matched exactly.

Two exact payload instances were located:

1. `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.jsonl.gz`
   - Adjacent manifest: `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.manifest.json`
   - Metadata: `function_count=1258`, `record_count=0`, `source_file_count=0`, 20 compressed bytes, 0 uncompressed bytes.

2. `ags203/decomp/source-tree/ags203-d41c40ecc1f8/fec27b816e928359/rizin/function_disassembly.jsonl.gz`
   - Adjacent manifest reports `function_count=1302`, `record_count=0`, and `source_file_count=0`, with the same digest and sizes.

## Root cause

A 20-byte gzip file can validly encode an empty stream. Thus, 20 compressed bytes and zero uncompressed bytes are consistent. The invalid field is the nonzero `function_count`: it is not supported by the payload, which contains zero JSONL records and represents zero source files.

For the two located instances, the counts 1258 and 1302 are stale or copied inventory metadata, not counts derived from the payload. They must not be reported as recovered/disassembled functions or as source-file provenance.

The six manifests are not interchangeable documents. Their source JSON hashes and metadata differ, so they must not be deduplicated as manifests. Only the byte-identical empty gzip payload is a safe content-level duplicate.

## Handling and safety

- Preserve all six original JSON manifests and all Markdown siblings.
- Do not infer records from `function_count`.
- Regenerate each manifest from verified records. For an empty payload, derived `function_count`, `record_count`, and `source_file_count` must all be zero.
- If an inventory count from another source is intentionally retained, store it separately with explicit provenance; never label it as a count derived from this JSONL payload.
- Deduplicate only identical payload bytes after checking consumers and references.
- Re-run the JSON-to-Markdown round-trip validator after regeneration.
- Do not delete source JSON or gzip files until all six paths, human Markdown siblings, consumers, and regenerated outputs have been individually verified.

## Remaining work

This audit establishes the empty-payload root cause and locates two exact instances. It does not yet map all six source JSON hashes to their individual manifest and gzip paths, nor complete a semantic merge of all six pre-existing Markdown siblings. Those mappings remain required before altering or deleting any of the six source JSON files.
