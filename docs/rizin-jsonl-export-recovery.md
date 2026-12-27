# Rizin JSONL Export Recovery

## Scope

Six Rizin function-disassembly exports had a valid 20-byte gzip payload that decompressed to an empty stream. Their manifests nevertheless recorded nonzero discovery counts. The preserved `functions-run.json` files contain the successful Rizin stdout and are the authoritative recovery source for this repair.

## Recovered exports

| AGS snapshot | Records | Source binary | Uncompressed bytes | Gzip bytes | Gzip SHA-256 |
|---|---:|---|---:|---:|---|
| 2.06.053 | 471 | `ACWIN.EXE` | 748,357 | 748,435 | `a7186e42add933f5c24da32ac4e934a0778bc44a48214eae4710ba906111690d` |
| 2.04 | 415 | `acwin.exe` | 652,310 | 652,378 | `051cd1d5020d74f8c9fe063c2a9c174e99bc0a99d78585a95c6e68b0eac1e571` |
| 2.10.087 | 608 | `ACWIN.EXE` | 1,479,171 | 1,479,304 | `3095495c60598544f591c81716fffcf57f30428895fbb564316905dfbb0504fd` |
| 2.01 | 1,260 | `ac-c2cd7e7060b5.coff` | 2,768,021 | 2,768,254 | `e19c94e19cbe4315a4f34c4f4eb3e4764eb11c31941a9b19f16e7b3c8f6c398a` |
| 2.00 | 1,258 | `ac-dee02ef12a7e.coff` | 2,757,691 | 2,757,924 | `0b977116af8860bc79ff9cca690e266c4491ea6744abf0c31a66f019a6f13115` |
| 2.03 | 411 | `acwin.exe` | 643,786 | 643,854 | `d7490066dedfcbb56ef1f23ccc58fcfeddcdcc84cf1574715e7a8d6e1ac350eb` |

**Total recovered records: 4,423.** Each export is backed by one successful Rizin invocation and one source binary. The JSONL records are serialized from the preserved stdout arrays; no function records were fabricated.

## Deduplication

The six original 20-byte gzip files were byte-identical and shared one Git blob. They represented one empty payload, not six useful exports. That shared empty blob is retained in Git history and documented in `.data/sha256/9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64-rizin-empty-jsonl-payload.md`.

The recovered payloads are not duplicates: their record arrays and byte streams differ. They must remain six distinct content-addressed gzip objects. Shared metadata or documentation must not collapse distinct function data.

## Provenance and interpretation

- `functions-run.json` records the Rizin command, exit status, source binary path, and complete stdout JSON array.
- The COFF inputs for AGS 2.00 and 2.01 remain explicitly identified as normalized COFF files; they are not mislabeled as PE executables.
- `function_count` is reconciled with the actual number of JSONL records.
- `record_count`, `source_file_count`, compressed and uncompressed sizes, SHA-256, and status are regenerated from the recovered artifacts.
- The adjacent human-authored manifest Markdown is preserved and augmented with the corrected export facts.
- This recovery proves successful Rizin function-list export for these six inputs. It does not claim complete binary coverage, source-level reconstruction, or bit-identical decompilation.

## Validation still required

Run the repository's Markdown round-trip suite and the bounded migration workflow after these files are committed. The JSONL gzip payloads must be decompressed and compared record-for-record with the original `functions-run.json` stdout arrays. The repository-wide migration count must be taken from the workflow output, not inferred from the number of sidecars.
