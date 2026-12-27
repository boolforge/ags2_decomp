<!-- migrated-json-sha256: be49aa6c03231fc795c3c380a6df0c419d5d09218267d76d6a393cd19d0890df -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 20 |
| ./analysis_identity | string | 903ec0b4a0f190ec8e3e09eacce0cbdae0187fad3bb8aa6a7bb3ea37db2d609a |
| ./analysis_lane | string | native-coff |
| ./binary_format | string | coff |
| ./cache_identity | string | 903ec0b4a0f190ec8e3e09eacce0cbdae0187fad3bb8aa6a7bb3ea37db2d609a |
| ./engines | object | 3 |
| ./engines/angr | object | 2 |
| ./engines/angr/reason | string | legacy 16-bit format |
| ./engines/angr/status | string | not_applicable |
| ./engines/ghidra | object | 6 |
| ./engines/ghidra/elapsed_seconds | number | 97.386 |
| ./engines/ghidra/export_validation | object | 8 |
| ./engines/ghidra/export_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/export_validation/fallback_functions | array | 0 |
| ./engines/ghidra/export_validation/function_count | integer | 1797 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/export_validation/instruction_count | integer | 209616 |
| ./engines/ghidra/export_validation/pseudocode_nonempty | integer | 1797 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 96805 |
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
| ./engines/rizin/batch_invocations | integer | 43 |
| ./engines/rizin/function_count | integer | 1373 |
| ./engines/rizin/function_disassemblies | integer | 1373 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 7311513 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1373 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 1373 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | 15d408c13febc096c820279f2b2478eb24df49d30b404cd1e5f2a211c18a8c36 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 1373 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 104766501 |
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
| ./generated_utc | string | 2026-12-25T13:00:02Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | MODPLAY-6d4eb1e4aa92.coff |
| ./ghidra_input/sha256 | string | 839d2ab6d00e7fad88ceec77eeabb538139925f68dd62f3124cc7cde4ddc6baa |
| ./ghidra_input/source_sha256 | string | 839d2ab6d00e7fad88ceec77eeabb538139925f68dd62f3124cc7cde4ddc6baa |
| ./ghidra_input/staged_name | string | input-839d2ab6d00e7fad.coff |
| ./ghidra_input/status | string | ok |
| ./input | string | MODPLAY-6d4eb1e4aa92.coff |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.14.115-839d2ab6d00e |
| ./input_sha256 | string | 839d2ab6d00e7fad88ceec77eeabb538139925f68dd62f3124cc7cde4ddc6baa |
| ./input_sha256_after | string | 839d2ab6d00e7fad88ceec77eeabb538139925f68dd62f3124cc7cde4ddc6baa |
| ./input_size | integer | 1138688 |
| ./optional_engines | array | 0 |
| ./required_engines | array | 2 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.14.115/MODPLAY.exe |
| ./source_sha256 | string | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d |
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
| ./version | string | 2.14.115 |
