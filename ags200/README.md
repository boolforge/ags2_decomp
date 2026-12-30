# Adventure Game Studio 2.00

[Project home](../README.md) · [Release table and sibling versions](../VERSIONS.md#releases-200-to-207)

Build: 2.00.028  
Date: 17 September 1999 at 15:38:58

## Preserved original evidence

- Original distribution: `ags_200x.zip` (author's 1999 Xoom index lists 1,337,705 bytes).
- Original executable extracted from that distribution: `ags200/orig/builds/2.00.028/ac.exe`.
- Original engine image used for COFF analysis: `ags200/orig/ac.coff`.
- `ac.coff` SHA-256: `dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60` (860,672 bytes).
- Extracted `ac.exe` SHA-256: `7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf` (359,508 bytes).
- Provenance for the executable: [recovery manifest](orig/builds/2.00.028/missing-binaries.md) and [archive provenance](orig/builds/2.00.028/recovery-provenance.md).

The `ac.coff` image and the extracted `ac.exe` are distinct preserved artifacts. Do not compare their hashes or describe them as byte-identical: the former is the unpacked COFF analysis image, while the latter is the executable member recovered from the original distribution.

## Toolchain notes — evidence versus hypotheses

The historical build notes currently associate this release with:

- DJGPP 2.01 distribution lineage (the packaged toolchain is identified as GCC 2.7.2.1 in the surviving notes).
- GCC 2.8.1 as a candidate reconstruction compiler, **not yet proven to be the compiler that produced the original executable**.
- Allegro 3.1 (19990103), SeeR 0.92a compatibility work, JGMOD 0.99 as a reconstruction choice, and libamp 0.2.

The checked-in Makefile establishes the intended link order (`-lamp -lalleg -ljgmod -lseer`) and the local static-library inputs. It does not establish the exact historical compiler, assembler, linker, binutils build, or the contents of the original `libc.a`. In particular, do not treat the GCC 2.8.1 choice or DJGPP/Binutils version as measured facts until the original executable's fingerprints, archive members, and relocation behavior corroborate them.

For reconstruction, preserve each toolchain candidate as an isolated variant and compare object bytes, symbol tables, relocation records, library member selection, section layout, and final executable hashes. Never normalize away relocation or padding differences when reporting strict identity. Record separately: (1) original facts, (2) candidate toolchain configuration, and (3) measured reconstruction result.

## Dependencies and link order

The source Makefile links the application against four locally built static libraries, in this order:

1. `libamp.a`
2. `liballeg.a`
3. `libjgmod.a`
4. `libseer.a`

This order is evidence from the checked-in reconstruction Makefile, not proof that the original distribution used identical library builds. Each dependency's source revision and build flags must be audited independently before claiming a bit-exact 2.00 rebuild.
