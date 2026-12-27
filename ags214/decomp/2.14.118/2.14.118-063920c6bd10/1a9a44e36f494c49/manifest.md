<!-- migrated-json-sha256: 8678d8f331784648797d671de769f1b6ce5d2b5fd995e3dc3848ec9bce8f9ef0 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 15 |
| ./analysis_identity | string | 1a9a44e36f494c49e3e6c91df09ee8541f23f73c894849c29d78e91e4c96c5c3 |
| ./analysis_input_path | string | raw/recovered/2.14.118/acwin.exe |
| ./analysis_wrapper | null |  |
| ./engines | object | 1 |
| ./engines/zword | object | 7 |
| ./engines/zword/command | array | 9 |
| ./engines/zword/command/0 | string | zword |
| ./engines/zword/command/1 | string | sweep-export |
| ./engines/zword/command/2 | string | work/decompiler-inputs/raw/recovered/2.14.118/acwin.exe |
| ./engines/zword/command/3 | string | --output |
| ./engines/zword/command/4 | string | work/zword-artifacts/2.14.118-063920c6bd10/zword/sweep.tsv |
| ./engines/zword/command/5 | string | --store |
| ./engines/zword/command/6 | string | work/zword-store/063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./engines/zword/command/7 | string | --workers |
| ./engines/zword/command/8 | string | 4 |
| ./engines/zword/elapsed_seconds | number | 1.755 |
| ./engines/zword/exported | integer | 1767 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./engines/zword/summary/candidate_count | integer | 1767 |
| ./engines/zword/summary/export_ms | integer | 271 |
| ./engines/zword/summary/exported | integer | 1767 |
| ./engines/zword/summary/prepare | object | 22 |
| ./engines/zword/summary/prepare/binary_id | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./engines/zword/summary/prepare/candidate_count | integer | 1767 |
| ./engines/zword/summary/prepare/complete | integer | 0 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 421038 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 138126 |
| ./engines/zword/summary/prepare/discovery_limits | object | 3 |
| ./engines/zword/summary/prepare/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/prepare/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/prepare/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/prepare/discovery_status | string | partial |
| ./engines/zword/summary/prepare/discovery_warnings | array | 6 |
| ./engines/zword/summary/prepare/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/prepare/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/prepare/discovery_warnings/2 | string | direct call target is outside executable mappings or unrepresentable |
| ./engines/zword/summary/prepare/discovery_warnings/3 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/prepare/discovery_warnings/4 | string | instruction overlaps a previously decoded instruction |
| ./engines/zword/summary/prepare/discovery_warnings/5 | string | reachable instruction is invalid or truncated |
| ./engines/zword/summary/prepare/failed | integer | 0 |
| ./engines/zword/summary/prepare/function_limits | object | 2 |
| ./engines/zword/summary/prepare/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/prepare/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/prepare/partial | integer | 0 |
| ./engines/zword/summary/prepare/pending | integer | 1767 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 180793 |
| ./engines/zword/summary/prepare/status | string | pending |
| ./engines/zword/summary/prepare/sweep_id | string | 8750290eb975df177de75ccf99bb441ccacbc12493a8a0e8cbaf4f09569d77e2 |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 163464 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 1310 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare/user_definitions | string | cafd730d87ac74f8a67f306d2798edc0d81b48daa540b3e33a43f75ee6ca7db4 |
| ./engines/zword/summary/prepare_ms | integer | 25 |
| ./engines/zword/summary/prepared_pending | integer | 1767 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 1295 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 21 |
| ./engines/zword/summary/sweep/progress/binary_id | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 1767 |
| ./engines/zword/summary/sweep/progress/complete | integer | 836 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 421038 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 138126 |
| ./engines/zword/summary/sweep/progress/discovery_limits | object | 3 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/sweep/progress/discovery_status | string | partial |
| ./engines/zword/summary/sweep/progress/discovery_warnings | array | 6 |
| ./engines/zword/summary/sweep/progress/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/sweep/progress/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/sweep/progress/discovery_warnings/2 | string | direct call target is outside executable mappings or unrepresentable |
| ./engines/zword/summary/sweep/progress/discovery_warnings/3 | string | indirect calls have unresolved targets |
| ./engines/zword/summary/sweep/progress/discovery_warnings/4 | string | instruction overlaps a previously decoded instruction |
| ./engines/zword/summary/sweep/progress/discovery_warnings/5 | string | reachable instruction is invalid or truncated |
| ./engines/zword/summary/sweep/progress/failed | integer | 0 |
| ./engines/zword/summary/sweep/progress/function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/function_limits/max_instructions | integer | 8192 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits | object | 2 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_blocks | integer | 2048 |
| ./engines/zword/summary/sweep/progress/large_pe_x64_function_limits/max_instructions | integer | 16384 |
| ./engines/zword/summary/sweep/progress/partial | integer | 931 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 1767 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 180793 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | 8750290eb975df177de75ccf99bb441ccacbc12493a8a0e8cbaf4f09569d77e2 |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 163464 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 1310 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/progress/user_definitions | string | cafd730d87ac74f8a67f306d2798edc0d81b48daa540b3e33a43f75ee6ca7db4 |
| ./engines/zword/summary/sweep/published | integer | 1767 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 4 |
| ./engines/zword/summary/sweep_id | string | 8750290eb975df177de75ccf99bb441ccacbc12493a8a0e8cbaf4f09569d77e2 |
| ./engines/zword/summary/sweep_ms | integer | 1295 |
| ./ghidra_function_seeds | object | 8 |
| ./ghidra_function_seeds/command | array | 7 |
| ./ghidra_function_seeds/command/0 | string | zword |
| ./ghidra_function_seeds/command/1 | string | define-function |
| ./ghidra_function_seeds/command/2 | string | work/decompiler-inputs/raw/recovered/2.14.118/acwin.exe |
| ./ghidra_function_seeds/command/3 | string | --from |
| ./ghidra_function_seeds/command/4 | string | work/zword-artifacts/2.14.118-063920c6bd10/zword/ghidra-function-seeds.json |
| ./ghidra_function_seeds/command/5 | string | --store |
| ./ghidra_function_seeds/command/6 | string | work/zword-store/063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./ghidra_function_seeds/function_count | integer | 1717 |
| ./ghidra_function_seeds/input_sha256 | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./ghidra_function_seeds/returncode | integer | 0 |
| ./ghidra_function_seeds/schema | integer | 1 |
| ./ghidra_function_seeds/seed_sha256 | string | 0a5f783e1ff06bddb52d47814d98ef3f205f8ab115cdd3ad055c3bcc52513cde |
| ./ghidra_function_seeds/source_manifest | string | decompilations/2.14.118/2.14.118-063920c6bd10/04285f7a6c2036d2/manifest.json |
| ./ghidra_function_seeds/status | string | applied |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.14.118-063920c6bd10 |
| ./input_sha256 | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./input_sha256_after | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./input_size | integer | 955614 |
| ./schema | integer | 1 |
| ./source_analysis_sha256 | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./source_path | string | recovered/2.14.118/acwin.exe |
| ./source_sha256 | string | 063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f |
| ./version | string | 2.14.118 |
