# Missing binary recovery manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.10.088 |
| ./engine_version_directory | string | ags210 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.md |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_210.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.md. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | ac.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | 41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-210/ac.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d |
