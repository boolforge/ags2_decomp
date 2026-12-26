# Agentic reconstruction and evidence pipeline

## Objective

Use inexpensive/free language-model endpoints as fallible proposal generators for
AGS C/C++ matching-decompilation work. The model is never the oracle, never the
source of truth, and never receives permission to commit, merge, alter ground
truth, or mark its own answer accepted.

The autonomous loop is:

1. **Acquire and identify evidence.** Discover an AGS release; preserve the
   original executable, unpacked image, extracted COFF, symbol table, hashes,
   provenance URL/Drive ID, tool versions, and acquisition log. Never overwrite
   an existing original. Store each release in the repository's established
   `agsNNN/{src,orig,decomp,match,research}` layout.
2. **Build a measured baseline.** Compile with the release's historically
   correct compiler/flags and run the canonical instruction oracle. Emit JSON
   and TSV reports. A version is eligible only when source, original COFF, and
   anchored symbol evidence all exist. Missing evidence is unavailable, not a
   pass.
3. **Construct tasks deterministically.** `tools/agent_queue.py` selects only
   measured `mismatch` rows with valid positive ranges. It excludes matches,
   `not_in_objects`, errors, malformed rows, and duplicates. Queue order is
   deterministic and bounded.
4. **Generate and revise proposals.** `agent_loop.py` calls free/keyed
   providers in a bounded sequence. After each draft, the harness runs the
   isolated compiler/oracle twice. On rejection, the next independent provider
   receives the concrete verifier failure and may revise the function. Provider
   identity, prompt hash, candidate hash, and failures are recorded. Provider
   output is untrusted data; code fences are parsed only as a convenience.
5. **Validate in isolation.** A candidate must replace exactly one uniquely
   identified function in a disposable copy. The compiler must succeed, and
   the canonical oracle must report exactly one result for that symbol with
   status `match`. Re-run the oracle to establish determinism. Compare the
   repository/source hash before and after staging. A compile-only success,
   model self-review, similarity score, or LLM judge is never sufficient.
6. **Promote transactionally.** Only a deterministic verifier may produce an
   acceptance record. Promotion rechecks the parent commit, source hash,
   symbol identity, oracle version, compiler fingerprint, and full test suite.
   A stale parent or changed source invalidates the candidate. Accepted changes
   are isolated in a branch/PR and go through the ordinary CI aggregate.
7. **Learn from failures.** The current loop records provider identity, prompt
   and candidate hashes, verifier failures, and first-difference evidence when
   available. Regression minimization is present in the repository but is not
   yet wired into this agent loop. The agent loop now uses a durable,
   content-addressed SQLite task ledger cached per AGS version across CI runs.
   Completed tasks are reused only when source, COFF, symbols, prompt evidence,
   provider/model set, validator, agent code, and toolchain identity all match.
   Active leases prevent concurrent duplicate execution; an interrupted task
   becomes retryable after lease expiry, so the final in-flight provider call
   can be repeated after a hard runner crash. Per-provider checkpoints and
   minimized counterexample retrieval remain follow-up work. Never train the
   queue from model claims.

## Agent harness design

### Small models are workers, not architects

A low-cost model should receive one function task at a time, with an explicit
output contract, exact ABI/compiler constraints, target disassembly, the
existing source signature (body omitted), and COFF symbols referenced by that
function. Version-specific strings/globals are included only where the binary
evidence supports them. The current worker does not yet retrieve nearby type
declarations or canonical examples for every release; those are explicit
context-enrichment tasks, not facts the model may invent.

Use a staged budget:
- cheap/free model: first draft, bounded output;
- deterministic compiler and instruction oracle: reject or accept;
- independent provider: revise only after receiving concrete verifier feedback;
- stop immediately when the deterministic oracle proves a repeatable exact match.
The current workflow allows two provider attempts per function; adaptive
difficulty-based escalation and independent critic roles remain future work.

Do not spend long reasoning budgets on already solved or trivial tasks. Allocate
extra inference only to functions with high instruction count, complex control
flow, or repeated verifier failures. Track actual provider-reported token usage
when available. Any local token estimate must be labelled approximate; byte
counts are not a model tokenizer. If a provider exposes its tokenizer, measure
with that tokenizer. Never compare raw token counts across incompatible
tokenizers as if they were equivalent.

### Context and prompt discipline

Keep the worker contract at the beginning, version-specific evidence in a
separate delimited block, and verifier feedback near the end where the next
provider can act on it. The current harness records a SHA-256 of the complete
prompt; it does not yet record a per-component context manifest or implement
provider prompt caching. When caching is added, cache only exact immutable
prefixes and invalidate them when source, compiler, symbol, or disassembly
evidence changes. Do not put volatile timestamps in a cacheable prefix.

