# Missing original binaries — 2.12.097

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.12.097 |
| ./engine_version_directory | string | ags212 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | All expected original binaries were extracted from ags_212.zip and matched their catalogued SHA-256 values exactly. See recovery-provenance.json. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | ac.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | 7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-212/ac.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52 |
