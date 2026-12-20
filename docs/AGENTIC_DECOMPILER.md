# Agentic Decompiler architecture and operating contract

## Purpose
This is the binary-evidence producer for AGS reconstruction. It runs when
immutable version COFF evidence enters main and on a weekly watchdog schedule.
It never modifies originals, source trees, symbol baselines or accepted records.

## Engines
| Engine | Role | Outputs | Independence |
|---|---|---|---|
| Ghidra Headless | Disassembly, function discovery, decompiler, references | function JSONL, pseudocode C, instruction JSONL, xrefs, summary | Independent core engine |
| Rizin | Binary metadata, sections, symbols, relocations, strings, recursive analysis and disassembly | JSON metadata, function list, per-function disassembly JSON | Independent disassembler/analysis engine, not a C decompiler |
| angr | CFGFast, loader/architecture metadata, function recovery and Decompiler | per-function JSONL, CFG-derived metadata, pseudocode | Independent Python analysis stack; COFF compatibility must be measured |

rz-ghidra embeds Ghidra's decompiler library. It is a useful additional
cross-check/frontend, but correlated with Ghidra and must not count as an
independent engine. RetDec is a candidate fourth engine, not mandatory yet:
Avast reports limited maintenance and v5.0 changed the project into a library.
Its COFF support is attractive, but a pinned CLI and AGS compatibility test
must precede mandatory adoption.

## Trigger and coverage
- Push to main integrating any ags*/orig/** or recovered/** executable starts analysis.
- Input preparation unpacks every integrated recovered EXE and stages every repository orig/ac.coff.
- Weekly watchdog discovers all unique validated COFF images across all recovered builds, not merely the 15 current source-tree versions.
- Manual dispatch can target one version or all eligible versions.
- Matrix is filesystem-discovered, never hard-coded to 15 versions.
- Four concurrent jobs protect free-tier concurrency.
- Ghidra is mandatory. Rizin/angr incompatibility is recorded, never hidden.
- Inputs are immutable; analysis is read-only.

## Generated evidence
work/decompiler/agsNNN contains manifest.json (input hash/size, tool identities,
status and timings), ghidra/ (functions, pseudocode, instruction bytes,
mnemonics, operands, xrefs and logs), rizin/ (binary info, sections, symbols,
strings, relocations, function inventory and per-function JSON disassembly), and angr/ (loader,
recovered functions, CFG/decompiler status and pseudocode). Exact argv, return
codes, timeouts and stderr are preserved.

Artifacts currently expire after 30 days. This is not a permanent archive;
a durable content-addressed evidence store is a required next stage. Do not
silently commit huge decompiler dumps into source trees.

## Evidence fusion (never majority-vote pseudocode)
Join outputs by exact input SHA-256, architecture/image identity, function
entry/range, symbol provenance and overlapping instruction bytes. Preserve
each engine's raw output and disagreements. Build an evidence graph for
function boundaries, instruction decodes, calls/data refs, CFG edges,
type/prototype hypotheses, pseudocode, strings, relocations, jump tables and
globals. Disagreement creates a research task; it is not resolved by majority
pseudocode. Original bytes and independently verified instruction streams
remain authoritative.

## Advanced disassembly and deobfuscation
This lane generates evidence; it does not yet claim semantic deobfuscation.
Next stage: detect overlapping code/data, jump tables, indirect branches,
dispatcher loops, flattened CFGs, opaque predicates, dead blocks, compiler
idioms, thunks, inlined libraries, packer remnants and relocation-sensitive
regions. Every proposed simplification must be reversible, address-mapped,
hash-bound and paired with before/after disassembly and CFG evidence.

## Four cooperating CI agents
1. Agentic Decompiler: this workflow; generates multi-engine evidence.
2. Agentic Reconstruction: consumes version-bound evidence plus anchored
   symbols/source context; proposes C; compiles in disposable worktrees;
   requires two independent exact instruction matches and full-tree
   non-regression. Pseudocode is evidence, never ground truth.
3. Agentic Optimizer: mutates the harness in isolated branches and benchmarks
   context policies, scheduling, provider selection, caching, disassembly
   normalization, analysis scripts, regression minimization and orchestration.
   Promotion requires no regression in exact-match acceptance, evidence
   integrity, coverage, determinism or security. It cannot change its evaluator,
   oracle or benchmark labels in the same mutation.
4. Agentic CTO: independently audits coverage, workflow health, artifact
   expiry, provenance, dependency/license drift, permissions, secrets,
   concurrency, retries, source regressions, stale PRs and unsupported claims.
   It can block promotion and open bounded remediation work, but cannot approve
   its own changes or weaken acceptance.

## Persistent recursive control plane (required next milestone)
An unbounded Actions process is not persistence. Use a durable ledger and
short-lived workers:
- Content-addressed task key: input hash, toolchain fingerprint, engine,
  analysis profile and target range.
- Append-only journal: discovered, queued, leased, running, checkpointed,
  failed, timed_out, completed, disputed and accepted.
- Lease expiry/heartbeat, idempotent retries, bounded exponential backoff,
  per-tool/provider circuit breakers and dead-letter queue.
- Workers checkpoint before upload; crashes resume from the last valid checkpoint.
- Recursive discovery: function -> callers/callees -> globals -> type/ABI
  hypotheses -> cross-version analogues -> unresolved subranges.
- Evidence-triggered scope expansion, priority scoring, global budget and
  per-version fairness.
- Separate proposer, critic and deterministic verifier. Verifier cannot mutate
  candidate inputs.
- Completion requires evidence or a reasoned unavailable state. Watchdog
  reopens tasks when input/tool fingerprints change. A stalled task never
  blocks the queue; expired leases are requeued.
- Infinite work is a persistent backlog, not an infinite runner.

GitHub-hosted runners are the primary no-PC/no-server execution plane. Matrix
jobs provide failure isolation, not a second cloud provider. Cross-provider
redundancy (e.g. GitLab CI) requires a mirrored repository and credentials or
quotas; it cannot be claimed active until that integration exists.

## Acceptance
Reports distinguish input_present, input_validated, ghidra_completed,
rizin_completed, angr_completed, function_count, decompiled_function_count,
unsupported_engine_count, artifact_uploaded and evidence_consumed.
Green means required outputs exist, are non-empty where expected, carry the
exact input hash and pass schema/integrity checks. A workflow merely running
is not success. Unsupported, missing or unavailable inputs are not passes.

## References
- Ghidra headless analyzer: https://github.com/NationalSecurityAgency/ghidra/blob/master/Ghidra/RuntimeScripts/support/analyzeHeadlessREADME.md
- Ghidra install/runtime: https://github.com/NationalSecurityAgency/ghidra/blob/master/GhidraDocs/GettingStarted.md
- Rizin binary metadata/JSON: https://book.rizin.re/src/tools/rz-bin/intro.html
- rz-ghidra: https://github.com/rizinorg/rz-ghidra
- RetDec formats/maintenance: https://github.com/avast/retdec
- GitHub Actions limits: https://docs.github.com/en/actions/reference/limits
