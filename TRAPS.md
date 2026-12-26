# Verified engineering traps

Keep only reproducible pitfalls that can invalidate a build, parser, comparison or CI result. Each row is a concise guardrail; add a row only with a failing case or source-level proof.

| Area | Trap | Required guardrail |
|---|---|---|
| Shell | `VAR='a' 'b'` runs `b`; it does not assign a multiword value. `bash -n` may not catch the intended mistake. | Quote one complete value and execute the actual step in tests. |
| GitHub Actions | `secrets.*` is not valid in every workflow expression context; absent secrets expand to empty strings. | Pass secrets through step `env`; explicitly validate required values before use. |
| GitHub Actions | PR `GITHUB_SHA` may be a synthetic merge commit. Generated pseudocode can cause false whitespace failures. | Compare `base...pull_request.head.sha`; scope whitespace checks to authored files. |
| GitHub Actions | A skipped required decompiler job can be mistaken for a passed decompiler run. | Require an explicit `DECOMPILER_REQUIRED` result and inspect the actual matrix jobs. |
| GitHub Actions | Generated artifacts and promotion jobs can race or overwrite newer mainline content. | Use expected-head checks, no-op detection, bounded concurrency and atomic promotion. |
| DOSBox | Batch `call` does not return reliably in the project shell; DOS filenames may be uppercased. | End the batch explicitly; enumerate outputs case-insensitively. |
| DOSBox | `djrun.py` stdout redirection does not capture compiler stderr; DOS command lines are limited to 127 characters. | Capture both streams with RUN2; keep short paths and bounded command lines. |
| DJGPP make | GNU Make 3.76.1 can strip backslashes in include paths. | Use DOS-compatible forward slashes and verify the compiler's actual argv. |
| Binutils | adm244 specifies Binutils 2.7. Patched 2.8.1 changes GO32 COFF `.align` semantics and emits extra local labels that break symbol-scoped `objdump`. | Keep 2.7 as historical baseline; test 2.8.1 as a separate assembler variant and compare section/padding bytes. |
| COFF | COFF section numbers are one-based; objdump section indexes are zero-based. | Convert explicitly and test nonzero section VMAs. |
| COFF/BFD | DJGPP GO32 wrapper file offsets are not section VMAs; PC-relative relocation semantics do not necessarily follow generic ELF `S+A-P`. | Reproduce the pinned BFD backend's offset, addend and `pcrel_offset` rules. |
| COFF | A guessed section or interpolated symbol address is not exact relocation evidence. | Accept an address only when the original relocation field is reproduced exactly and anchors meet strict bounds. |
| Matching | Removing raw instruction bytes from `objdump` output proves instruction-sequence similarity, not binary identity. | Keep normalized instructions, raw function bytes, data, relocations and image bytes as separate gates. |
| Matching | Padding canonicalization can hide genuine layout differences. | Report it as diagnostic only; never add canonicalized matches to strict counts. |
| Decompilation | Ghidra/Rizin/angr/Zword output is tied to one immutable input hash; identical functions across tools may still disagree. | Preserve tool identity, input hash and disagreement; never promote pseudocode directly into source. |
| angr | angr 9.2.147 breaks with bitstring 5.x and current pycparser 3.x APIs. | Pin angr 9.2.147, bitstring 4.2.3 and pycparser 2.22 in one resolver transaction; run import preflight before corpus work. |
| Memory | Whole-file `read_bytes()`, `splitlines()` and full CFG/function materialization can cause memory spikes on large binaries. | Stream/hash in chunks, bound concurrency and persist resumable checkpoints. |
| Recovery | Same numeric build can have distinct DOS/Win32 executables or game-bundled variants. | Keep platform/distribution variants separately with exact provenance and hashes. |
| Corpus | A duplicate SHA does not imply duplicate provenance or a redundant run. | Preserve aliases and run identities unless consumers and provenance prove safe consolidation. |

Historical credentials, session IDs, old runner URLs, obsolete branch protocols and provider-quota anecdotes are intentionally excluded; they are not current engineering instructions.
