<!-- migrated-json-sha256: 74e96a60233d75efe3fc0445c07eb148e3d0d1ee8e7738ff8b4b33281356cfbe -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 14 |
| ./schema | integer | 1 |
| ./release_label | string | 2.07 SR-1 |
| ./version_family | string | 2.07 |
| ./subrelease | string | SR-1 |
| ./status | string | not-found-in-current-collection |
| ./confirmed_absent | boolean | false |
| ./expected_build_number | null |  |
| ./expected_platform_variants | string | unknown; do not infer from adjacent releases |
| ./evidence | array | 2 |
| ./evidence/0 | string | research/version_inventory.md §4 and §6 |
| ./evidence/1 | string | research/missing_builds.md (historical hunt log) |
| ./search_note | string | 2.07 base, SR-2, SR-3 and SR-4 are held; SR-1 remains missing. |
| ./additional_search_coverage | array | 0 |
| ./surviving_documentation | array | 0 |
| ./next_action | string | Acquire the exact release binary from the original collection or an independently verifiable archive. |
| ./substitution_policy | string | Never substitute another service release, source tree, or binary with a different build number. |
