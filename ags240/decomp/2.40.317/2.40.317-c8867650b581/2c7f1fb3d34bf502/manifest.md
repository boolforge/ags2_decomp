<!-- migrated-json-sha256: cbb83375750d753bf9283a1a3a3f24449e881b41359513c22caa2d483130752e -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 14 |
| ./analysis_identity | string | 2c7f1fb3d34bf50211978e57679e0bcce580355123433c3c05a0194250d30f0e |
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
| ./engines/zword/elapsed_seconds | number | 1.303 |
| ./engines/zword/exported | integer | 1482 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./engines/zword/summary/candidate_count | integer | 1482 |
| ./engines/zword/summary/export_ms | integer | 179 |
| ./engines/zword/summary/exported | integer | 1482 |
| ./engines/zword/summary/prepare | object | 21 |
| ./engines/zword/summary/prepare/binary_id | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./engines/zword/summary/prepare/candidate_count | integer | 1482 |
| ./engines/zword/summary/prepare/complete | integer | 0 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 328930 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 102971 |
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
| ./engines/zword/summary/prepare/pending | integer | 1482 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 699654 |
| ./engines/zword/summary/prepare/status | string | pending |
| ./engines/zword/summary/prepare/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 371620 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 915 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare_ms | integer | 25 |
| ./engines/zword/summary/prepared_pending | integer | 1482 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 1045 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 20 |
| ./engines/zword/summary/sweep/progress/binary_id | string | c8867650b581329dac15e2a0a49eba9c1151441d2e7f41f692e5f307e3b93ee3 |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 1482 |
| ./engines/zword/summary/sweep/progress/complete | integer | 843 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 328930 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 102971 |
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
| ./engines/zword/summary/sweep/progress/partial | integer | 639 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 1482 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 699654 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 371620 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 915 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/published | integer | 1482 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 4 |
| ./engines/zword/summary/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/sweep_ms | integer | 1045 |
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
