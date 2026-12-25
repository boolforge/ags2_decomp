# Binutils 2.7 BFD/COFF source index

> Generated from the SHA-256-pinned bnu27s.zip archive. This is an index, not a completed semantic audit. The 2.7 package may require a DJGPP patch layer; optional backend/patch files are inventoried separately.

The review must compare i386 relocation howtos, in-place addend extraction, symbol/auxiliary-symbol handling, section indices, and final relocation arithmetic. Do not treat this index as proof that the resolver matches BFD.

| Source | Archive path | SHA-256 | Required anchors (line) |
|---|---|---|---|
| coffcode.h | gnu/binutl-2.7/bfd/coffcode.h | ac0c18ad704db4f2a1b90d54d4cb8586a377625058d7b66fe1215eb57ff75a46 | coff_relocate_section: 804, CALC_ADDEND: 3516 |
| coffgen.c | gnu/binutl-2.7/bfd/coffgen.c | 8781667a205ab47b0647f6e25b5067feffeb3bed79afe59e203e5c1cbe44d5b0 | coff_slurp_reloc_table: not found, coff_slurp_symbol_table: 327 |
| cofflink.c | gnu/binutl-2.7/bfd/cofflink.c | c16a0e663d1b9421cd191bbab37e716155cd2faee01b476135ddaa2a084b747e | coff_link_add_symbols: 36, coff_link_input_bfd: 729 |
| coffswap.h | gnu/binutl-2.7/bfd/coffswap.h | 13068c2cc2b761ab76ab76f4da1c52687664ccf228f5379e5c6a06c0a2553973 | coff_swap_reloc_in: 175, coff_swap_reloc_out: 201 |
| i386.h | gnu/binutl-2.7/include/coff/i386.h | feac3ec2f872b516f14efce0e07f18f3b9e835f0e2da3b2a6c2e2f76717f5285 | R_DIR32: not found, R_PCRLONG: not found |
| internal.h | gnu/binutl-2.7/include/coff/internal.h | f6070fbc28c475d0719c60cdd4ed05ec9d5ab1e4f07111ca6c8dc201693ba1f7 | struct internal_reloc: 558, struct internal_syment: 340 |
| coff-i386.c | MISSING | — | — |
| coff-go32.c | MISSING | — | — |
| coff-stubgo32.c | MISSING | — | — |
| diffs.djg | MISSING | — | — |

## Review gate

- No COFF resolver change is considered BFD-compatible until each supported relocation has a differential fixture against the historical linker/BFD implementation.
- Unknown relocation types remain explicit unresolved cases; they must not be silently normalized.
- The source archive version is a reference toolchain, not proof that every AGS release used Binutils 2.7.
