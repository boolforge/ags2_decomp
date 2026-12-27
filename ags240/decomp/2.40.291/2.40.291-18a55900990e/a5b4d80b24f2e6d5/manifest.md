<!-- migrated-json-sha256: 64e8d58b22b98e01b2dd1298e2069b78d988ef47d15fdaee9a55800f83645d08 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 15 |
| ./analysis_identity | string | a5b4d80b24f2e6d562cd7d5d04281472d0531ba02f49ccefecf6b28839b21fb6 |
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
| ./engines/zword/command/8 | string | 4 |
| ./engines/zword/elapsed_seconds | number | 1.628 |
| ./engines/zword/exported | integer | 2261 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/zword/summary/candidate_count | integer | 2261 |
| ./engines/zword/summary/export_ms | integer | 271 |
| ./engines/zword/summary/exported | integer | 2261 |
| ./engines/zword/summary/prepare | object | 22 |
| ./engines/zword/summary/prepare/binary_id | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/zword/summary/prepare/candidate_count | integer | 2261 |
| ./engines/zword/summary/prepare/complete | integer | 0 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 496028 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 161511 |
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
| ./engines/zword/summary/prepare/pending | integer | 2261 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 216623 |
| ./engines/zword/summary/prepare/status | string | pending |
| ./engines/zword/summary/prepare/sweep_id | string | df7a12aabda64579ac012a1c75a23a456d47f101a802b7ab98c6dae1194ea93c |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 198474 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 1700 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare/user_definitions | string | 1c7477da0ab99e93a0edd84de8c65c96500ae8b7957a4f93a6ac0a84d3629880 |
| ./engines/zword/summary/prepare_ms | integer | 34 |
| ./engines/zword/summary/prepared_pending | integer | 2261 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 1175 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 21 |
| ./engines/zword/summary/sweep/progress/binary_id | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 2261 |
| ./engines/zword/summary/sweep/progress/complete | integer | 1191 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 496028 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 161511 |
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
| ./engines/zword/summary/sweep/progress/partial | integer | 1070 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 2261 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 216623 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | df7a12aabda64579ac012a1c75a23a456d47f101a802b7ab98c6dae1194ea93c |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 198474 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 1700 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/progress/user_definitions | string | 1c7477da0ab99e93a0edd84de8c65c96500ae8b7957a4f93a6ac0a84d3629880 |
| ./engines/zword/summary/sweep/published | integer | 2261 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 4 |
| ./engines/zword/summary/sweep_id | string | df7a12aabda64579ac012a1c75a23a456d47f101a802b7ab98c6dae1194ea93c |
| ./engines/zword/summary/sweep_ms | integer | 1175 |
| ./ghidra_function_seeds | object | 8 |
| ./ghidra_function_seeds/command | array | 7 |
| ./ghidra_function_seeds/command/0 | string | zword |
| ./ghidra_function_seeds/command/1 | string | define-function |
| ./ghidra_function_seeds/command/2 | string | work/decompiler-inputs/raw/recovered/2.40.291/Firewall DEMO.exe |
| ./ghidra_function_seeds/command/3 | string | --from |
| ./ghidra_function_seeds/command/4 | string | work/zword-artifacts/2.40.291-18a55900990e/zword/ghidra-function-seeds.json |
| ./ghidra_function_seeds/command/5 | string | --store |
| ./ghidra_function_seeds/command/6 | string | work/zword-store/18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./ghidra_function_seeds/function_count | integer | 2198 |
| ./ghidra_function_seeds/input_sha256 | string | 18a55900990e604e846ad7559540f560ff020c9efcc112bd880c17f265ca29e1 |
| ./ghidra_function_seeds/returncode | integer | 0 |
| ./ghidra_function_seeds/schema | integer | 1 |
| ./ghidra_function_seeds/seed_sha256 | string | cb939b762d4952c4a0dd946d9b42ee7b6e148a6d7a6ab5b8bcfdb1542c95219a |
| ./ghidra_function_seeds/source_manifest | string | decompilations/2.40.291/2.40.291-18a55900990e/c450b1008c71e3bc/manifest.json |
| ./ghidra_function_seeds/status | string | applied |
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
