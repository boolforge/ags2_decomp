<!-- migrated-json-sha256: 345d03ddc20336ec80fcdb533983938d7b278afd27eff46480e952ed7b02609c -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 21 |
| ./analysis_identity | string | d6d683b8e97d4c1af4af21874f0b63191c126faf4482647108f2d784351396c6 |
| ./analysis_lane | string | native-pe |
| ./analysis_provenance | object | 1 |
| ./analysis_provenance/historical_recovery | object | 3 |
| ./analysis_provenance/historical_recovery/kind | string | workflow-artifact |
| ./analysis_provenance/historical_recovery/source_commit | string | 0f8eb6a9bc47fd05ed833e3467a0272e2a3392b8 |
| ./analysis_provenance/historical_recovery/workflow_run_id | string | 51249551891 |
| ./binary_format | string | pe |
| ./engines | object | 3 |
| ./engines/angr | object | 3 |
| ./engines/angr/evidence | object | 7 |
| ./engines/angr/evidence/checkpoint_files | object | 2 |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz | object | 4 |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/compressed_size_bytes | integer | 380743 |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/path | string | cfg_edges.jsonl.gz |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/sha256 | string | 4dfae76d878a344b067638a75f4d639eb8465aa130ed93f115a524dc6ae09f3e |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/size_bytes | integer | 4168640 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz | object | 4 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/compressed_size_bytes | integer | 442900 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/path | string | cfg_snapshot.json.gz |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/sha256 | string | f0f11331363253e2333742744c7fca8b4a7ef8b087c974e320b76fd0bcbc4c32 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/size_bytes | integer | 6774235 |
| ./engines/angr/evidence/checkpoint_identity | object | 8 |
| ./engines/angr/evidence/checkpoint_identity/angr_version | string | 9.2.147 |
| ./engines/angr/evidence/checkpoint_identity/architecture | string | X86 |
| ./engines/angr/evidence/checkpoint_identity/binary_sha256 | string | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed |
| ./engines/angr/evidence/checkpoint_identity/bits | integer | 32 |
| ./engines/angr/evidence/checkpoint_identity/cfg_options | object | 2 |
| ./engines/angr/evidence/checkpoint_identity/cfg_options/data_references | boolean | true |
| ./engines/angr/evidence/checkpoint_identity/cfg_options/normalize | boolean | true |
| ./engines/angr/evidence/checkpoint_identity/decompiler | string | angr.Decompiler |
| ./engines/angr/evidence/checkpoint_identity/loader_config | object | 0 |
| ./engines/angr/evidence/checkpoint_identity/schema | integer | 2 |
| ./engines/angr/evidence/function_records | integer | 929 |
| ./engines/angr/evidence/schema | integer | 1 |
| ./engines/angr/evidence/source_commit | string | 903ac2790e727b9f0c657b1389b69855feaae5c7 |
| ./engines/angr/evidence/source_run_id | string | 51240587098 |
| ./engines/angr/evidence/status | string | partial |
| ./engines/angr/provenance | object | 2 |
| ./engines/angr/provenance/source_commit | string | 903ac2790e727b9f0c657b1389b69855feaae5c7 |
| ./engines/angr/provenance/workflow_run_id | string | 51240587098 |
| ./engines/angr/status | string | partial |
| ./engines/ghidra | object | 7 |
| ./engines/ghidra/elapsed_seconds | number | 42.913 |
| ./engines/ghidra/export_validation | object | 3 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 1 |
| ./engines/ghidra/export_validation/incomplete_functions/0 | object | 9 |
| ./engines/ghidra/export_validation/incomplete_functions/0/body_max | string | 00481b7a |
| ./engines/ghidra/export_validation/incomplete_functions/0/body_min | string | 00479d82 |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_cancelled | boolean | false |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_error | string | Low-level Error: Overlapping input varnodes |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_failed_to_start | boolean | false |
| ./engines/ghidra/export_validation/incomplete_functions/0/decompile_timed_out | boolean | false |
| ./engines/ghidra/export_validation/incomplete_functions/0/entry | string | 00479d82 |
| ./engines/ghidra/export_validation/incomplete_functions/0/name | string | FUN_00479d82 |
| ./engines/ghidra/export_validation/incomplete_functions/0/signature | string | undefined1[10] FUN_00479d82(int param_1, uint param_2, int param_3, uint param_4) |
| ./engines/ghidra/export_validation/reason | string | 1/1776 functions lack complete pseudocode |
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
| ./engines/ghidra/recovery_validation/function_count | integer | 1776 |
| ./engines/ghidra/recovery_validation/incomplete_functions | array | 1 |
| ./engines/ghidra/recovery_validation/incomplete_functions/0 | object | 3 |
| ./engines/ghidra/recovery_validation/incomplete_functions/0/entry | string | 00479d82 |
| ./engines/ghidra/recovery_validation/incomplete_functions/0/error | string | Low-level Error: Overlapping input varnodes |
| ./engines/ghidra/recovery_validation/incomplete_functions/0/name | string | FUN_00479d82 |
| ./engines/ghidra/recovery_validation/instruction_count | integer | 155325 |
| ./engines/ghidra/recovery_validation/pseudocode_nonempty | integer | 1775 |
| ./engines/ghidra/recovery_validation/reason | string | 1 function(s) lack complete pseudocode |
| ./engines/ghidra/recovery_validation/status | string | partial |
| ./engines/ghidra/recovery_validation/xref_count | integer | 64669 |
| ./engines/ghidra/returncode | integer | 0 |
| ./engines/ghidra/status | string | partial |
| ./engines/ghidra/stderr_tail | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode)\n |
| ./engines/rizin | object | 10 |
| ./engines/rizin/batch_invocations | integer | 48 |
| ./engines/rizin/function_count | integer | 1518 |
| ./engines/rizin/function_disassemblies | integer | 1518 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 20 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1518 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 0 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | 9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 0 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 0 |
| ./engines/rizin/recovery_validation | object | 10 |
| ./engines/rizin/recovery_validation/compressed_size_bytes | integer | 5957725 |
| ./engines/rizin/recovery_validation/format | string | jsonl.gz |
| ./engines/rizin/recovery_validation/function_count | integer | 1518 |
| ./engines/rizin/recovery_validation/invalid_files | array | 0 |
| ./engines/rizin/recovery_validation/record_count | integer | 1518 |
| ./engines/rizin/recovery_validation/schema | integer | 1 |
| ./engines/rizin/recovery_validation/sha256 | string | 8d8e6c434180099ebda007c465affa2cf5437f8f1ed3c00e19b6ce33f4c349ff |
| ./engines/rizin/recovery_validation/source_file_count | integer | 1518 |
| ./engines/rizin/recovery_validation/status | string | partial |
| ./engines/rizin/recovery_validation/uncompressed_size_bytes | integer | 83278917 |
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
| ./generated_utc | string | 2026-12-23T04:47:17Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | Calsoon.exe |
| ./ghidra_input/sha256 | string | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed |
| ./ghidra_input/source_sha256 | string | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed |
| ./ghidra_input/staged_name | string | input-0735beda9d79e602.exe |
| ./ghidra_input/status | string | ok |
| ./input | string | Calsoon.exe |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.21.158-0735beda9d79 |
| ./input_sha256 | string | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed |
| ./input_sha256_after | string | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed |
| ./input_size | integer | 2865508 |
| ./optional_engines | array | 1 |
| ./optional_engines/0 | string | angr |
| ./recovered_progress | array | 1 |
| ./recovered_progress/0 | object | 4 |
| ./recovered_progress/0/engine | string | angr |
| ./recovered_progress/0/source_commit | string | 903ac2790e727b9f0c657b1389b69855feaae5c7 |
| ./recovered_progress/0/status | string | partial |
| ./recovered_progress/0/workflow_run_id | string | 51240587098 |
| ./required_engines | array | 2 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.21.158/Calsoon.exe |
| ./source_sha256 | string | 0735beda9d79e60223adca519635d40999bf1b8c80815925124c730252f1f5ed |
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
| ./version | string | 2.21.158 |
