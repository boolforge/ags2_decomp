# DJGPP Binutils 2.7 COFF relocation model

This note records source-level findings from the checksum-pinned DJGPP Binutils
2.7 source archive. It is an implementation reference, not a claim that every
AGS release used Binutils 2.7.

Pinned source:
- Archive: bnu27s.zip
- SHA-256: 27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241
- Historical source mirror: https://www.apajalista.net/tiedostot/PC/Ohjelmointi/DOS-ohjelmointi_C_ja_Cplusplus/bnu27s.zip

## Findings from the original BFD backend

### GO32-wrapped COFF file offsets

The DJGPP backend is in bfd/coff-go3.c. It first recognizes an MZ executable,
checks for the go32stub marker at file offset 512, and computes the embedded
COFF start from the DOS header's page count and final-page byte count.

The backend defines STUBSIZE as the difference between the wrapped file-header
size and the ordinary COFF file-header size. On input it adds STUBSIZE to
non-zero file offsets including:
- file-header symbol-table pointer (f_symptr);
- section raw-data pointer (s_scnptr);
- section relocation pointer (s_relptr);
- section line-number pointer (s_lnnoptr);
- function auxiliary line-number pointers.

On output it reverses those adjustments. These are file offsets, not section
virtual addresses. A parser that reads a wrapped GO32 executable must not
confuse them with r_vaddr or symbol values.

The recovered corpus stores the raw COFF payload after the GO32 stub and
decompression, so those payloads use COFF-relative file offsets. The wrapper
adjustments are still required when parsing the original MZ/GO32 executable
directly.

### i386 PC-relative relocations

In bfd/coff-i38.c:
- PCRELOFFSET defaults to false unless a target overrides it.
- R_PCRLONG uses that PCRELOFFSET value in its HOWTO entry.
- The DJGPP backend does not override PCRELOFFSET.
- CALC_ADDEND and coff_i386_rtype_to_howto contain additional section-VMA and
  symbol/common handling; these must not be replaced by a generic ELF-style
  S + A - P assumption.

In bfd/coffcode.h, coff_slurp_reloc_table:
- reads the relocation's r_vaddr into the cached relocation address;
- subtracts the input section's VMA from that address;
- resolves r_symndx through the COFF symbol-index conversion table;
- calculates the addend through the backend's CALC_ADDEND macro.

In bfd/reloc.c, the generic PC-relative path subtracts the input section's
output-section base. It subtracts the relocation's position within the section
only when howto.pcrel_offset is true. For this i386 COFF backend it is false.

## Resolver correction

tools/resolve_externals.py now follows the BFD section-relative address rule:
- relocation file offset = s_scnptr + (r_vaddr - s_vaddr);
- R_PCRLONG normalization accounts for s_vaddr, but does not subtract r_vaddr
  a second time;
- R_DIR32 retains the absolute in-place addend.

The previous implementation subtracted r_vaddr from the PC32 field even though
the BFD HOWTO's pcrel_offset=false semantics already encode the place adjustment
in the in-place addend. That double adjustment could corrupt normalized call
targets. Regression tests cover non-zero section VMA and both PC32 and DIR32.

## What this does not prove

- It does not prove that every AGS version was linked with Binutils 2.7.
- It does not implement every COFF relocation type or every BFD linker path.
- It does not prove any increase in strict function-byte matching.
- It does not turn normalized signature matches into byte identity.

Next validation is differential: feed the same pinned COFF object corpus through
the historical BFD 2.7 reader/linker and the Python resolver, compare decoded
section offsets, symbol indices, addends, and relocated bytes, then rerun the
strict bit-match gate. Any improvement must be measured there.
