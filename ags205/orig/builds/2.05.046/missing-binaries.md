# Missing original binaries — 2.05.046

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.05.046 |
| ./engine_version_directory | string | ags205 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | Original executable extracted from the public AGS Archives engines/ags_205.zip distribution. SHA-256 verified against the catalog; source archive SHA-256 is recorded in recovery-provenance.json. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | ac.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-205/ac.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d |
