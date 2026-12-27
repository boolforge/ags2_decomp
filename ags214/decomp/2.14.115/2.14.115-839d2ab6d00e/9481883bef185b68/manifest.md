<!-- migrated-json-sha256: 8fa2a025450843c0e65bb1ec263102de9882449ad0ec0f2e5ad1b75bdc253518 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 15 |
| ./analysis_identity | string | 9481883bef185b682976c40381c7a9e702f757081274a4e412db5696a942f9a6 |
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
| ./engines/zword/command/8 | string | 4 |
| ./engines/zword/elapsed_seconds | number | 1.75 |
| ./engines/zword/exported | integer | 1815 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./engines/zword/summary/candidate_count | integer | 1815 |
| ./engines/zword/summary/export_ms | integer | 247 |
| ./engines/zword/summary/exported | integer | 1815 |
| ./engines/zword/summary/prepare | object | 22 |
| ./engines/zword/summary/prepare/binary_id | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./engines/zword/summary/prepare/candidate_count | integer | 1815 |
| ./engines/zword/summary/prepare/complete | integer | 0 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 571534 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 169715 |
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
| ./engines/zword/summary/prepare/partial | integer | 0 |
| ./engines/zword/summary/prepare/pending | integer | 1815 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 241076 |
| ./engines/zword/summary/prepare/status | string | pending |
| ./engines/zword/summary/prepare/sweep_id | string | e3daf1d6694d74128be47d3b05984ab6202c3c49846614ad64f5482fec39ac63 |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 240250 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 5342 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare/user_definitions | string | 1b4c59e1d41dca0b4dfe5f9a470b206249ad5d9f74bae2ceb7af0e9addffd27c |
| ./engines/zword/summary/prepare_ms | integer | 34 |
| ./engines/zword/summary/prepared_pending | integer | 1815 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 1324 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 21 |
| ./engines/zword/summary/sweep/progress/binary_id | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 1815 |
| ./engines/zword/summary/sweep/progress/complete | integer | 867 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 571534 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 169715 |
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
| ./engines/zword/summary/sweep/progress/partial | integer | 948 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 1815 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 241076 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | e3daf1d6694d74128be47d3b05984ab6202c3c49846614ad64f5482fec39ac63 |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 240250 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 5342 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/progress/user_definitions | string | 1b4c59e1d41dca0b4dfe5f9a470b206249ad5d9f74bae2ceb7af0e9addffd27c |
| ./engines/zword/summary/sweep/published | integer | 1815 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 4 |
| ./engines/zword/summary/sweep_id | string | e3daf1d6694d74128be47d3b05984ab6202c3c49846614ad64f5482fec39ac63 |
| ./engines/zword/summary/sweep_ms | integer | 1325 |
| ./ghidra_function_seeds | object | 8 |
| ./ghidra_function_seeds/command | array | 7 |
| ./ghidra_function_seeds/command/0 | string | zword |
| ./ghidra_function_seeds/command/1 | string | define-function |
| ./ghidra_function_seeds/command/2 | string | work/decompiler-inputs/normalized/2.14.115/MODPLAY-839d2ab6d00e-zword-pe32.exe |
| ./ghidra_function_seeds/command/3 | string | --from |
| ./ghidra_function_seeds/command/4 | string | work/zword-artifacts/2.14.115-839d2ab6d00e/zword/ghidra-function-seeds.json |
| ./ghidra_function_seeds/command/5 | string | --store |
| ./ghidra_function_seeds/command/6 | string | work/zword-store/560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./ghidra_function_seeds/function_count | integer | 1797 |
| ./ghidra_function_seeds/input_sha256 | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./ghidra_function_seeds/returncode | integer | 0 |
| ./ghidra_function_seeds/schema | integer | 1 |
| ./ghidra_function_seeds/seed_sha256 | string | a5e0515d2b5ad8142256c46a71b046ba7ab1209b60516d73bc207e7324baee6c |
| ./ghidra_function_seeds/source_manifest | string | decompilations/2.14.115/2.14.115-839d2ab6d00e/b2df2f3979e33ee1/manifest.json |
| ./ghidra_function_seeds/status | string | applied |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.14.115-839d2ab6d00e |
| ./input_sha256 | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./input_sha256_after | string | 560e0135dd984fd4299c427fd26713a21fcebea586db1af1acd0c031c4b81d55 |
| ./input_size | integer | 1139200 |
| ./schema | integer | 1 |
| ./source_analysis_sha256 | string | 839d2ab6d00e7fad88ceec77eeabb538139925f68dd62f3124cc7cde4ddc6baa |
| ./source_path | string | recovered/2.14.115/MODPLAY.exe |
| ./source_sha256 | string | 6d4eb1e4aa927ed48c887251f1f13f760e66da0e08b49608415f21981b41735d |
| ./version | string | 2.14.115 |
