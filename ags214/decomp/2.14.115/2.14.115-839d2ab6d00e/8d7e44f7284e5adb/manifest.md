<!-- migrated-json-sha256: 5654cdd18facf0d05783e6383ebd9da1257f84c528b9eb001840820e730cefb0 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 17 |
| ./analysis_identity | string | 8d7e44f7284e5adbc6f1099367b946cd916a81873268ecb82d10f1f5a71aa477 |
| ./analysis_input_path | string | normalized/2.14.115/MODPLAY-839d2ab6d00e-zword-pe32.exe |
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
| ./analysis_wrapper/path | string | normalized/2.14.115/MODPLAY-839d2ab6d00e-zword-pe32.exe |
| ./analysis_wrapper/relocations_applied | integer | 0 |
| ./analysis_wrapper/schema | integer | 1 |
| ./analysis_wrapper/sections | array | 3 |
| ./analysis_wrapper/sections/0 | object | 4 |
| ./analysis_wrapper/sections/0/name | string | .text |
| ./analysis_wrapper/sections/0/raw_size | integer | 811784 |
| ./analysis_wrapper/sections/0/virtual_address | integer | 4344 |
| ./analysis_wrapper/sections/0/virtual_size | integer | 811784 |
| ./analysis_wrapper/sections/1 | object | 4 |
| ./analysis_wrapper/sections/1/name | string | .data |
| ./analysis_wrapper/sections/1/raw_size | integer | 326656 |
| ./analysis_wrapper/sections/1/virtual_address | integer | 816128 |
| ./analysis_wrapper/sections/1/virtual_size | integer | 326656 |
| ./analysis_wrapper/sections/2 | object | 4 |
| ./analysis_wrapper/sections/2/name | string | .bss |
| ./analysis_wrapper/sections/2/raw_size | integer | 0 |
| ./analysis_wrapper/sections/2/virtual_address | integer | 1142784 |
| ./analysis_wrapper/sections/2/virtual_size | integer | 202752 |
| ./analysis_wrapper/sha256 | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./analysis_wrapper/status | string | converted |
| ./engines | object | 1 |
| ./engines/zword | object | 7 |
| ./engines/zword/command | array | 9 |
| ./engines/zword/command/0 | string | zword |
| ./engines/zword/command/1 | string | sweep-export |
| ./engines/zword/command/2 | string | work/decompiler-inputs/normalized/2.14.115/MODPLAY-839d2ab6d00e-zword-pe32.exe |
| ./engines/zword/command/3 | string | --output |
| ./engines/zword/command/4 | string | work/zword-artifacts/2.14.115-839d2ab6d00e/zword/sweep.tsv |
| ./engines/zword/command/5 | string | --store |
| ./engines/zword/command/6 | string | work/zword-store/560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./engines/zword/command/7 | string | --workers |
| ./engines/zword/command/8 | string | 2 |
| ./engines/zword/elapsed_seconds | number | 0.331 |
| ./engines/zword/exported | integer | 1497 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./engines/zword/summary/candidate_count | integer | 1497 |
| ./engines/zword/summary/export_ms | integer | 199 |
| ./engines/zword/summary/exported | integer | 1497 |
| ./engines/zword/summary/prepare | object | 21 |
| ./engines/zword/summary/prepare/binary_id | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./engines/zword/summary/prepare/candidate_count | integer | 1497 |
| ./engines/zword/summary/prepare/complete | integer | 738 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 724 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 14 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 398224 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 119753 |
| ./engines/zword/summary/prepare/discovery_limits | object | 3 |
| ./engines/zword/summary/prepare/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/prepare/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/prepare/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/prepare/discovery_status | string | partial |
| ./engines/zword/summary/prepare/discovery_warnings | array | 5 |
| ./engines/zword/summary/prepare/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/prepare/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/prepare/discovery_warnings/2 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/prepare/discovery_warnings/3 | string | instruction overlaps a previously decoded instruction |
| ./engines/zword/summary/prepare/discovery_warnings/4 | string | reachable instruction is invalid or truncated |
| ./engines/zword/summary/prepare/failed | integer | 0 |
| ./engines/zword/summary/prepare/function_limits | object | 2 |
| ./engines/zword/summary/prepare/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/prepare/partial | integer | 759 |
| ./engines/zword/summary/prepare/pending | integer | 0 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 811727 |
| ./engines/zword/summary/prepare/status | string | partial |
| ./engines/zword/summary/prepare/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 413560 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 4271 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare_ms | integer | 7 |
| ./engines/zword/summary/prepared_pending | integer | 0 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 0 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 20 |
| ./engines/zword/summary/sweep/progress/binary_id | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 1497 |
| ./engines/zword/summary/sweep/progress/complete | integer | 738 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 398224 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 119753 |
| ./engines/zword/summary/sweep/progress/discovery_limits | object | 3 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/sweep/progress/discovery_status | string | partial |
| ./engines/zword/summary/sweep/progress/discovery_warnings | array | 5 |
| ./engines/zword/summary/sweep/progress/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/sweep/progress/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/sweep/progress/discovery_warnings/2 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/sweep/progress/discovery_warnings/3 | string | instruction overlaps a previously decoded instruction |
| ./engines/zword/summary/sweep/progress/discovery_warnings/4 | string | reachable instruction is invalid or truncated |
| ./engines/zword/summary/sweep/progress/failed | integer | 0 |
| ./engines/zword/summary/sweep/progress/function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/sweep/progress/partial | integer | 759 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 0 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 811727 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 413560 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 4271 |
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
| ./input_key | string | 2.14.115-839d2ab6d00e |
| ./input_sha256 | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./input_sha256_after | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./input_size | integer | 1139200 |
| ./schema | integer | 1 |
| ./source_analysis_sha256 | string | 839d2ab6d00e7fad88ceec77eeabb538139925f68dd62f3124cc7cde4ddc6baa |
| ./source_path | string | recovered/2.14.115/MODPLAY.exe |
| ./source_sha256 | string | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d |
| ./verified_function_seeds | object | 1 |
| ./verified_function_seeds/status | string | no_exact_binary_match |
| ./version | string | 2.14.115 |
