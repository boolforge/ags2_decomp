<!-- migrated-json-sha256: 75938af64de69a30fc5218a900a30872c5423642084fc7bfcc2ab4dd6ed468fa -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 16 |
| ./analysis_identity | string | 4fd4631b178ad799c465872cf6fe50f053387d2a7de807204274f90b29b8b66c |
| ./analysis_input_path | string | raw/recovered/2.40.291/Firewall DEMO.exe |
| ./analysis_wrapper | null |  |
| ./engines | object | 1 |
| ./engines/zword | object | 7 |
| ./engines/zword/command | array | 9 |
| ./engines/zword/command/0 | string | zword |
| ./engines/zword/command/1 | string | sweep-export |
| ./engines/zword/command/2 | string | work/decompiler-inputs/raw/recovered/2.40.291/Firewall DEMO.exe |
| ./engines/zword/command/3 | string | --output |
| ./engines/zword/command/4 | string | work/zword-artifacts/2.40.291-18a55900990e/zword/sweep.tsv |
| ./engines/zword/command/5 | string | --store |
| ./engines/zword/command/6 | string | work/zword-store/18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/zword/command/7 | string | --workers |
| ./engines/zword/command/8 | string | 2 |
| ./engines/zword/elapsed_seconds | number | 2.038 |
| ./engines/zword/exported | integer | 1454 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/zword/summary/candidate_count | integer | 1454 |
| ./engines/zword/summary/export_ms | integer | 172 |
| ./engines/zword/summary/exported | integer | 1454 |
| ./engines/zword/summary/prepare | object | 21 |
| ./engines/zword/summary/prepare/binary_id | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/zword/summary/prepare/candidate_count | integer | 1454 |
| ./engines/zword/summary/prepare/complete | integer | 0 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 322873 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 101222 |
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
| ./engines/zword/summary/prepare/pending | integer | 1454 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 693606 |
| ./engines/zword/summary/prepare/status | string | pending |
| ./engines/zword/summary/prepare/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 371629 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 906 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare_ms | integer | 44 |
| ./engines/zword/summary/prepared_pending | integer | 1454 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 1749 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 20 |
| ./engines/zword/summary/sweep/progress/binary_id | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 1454 |
| ./engines/zword/summary/sweep/progress/complete | integer | 825 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 322873 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 101222 |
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
| ./engines/zword/summary/sweep/progress/partial | integer | 629 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 1454 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 693606 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 371629 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 906 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/published | integer | 1454 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 2 |
| ./engines/zword/summary/sweep_id | string | d11bfcfc0a694830b4920da9348da104a7e0d25472ac4a4ea8be07df4c7b46e6 |
| ./engines/zword/summary/sweep_ms | integer | 1749 |
| ./function_seeds | object | 1 |
| ./function_seeds/status | string | no_exact_binary_match |
| ./ghidra_function_seeds | object | 1 |
| ./ghidra_function_seeds/status | string | no_exact_binary_match |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.40.291-18a55900990e |
| ./input_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./input_sha256_after | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./input_size | integer | 2839412 |
| ./schema | integer | 1 |
| ./source_analysis_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./source_path | string | recovered/2.40.291/Firewall DEMO.exe |
| ./source_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./version | string | 2.40.291 |
