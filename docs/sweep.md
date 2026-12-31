# `tools/sweep.py` — Strict COFF Bit-Match Verification Driver

`tools/sweep.py` is the full-tree binary comparison and strict bit-matching verification engine for `ags2_decomp`. For any AGS 2.x version, it takes the original linked GO32 COFF executable (`<ver>/orig/ac.coff`), the anchored symbol table (`ac_symbols_resolved.txt` or `ac_symbols.txt`), the proven archive external symbols (`<ver>/orig/externals_report.json`), and the compiled engine `.O` objects, simulates i386 GO32 COFF relocation resolution, and verifies whether every engine function matches the original machine code **byte-for-byte**.

## Pipeline Stages

1. **Optional Build (`--build` / `--rebuild`):** invokes `tools/judge.py` to compile the 10 engine `.cpp` translation units with DJGPP 2.01 + GCC 2.8.1 + Binutils 2.8.1. (For clean-slate 100.00% proof from scratch, use `tools/verify_strict.py --version <v> --require-100`.)
2. **Entry-Anchored Disassembly (`orig_from`, `extract_object`):** disassembles both the original binary and each compiled `.O` starting directly at each function entry with `objdump -d -z` (`--disassemble-zeroes` so zero bytes in inline `switch` jump tables are never collapsed).
3. **Consensus Linker Inference (`infer_object_section_bases`):** infers where the original 1999 linker placed each object's `.text`, `.data`, and `.bss` sections plus external/global symbol addresses using independent-function consensus and exact `confidence=1.0` symbols from `tools/match_archive_externals.py`.
4. **Exact i386 COFF Relocation & Byte Comparison (`apply_linked_instruction_bytes`, `compare_one`):** applies every `dir32` / `DISP32` / `REL32` COFF relocation to the compiled bytes and classifies each function:
   - **Strict exact (`bitmatch_status == "exact"`):** 100% byte-identical after exact relocation application, with **zero** masking and **zero** padding repair.
   - **Canonical exact (`bitmatch_status_with_padding`):** diagnostic-only tier after same-length alignment-pad canonicalization (`nop`, `lea esi, [esi+0]`). Never counted as strict exact.
   - **Normalized match (`status == "match"`):** structural instruction agreement even when raw bytes or relocations differ.
   - **Mismatch / Not in objects:** reports exact `first_diff`, `first_linked_diff`, and unresolved relocation notes.
5. **Reporting & Diagnostics:** prints the strict summary table and optionally writes full JSON (`--json`), TSV (`--tsv`), compact diagnostic brief (`--brief`), or target worklist (`--targets`).

## Key CLI Flags

| Flag | Purpose |
|---|---|
| `--version <v>` | Target version directory (`ags200`–`ags207`, `2.06`, etc.) |
| `--repo-root <dir>` | Repository root path |
| `--objects <dir>` | Directory containing compiled `.O` files |
| `--only <pattern>` | Sweep only matching function name(s); auto-loads cached linker context when present |
| `--brief` | Print compact root-cause triage (mismatches, `.text`/`.data` jumps, unresolved relocs) |
| `--json <file>` | Write full machine-readable comparison & inference report |
| `--tsv <file>` | Write tab-separated per-function summary |
| `--bitmatch-cache <dir>` | SHA-256 keyed cache for previously verified exact functions |
| `--build` / `--rebuild` | Compile engine objects before sweeping |

## Related Docs

- [Reproducible 100.00% Strict Bit-Match Guide](reproducible-strict-bitmatch.md)
- [COFF Relocation Model](../COFF_RELOCATION_MODEL.md)
- [Quality Contract](../QUALITY.md)
