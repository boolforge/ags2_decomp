<!-- migrated-json-sha256: 9165e2328ab02545d318b45de918ef100137242d02a0d9acd3a24a6010c72a07 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 15 |
| ./analysis_identity | string | b5f11d265d3643159678ac2ecf97567933c31ca99c7942d2767e400f00dc85c8 |
| ./analysis_input_path | string | raw/recovered/2.40.317/Java Jo's Koffee Stand!.exe |
| ./analysis_wrapper | null |  |
| ./engines | object | 1 |
| ./engines/zword | object | 7 |
| ./engines/zword/command | array | 9 |
| ./engines/zword/command/0 | string | zword |
| ./engines/zword/command/1 | string | sweep-export |
| ./engines/zword/command/2 | string | work/decompiler-inputs/raw/recovered/2.40.317/Java Jo's Koffee Stand!.exe |
| ./engines/zword/command/3 | string | --output |
| ./engines/zword/command/4 | string | work/zword-artifacts/2.40.317-c8867650b581/zword/sweep.tsv |
| ./engines/zword/command/5 | string | --store |
| ./engines/zword/command/6 | string | work/zword-store/c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./engines/zword/command/7 | string | --workers |
| ./engines/zword/command/8 | string | 4 |
| ./engines/zword/elapsed_seconds | number | 1.631 |
| ./engines/zword/exported | integer | 2281 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./engines/zword/summary/candidate_count | integer | 2281 |
| ./engines/zword/summary/export_ms | integer | 284 |
| ./engines/zword/summary/exported | integer | 2281 |
| ./engines/zword/summary/prepare | object | 22 |
| ./engines/zword/summary/prepare/binary_id | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./engines/zword/summary/prepare/candidate_count | integer | 2281 |
| ./engines/zword/summary/prepare/complete | integer | 0 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 498933 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 162196 |
| ./engines/zword/summary/prepare/discovery_limits | object | 3 |
| ./engines/zword/summary/prepare/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/prepare/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/prepare/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/prepare/discovery_status | string | partial |
| ./engines/zword/summary/prepare/discovery_warnings | array | 2 |
| ./engines/zword/summary/prepare/discovery_warnings/0 | string | control flow has unresolved successors |
| ./engines/zword/summary/prepare/discovery_warnings/1 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/prepare/failed | integer | 0 |
| ./engines/zword/summary/prepare/function_limits | object | 2 |
| ./engines/zword/summary/prepare/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/prepare/partial | integer | 0 |
| ./engines/zword/summary/prepare/pending | integer | 2281 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 219920 |
| ./engines/zword/summary/prepare/status | string | pending |
| ./engines/zword/summary/prepare/sweep_id | string | 2022a4905c6f87a71dd64333bafc6a576e05dffec19cf9a2183feaaa3bac629d |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 201617 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 1702 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare/user_definitions | string | 332d924c0e25228efb453729e6f2025ed65f3bab62bc1c26826789f499767979 |
| ./engines/zword/summary/prepare_ms | integer | 28 |
| ./engines/zword/summary/prepared_pending | integer | 2281 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 1180 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 21 |
| ./engines/zword/summary/sweep/progress/binary_id | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 2281 |
| ./engines/zword/summary/sweep/progress/complete | integer | 1206 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 498933 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 162196 |
| ./engines/zword/summary/sweep/progress/discovery_limits | object | 3 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/sweep/progress/discovery_status | string | partial |
| ./engines/zword/summary/sweep/progress/discovery_warnings | array | 2 |
| ./engines/zword/summary/sweep/progress/discovery_warnings/0 | string | control flow has unresolved successors |
| ./engines/zword/summary/sweep/progress/discovery_warnings/1 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/sweep/progress/failed | integer | 0 |
| ./engines/zword/summary/sweep/progress/function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/sweep/progress/partial | integer | 1075 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 2281 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 219920 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | 2022a4905c6f87a71dd64333bafc6a576e05dffec19cf9a2183feaaa3bac629d |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 201617 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 1702 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/progress/user_definitions | string | 332d924c0e25228efb453729e6f2025ed65f3bab62bc1c26826789f499767979 |
| ./engines/zword/summary/sweep/published | integer | 2281 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 4 |
| ./engines/zword/summary/sweep_id | string | 2022a4905c6f87a71dd64333bafc6a576e05dffec19cf9a2183feaaa3bac629d |
| ./engines/zword/summary/sweep_ms | integer | 1181 |
| ./ghidra_function_seeds | object | 8 |
| ./ghidra_function_seeds/command | array | 7 |
| ./ghidra_function_seeds/command/0 | string | zword |
| ./ghidra_function_seeds/command/1 | string | define-function |
| ./ghidra_function_seeds/command/2 | string | work/decompiler-inputs/raw/recovered/2.40.317/Java Jo's Koffee Stand!.exe |
| ./ghidra_function_seeds/command/3 | string | --from |
| ./ghidra_function_seeds/command/4 | string | work/zword-artifacts/2.40.317-c8867650b581/zword/ghidra-function-seeds.json |
| ./ghidra_function_seeds/command/5 | string | --store |
| ./ghidra_function_seeds/command/6 | string | work/zword-store/c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./ghidra_function_seeds/function_count | integer | 2217 |
| ./ghidra_function_seeds/input_sha256 | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./ghidra_function_seeds/returncode | integer | 0 |
| ./ghidra_function_seeds/schema | integer | 1 |
| ./ghidra_function_seeds/seed_sha256 | string | c8eb0cd47f79a88e9710c917a235bc75ec27919f0d59c1313cbe27318956e7ce |
| ./ghidra_function_seeds/source_manifest | string | decompilations/2.40.317/2.40.317-c8867650b581/7d633940b3d4cf97/manifest.json |
| ./ghidra_function_seeds/status | string | applied |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.40.317-c8867650b581 |
| ./input_sha256 | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./input_sha256_after | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./input_size | integer | 1623899 |
| ./schema | integer | 1 |
| ./source_analysis_sha256 | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./source_path | string | recovered/2.40.317/Java Jo's Koffee Stand!.exe |
| ./source_sha256 | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./version | string | 2.40.317 |
