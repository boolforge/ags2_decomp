<!-- migrated-json-sha256: 4944631c8bf6b2eed7676dc496b40c3559f5300fe106ae95a734e9e46b5e5ae5 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 20 |
| ./analysis_identity | string | 56ccce7be2b57efa45d4d1ba3628ea824af9caaa43c780d56205db3877644e41 |
| ./analysis_lane | string | native-pe |
| ./angr_timeout_seconds | integer | 1800 |
| ./binary_format | string | pe |
| ./engines | object | 3 |
| ./engines/angr | object | 5 |
| ./engines/angr/attempts | array | 3 |
| ./engines/angr/attempts/0 | object | 3 |
| ./engines/angr/attempts/0/elapsed_seconds | number | 600.082 |
| ./engines/angr/attempts/0/status | string | timeout |
| ./engines/angr/attempts/0/timeout_seconds | integer | 600 |
| ./engines/angr/attempts/1 | object | 3 |
| ./engines/angr/attempts/1/elapsed_seconds | number | 600.056 |
| ./engines/angr/attempts/1/status | string | timeout |
| ./engines/angr/attempts/1/timeout_seconds | integer | 600 |
| ./engines/angr/attempts/2 | object | 3 |
| ./engines/angr/attempts/2/elapsed_seconds | number | 599.056 |
| ./engines/angr/attempts/2/status | string | timeout |
| ./engines/angr/attempts/2/timeout_seconds | integer | 599 |
| ./engines/angr/checkpoint_functions | integer | 234 |
| ./engines/angr/input_transform | null |  |
| ./engines/angr/reason | string | angr total analysis budget exhausted |
| ./engines/angr/status | string | timeout |
| ./engines/ghidra | object | 6 |
| ./engines/ghidra/elapsed_seconds | number | 109.605 |
| ./engines/ghidra/export_validation | object | 9 |
| ./engines/ghidra/export_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/export_validation/fallback_functions | array | 0 |
| ./engines/ghidra/export_validation/function_count | integer | 1910 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 1 |
| ./engines/ghidra/export_validation/incomplete_functions/0 | object | 3 |
| ./engines/ghidra/export_validation/incomplete_functions/0/entry | string | 00496032 |
| ./engines/ghidra/export_validation/incomplete_functions/0/error | string |  |
| ./engines/ghidra/export_validation/incomplete_functions/0/name | string | FUN_00496032 |
| ./engines/ghidra/export_validation/instruction_count | integer | 194905 |
| ./engines/ghidra/export_validation/pseudocode_nonempty | integer | 1909 |
| ./engines/ghidra/export_validation/reason | string | 1 function(s) lack complete pseudocode |
| ./engines/ghidra/export_validation/status | string | partial |
| ./engines/ghidra/export_validation/xref_count | integer | 79950 |
| ./engines/ghidra/exports_present | array | 7 |
| ./engines/ghidra/exports_present/0 | string | checkpoint |
| ./engines/ghidra/exports_present/1 | string | functions.jsonl |
| ./engines/ghidra/exports_present/2 | string | listing.jsonl |
| ./engines/ghidra/exports_present/3 | string | pseudocode.c |
| ./engines/ghidra/exports_present/4 | string | runner.json |
| ./engines/ghidra/exports_present/5 | string | summary.txt |
| ./engines/ghidra/exports_present/6 | string | xrefs.jsonl |
| ./engines/ghidra/returncode | integer | 0 |
| ./engines/ghidra/status | string | partial |
| ./engines/ghidra/stderr_tail | string | openjdk version "25.0.5.1" 2026-11-17 LTS\nOpenJDK Runtime Environment Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS)\nOpenJDK 64-Bit Server VM Temurin-25.0.5.1+2 (build 25.0.5.1+2-LTS, mixed mode)\n |
| ./engines/rizin | object | 9 |
| ./engines/rizin/batch_invocations | integer | 52 |
| ./engines/rizin/function_count | integer | 1656 |
| ./engines/rizin/function_disassemblies | integer | 1656 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 8241937 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1656 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 1656 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | ab00203c9c3ea35298ea7886c005bdd0da8d831b1621524c5d7b84336b41023a |
| ./engines/rizin/promotion_validation/source_file_count | integer | 1656 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 120409881 |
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
| ./generated_utc | string | 2026-12-26T03:15:47Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | acwin.exe |
| ./ghidra_input/sha256 | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
| ./ghidra_input/source_sha256 | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
| ./ghidra_input/staged_name | string | input-e4329ff2be04072b.exe |
| ./ghidra_input/status | string | ok |
| ./input | string | acwin.exe |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.15.132-e4329ff2be04 |
| ./input_sha256 | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
| ./input_sha256_after | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
| ./input_size | integer | 786432 |
| ./optional_engines | array | 1 |
| ./optional_engines/0 | string | angr |
| ./required_engines | array | 3 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./required_engines/2 | string | angr |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.15.132/acwin.exe |
| ./source_sha256 | string | e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992 |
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
| ./version | string | 2.15.132 |
