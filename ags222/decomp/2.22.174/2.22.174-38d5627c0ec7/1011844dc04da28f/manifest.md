<!-- migrated-json-sha256: 44f893c4d772d2c600948e037ea2b841dd7681bae88d6cc1f111aaa845c9a950 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 21 |
| ./analysis_identity | string | 1011844dc04da28f51f4220192d0000413683bf6b19fbd618e1fc4ff96b62235 |
| ./analysis_lane | string | native-coff |
| ./analysis_provenance | object | 1 |
| ./analysis_provenance/historical_recovery | object | 3 |
| ./analysis_provenance/historical_recovery/kind | string | workflow-artifact |
| ./analysis_provenance/historical_recovery/source_commit | string | 0f8eb6a9bc47fd05ed833e3467a0272e2a3392b8 |
| ./analysis_provenance/historical_recovery/workflow_run_id | string | 51249551891 |
| ./binary_format | string | coff |
| ./cache_identity | string | 1011844dc04da28f51f4220192d0000413683bf6b19fbd618e1fc4ff96b62235 |
| ./engines | object | 3 |
| ./engines/angr | object | 2 |
| ./engines/angr/reason | string | legacy 16-bit format |
| ./engines/angr/status | string | not_applicable |
| ./engines/ghidra | object | 7 |
| ./engines/ghidra/elapsed_seconds | number | 52.261 |
| ./engines/ghidra/export_validation | object | 4 |
| ./engines/ghidra/export_validation/function_count | integer | 1689 |
| ./engines/ghidra/export_validation/instruction_count | integer | 176842 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 81346 |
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
| ./engines/ghidra/recovery_validation/function_count | integer | 1689 |
| ./engines/ghidra/recovery_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/recovery_validation/instruction_count | integer | 176842 |
| ./engines/ghidra/recovery_validation/pseudocode_nonempty | integer | 1689 |
| ./engines/ghidra/recovery_validation/status | string | ok |
| ./engines/ghidra/recovery_validation/xref_count | integer | 81346 |
| ./engines/ghidra/returncode | integer | 0 |
| ./engines/ghidra/status | string | ok |
| ./engines/ghidra/stderr_tail | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode)\n |
| ./engines/rizin | object | 10 |
| ./engines/rizin/batch_invocations | integer | 40 |
| ./engines/rizin/function_count | integer | 1263 |
| ./engines/rizin/function_disassemblies | integer | 1263 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 20 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1263 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 0 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | 9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 0 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 0 |
| ./engines/rizin/recovery_validation | object | 10 |
| ./engines/rizin/recovery_validation/compressed_size_bytes | integer | 5953883 |
| ./engines/rizin/recovery_validation/format | string | jsonl.gz |
| ./engines/rizin/recovery_validation/function_count | integer | 1263 |
| ./engines/rizin/recovery_validation/invalid_files | array | 0 |
| ./engines/rizin/recovery_validation/record_count | integer | 1263 |
| ./engines/rizin/recovery_validation/schema | integer | 1 |
| ./engines/rizin/recovery_validation/sha256 | string | be92dfc98309c85ab2d00540ed02bf1f1631ea04c7e2870d3b3aea31a35e61ad |
| ./engines/rizin/recovery_validation/source_file_count | integer | 1263 |
| ./engines/rizin/recovery_validation/status | string | partial |
| ./engines/rizin/recovery_validation/uncompressed_size_bytes | integer | 85060475 |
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
| ./generated_utc | string | 2026-12-23T04:47:39Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | COFFEEBREAK-dd4af55191f2.coff |
| ./ghidra_input/sha256 | string | 38d5627c0ec741706edec42e2de368e1e351a77c59326ad0f27d7221e5022a48 |
| ./ghidra_input/source_sha256 | string | 38d5627c0ec741706edec42e2de368e1e351a77c59326ad0f27d7221e5022a48 |
| ./ghidra_input/staged_name | string | input-38d5627c0ec74170.coff |
| ./ghidra_input/status | string | ok |
| ./input | string | COFFEEBREAK-dd4af55191f2.coff |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.22.174-38d5627c0ec7 |
| ./input_sha256 | string | 38d5627c0ec741706edec42e2de368e1e351a77c59326ad0f27d7221e5022a48 |
| ./input_sha256_after | string | 38d5627c0ec741706edec42e2de368e1e351a77c59326ad0f27d7221e5022a48 |
| ./input_size | integer | 1155584 |
| ./optional_engines | array | 0 |
| ./required_engines | array | 2 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.22.174/COFFEEBREAK.exe |
| ./source_sha256 | string | dd4af55191f2e8bcb4186f465b2dc37130ceed9515a1e496a712f95b062214f8 |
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
| ./version | string | 2.22.174 |
