<!-- migrated-json-sha256: 68759655842bab2b8d3c621983e44768d09c07df7a6175d4cf960ee18b35256c -->
# branch-cleanup-candidates

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 3 |
| ./schema_version | integer | 1 |
| ./policy | string | Manual-only allowlist. Each candidate is pinned to its verified branch SHA and may be deleted only after branch content is preserved on main, no open PR references it, and branch protection checks pass. Never auto-delete after CI. |
| ./candidates | object | 3 |
| ./candidates/agent~1recovered-batch-51905243310 | object | 3 |
| ./candidates/agent~1recovered-batch-51905243310/expected_sha | string | f66c440114d16fa5b6d67fe237afff0c37871416 |
| ./candidates/agent~1recovered-batch-51905243310/mode | string | behind_main |
| ./candidates/agent~1recovered-batch-51905243310/reason | string | All seven recovered EXEs are preserved byte-for-byte at canonical ags*/orig/builds paths; harvest state, batch provenance and donor test are identical on main; remaining CI whitespace exclusion was ported. |
| ./candidates/fix~1djgpp-audit-metadata-tests-20261226 | object | 3 |
| ./candidates/fix~1djgpp-audit-metadata-tests-20261226/expected_sha | string | f66c440114d16fa5b6d67fe237afff0c37871416 |
| ./candidates/fix~1djgpp-audit-metadata-tests-20261226/mode | string | behind_main |
| ./candidates/fix~1djgpp-audit-metadata-tests-20261226/reason | string | The precise GO32 COFF alignment provenance assertion was ported to main; its older plan checkpoint is superseded by the current execution plan. |
| ./candidates/resilience~1agent-attempt-checkpoints-20261226 | object | 3 |
| ./candidates/resilience~1agent-attempt-checkpoints-20261226/expected_sha | string | f66c440114d16fa5b6d67fe237afff0c37871416 |
| ./candidates/resilience~1agent-attempt-checkpoints-20261226/mode | string | behind_main |
| ./candidates/resilience~1agent-attempt-checkpoints-20261226/reason | string | Main contains the stricter bounded checkpoint implementation, provider_started recovery, usage sanitization and six focused tests; auxiliary implementation is superseded. |
