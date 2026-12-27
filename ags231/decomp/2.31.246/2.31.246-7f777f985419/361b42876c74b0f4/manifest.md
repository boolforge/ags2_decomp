<!-- migrated-json-sha256: 27346f66d761010bae01c050072ff50bba6612958679a8312fddefa80e316854 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 20 |
| ./analysis_identity | string | 361b42876c74b0f4a72e2dcfd16390f71859b1c78c4a69d91edfc40dc05c27df |
| ./analysis_lane | string | dos-mz-normalized-coff |
| ./binary_format | string | coff |
| ./cache_identity | string | 361b42876c74b0f4a72e2dcfd16390f71859b1c78c4a69d91edfc40dc05c27df |
| ./engines | object | 3 |
| ./engines/angr | object | 2 |
| ./engines/angr/reason | string | legacy 16-bit format |
| ./engines/angr/status | string | not_applicable |
| ./engines/ghidra | object | 6 |
| ./engines/ghidra/elapsed_seconds | number | 63.264 |
| ./engines/ghidra/export_validation | object | 8 |
| ./engines/ghidra/export_validation/fallback_function_count | integer | 0 |
| ./engines/ghidra/export_validation/fallback_functions | array | 0 |
| ./engines/ghidra/export_validation/function_count | integer | 2053 |
| ./engines/ghidra/export_validation/incomplete_functions | array | 0 |
| ./engines/ghidra/export_validation/instruction_count | integer | 258763 |
| ./engines/ghidra/export_validation/pseudocode_nonempty | integer | 2053 |
| ./engines/ghidra/export_validation/status | string | ok |
| ./engines/ghidra/export_validation/xref_count | integer | 109350 |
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
| ./engines/rizin/batch_invocations | integer | 52 |
| ./engines/rizin/function_count | integer | 1635 |
| ./engines/rizin/function_disassemblies | integer | 1635 |
| ./engines/rizin/function_disassembly_failed_or_empty | integer | 0 |
| ./engines/rizin/individual_fallback_invocations | integer | 0 |
| ./engines/rizin/metadata_ok | boolean | true |
| ./engines/rizin/promotion_validation | object | 10 |
| ./engines/rizin/promotion_validation/compressed_size_bytes | integer | 8675669 |
| ./engines/rizin/promotion_validation/format | string | jsonl.gz |
| ./engines/rizin/promotion_validation/function_count | integer | 1635 |
| ./engines/rizin/promotion_validation/invalid_files | array | 0 |
| ./engines/rizin/promotion_validation/record_count | integer | 1635 |
| ./engines/rizin/promotion_validation/schema | integer | 1 |
| ./engines/rizin/promotion_validation/sha256 | string | b294cc012fee477f2d6cca96866bd3673ccac72778b7200a9b88a69df97645e6 |
| ./engines/rizin/promotion_validation/source_file_count | integer | 1635 |
| ./engines/rizin/promotion_validation/status | string | partial |
| ./engines/rizin/promotion_validation/uncompressed_size_bytes | integer | 134725659 |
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
| ./generated_utc | string | 2026-12-26T11:27:12Z |
| ./ghidra_input | object | 6 |
| ./ghidra_input/byte_identical | boolean | true |
| ./ghidra_input/original_name | string | acdos.coff |
| ./ghidra_input/sha256 | string | 7f777f9854198d6c0cf9bde4fec1884cd1124b607f0354169546267563937f69 |
| ./ghidra_input/source_sha256 | string | 7f777f9854198d6c0cf9bde4fec1884cd1124b607f0354169546267563937f69 |
| ./ghidra_input/staged_name | string | input-7f777f9854198d6c.coff |
| ./ghidra_input/status | string | ok |
| ./input | string | acdos.coff |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.31.246-7f777f985419 |
| ./input_sha256 | string | 7f777f9854198d6c0cf9bde4fec1884cd1124b607f0354169546267563937f69 |
| ./input_sha256_after | string | 7f777f9854198d6c0cf9bde4fec1884cd1124b607f0354169546267563937f69 |
| ./input_size | integer | 1558528 |
| ./optional_engines | array | 0 |
| ./required_engines | array | 2 |
| ./required_engines/0 | string | ghidra |
| ./required_engines/1 | string | rizin |
| ./schema | integer | 1 |
| ./source_path | string | recovered/2.31.246/acdos.exe |
| ./source_sha256 | string | 07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00 |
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
| ./version | string | 2.31.246 |