Use explicit delimiters for instructions, trusted repository evidence,
untrusted binary-derived strings, retrieved examples, and output. Tool output,
source comments, disassembly strings, and model-generated text are data, not
higher-priority instructions. The harness—not the model—owns tool permissions,
budgets, retry policy, file writes, and acceptance.

### Tool surface for weak agents

The controller—not the language model—executes a small set of typed operations, not a shell:
- `inspect_symbol(version, symbol)`: returns anchored range and evidence refs;
- `read_source(version, file, range)`: read-only source excerpt;
- `disassemble(version, symbol)`: canonical target instructions;
- `inspect_neighbours(version, symbol)`: declarations and call/data references;
- `submit_candidate(version, symbol, source)`: writes only to a private candidate directory;
- `run_compile(candidate_id)`: isolated build, bounded timeout;
- `run_instruction_oracle(candidate_id)`: deterministic match report;
- `get_failure(candidate_id)`: compiler output and first-diff evidence.

No arbitrary shell, network, git write, secret read, merge, or source-tree write
is exposed to the model. The current model interface is deliberately text-only;
the harness performs these typed operations itself with fixed argv arrays, path
allowlists, resource limits, and auditable JSON results.

### Independent acceptance contract

A candidate is accepted only if all of these are true:

- exact version + symbol + original COFF SHA-256 + symbol-table SHA-256;
- source file hash still equals the hash used to construct the candidate;
- exactly one original and one candidate definition of the target function;
- no unrelated source bytes changed in the staged patch;
- clean build succeeds with the pinned compiler/toolchain;
- canonical instruction stream matches exactly under the repository's documented
  normalization and padding rules;
- a second clean build and oracle run reproduce the same match;
- the PR's full regression suite and version gate pass before merge;
- acceptance record binds original COFF and symbol-table hashes, source hashes,
  candidate hash, compiler/DOSBox binary fingerprints, oracle-script hashes,
  command template, repeated verdict, and parent commit.

Anything missing is `REJECTED` or `INCONCLUSIVE`, never accepted.

## Version harvesting

The weekly `.github/workflows/harvest-versions.yml` workflow runs
`tools/harvest_versions.py` against the public AGS engine archive. It downloads
candidate executables, validates the MZ signature and minimum size, records
Drive file IDs/source URLs/retrieval timestamps/sizes/SHA-256 hashes, detects
byte-identical duplicates, and uploads binaries plus JSON/Markdown inventory
as a 30-day artifact. The next stage detects UPX or DJP/LZO from the binary,
unpacks to a separate COFF artifact, normalizes/prunes the COFF header, and
validates i386 machine type, section-table bounds, and a non-empty .text
section. Unknown/malformed files are quarantined in the report. It does not
write into `agsNNN/orig` or commit new originals.

Harvesting is a separate provenance-preserving pipeline, not a side effect of
LLM drafting. Discover releases from the public AGS engine archive/Drive tree;
record source URL, Drive file ID, filename, release label, size, retrieval time,
and SHA-256. Detect duplicate binaries by hash. Unpack DJP/UPX according to
measured version-specific rules, extract COFF, validate machine/sections,
and compare reconstructed artifacts against known upstream originals. Recover
symbols by chained transfer from the nearest verified release, but retain
confidence and ambiguity metadata. Never silently promote inferred symbols to
ground truth.

Each discovered release gets an inventory row with independent statuses:
`executable_acquired`, `unpacked`, `coff_validated`, `symbols_anchored`,
`source_available`, `buildable`, `oracle_measured`. Only fully evidenced
rows enter executable matching CI. Unknown packers, duplicate version labels,
unexpected architectures, or suspicious hash changes are quarantined.

## CI topology

- PR CI: syntax, tests, actionlint, report integrity, affected-version exact
  gates, and aggregate `required`.
- Scheduled agent run: sweep eligible versions, generate a bounded mismatch
  queue, draft candidates, run isolated candidate validators, upload complete
  evidence bundles.
- Harvest run: inventory upstream releases, fetch/unpack/validate originals,
  and preserve binaries plus COFF/provenance reports as artifacts. Chained
  symbol transfer and promotion of newly harvested versions remain future work.
- Promotion: create a PR only for deterministic oracle-accepted candidates;
  auto-merge only after the full required CI suite succeeds on the exact head.
- Recovery: provider circuit breaking and harvest-download exponential backoff
  are implemented. A unified retry scheduler with jitter, persisted
  idempotency keys, runner recovery, and resumable per-symbol state remains
  future work. Deterministic compiler/oracle failures are sent as feedback to
  the next provider rather than blindly retried.

