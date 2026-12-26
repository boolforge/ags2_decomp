# Build and pipeline troubleshooting

Known failure patterns and reliable guardrails. Fixes belong in the relevant scripts/workflows and must have regression tests; this is a symptom guide, not a task list.

| Area | Failure pattern | Reliable guardrail |
|---|---|---|
| Shell | `VAR='a' 'b'` runs `b`; it does not assign a multiword value. | Quote one complete value and test the actual command. |
| GitHub Actions | Secrets are unavailable in some expression contexts; PR `GITHUB_SHA` may be a synthetic merge commit. | Pass secrets through step `env`; compare the intended base and head. |
| Workflow concurrency | Skipped decompiler jobs or racing promotion jobs can look successful or overwrite newer work. | Require explicit results, expected-head checks, no-op detection and atomic promotion. |
| DOSBox | Batch `call` may not return reliably; filenames may be uppercased; compiler stderr may escape stdout redirection. | End batches explicitly, enumerate case-insensitively and capture both streams. |
| DJGPP make | GNU Make 3.76.1 can strip backslashes in include paths; DOS command lines are limited. | Use forward slashes, short paths and inspect actual compiler argv. |
| GAS alignment | Binutils 2.7 uses byte-boundary `.align`; patched DJGPP 2.8.1 GO32 COFF uses power-of-two alignment. | Keep historical 2.7 baseline and 2.8.1 variants separate; see [toolchain evidence](../AGS_TOOLCHAIN.md). |
| COFF/BFD | Section numbers are one-based; disassembler indexes are zero-based. Wrapper offsets are not section VMAs; PC-relative rules are backend-specific. | Apply explicit conversions and reproduce pinned BFD semantics; see [relocation model](../COFF_RELOCATION_MODEL.md). |
| Relocations | Guessed section mappings or interpolated symbol addresses are not proof. | Require exact original relocation-field reproduction and bounded independent anchors. |
| Matching | Instruction normalization or padding canonicalization can conceal byte differences. | Keep normalized, strict-byte, object and image gates separate. |
| Decompilation | Tool output is tied to one input hash; agreement between tools does not prove source identity. | Preserve tool/input identity and disagreement; independently corroborate source. |
| Dependencies | angr 9.2.147 is incompatible with bitstring 5.x and current pycparser 3.x APIs. | Resolve the pinned compatible set together and run import preflight. |
| Scale | Whole-file reads, `splitlines` and full CFG materialization can spike memory. | Stream, bound concurrency and persist resumable checkpoints. |
| Corpus identity | Same SHA does not imply same provenance; same numeric build can have different platform binaries. | Preserve aliases and platform/distribution variants unless evidence proves safe consolidation. |
