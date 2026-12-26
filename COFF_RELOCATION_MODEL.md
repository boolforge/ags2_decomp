# COFF and DJGPP/BFD relocation model

This is the working format contract for the GO32 COFF parser and relocation resolver. It records source-level behaviour from checksum-pinned Binutils 2.7; it does not claim that every AGS release used Binutils 2.7.

## Pinned BFD source

- Archive: `bnu27s.zip`
- SHA-256: `27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241`
- Key backend files: `bfd/coff-go3.c`, `bfd/coff-i386.c`, `bfd/coffcode.h`, `bfd/reloc.c`, `include/coff/i386.h`, `include/coff/internal.h`.

## GO32-wrapped COFF offsets

The DJGPP backend in `bfd/coff-go3.c` recognizes an MZ executable, checks the GO32 stub marker at file offset 512, and computes the embedded COFF start from the DOS header's page count and final-page byte count.

The backend defines `STUBSIZE` as the difference between the wrapped file-header size and the ordinary COFF file-header size. On input it adjusts non-zero file offsets including:

- file-header symbol-table pointer (`f_symptr`);
- section raw-data pointer (`s_scnptr`);
- section relocation pointer (`s_relptr`);
- section line-number pointer (`s_lnnoptr`);
- function auxiliary line-number pointers.

On output it reverses those adjustments. These are **file offsets**, not section VMAs or symbol values. A parser that reads a wrapped MZ/GO32 executable directly must remove the wrapper adjustment before treating offsets as COFF-relative.

The repository's normalized COFF payloads have already had the GO32 stub and compression removed. Their file offsets are COFF-relative. Do not apply `STUBSIZE` a second time.

## Section and symbol indexing

- COFF section numbers are one-based in symbol records.
- Disassembler section indexes are commonly zero-based.
- A section number of zero has special/undefined/absolute meanings; it is not `.text`.
- Auxiliary symbol records occupy additional 18-byte table slots and must be included when resolving `r_symndx`.
- `r_symndx` is a symbol-table slot index, not an array index into a filtered list of primary symbols.
- Preserve storage class, type, auxiliary records and raw symbol ordering. Do not compact the symbol table before resolving relocations.

## i386 PC-relative relocations

In the pinned `bfd/coff-i386.c`:

- `PCRELOFFSET` defaults to false unless a target overrides it.
- `R_PCRLONG` uses that value in its HOWTO entry.
- The DJGPP backend does not override `PCRELOFFSET`.
- `CALC_ADDEND` and `coff_i386_rtype_to_howto` contain additional section-VMA and symbol/common handling. Do not replace these rules with a generic ELF `S + A - P` formula.

In `bfd/coffcode.h`, `coff_slurp_reloc_table`:

1. reads relocation `r_vaddr` into the cached relocation address;
2. subtracts the input section VMA from that address;
3. resolves `r_symndx` through the COFF symbol-index conversion table;
4. calculates the addend through the backend `CALC_ADDEND` macro.

In `bfd/reloc.c`, the generic PC-relative path subtracts the input section's output-section base. It subtracts the relocation's position within the section only when `howto.pcrel_offset` is true. For this i386 COFF backend it is false.

## Resolver invariants

The resolver must keep these values distinct:

| Value | Meaning |
|---|---|
| `s_scnptr` | Raw-data file offset of a section |
| `s_vaddr` | Section virtual address |
| `r_vaddr` | Relocation address in the section's address domain |
| `r_symndx` | Raw COFF symbol-table slot index |
| `r_type` | Relocation operation/type |
| In-place addend | Original bytes stored at the relocation field |
| Symbol value | COFF symbol value, interpreted with section/common/absolute rules |

For normalized COFF payloads, the section-relative relocation file offset is:

```text
s_scnptr + (r_vaddr - s_vaddr)
```

For `R_PCRLONG`, normalize the section-relative address and apply the BFD `pcrel_offset=false` semantics exactly once. Do not subtract `r_vaddr` a second time from the in-place field. For `R_DIR32`, retain the absolute in-place addend and apply the symbol/section rules from the backend.

The historical resolver correction follows this rule. Regression fixtures cover non-zero section VMAs and both PC32 and DIR32. That is a guardrail, not proof that all COFF relocation types or all linker paths are implemented.

## Exact data-window anchors and bounded section mapping

To map reconstructed object-section offsets into the linked original image, `tools/sweep.py` can use unique byte windows as candidate anchors:

- Window sizes: 12, 16, 24 and 64 bytes; stride: 4 bytes.
- Exclude any object window intersecting a four-byte relocation field.
- A window must be unique in both object and target section and byte-identical; ambiguous duplicates are rejected.
- Conflicting offset mappings are discarded. The mapping is accepted only with at least four anchors and at least 64 mapped bytes.
- Interpolation/extrapolation is permitted only when the nearest two independent anchors share the same section delta and both anchor gap and target distance are at most `0x400`.
- Every proposed relocation still has to reproduce the original four-byte field exactly. A mapped address or a consistent delta alone is not relocation proof.

This method creates conservative candidate mappings; it does not infer original object boundaries or prove ownership. The final field equality check remains mandatory for both absolute and PC-relative relocations.

## Required differential validation

A relocation type is not complete because a parser can decode its name. For every supported type, compare against the pinned BFD implementation:

1. raw section header, symbol and auxiliary-symbol bytes;
2. relocation table slot, address, type and symbol slot;
3. extracted in-place addend;
4. BFD-resolved symbol/section/common value;
5. exact relocated field bytes;
6. full object section bytes before and after relocation.

Unknown relocation types stay explicit unresolved cases. No guessed section index, interpolated symbol address or normalized signature may count as exact relocation evidence.

## Open work

- Build a differential fixture corpus for every relocation type present in the original AGS objects.
- Resolve the 16 previously flagged 2.06 relocation-symbol section guesses against original relocation fields; remeasure the count rather than assuming it remains current.
- Audit symbol auxiliary records and archive-member symbol ownership together; an external name alone does not establish which library or translation unit owns it.
- Join object/data/relocation evidence into P05.6 before treating function-byte percentages as a project-wide reconstruction measure.
