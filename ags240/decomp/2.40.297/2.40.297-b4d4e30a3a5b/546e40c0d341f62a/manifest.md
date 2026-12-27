<!-- migrated-json-sha256: 4fad2a5bde897c698ecb983e3a6d1fd2dd5e40ef3ff14b69e366ebf97cf6b115 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 20 |
| ./analysis_identity | string | 546e40c0d341f62a8b472576d004046bdb8a31569128bbaed8fe0d83b412aeeb |
| ./analysis_lane | string | native-pe |
| ./angr_timeout_seconds | integer | 1800 |
| ./binary_format | string | pe |
| ./engines | object | 3 |
| ./engines/angr | object | 5 |
| ./engines/angr/attempts | array | 3 |
| ./engines/angr/attempts/0 | object | 3 |
| ./engines/angr/attempts/0/elapsed_seconds | number | 600.038 |
| ./engines/angr/attempts/0/status | string | timeout |
| ./engines/angr/attempts/0/timeout_seconds | integer | 600 |
| ./engines/angr/attempts/1 | object | 3 |
| ./engines/angr/attempts/1/elapsed_seconds | number | 600.034 |
| ./engines/angr/attempts/1/status | string | timeout |
| ./engines/angr/attempts/1/timeout_seconds | integer | 600 |
| ./engines/angr/attempts/2 | object | 3 |
| ./engines/angr/attempts/2/elapsed_seconds | number | 599.033 |
| ./engines/angr/attempts/2/status | string | timeout |
| ./engines/angr/attempts/2/timeout_seconds | integer | 599 |
| ./engines/angr/checkpoint_functions | integer | 1627 |
| ./engines/angr/input_transform | null |  |
| ./engines/angr/reason | string | angr total analysis budget exhausted |
| ./engines/angr/status | string | timeout |
| ./engines/ghidra | object | 6 |
| ./engines/ghidra/elapsed_seconds | number | 77.653 |
| ./engines/ghidra/export_validation | object | 8 |
| ./engines/ghidra/export_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/export_validation/fallback_functions | array | 0 |
| ./engines/ghidra/export_validation/function_count | integer | 2196 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/export_validation/instruction_count | integer | 200236 |
| ./engines/ghidra/export_validation/pseudocode_nonempty | integer | 2196 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 76349 |
| ./engines/ghidra/exports_present | array | 7 |
| ./engines/ghidra/exports_present/0 | string | checkpoint |
| ./engines/ghidra/exports_present/1 | string | functions.jsonl |
| ./engines/ghidra/exports_present/2 | string | listing.jsonl |
| ./engines/ghidra/exports_present/3 | string | pseudocode.c |
| ./engines/ghidra/exports_present/4 | string | runner.json |
| ./engines/ghidra/exports_present/5 | string | summary.txt |
| ./engines/ghidra/exports_present/6 | string | xrefs.jsonl |
| ./engines/ghidra/returncode | integer | 0 |
| ./engines/ghidra/status | string | ok |
| ./engines/ghidra/stderr_tail | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode)\n |
| ./engines/rizin | object | 9 |
| ./engines/rizin/batch_invocations | integer | 58 |
| ./engines/rizin/function_count | integer | 1834 |
| ./engines/rizin/function_disassemblies | integer | 1834 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 7237042 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1834 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 1834 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | d32c3f7ed61805ef836bad20ccc1909e2f426e44ed21594ac6a7fd57d781234a |
| ./engines/rizin/promotion_validation/source_file_count | integer | 1834 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 100945337 |
| ./engines/rizin/status | string | partial |
| ./engines/rizin/steps | array | 5 |
| ./engines/rizin/steps/0 | object | 4 |
| ./engines/rizin/steps/0/name | string | info |
| ./engines/rizin/steps/0/parse_error | null |  |
| ./engines/rizin/steps/0/returncode | integer | 0 |
| ./engines/rizin/steps/0/status | string | ok |
| ./engines/rizin/steps/1 | object | 4 |
| ./engines/rizin/steps/1/name | string | sections |
| ./engines/rizin/steps/1/parse_error | null |  |
| ./engines/rizin/steps/1/returncode | integer | 0 |
| ./engines/rizin/steps/1/status | string | ok |
| ./engines/rizin/steps/2 | object | 4 |
| ./engines/rizin/steps/2/name | string | symbols |
| ./engines/rizin/steps/2/parse_error | null |  |
| ./engines/rizin/steps/2/returncode | integer | 0 |
| ./engines/rizin/steps/2/status | string | ok |
| ./engines/rizin/steps/3 | object | 4 |
| ./engines/rizin/steps/3/name | string | strings |
| ./engines/rizin/steps/3/parse_error | null |  |
| ./engines/rizin/steps/3/returncode | integer | 0 |
| ./engines/rizin/steps/3/status | string | ok |
| ./engines/rizin/steps/4 | object | 4 |
| ./engines/rizin/steps/4/name | string | relocations |
| ./engines/rizin/steps/4/parse_error | null |  |
| ./engines/rizin/steps/4/returncode | integer | 0 |
| ./engines/rizin/steps/4/status | string | ok |
| ./generated_utc | string | 2026-12-24T22:13:58Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | sq2vgademo.exe |
| ./ghidra_input/sha256 | string | b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c |
| ./ghidra_input/source_sha256 | string | b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c |
| ./ghidra_input/staged_name | string | input-b4d4e30a3a5bfd73.exe |
| ./ghidra_input/status | string | ok |
| ./input | string | sq2vgademo.exe |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.40.297-b4d4e30a3a5b |
| ./input_sha256 | string | b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c |
| ./input_sha256_after | string | b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c |
| ./input_size | integer | 4007953 |
| ./optional_engines | array | 1 |
| ./optional_engines/0 | string | angr |
| ./required_engines | array | 3 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./required_engines/2 | string | angr |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.40.297/sq2vgademo.exe |
| ./source_sha256 | string | b4d4e30a3a5bfd730d6225af4118b511d6fc65fd6081dd56912799b23f12c38c |
| ./tools | object | 4 |
| ./tools/java | object | 2 |
| ./tools/java/path | string | /opt/hostedtoolcache/Java_Temurin-Hotspot_jdk/25.0.5-2/x64/bin/java |
| ./tools/java/version_output | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode, sharing)\n |
| ./tools/objdump | object | 2 |
| ./tools/objdump/path | string | /usr/bin/objdump |
| ./tools/objdump/version_output | string | GNU objdump (GNU Binutils for Ubuntu) 2.46\nCopyright (C) 2026 Free Software Foundation, Inc.\nThis program is free software; you may redistribute it under the terms of\nthe GNU General Public License version 3 or (at your option) any later version.\nThis program has absolutely no warranty.\n |
| ./tools/rizin | object | 2 |
| ./tools/rizin/path | string | /home/runner/work/_temp/rizin/bin/rizin |
| ./tools/rizin/version_output | string | rizin 0.9.1 @ linux-x86-64\ncommit: c3a90e9226d977f58f4e9c75f78fa6b07afe13c7\n |
| ./tools/rz-bin | object | 2 |
| ./tools/rz-bin/path | string | /home/runner/work/_temp/rizin/bin/rz-bin |
| ./tools/rz-bin/version_output | string | rz-bin 0.9.1 @ linux-x86-64\ncommit: c3a90e9226d977f58f4e9c75f78fa6b07afe13c7\n |
| ./version | string | 2.40.297 |
