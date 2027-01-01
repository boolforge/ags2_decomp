# Pre-2.50 decompiler coverage contract

## Scope and input identity

The campaign targets AGS 2.00 through releases strictly below 2.50. AGS 2.50, 2.51+ and AGS 3.x are outside this campaign and must not silently enter its denominator. A release slot, archive filename or directory name is not proof of binary identity: the embedded ACI build and compile metadata, native format, architecture and SHA-256 are measured from each actual file.

Every distinct binary/port is a separate input. DOS/DJGPP, Win32/PE and legacy Windows formats must not be collapsed because they share a release label. Original inputs and provenance are preserved before normalization. Normalization may create an analysis image but must never replace or relabel the original.

## Format and port policy

The pipeline recognizes native formats rather than assuming every executable contains an i386 COFF object. PE/COFF, ELF and Mach-O are analyzed with the appropriate engine set. Legacy NE/LE/LX/plain-MZ inputs remain explicit native inputs and must be assigned only the analyzers that support them; unsupported analyzers are recorded as not applicable, never as an implicit pass. Unknown or structurally invalid inputs are quarantined with a reason and block a complete-coverage claim.

## Required evidence

Each input is keyed by its immutable SHA-256 and receives a deterministic manifest entry. Required evidence includes:
- Ghidra function inventory, complete per-function decompilation evidence, instruction listing and cross-references.
- Rizin metadata, sections, symbols, strings, relocations, function inventory and per-function disassembly where the format is supported.
- angr loader/architecture, CFG and per-function pseudocode where supported.

A successful process exit is insufficient by itself. Empty or malformed exports, missing functions, duplicate identities, incomplete per-function outputs, timeouts, hash mismatches and missing required engine evidence are failures. Every input result must remain traceable to the exact source hash.

## CI execution and gates

The repository CI detects applicable changes and invokes the full multi-format decompiler workflow. The workflow prepares and hashes inputs, partitions them into bounded shards, runs the configured engines, publishes per-shard artifacts and enforces a final required gate. The top-level repository gate must fail when an applicable decompiler matrix fails, is cancelled or is unexpectedly skipped.

Archive discovery and archive recovery are separate stages. The inventory workflow records candidate archive identity and crawl errors; the harvest workflow processes bounded batches, records durable state and provenance, and promotes verified candidates through a reviewable PR. A recovered archive candidate is not automatically a recovered engine build: embedded build identity and original hashes must be validated.

## Missing release slots

The `research/missing_versions/` tree is the sole canonical release-gap inventory; it records unresolved release slots explicitly. A missing slot is not a fabricated binary and is never counted as a successful decompilation. The current measured release inventory remains authoritative for which versions and ports are actually held. In particular, 2.13 base and SR-1..SR-3 remain unresolved until matching binaries are recovered and verified; 2.5a is also explicitly unresolved. AGS 2.60 SP1 is post-2.50 and tracked separately.

## Evidence retention

CI artifacts are temporary evidence with finite retention. They are not a durable archival store. Long-term claims require a content-addressed persistent evidence store with verified hashes, provenance and reproducible retrieval. Do not describe a release as fully covered merely because a workflow ran or an artifact was uploaded.
