<!-- migrated-json-sha256: 06abf5e9bc84f51f65144d5b56fccae088ec46d1219e56212a5683dd5b2ae510 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 14 |
| ./schema | integer | 1 |
| ./release_label | string | 2.05 base |
| ./version_family | string | 2.05 |
| ./subrelease | string | base |
| ./status | string | not-found-in-current-collection |
| ./confirmed_absent | boolean | false |
| ./expected_build_number | null |  |
| ./expected_platform_variants | string | unknown; do not infer from adjacent releases |
| ./evidence | array | 2 |
| ./evidence/0 | string | research/version_inventory.md §4 and §6 |
| ./evidence/1 | string | research/missing_builds.md (historical hunt log) |
| ./search_note | string | The version inventory identifies 2.05 base as missing; 2.05 SR-2 is held and is not a substitute. |
| ./additional_search_coverage | array | 0 |
| ./surviving_documentation | array | 0 |
| ./next_action | string | Acquire the exact release binary from the original collection or an independently verifiable archive. |
| ./substitution_policy | string | Never substitute another service release, source tree, or binary with a different build number. |
