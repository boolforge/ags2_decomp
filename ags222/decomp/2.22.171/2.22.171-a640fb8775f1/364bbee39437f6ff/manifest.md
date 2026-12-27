<!-- migrated-json-sha256: 1b853c6fefbe4ebe145d33071b98a6724a318507ef0b7b65882f318952d2ab55 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 20 |
| ./analysis_identity | string | 364bbee39437f6ff51565ca19effe0f1088473ffad31b9cb2e41b4557b624e01 |
| ./analysis_lane | string | native-pe |
| ./analysis_provenance | object | 1 |
| ./analysis_provenance/historical_recovery | object | 3 |
| ./analysis_provenance/historical_recovery/kind | string | workflow-artifact |
| ./analysis_provenance/historical_recovery/source_commit | string | 0f8eb6a9bc47fd05ed833e3467a0272e2a3392b8 |
| ./analysis_provenance/historical_recovery/workflow_run_id | string | 51249551891 |
| ./binary_format | string | pe |
| ./engines | object | 3 |
| ./engines/angr | object | 2 |
| ./engines/angr/reason | string | legacy 16-bit format |
| ./engines/angr/status | string | not_applicable |
| ./engines/ghidra | object | 7 |
| ./engines/ghidra/elapsed_seconds | number | 42.663 |
| ./engines/ghidra/export_validation | object | 3 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 1 |
| ./engines/ghidra/export_validation/incomplete_functions/0 | object | 9 |
| ./engines/ghidra/export_validation/incomplete_functions/0/body_max | string | 0048171a |
| ./engines/ghidra/export_validation/incomplete_functions/0/body_min | string | 00479922 |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_cancelled | boolean | false |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_error | string | Low-level Error: Overlapping input varnodes |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_failed_to_start | boolean | false |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_timed_out | boolean | false |
| ./engines/ghidra/export_validation/incomplete_functions/0/entry | string | 00479922 |
| ./engines/ghidra/export_validation/incomplete_functions/0/name | string | FUN_00479922 |
| ./engines/ghidra/export_validation/incomplete_functions/0/signature | string | undefined1[10] FUN_00479922(int param_1, uint param_2, int param_3, uint param_4) |
| ./engines/ghidra/export_validation/reason | string | 1/1797 functions lack complete pseudocode |
| ./engines/ghidra/export_validation/status | string | failed |
| ./engines/ghidra/exports_present | array | 7 |
| ./engines/ghidra/exports_present/0 | string | checkpoint |
| ./engines/ghidra/exports_present/1 | string | functions.jsonl |
| ./engines/ghidra/exports_present/2 | string | listing.jsonl |
| ./engines/ghidra/exports_present/3 | string | pseudocode.c |
| ./engines/ghidra/exports_present/4 | string | runner.json |
| ./engines/ghidra/exports_present/5 | string | summary.txt |
| ./engines/ghidra/exports_present/6 | string | xrefs.jsonl |
| ./engines/ghidra/recovery_validation | object | 9 |
| ./engines/ghidra/recovery_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/recovery_validation/fallback_functions | array | 0 |
| ./engines/ghidra/recovery_validation/function_count | integer | 1797 |
| ./engines/ghidra/recovery_validation/incomplete_functions | array | 1 |
| ./engines/ghidra/recovery_validation/incomplete_functions/0 | object | 3 |
| ./engines/ghidra/recovery_validation/incomplete_functions/0/entry | string | 00479922 |
| ./engines/ghidra/recovery_validation/incomplete_functions/0/error | string | Low-level Error: Overlapping input varnodes |
| ./engines/ghidra/recovery_validation/incomplete_functions/0/name | string | FUN_00479922 |
| ./engines/ghidra/recovery_validation/instruction_count | integer | 155388 |
| ./engines/ghidra/recovery_validation/pseudocode_nonempty | integer | 1796 |
| ./engines/ghidra/recovery_validation/reason | string | 1 function(s) lack complete pseudocode |
| ./engines/ghidra/recovery_validation/status | string | partial |
| ./engines/ghidra/recovery_validation/xref_count | integer | 65251 |
| ./engines/ghidra/returncode | integer | 0 |
| ./engines/ghidra/status | string | partial |
| ./engines/ghidra/stderr_tail | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode)\n |
| ./engines/rizin | object | 10 |
| ./engines/rizin/batch_invocations | integer | 49 |
| ./engines/rizin/function_count | integer | 1544 |
| ./engines/rizin/function_disassemblies | integer | 1544 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 20 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1544 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 0 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | 9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 0 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 0 |
| ./engines/rizin/recovery_validation | object | 10 |
| ./engines/rizin/recovery_validation/compressed_size_bytes | integer | 6091759 |
| ./engines/rizin/recovery_validation/format | string | jsonl.gz |
| ./engines/rizin/recovery_validation/function_count | integer | 1544 |
| ./engines/rizin/recovery_validation/invalid_files | array | 0 |
| ./engines/rizin/recovery_validation/record_count | integer | 1544 |
| ./engines/rizin/recovery_validation/schema | integer | 1 |
| ./engines/rizin/recovery_validation/sha256 | string | c78c5561f7754425460581a6e685954dd506e376d5a870e7807410c7791316db |
| ./engines/rizin/recovery_validation/source_file_count | integer | 1544 |
| ./engines/rizin/recovery_validation/status | string | partial |
| ./engines/rizin/recovery_validation/uncompressed_size_bytes | integer | 85015293 |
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
| ./generated_utc | string | 2026-12-23T04:52:20Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | ACWIN.EXE |
| ./ghidra_input/sha256 | string | a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0 |
| ./ghidra_input/source_sha256 | string | a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0 |
| ./ghidra_input/staged_name | string | input-a640fb8775f12807.exe |
| ./ghidra_input/status | string | ok |
| ./input | string | ACWIN.EXE |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.22.171-a640fb8775f1 |
| ./input_sha256 | string | a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0 |
| ./input_sha256_after | string | a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0 |
| ./input_size | integer | 659456 |
| ./optional_engines | array | 0 |
| ./required_engines | array | 2 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.22.171/ACWIN.EXE |
| ./source_sha256 | string | a640fb8775f12807dd57d17859d105e3c7f4e7b5763c5ce2bdd9cdb2230feed0 |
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
| ./version | string | 2.22.171 |
