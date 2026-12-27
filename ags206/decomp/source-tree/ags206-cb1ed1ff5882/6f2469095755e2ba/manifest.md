<!-- migrated-json-sha256: 5d26ea5f18d80416cb1a32f40f3ec7ec174d52e30a88a6f2791054418f8aa405 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 17 |
| ./analysis_identity | string | 6f2469095755e2ba0db2ce048f2d0a9d789c76a2072baf49f6eb1ab16cd85fa9 |
| ./analysis_input_path | string | normalized/ags206/ac-cb1ed1ff5882-zword-pe32.exe |
| ./analysis_wrapper | object | 15 |
| ./analysis_wrapper/analysis_only | boolean | true |
| ./analysis_wrapper/architecture | string | i386 |
| ./analysis_wrapper/entry_va | integer | 4344 |
| ./analysis_wrapper/executable | boolean | false |
| ./analysis_wrapper/format | string | pe |
| ./analysis_wrapper/image_base | integer | 0 |
| ./analysis_wrapper/kind | string | analysis-only-pe32-wrapper |
| ./analysis_wrapper/machine | integer | 332 |
| ./analysis_wrapper/note | string | Preserves already-linked section bytes and addresses; not a runnable Windows executable. |
| ./analysis_wrapper/path | string | normalized/ags206/ac-cb1ed1ff5882-zword-pe32.exe |
| ./analysis_wrapper/relocations_applied | integer | 0 |
| ./analysis_wrapper/schema | integer | 1 |
| ./analysis_wrapper/sections | array | 3 |
| ./analysis_wrapper/sections/0 | object | 4 |
| ./analysis_wrapper/sections/0/name | string | .text |
| ./analysis_wrapper/sections/0/raw_size | integer | 728328 |
| ./analysis_wrapper/sections/0/virtual_address | integer | 4344 |
| ./analysis_wrapper/sections/0/virtual_size | integer | 728328 |
| ./analysis_wrapper/sections/1 | object | 4 |
| ./analysis_wrapper/sections/1/name | string | .data |
| ./analysis_wrapper/sections/1/raw_size | integer | 212992 |
| ./analysis_wrapper/sections/1/virtual_address | integer | 732672 |
| ./analysis_wrapper/sections/1/virtual_size | integer | 212992 |
| ./analysis_wrapper/sections/2 | object | 4 |
| ./analysis_wrapper/sections/2/name | string | .bss |
| ./analysis_wrapper/sections/2/raw_size | integer | 0 |
| ./analysis_wrapper/sections/2/virtual_address | integer | 945664 |
| ./analysis_wrapper/sections/2/virtual_size | integer | 202752 |
| ./analysis_wrapper/sha256 | string | 72032158bb8cb23bdb68fafd4dddbc45b10747d771e52dec0393b3986ecf14b4 |
| ./analysis_wrapper/status | string | converted |
| ./engines | object | 1 |
| ./engines/zword | object | 7 |
| ./engines/zword/command | array | 9 |
| ./engines/zword/command/0 | string | zword |
| ./engines/zword/command/1 | string | sweep-export |
| ./engines/zword/command/2 | string | work/decompiler-inputs/normalized/ags206/ac-cb1ed1ff5882-zword-pe32.exe |
| ./engines/zword/command/3 | string | --output |
| ./engines/zword/command/4 | string | work/zword-artifacts/ags206-cb1ed1ff5882/zword/sweep.tsv |
| ./engines/zword/command/5 | string | --store |
| ./engines/zword/command/6 | string | work/zword-store/72032158bb8cb23bdb68fafd4dddbc45b10747d771e52dec0393b3986ecf14b4 |
| ./engines/zword/command/7 | string | --workers |
| ./engines/zword/command/8 | string | 2 |
| ./engines/zword/elapsed_seconds | number | 0.286 |
| ./engines/zword/exported | integer | 1279 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | 72032158bb8cb23bdb68fafd4dddbc45b10747d771e52dec0393b3986ecf14b4 |
| ./engines/zword/summary/candidate_count | integer | 1279 |
| ./engines/zword/summary/export_ms | integer | 170 |
| ./engines/zword/summary/exported | integer | 1279 |
| ./engines/zword/summary/prepare | object | 21 |
| ./engines/zword/summary/prepare/binary_id | string | 72032158bb8cb23bdb68fafd4dddbc45b10747d771e52dec0393b3986ecf14b4 |
| ./engines/zword/summary/prepare/candidate_count | integer | 1279 |
| ./engines/zword/summary/prepare/complete | integer | 632 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 620 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 12 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 349343 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 104058 |
| ./engines/zword/summary/prepare/discovery_limits | object | 3 |
| ./engines/zword/summary/prepare/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/prepare/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/prepare/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/prepare/discovery_status | string | partial |
| ./engines/zword/summary/prepare/discovery_warnings | array | 5 |
| ./engines/zword/summary/prepare/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/prepare/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/prepare/discovery_warnings/2 | string | direct call target is outside executable mappings or unrepresentable |
| ./engines/zword/summary/prepare/discovery_warnings/3 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/prepare/discovery_warnings/4 | string | instruction overlaps a previously decoded instruction |
| ./engines/zword/summary/prepare/failed | integer | 0 |
| ./engines/zword/summary/prepare/function_limits | object | 2 |
| ./engines/zword/summary/prepare/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/prepare/partial | integer | 647 |
| ./engines/zword/summary/prepare/pending | integer | 0 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 728271 |
| ./engines/zword/summary/prepare/status | string | partial |
| ./engines/zword/summary/prepare/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 378985 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 3707 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare_ms | integer | 6 |
| ./engines/zword/summary/prepared_pending | integer | 0 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 0 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 20 |
| ./engines/zword/summary/sweep/progress/binary_id | string | 72032158bb8cb23bdb68fafd4dddbc45b10747d771e52dec0393b3986ecf14b4 |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 1279 |
| ./engines/zword/summary/sweep/progress/complete | integer | 632 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 349343 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 104058 |
| ./engines/zword/summary/sweep/progress/discovery_limits | object | 3 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/sweep/progress/discovery_status | string | partial |
| ./engines/zword/summary/sweep/progress/discovery_warnings | array | 5 |
| ./engines/zword/summary/sweep/progress/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/sweep/progress/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/sweep/progress/discovery_warnings/2 | string | direct call target is outside executable mappings or unrepresentable |
| ./engines/zword/summary/sweep/progress/discovery_warnings/3 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/sweep/progress/discovery_warnings/4 | string | instruction overlaps a previously decoded instruction |
| ./engines/zword/summary/sweep/progress/failed | integer | 0 |
| ./engines/zword/summary/sweep/progress/function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/sweep/progress/partial | integer | 647 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 0 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 728271 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 378985 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 3707 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/published | integer | 0 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 2 |
| ./engines/zword/summary/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/sweep_ms | integer | 0 |
| ./function_seeds | object | 1 |
| ./function_seeds/status | string | no_exact_binary_match |
| ./ghidra_function_seeds | object | 1 |
| ./ghidra_function_seeds/status | string | no_exact_binary_match |
| ./input_immutable | boolean | true |
| ./input_key | string | ags206-cb1ed1ff5882 |
| ./input_sha256 | string | 72032158bb8cb23bdb68fafd4dddbc45b10747d771e52dec0393b3986ecf14b4 |
| ./input_sha256_after | string | 72032158bb8cb23bdb68fafd4dddbc45b10747d771e52dec0393b3986ecf14b4 |
| ./input_size | integer | 942080 |
| ./schema | integer | 1 |
| ./source_analysis_sha256 | string | cb1ed1ff5882732e23ca8a842eee4163e218766ec6230f4474936f17d4391d4e |
| ./source_path | string | ags206/orig/ac.coff |
| ./source_sha256 | string | dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07 |
| ./verified_function_seeds | object | 1 |
| ./verified_function_seeds/status | string | no_exact_binary_match |
| ./version | string | ags206 |
