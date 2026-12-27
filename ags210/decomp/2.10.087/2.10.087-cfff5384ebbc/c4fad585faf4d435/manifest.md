<!-- migrated-json-sha256: 8f3986377a884af980e651a5dd06d77bc18af05d227280943f8bc3db36c9c201 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 15 |
| ./analysis_identity | string | c4fad585faf4d4353548f72bebb8c862f77364693471c6f134f192630ae72d1b |
| ./analysis_input_path | string | raw/recovered/2.10.087/ACWIN.EXE |
| ./analysis_wrapper | null |  |
| ./engines | object | 1 |
| ./engines/zword | object | 7 |
| ./engines/zword/command | array | 9 |
| ./engines/zword/command/0 | string | zword |
| ./engines/zword/command/1 | string | sweep-export |
| ./engines/zword/command/2 | string | work/decompiler-inputs/raw/recovered/2.10.087/ACWIN.EXE |
| ./engines/zword/command/3 | string | --output |
| ./engines/zword/command/4 | string | work/zword-artifacts/2.10.087-cfff5384ebbc/zword/sweep.tsv |
| ./engines/zword/command/5 | string | --store |
| ./engines/zword/command/6 | string | work/zword-store/cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./engines/zword/command/7 | string | --workers |
| ./engines/zword/command/8 | string | 4 |
| ./engines/zword/elapsed_seconds | number | 0.849 |
| ./engines/zword/exported | integer | 635 |
| ./engines/zword/input_immutable | boolean | true |
| ./engines/zword/returncode | integer | 0 |
| ./engines/zword/status | string | partial |
| ./engines/zword/summary | object | 11 |
| ./engines/zword/summary/binary_id | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./engines/zword/summary/candidate_count | integer | 635 |
| ./engines/zword/summary/export_ms | integer | 108 |
| ./engines/zword/summary/exported | integer | 635 |
| ./engines/zword/summary/prepare | object | 22 |
| ./engines/zword/summary/prepare/binary_id | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./engines/zword/summary/prepare/candidate_count | integer | 635 |
| ./engines/zword/summary/prepare/complete | integer | 0 |
| ./engines/zword/summary/prepare/complete_under_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/complete_zero_assumptions | integer | 0 |
| ./engines/zword/summary/prepare/decoded_bytes | integer | 181348 |
| ./engines/zword/summary/prepare/decoded_instructions | integer | 60136 |
| ./engines/zword/summary/prepare/discovery_limits | object | 3 |
| ./engines/zword/summary/prepare/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/prepare/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/prepare/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/prepare/discovery_status | string | partial |
| ./engines/zword/summary/prepare/discovery_warnings | array | 6 |
| ./engines/zword/summary/prepare/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/prepare/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/prepare/discovery_warnings/2 | string | direct branch target is unrepresentable |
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
| ./engines/zword/summary/prepare/pending | integer | 635 |
| ./engines/zword/summary/prepare/scanned_bytes | integer | 65874 |
| ./engines/zword/summary/prepare/status | string | pending |
| ./engines/zword/summary/prepare/sweep_id | string | 2adc426bd41ca328aa733265a12e98aa1e468353151c9d3550b8f24851432299 |
| ./engines/zword/summary/prepare/unexplored_bytes | integer | 65542 |
| ./engines/zword/summary/prepare/unexplored_range_count | integer | 465 |
| ./engines/zword/summary/prepare/unsupported | integer | 0 |
| ./engines/zword/summary/prepare/user_definitions | string | 0648a6ad59eb20a4ab5228bb9d066781c5684342d7c94c844665055daafc3645 |
| ./engines/zword/summary/prepare_ms | integer | 12 |
| ./engines/zword/summary/prepared_pending | integer | 635 |
| ./engines/zword/summary/status | string | partial |
| ./engines/zword/summary/sweep | object | 10 |
| ./engines/zword/summary/sweep/abandoned_workers | integer | 0 |
| ./engines/zword/summary/sweep/deadline_expired | integer | 0 |
| ./engines/zword/summary/sweep/elapsed_ms | integer | 627 |
| ./engines/zword/summary/sweep/panicked | integer | 0 |
| ./engines/zword/summary/sweep/progress | object | 21 |
| ./engines/zword/summary/sweep/progress/binary_id | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./engines/zword/summary/sweep/progress/candidate_count | integer | 635 |
| ./engines/zword/summary/sweep/progress/complete | integer | 235 |
| ./engines/zword/summary/sweep/progress/decoded_bytes | integer | 181348 |
| ./engines/zword/summary/sweep/progress/decoded_instructions | integer | 60136 |
| ./engines/zword/summary/sweep/progress/discovery_limits | object | 3 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_candidates | integer | 1048576 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_instructions | integer | 134217728 |
| ./engines/zword/summary/sweep/progress/discovery_limits/max_scan_bytes | integer | 536870912 |
| ./engines/zword/summary/sweep/progress/discovery_status | string | partial |
| ./engines/zword/summary/sweep/progress/discovery_warnings | array | 6 |
| ./engines/zword/summary/sweep/progress/discovery_warnings/0 | string | control flow enters a previously decoded instruction |
| ./engines/zword/summary/sweep/progress/discovery_warnings/1 | string | control flow has unresolved successors |
| ./engines/zword/summary/sweep/progress/discovery_warnings/2 | string | direct branch target is unrepresentable |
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
| ./engines/zword/summary/sweep/progress/partial | integer | 400 |
| ./engines/zword/summary/sweep/progress/pending | integer | 0 |
| ./engines/zword/summary/sweep/progress/processed_this_call | integer | 635 |
| ./engines/zword/summary/sweep/progress/scanned_bytes | integer | 65874 |
| ./engines/zword/summary/sweep/progress/status | string | partial |
| ./engines/zword/summary/sweep/progress/sweep_id | string | 2adc426bd41ca328aa733265a12e98aa1e468353151c9d3550b8f24851432299 |
| ./engines/zword/summary/sweep/progress/unexplored_bytes | integer | 65542 |
| ./engines/zword/summary/sweep/progress/unexplored_range_count | integer | 465 |
| ./engines/zword/summary/sweep/progress/unsupported | integer | 0 |
| ./engines/zword/summary/sweep/progress/user_definitions | string | 0648a6ad59eb20a4ab5228bb9d066781c5684342d7c94c844665055daafc3645 |
| ./engines/zword/summary/sweep/published | integer | 635 |
| ./engines/zword/summary/sweep/retries_exhausted | integer | 0 |
| ./engines/zword/summary/sweep/stop_reason | string | finished |
| ./engines/zword/summary/sweep/transient_retries | integer | 0 |
| ./engines/zword/summary/sweep/workers | integer | 4 |
| ./engines/zword/summary/sweep_id | string | 2adc426bd41ca328aa733265a12e98aa1e468353151c9d3550b8f24851432299 |
| ./engines/zword/summary/sweep_ms | integer | 628 |
| ./ghidra_function_seeds | object | 8 |
| ./ghidra_function_seeds/command | array | 7 |
| ./ghidra_function_seeds/command/0 | string | zword |
| ./ghidra_function_seeds/command/1 | string | define-function |
| ./ghidra_function_seeds/command/2 | string | work/decompiler-inputs/raw/recovered/2.10.087/ACWIN.EXE |
| ./ghidra_function_seeds/command/3 | string | --from |
| ./ghidra_function_seeds/command/4 | string | work/zword-artifacts/2.10.087-cfff5384ebbc/zword/ghidra-function-seeds.json |
| ./ghidra_function_seeds/command/5 | string | --store |
| ./ghidra_function_seeds/command/6 | string | work/zword-store/cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./ghidra_function_seeds/function_count | integer | 640 |
| ./ghidra_function_seeds/input_sha256 | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./ghidra_function_seeds/returncode | integer | 0 |
| ./ghidra_function_seeds/schema | integer | 1 |
| ./ghidra_function_seeds/seed_sha256 | string | 03b0bc73d42245e27f393277c554c421911ac2383fb5e0efb8b519b2d19b30f5 |
| ./ghidra_function_seeds/source_manifest | string | decompilations/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/manifest.json |
| ./ghidra_function_seeds/status | string | applied |
| ./input_immutable | boolean | true |
| ./input_key | string | 2.10.087-cfff5384ebbc |
| ./input_sha256 | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./input_sha256_after | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./input_size | integer | 307200 |
| ./schema | integer | 1 |
| ./source_analysis_sha256 | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./source_path | string | recovered/2.10.087/ACWIN.EXE |
| ./source_sha256 | string | cfff5384ebbc24be5a1e5af5c4812a5bde38a5124f2d8f57bbdfc1409b83489a |
| ./version | string | 2.10.087 |
