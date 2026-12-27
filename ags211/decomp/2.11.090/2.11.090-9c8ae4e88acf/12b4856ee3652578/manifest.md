<!-- migrated-json-sha256: 9d02c47256d604c3e5af0377a841cb23674166a8a55aa2a710eee4071d62df44 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 21 |
| ./analysis_identity | string | 12b4856ee3652578878d51cca57a1e8da87b0992a10f49d3f3ccc18a87d0db12 |
| ./analysis_lane | string | native-coff |
| ./analysis_provenance | object | 1 |
| ./analysis_provenance/historical_recovery | object | 3 |
| ./analysis_provenance/historical_recovery/kind | string | workflow-artifact |
| ./analysis_provenance/historical_recovery/source_commit | string | 0f8eb6a9bc47fd05ed833e3467a0272e2a3392b8 |
| ./analysis_provenance/historical_recovery/workflow_run_id | string | 51249551891 |
| ./binary_format | string | coff |
| ./cache_identity | string | 12b4856ee3652578878d51cca57a1e8da87b0992a10f49d3f3ccc18a87d0db12 |
| ./engines | object | 3 |
| ./engines/angr | object | 2 |
| ./engines/angr/reason | string | legacy 16-bit format |
| ./engines/angr/status | string | not_applicable |
| ./engines/ghidra | object | 7 |
| ./engines/ghidra/elapsed_seconds | number | 79.092 |
| ./engines/ghidra/export_validation | object | 4 |
| ./engines/ghidra/export_validation/function_count | integer | 1688 |
| ./engines/ghidra/export_validation/instruction_count | integer | 189866 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 91542 |
| ./engines/ghidra/exports_present | array | 7 |
| ./engines/ghidra/exports_present/0 | string | checkpoint |
| ./engines/ghidra/exports_present/1 | string | functions.jsonl |
| ./engines/ghidra/exports_present/2 | string | listing.jsonl |
| ./engines/ghidra/exports_present/3 | string | pseudocode.c |
| ./engines/ghidra/exports_present/4 | string | runner.json |
| ./engines/ghidra/exports_present/5 | string | summary.txt |
| ./engines/ghidra/exports_present/6 | string | xrefs.jsonl |
| ./engines/ghidra/recovery_validation | object | 8 |
| ./engines/ghidra/recovery_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/recovery_validation/fallback_functions | array | 0 |
| ./engines/ghidra/recovery_validation/function_count | integer | 1688 |
| ./engines/ghidra/recovery_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/recovery_validation/instruction_count | integer | 189866 |
| ./engines/ghidra/recovery_validation/pseudocode_nonempty | integer | 1688 |
| ./engines/ghidra/recovery_validation/status | string | ok |
| ./engines/ghidra/recovery_validation/xref_count | integer | 91542 |
| ./engines/ghidra/returncode | integer | 0 |
| ./engines/ghidra/status | string | ok |
| ./engines/ghidra/stderr_tail | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode)\n |
| ./engines/rizin | object | 10 |
| ./engines/rizin/batch_invocations | integer | 42 |
| ./engines/rizin/function_count | integer | 1344 |
| ./engines/rizin/function_disassemblies | integer | 1344 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 20 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1344 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 0 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | 9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 0 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 0 |
| ./engines/rizin/recovery_validation | object | 10 |
| ./engines/rizin/recovery_validation/compressed_size_bytes | integer | 7176077 |
| ./engines/rizin/recovery_validation/format | string | jsonl.gz |
| ./engines/rizin/recovery_validation/function_count | integer | 1344 |
| ./engines/rizin/recovery_validation/invalid_files | array | 0 |
| ./engines/rizin/recovery_validation/record_count | integer | 1344 |
| ./engines/rizin/recovery_validation/schema | integer | 1 |
| ./engines/rizin/recovery_validation/sha256 | string | 3365fd02a2f885fcd1d2bdf9bf18aecef433050b8ae08e58e466a83278c3b7f7 |
| ./engines/rizin/recovery_validation/source_file_count | integer | 1344 |
| ./engines/rizin/recovery_validation/status | string | partial |
| ./engines/rizin/recovery_validation/uncompressed_size_bytes | integer | 102853258 |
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
| ./generated_utc | string | 2026-12-23T04:49:53Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | ac-43f9e8db58d5.coff |
| ./ghidra_input/sha256 | string | 9c8ae4e88acfffe948001f5807cf260e261895265f2e0a2f68c84373adca72b1 |
| ./ghidra_input/source_sha256 | string | 9c8ae4e88acfffe948001f5807cf260e261895265f2e0a2f68c84373adca72b1 |
| ./ghidra_input/staged_name | string | input-9c8ae4e88acfffe9.coff |
| ./ghidra_input/status | string | ok |
| ./input | string | ac-43f9e8db58d5.coff |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.11.090-9c8ae4e88acf |
| ./input_sha256 | string | 9c8ae4e88acfffe948001f5807cf260e261895265f2e0a2f68c84373adca72b1 |
| ./input_sha256_after | string | 9c8ae4e88acfffe948001f5807cf260e261895265f2e0a2f68c84373adca72b1 |
| ./input_size | integer | 1001472 |
| ./optional_engines | array | 0 |
| ./required_engines | array | 2 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.11.090/ac.exe |
| ./source_sha256 | string | 43f9e8db58d53f38d7d63d938d7d4ef3a4bb98b8eca0e1b9a43be34c29a9b6dc |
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
| ./version | string | 2.11.090 |
