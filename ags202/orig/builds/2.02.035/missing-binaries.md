# Missing original binaries — 2.02.035

> Lossless build recovery manifest. Typed paths preserve all original metadata and expected-file records.

| Path | Type | Value |
|---|---|---|
| . | object | 8 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.02.035 |
| ./engine_version_directory | string | ags202 |
| ./status | string | original-located-and-hash-verified |
| ./source_catalog | string | research/build_numbers.json |
| ./catalog_group | string | bin |
| ./note | string | Original executable extracted from the public AGS Archives engines/ags_202.zip distribution. SHA-256 verified against the catalog; source archive SHA-256 is recorded in recovery-provenance.json. |
| ./expected_files | array | 1 |
| ./expected_files/0 | object | 7 |
| ./expected_files/0/filename | string | ac.exe |
| ./expected_files/0/container | string | djp (LZO1X-unpacked DJGPP-COFF) |
| ./expected_files/0/expected_sha256 | string | 8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19 |
| ./expected_files/0/historical_workspace_path | string | /workspace/bin/ags-202/ac.exe |
| ./expected_files/0/analysis_lane | string | dos-mz-djp-unpack-to-coff |
| ./expected_files/0/status | string | original-located-and-hash-verified |
| ./expected_files/0/actual_sha256 | string | 8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19 |