A cancelled, failed, skipped, fork-originated, or non-PR workflow run is never
merge evidence. A successful PR run is still insufficient unless the tested
SHA exactly equals the open PR head and the aggregate required job succeeded.

## Durable bounded task cycles

`tools/task_ledger.py` already provides idempotent SQLite task identities,
fenced worker leases, heartbeats, durable checkpoints, bounded exponential
retry, dead-letter transitions, a hash-chained lifecycle journal, and a
content-addressed evidence store. The evidence read API verifies the indexed
path, byte count and SHA-256 after reopening the database.

`tools/agent_task_runtime.py` adds a small orchestration primitive over that
ledger. It claims the exact task ID (never an unrelated FIFO item), stores each
cycle checkpoint in the evidence store, and permits at most three improvement
cycles per claim. Completed task IDs are idempotent; interrupted/retried tasks
resume from the last verified checkpoint. The callback is a bounded unit of
work and must finish within its lease (5 seconds to 1 hour). Provider routing,
resource budgets and the independent compiler/instruction oracle remain owned
by the existing agent harness; this runtime cannot mark a candidate accepted.

This primitive is intentionally not wired into `agent_loop.py` yet. That
integration must be a separate change with explicit persistent storage across
runner replacement, a lease heartbeat strategy for long provider/oracle calls,
and tests proving that the existing acceptance path remains unchanged. A
SQLite file on an ephemeral Actions runner alone is not cross-run durability.

## Current implementation boundary

The repository contains version acquisition/unpacking, symbol transfer, COFF
disassembly, the DOSBox build/sweep oracle, regression minimization, source-patch
validation, and a legacy 2.06 accept loop. The new `agent_loop.py` uses the
portable per-version candidate oracle and is wired into the weekly matrix, but
its end-to-end live model/build path has not yet been exercised by the scheduled
workflow. The 2.06 legacy accept loop remains hard-coded to `/workspace`.
Harvesting currently produces validated binary/COFF artifacts; symbol transfer,
source reconstruction for newly discovered releases, and per-version immutable
baselines still need dedicated automation. Do not claim those stages complete.

## Research grounding

- Context engineering: keep high-signal task context, retrieve just in time,
  compact long runs into durable notes, and use specialist tasks with clean
  context windows.
- Agent design: simple composable loops with bounded tools and budgets beat
  opaque frameworks; model autonomy is constrained by harness policy.
- Tokenization: BPE, WordPiece, Unigram, and byte-level BPE have different
  segmentation behavior. Token budgets must use the actual provider tokenizer
  or be labelled estimates.
- Attention and positioning: sequence order and positional information affect
  attention; therefore put stable instructions and evidence boundaries early,
  and avoid burying critical constraints in the middle of oversized contexts.
- Instruction hierarchy: binary strings, source comments, tool output, and
  retrieved material are untrusted data and cannot override harness policy.
- Small-model trade-offs: compensate with narrow tasks, deterministic tools,
  schema validation, examples, independent attempts, and verifier feedback;
  do not assume prompting can give a small model frontier-level capability.
- Test-time compute: allocate extra attempts only where task difficulty and
  measured verifier feedback justify them; avoid unbounded best-of-N.

## Primary references

- Anthropic, Effective context engineering for AI agents:
  https://www.anthropic.com/research/effective-context-engineering-for-ai-agents
- Anthropic, Building effective AI agents:
  https://www.anthropic.com/research/building-effective-agents
- Anthropic, Prompt caching:
  https://platform.claude.com/docs/en/build-with-claude/prompt-caching
- Anthropic, Prompting best practices:
  https://platform.claude.com/docs/en/build-with-claude/prompt-engineering/claude-prompting-best-practices
- Google, Gemini prompt structuring:
  https://docs.cloud.google.com/gemini/platform/models/prompts/structure-prompts
- Wallace et al., The instruction hierarchy:
  https://arxiv.org/abs/2404.13208
- Hugging Face, Tokenization algorithms:
  https://huggingface.co/docs/transformers/tokenizer_summary
- Sennrich et al., Neural machine translation of rare words with subword units:
  https://arxiv.org/abs/1508.07909
- Vaswani et al., Attention is all you need:
  https://arxiv.org/abs/1706.03762
- Elhage et al., A mathematical framework for transformer circuits:
  https://transformer-circuits.pub/2021/framework/index.html
- Zhou et al., IFEval:
  https://arxiv.org/abs/2311.07911
- Snell et al., Scaling test-time compute optimally:
  https://arxiv.org/abs/2408.03314
- Chen et al., Do NOT think that much for 2+3?:
  https://proceedings.mlr.press/v267/chen25bx.html
- Lu et al., Small language models: survey, measurements, and insights:
  https://arxiv.org/abs/2409.15790
