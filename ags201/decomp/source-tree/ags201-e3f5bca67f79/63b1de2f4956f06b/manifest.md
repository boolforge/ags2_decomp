<!-- migrated-json-sha256: 99630bfe1f6e54b17993e7890eee9edcd1a15e217653d0e6d3c206970bc8799f -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 20 |
| ./analysis_identity | string | 63b1de2f4956f06b5e7fcf69460e658e21d5f4f729936d0466ba31084f05ae96 |
| ./analysis_lane | string | native-coff |
| ./binary_format | string | coff |
| ./cache_identity | string | 63b1de2f4956f06b5e7fcf69460e658e21d5f4f729936d0466ba31084f05ae96 |
| ./engines | object | 3 |
| ./engines/angr | object | 2 |
| ./engines/angr/reason | string | legacy 16-bit format |
| ./engines/angr/status | string | not_applicable |
| ./engines/ghidra | object | 6 |
| ./engines/ghidra/elapsed_seconds | number | 61.409 |
| ./engines/ghidra/export_validation | object | 8 |
| ./engines/ghidra/export_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/export_validation/fallback_functions | array | 0 |
| ./engines/ghidra/export_validation/function_count | integer | 1517 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/export_validation/instruction_count | integer | 167842 |
| ./engines/ghidra/export_validation/pseudocode_nonempty | integer | 1517 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 82364 |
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
| ./engines/rizin/batch_invocations | integer | 40 |
| ./engines/rizin/function_count | integer | 1260 |
| ./engines/rizin/function_disassemblies | integer | 1260 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 6356848 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1260 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 1260 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | 7dd4d0fe08d0618b74522c4c1e2d322f212105a371737065aea87287529f8fb5 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 1260 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 90601794 |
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
| ./generated_utc | string | 2026-12-24T18:59:12Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | ac-c2cd7e7060b5.coff |
| ./ghidra_input/sha256 | string | e3f5bca67f792bedc27c9aa127c3151dc2a68ac030f44c9ccc1344b30b361c18 |
| ./ghidra_input/source_sha256 | string | e3f5bca67f792bedc27c9aa127c3151dc2a68ac030f44c9ccc1344b30b361c18 |
| ./ghidra_input/staged_name | string | input-e3f5bca67f792bed.coff |
| ./ghidra_input/status | string | ok |
| ./input | string | ac-c2cd7e7060b5.coff |
| ./input_immutable | boolean | true |
| ./input_key | string | ags201-e3f5bca67f79 |
| ./input_sha256 | string | e3f5bca67f792bedc27c9aa127c3151dc2a68ac030f44c9ccc1344b30b361c18 |
| ./input_sha256_after | string | e3f5bca67f792bedc27c9aa127c3151dc2a68ac030f44c9ccc1344b30b361c18 |
| ./input_size | integer | 862208 |
| ./optional_engines | array | 0 |
| ./required_engines | array | 2 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./schema | integer | 1 |
| ./source_path | string | ags201/orig/ac.coff |
| ./source_sha256 | string | c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f |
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
| ./version | string | ags201 |
