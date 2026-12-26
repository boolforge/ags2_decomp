# External compute lane assessment

**Decision:** retire the legacy external worker-lane implementation. It did not produce a verified AGS sweep or strict bit-match result and is incompatible with the current main-only repository workflow.

## Measured outcomes

| Route | Evidence | Result |
|---|---|---|
| GitHub Actions fallback | Run [#50488194362](https://github.com/boolforge/ags2_decomp/actions/runs/50488194362) returned HTTP 204 and workflow success. | No `engine-objs-ags206` artifact and no model secrets were available; both sweep and drafting were skipped. A green workflow status did **not** mean reconstruction work completed. |
| Google Cloud | ADC refresh: HTTP 200, but token scope was Drive only. Compute, Resource Manager, Service Usage, Generative Language, API Keys and Cloud Run: HTTP 403 for insufficient scopes. | No usable compute project or Vertex worker. Device-code flow returned HTTP 401 `invalid_client`. |
| Oracle Cloud | API-key and auth-token console pages loaded with HTTP 200. | No provisioning API call, instance creation or worker execution was measured. |
| Fly.io | Personal-token management page loaded with HTTP 200. | No machine creation, SSH connection or worker execution was measured. |

## Why the implementation was removed

- `.github/workflows/worker-lane.yml` checked out the now-absent `pre250` branch and pushed `worker/<lane>` branches, contrary to the current main-only workflow.
- `tools/lanes/worker_run.sh` depended on untracked `work/parasite/draft_shard.py`; the workflow's last measured fallback also lacked its expected object artifact.
- `tools/lanes/README.md` linked to a nonexistent `UNLOCK_LANES.md`.
- `judge_local.py` and `sweep_worker.py` duplicated the canonical judge/sweep implementation. The legacy subsystem had no other active consumer in the current repository.
- Its only dedicated tests validated the retired shell runner's exit propagation, not a compiler or bit-match pipeline.

## Preserved boundaries

The compiler, assembler, linker, DOSBox-X, COFF, and historical toolchain workflows are untouched. The active bounded reconstruction path remains `tools/agent_loop.py` plus the current engine-gate workflow. `research/lanes.json` and `research/provider_catalog_additions.rs` are separate provider metadata and were not removed.

The original probe JSON and scripts remain recoverable in Git history at the source commit recorded in `EXECUTION_PLAN.md`. To reintroduce external compute, require a real object artifact, a successful run of canonical `tools/sweep.py`, no worker-branch push, and a demonstrated strict bit-match improvement.
