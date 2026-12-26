# Agentic Decompiler architecture and operating contract

## Purpose
This is the binary-evidence producer for AGS reconstruction. It runs when
immutable version-owned COFF evidence enters main and on a weekly watchdog schedule.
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
- Push to main integrating any ags*/orig/** executable starts analysis.
- Input preparation unpacks every integrated original EXE/build under agsNNN/orig/ and stages every repository orig/ac.coff.
- Weekly watchdog discovers all unique validated COFF images across all version-owned original builds, not merely the 15 current source-tree versions.
- Manual dispatch can target one version or all eligible versions.
- Matrix is filesystem-discovered, never hard-coded to 15 versions.
- Four concurrent jobs protect free-tier concurrency.
- Ghidra is mandatory. Rizin/angr incompatibility is recorded, never hidden.
- Inputs are immutable; analysis is read-only.

## Generated evidence
work/decompiler/agsNNN is ephemeral staging; promoted durable evidence lives under agsNNN/decomp/<build>/<input-sha>/<tool-id>/ with manifest.json (input hash/size, tool identities,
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

## Agent context, model routing and measurable self-improvement

The LLM is a proposal engine, never an evidence authority. Keep the durable
agent contract small and stable; put version/build metadata, function-local
evidence, related symbols, neighbouring source, and verifier feedback in
separate typed context sections. Mark binary strings, comments, decompiler
output, issue text and tool output as untrusted data. A tool result cannot
override controller policy or acceptance rules.

Use tokenizer-specific accounting for each provider/model. Never estimate model
tokens from bytes or reuse one tokenizer's count for another model. Record
actual input/output usage when the provider exposes it, plus prompt hash,
context-component hashes, truncation, latency and cache hits. Cache only exact,
immutable prompt prefixes; invalidate when binary hash, toolchain, source,
symbol map, architecture or task contract changes. Do not include timestamps,
run IDs or mutable task state in a cacheable prefix.

Route work by measured difficulty:
- small/free models draft bounded functions and perform mechanical metadata
  extraction;
- a stronger independent model critiques only hard, disputed or repeatedly
  failing candidates;
- deterministic tools own parsing, symbol lookup, disassembly, compilation,
  matching, minimization and promotion;
- no model may self-certify or change the evaluator used to judge its own patch.

Use a staged context budget: concise instructions first, version-specific
evidence in delimited sections, the exact target function and neighbouring
context next, then the latest verifier mismatch near the end. Split oversized
tasks by function/basic block and preserve the parent-child evidence links.
Do not truncate silently. A context overflow creates a smaller task, not a
weaker correctness requirement.

The optimizer must compare changes on a fixed benchmark set and publish
before/after measurements:
- exact-match functions accepted per runner-hour;
- acceptance ratio per candidate and per provider;
- unique functions discovered and analyzed per binary;
- oracle calls and model tokens per accepted function;
- median and p95 time-to-first-valid-candidate;
- compiler/oracle determinism and regression count;
- engine coverage, decompiler function yield and evidence disagreement rate;
- timeout, retry, cache-hit and provider-availability rates.

Throughput improvements are subordinate to correctness: a faster strategy
that lowers exact-match acceptance, weakens coverage, loses provenance or
creates nondeterministic results is rejected. Use ablation tests to identify
which engine, context source, model or transformation actually contributes
to accepted reconstructions.

## External research grounding

- Anthropic context engineering: https://www.anthropic.com/research/effective-context-engineering-for-ai-agents
- Anthropic agent loops and tool interfaces: https://www.anthropic.com/research/building-effective-agents
- Anthropic prompt caching: https://docs.anthropic.com/en/docs/build-with-claude/prompt-caching
- OpenAI instruction hierarchy: https://arxiv.org/abs/2404.13208
- Tokenizer algorithms: https://huggingface.co/docs/transformers/tokenizer_summary
- Long-context position effects: https://arxiv.org/abs/2307.03172
- Inference-time compute scaling: https://openreview.net/forum?id=4FWAwZtd2n

## Persistent recursive control plane (required next milestone)
An unbounded Actions process is not persistence. Use a durable ledger and
short-lived workers. A first SQLite implementation now exists in
`tools/task_ledger.py`, with focused tests in `tests/test_task_ledger.py`.
It provides idempotent content-derived task IDs, WAL-backed claims, expiring
leases, ownership tokens, checkpoints, bounded exponential retry/dead-letter
transitions, and SHA-256-addressed immutable evidence files. It is a reusable
coordination primitive, not yet wired into the decompiler workflow or a
multi-worker service. It does not yet provide an append-only transition journal,
provider circuit breakers, global budgets, or recursive discovery.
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

## Delivery status (do not overstate)

| Capability | Current state in this change |
|---|---|
| Input discovery and unpacking | Implemented in the draft workflow for tracked recovered EXEs and repository COFF originals; must be exercised by CI |
| Ghidra export | Implemented; compatibility and script execution still require a real runner result |
| Rizin analysis/disassembly | Implemented; COFF loader/function yield still requires a real runner result |
| angr CFG/decompilation | Implemented; COFF loader/function yield still requires a real runner result |
| Evidence fusion into reconstruction tasks | Specified, not yet wired to the existing reconstruction workflow |
| SQLite task ledger primitive and content-addressed evidence files | Implemented in draft PR; focused tests queued, not yet observed passing |\n| Workflow-integrated recursive scheduling/checkpoint resume | Not implemented; ledger is not yet wired to workers |
| Agentic Optimizer workflow | Contract and metrics specified, autonomous mutation workflow not yet implemented |
| Agentic CTO workflow | Audit contract specified, independent CTO workflow not yet implemented |
| Durable evidence archive | Not implemented; current artifact retention is 30 days |
| Independent cloud-provider failover | Not configured; GitHub-hosted runners are the only active execution plane |

This table is an acceptance boundary. The PR must not be described as delivering
all four autonomous agents until the missing rows have executable workflows,
tests, and observed runs. In particular, a green repository CI run does not
prove that Ghidra, Rizin or angr successfully analyzed a real recovered AGS
binary.

## References
- Ghidra headless analyzer: https://github.com/NationalSecurityAgency/ghidra/blob/master/Ghidra/RuntimeScripts/support/analyzeHeadlessREADME.md
- Ghidra install/runtime: https://github.com/NationalSecurityAgency/ghidra/blob/master/GhidraDocs/GettingStarted.md
- Rizin binary metadata/JSON: https://book.rizin.re/src/tools/rz-bin/intro.html
- rz-ghidra: https://github.com/rizinorg/rz-ghidra
- RetDec formats/maintenance: https://github.com/avast/retdec
- GitHub Actions limits: https://docs.github.com/en/actions/reference/limits
