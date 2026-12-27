# Shared empty Rizin function-disassembly payload

## Identity

- **Format:** gzip-compressed JSON Lines
- **Compressed size:** 20 bytes
- **SHA-256:** `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`
- **Git blob:** `86e43ea3218b5890302b754bbf8927f94e79f7ee`
- **Exact base64 bytes retrieved from GitHub:** `H4sIAAAAAAAC/wMAAAAAAAAAAAA=`
- **Decompressed size:** 0 bytes
- **JSONL record count:** 0

## Verification

The exact base64 bytes decode to 20 bytes. Their SHA-256 is `9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64`. Gzip decompression succeeds and returns an empty byte sequence. This is a valid empty gzip stream, not a JSONL file containing function records.

## Six manifest references

| Snapshot | Reported discovered functions | Manifest |
|---|---:|---|
| AGS 2.06.053 | 471 | `ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin/function_disassembly.manifest.json` |
| AGS 2.04 | 415 | `ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin/function_disassembly.manifest.json` |
| AGS 2.10.087 | 608 | `ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin/function_disassembly.manifest.json` |
| AGS 2.01 | 1260 | `ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin/function_disassembly.manifest.json` |
| AGS 2.00 | 1258 | `ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin/function_disassembly.manifest.json` |
| AGS 2.03 | 411 | `ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin/function_disassembly.manifest.json` |

These are six distinct scan manifests that share one identical empty payload. The discovery counts are not export record counts and cannot be summed or represented as recovered disassemblies. The manifests and their human-authored Markdown siblings are retained; only the shared payload identity is deduplicated.

## Root cause and disposition

The exporter produced a valid empty gzip stream while the manifest retained a nonzero function-discovery count. The metadata therefore describes a discovery phase that was not persisted to JSONL. It is an incomplete export, not six independently useful function datasets.

The original payloads, JSON manifests, and human-authored Markdown siblings remain untouched. Regeneration of non-empty function records requires rerunning the Rizin export against the corresponding source snapshots and verifying the resulting records and provenance; this documentation-only correction does not fabricate those records.
