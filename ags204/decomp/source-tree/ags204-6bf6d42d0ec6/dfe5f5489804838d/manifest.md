<!-- migrated-json-sha256: 707d84806e0cb719b2ac8421e8048df2d5a0c1542f8346f1d8ee12dd2d307eec -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 20 |
| ./analysis_identity | string | dfe5f5489804838d3fe70ddf20cb8da6f851ab627c3d1957de7867b3fb15d1c5 |
| ./analysis_lane | string | native-pe |
| ./angr_timeout_seconds | integer | 1800 |
| ./binary_format | string | pe |
| ./engines | object | 3 |
| ./engines/angr | object | 9 |
| ./engines/angr/cfg_options | object | 2 |
| ./engines/angr/cfg_options/data_references | boolean | true |
| ./engines/angr/cfg_options/normalize | boolean | true |
| ./engines/angr/errors | array | 0 |
| ./engines/angr/function_count | integer | 906 |
| ./engines/angr/input_sha256 | string | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 |
| ./engines/angr/input_transform | null |  |
| ./engines/angr/loader | object | 5 |
| ./engines/angr/loader/arch | string | X86 |
| ./engines/angr/loader/bits | integer | 32 |
| ./engines/angr/loader/entry | integer | 4264593 |
| ./engines/angr/loader/main_object | string | <PE Object acwin.exe, maps [0x400000:0x43d777]> |
| ./engines/angr/loader/options | object | 0 |
| ./engines/angr/pseudocode_failed_or_empty | integer | 492 |
| ./engines/angr/pseudocode_nonempty | integer | 414 |
| ./engines/angr/status | string | partial |
| ./engines/ghidra | object | 6 |
| ./engines/ghidra/elapsed_seconds | number | 27.428 |
| ./engines/ghidra/export_validation | object | 8 |
| ./engines/ghidra/export_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/export_validation/fallback_functions | array | 0 |
| ./engines/ghidra/export_validation/function_count | integer | 430 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/export_validation/instruction_count | integer | 32980 |
| ./engines/ghidra/export_validation/pseudocode_nonempty | integer | 430 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 13144 |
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
| ./engines/rizin/batch_invocations | integer | 13 |
| ./engines/rizin/function_count | integer | 415 |
| ./engines/rizin/function_disassemblies | integer | 415 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 1589271 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 415 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 415 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | d8b0dd29a91ca6e5560f89172c0b4ad3b1ed46bd5a295b1c14f8f5b25b2ac685 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 415 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 19926181 |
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
| ./generated_utc | string | 2026-12-26T04:26:14Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | acwin.exe |
| ./ghidra_input/sha256 | string | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 |
| ./ghidra_input/source_sha256 | string | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 |
| ./ghidra_input/staged_name | string | input-6bf6d42d0ec6181b.exe |
| ./ghidra_input/status | string | ok |
| ./input | string | acwin.exe |
| ./input_immutable | boolean | true |
| ./input_key | string | ags204-6bf6d42d0ec6 |
| ./input_sha256 | string | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 |
| ./input_sha256_after | string | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 |
| ./input_size | integer | 131072 |
| ./optional_engines | array | 1 |
| ./optional_engines/0 | string | angr |
| ./required_engines | array | 3 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./required_engines/2 | string | angr |
| ./schema | integer | 1 |
| ./source_path | string | ags204/orig/acwin.exe |
| ./source_sha256 | string | 6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1 |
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
| ./version | string | ags204 |
