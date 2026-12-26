# research/ — measured reference material

Everything here is derived from original engine images, source trees, or
pinned CI runs. The current gate record is the versioned `targets_gate_*.json`
file; superseded snapshots are retained under `archive/` and excluded from
current status generation.

## Start here

| If you need... | Read |
|---|---|
| per-version status and measured gates | `../STATUS_MEASURED.md`, `version_inventory.md` |
| strict function-byte measurements (not padding-normalized) | `bitmatch_object_only_20261226.md` |
| current AGS 2.07 mismatch targets | `targets_gate_207.json` |
| known failures and measured proof | `../TRAPS.md` |
| script-export names and addresses across versions | `export_chain.md` (`export_chain.json`, `gen_export_chain.py`) |
| engine-side changes between versions | `version_deltas.md` (`build_version_deltas.py`) |
| hidden callee bodies recovered from the audit | `hidden_bodies.md` (`audit_hidden.py`, `resolve_hidden.py`, `build_final.py`, `gen_md.py`) |
| engine builds still missing from the archive | `missing_builds.md` |
| the toolchain that reproduces the originals | `toolchain_report.md` |
| concentrated digest of the re-notes | `re_knowledge_pack.md` |
| LLM candidate-drafting recipe | `parasite_recipe.md`, `parasite_throughput_2026-12-19.json` |
| resolved 2.06 room-event question | `resolved_room_event.md` |
| shift-1 mismatch classes for 2.20 / 2.50 | `shift1_class.json` |
| claim/lane coordination files | `claims/`, `shards.json`, `lanes.json`, `work_queue.json` |

## Per-version target records

- `targets_gate_<version>.json` is the canonical latest gate snapshot for
  versions that have a gate report.
- The gate snapshot records exact/normalized matches, mismatches and symbols
  without compiled-object counterparts. A compact target array may list only
  actionable mismatches while preserving the no-object count separately.
- Do not create dotted/non-dotted aliases such as `targets_2.07.json` and
  `targets_207.json`. Superseded pre-gate snapshots live under
  `archive/targets/`; they are historical evidence, not active inputs.
- The gate itself is `../tools/judge.py`, driven by
  `../tools/sweep.py` and the version-specific gate workflow.

## Generators

- `_gen/` holds fragment/struct inventory generators.
- `spec/` holds specification generators.
- `diff_outputs/` holds selected instruction-diff evidence.
- `archive/` holds superseded measurements and is deliberately excluded from
  current status generation.
- `tmp/` is scratch and is not committed.

## Method note

Every bit-match claim is tied to a specific original COFF image, toolchain
variant and comparison mode. The image is extracted and normalised with
`../tools/djp_unpack.py`, `extract_coff.py` and `fix_coff.py`; symbols are
resolved with `symtransfer.py` / `resolve_externals.py` and compared by
`judge.py`. Padding-canonicalized results are diagnostic only and must never
be counted as strict byte matches.

## Canonical document locations

- `docs/research/re_knowledge_pack.md` is the canonical knowledge pack.
- `research/version_deltas.md` and `research/version_deltas.json` are
  canonical; duplicate copies under `docs/research/` were removed.
- Do not create second copies of datasets when updating them. Link to the
  canonical source instead.
