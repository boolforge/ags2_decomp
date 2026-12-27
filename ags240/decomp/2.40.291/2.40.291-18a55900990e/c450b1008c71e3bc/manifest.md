<!-- migrated-json-sha256: fc3ee1e084ba12d54b8d697159fe9ce3431b035b99ebe8609ed973bc0a285fc4 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 22 |
| ./analysis_identity | string | c450b1008c71e3bce03b9b9378c5568a0ff4126e7ea3efee1a022a899db13dc2 |
| ./analysis_lane | string | native-pe |
| ./analysis_provenance | object | 1 |
| ./analysis_provenance/historical_recovery | object | 3 |
| ./analysis_provenance/historical_recovery/kind | string | workflow-artifact |
| ./analysis_provenance/historical_recovery/source_commit | string | 0f8eb6a9bc47fd05ed833e3467a0272e2a3392b8 |
| ./analysis_provenance/historical_recovery/workflow_run_id | string | 51249551891 |
| ./binary_format | string | pe |
| ./cache_identity | string | c450b1008c71e3bce03b9b9378c5568a0ff4126e7ea3efee1a022a899db13dc2 |
| ./engines | object | 3 |
| ./engines/angr | object | 3 |
| ./engines/angr/evidence | object | 7 |
| ./engines/angr/evidence/checkpoint_files | object | 2 |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz | object | 4 |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/compressed_size_bytes | integer | 459900 |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/path | string | cfg_edges.jsonl.gz |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/sha256 | string | 551e44f9500d9cd41e81d25172149dab36efe1c98c67ec794b37b54df26ef617 |
| ./engines/angr/evidence/checkpoint_files/cfg_edges.jsonl.gz/size_bytes | integer | 5009816 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz | object | 4 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/compressed_size_bytes | integer | 539739 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/path | string | cfg_snapshot.json.gz |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/sha256 | string | 6c3989832bb0881d7073d6986de7b7853822bed4175e8f1f0ccfaf7427d13f14 |
| ./engines/angr/evidence/checkpoint_files/cfg_snapshot.json.gz/size_bytes | integer | 8200259 |
| ./engines/angr/evidence/checkpoint_identity | object | 8 |
| ./engines/angr/evidence/checkpoint_identity/angr_version | string | 9.2.147 |
| ./engines/angr/evidence/checkpoint_identity/architecture | string | X86 |
| ./engines/angr/evidence/checkpoint_identity/binary_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/angr/evidence/checkpoint_identity/bits | integer | 32 |
| ./engines/angr/evidence/checkpoint_identity/cfg_options | object | 2 |
| ./engines/angr/evidence/checkpoint_identity/cfg_options/data_references | boolean | true |
| ./engines/angr/evidence/checkpoint_identity/cfg_options/normalize | boolean | true |
| ./engines/angr/evidence/checkpoint_identity/decompiler | string | angr.Decompiler |
| ./engines/angr/evidence/checkpoint_identity/loader_config | object | 0 |
| ./engines/angr/evidence/checkpoint_identity/schema | integer | 2 |
| ./engines/angr/evidence/function_records | integer | 1291 |
| ./engines/angr/evidence/schema | integer | 1 |
| ./engines/angr/evidence/source_commit | string | 903ac2790e727b9f0c657b1389b69855feaae5c7 |
| ./engines/angr/evidence/source_run_id | string | 51240587098 |
| ./engines/angr/evidence/status | string | partial |
| ./engines/angr/provenance | object | 2 |
| ./engines/angr/provenance/source_commit | string | 903ac2790e727b9f0c657b1389b69855feaae5c7 |
| ./engines/angr/provenance/workflow_run_id | string | 51240587098 |
| ./engines/angr/status | string | partial |
| ./engines/ghidra | object | 7 |
| ./engines/ghidra/elapsed_seconds | number | 72.394 |
| ./engines/ghidra/export_validation | object | 4 |
| ./engines/ghidra/export_validation/function_count | integer | 2198 |
| ./engines/ghidra/export_validation/instruction_count | integer | 199335 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 76106 |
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
| ./engines/ghidra/recovery_validation/function_count | integer | 2198 |
| ./engines/ghidra/recovery_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/recovery_validation/instruction_count | integer | 199335 |
| ./engines/ghidra/recovery_validation/pseudocode_nonempty | integer | 2198 |
| ./engines/ghidra/recovery_validation/status | string | ok |
| ./engines/ghidra/recovery_validation/xref_count | integer | 76106 |
| ./engines/ghidra/returncode | integer | 0 |
| ./engines/ghidra/status | string | ok |
| ./engines/ghidra/stderr_tail | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode)\n |
| ./engines/rizin | object | 10 |
| ./engines/rizin/batch_invocations | integer | 58 |
| ./engines/rizin/function_count | integer | 1832 |
| ./engines/rizin/function_disassemblies | integer | 1832 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 20 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1832 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 0 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | 9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 0 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 0 |
| ./engines/rizin/recovery_validation | object | 10 |
| ./engines/rizin/recovery_validation/compressed_size_bytes | integer | 7230165 |
| ./engines/rizin/recovery_validation/format | string | jsonl.gz |
| ./engines/rizin/recovery_validation/function_count | integer | 1832 |
| ./engines/rizin/recovery_validation/invalid_files | array | 0 |
| ./engines/rizin/recovery_validation/record_count | integer | 1832 |
| ./engines/rizin/recovery_validation/schema | integer | 1 |
| ./engines/rizin/recovery_validation/sha256 | string | c2aafd8f38d3c96a0004502cca7d978bf552de4a9349dabb4731864a00182518 |
| ./engines/rizin/recovery_validation/source_file_count | integer | 1832 |
| ./engines/rizin/recovery_validation/status | string | partial |
| ./engines/rizin/recovery_validation/uncompressed_size_bytes | integer | 100826841 |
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
| ./generated_utc | string | 2026-12-23T04:45:21Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | Firewall DEMO.exe |
| ./ghidra_input/sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./ghidra_input/source_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./ghidra_input/staged_name | string | input-18a55900990e604e.exe |
| ./ghidra_input/status | string | ok |
| ./input | string | Firewall DEMO.exe |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.40.291-18a55900990e |
| ./input_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./input_sha256_after | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./input_size | integer | 2839412 |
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
| ./source_path | string | recovered/2.40.291/Firewall DEMO.exe |
| ./source_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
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
| ./version | string | 2.40.291 |
