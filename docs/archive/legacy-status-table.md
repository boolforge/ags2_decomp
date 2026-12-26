## Project status

> **Evidence note:** This is the historical hand-maintained RE/SR/IM table, not a current CI measurement. Its 100% entries for 2.00–2.05 are retained as historical project status. For measured function-level instruction matching use [STATUS_MEASURED.md](./STATUS_MEASURED.md); for multi-engine static-analysis evidence and its limitations use [docs/DECOMPILATION_COVERAGE.md](./docs/DECOMPILATION_COVERAGE.md). Do not combine these evidence classes.

Below is the table with completion status for each AGS version. Percentage value is calculated based on a number of functions (out of total) marked as **completed** at each stage.

Some versions are shipped with both DOS and Windows engines. These have separate completion status if not 100% complete (DOS on the left and Windows on the right).

This table is updated manually and represents current status of code in the repository which might be outdated. Reverse-engineering stage shows progress made in Ghidra and does **not** relate to state of the repository.

**RE** -- reverse-engineering stage (phase 1). \
**SR** -- source reconstruction stage (phase 2). \
**IM** -- instruction matching stage (phase 3).

| Version |  RE  |  SR  |  IM  |
|---------|------|------|------|
|  2.00   | 100% | 100% | 100% |
|  2.01   | 100% | 100% | 100% |
|  2.02   | 100% | 100% | 100% |
|  2.03   | 100% | 100% | 100% |
|  2.04   | 100% | 100% | 100% |
|  2.05   | 100% | 100% | 100% |
|  2.06   | 0/0% | 0/0% | 0/0% |
|  2.07   |  0%  |  0%  |  0%  |
|  2.10   | 0/0% | 0/0% | 0/0% |
|  2.11   | 0/0% | 0/0% | 0/0% |
|  2.12   | 0/0% | 0/0% | 0/0% |
|  2.14   | 0/0% | 0/0% | 0/0% |
|  2.15   | 0/0% | 0/0% | 0/0% |
|  2.20   | 0/0% | 0/0% | 0/0% |
|  2.21   | 0/0% | 0/0% | 0/0% |
|  2.22   | 0/0% | 0/0% | 0/0% |
|  2.30   | 0/0% | 0/0% | 0/0% |
|  2.31   | 0/0% | 0/0% | 0/0% |
|  2.40   | 0/0% | 0/0% | 0/0% |
|  2.50   | 0/0% | 0/0% | 0/0% |
|  2.51   | 0/0% | 0/0% | 0/0% |
|  2.52   | 0/0% | 0/0% | 0/0% |
|  2.54   | 0/0% | 0/0% | 0/0% |
|  2.55   | 0/0% | 0/0% | 0/0% |
|  2.56   | 0/0% | 0/0% | 0/0% |
|  2.61   | 0/0% | 0/0% | 0/0% |
|  2.62   | 0/0% | 0/0% | 0/0% |
|  2.70   |  0%  |  0%  |  0%  |
|  2.71   |  0%  |  0%  |  0%  |
|  2.72   |  0%  |  0%  |  0%  |

> 2.06, 2.07, 2.20 and 2.50 have a scaffolded directory in this fork: the
> original images are unpacked into `orig/`, function symbols were transferred
> from the previous version, and `src/` is still the 2.05 baseline. See each
> version README and `docs/research/` for the pending deltas.

<!-- BEGIN AUTO DJGPP AUDIT -->

## Automated DJGPP provenance

**Latest automated DJGPP audit:** 15/30 version directories had original images; 0 report failures and 0 resolver failures. All versions were compared against one pinned reference libc.a; original per-version libc.a provenance is not yet established. This is not bit-identity proof. See [the generated audit](docs/DJGPP_TOOLCHAIN_AUDIT.md) and [machine-readable summary](reports/djgpp-libc-all-versions.json).

<!-- END AUTO DJGPP AUDIT -->

<!-- BEGIN AUTO BFD COFF -->

## BFD/COFF source reference

**Historical COFF source reference:** checksum-pinned GNU Binutils 2.7 BFD/COFF source index generated. This indexes the source; it does not claim that relocation semantics have been fully reproduced. [Open the source index](docs/BFD_COFF_SOURCE_INDEX.md).

<!-- END AUTO BFD COFF -->

<!-- BEGIN AUTO BINARY CORPUS -->

## Automated binary corpus

**Automated binary corpus inventory:** 15/30 AGS version trees contain ac.coff; 1 pass basic i386 COFF structural checks; 0 libc.a copies are checked in version trees. Historical provenance is unverified. [See the complete inventory](docs/AGS_BINARY_CORPUS.md) and [machine-readable hashes](reports/ags-binary-corpus.json).

<!-- END AUTO BINARY CORPUS -->\n\n<!-- BEGIN AUTO ORIGINAL COFF CORPUS -->\nOriginal DOS COFF corpus: 4 checksum-verified release images recovered; 11 entries remain unavailable or require source review. See docs/ORIGINAL_COFF_CORPUS.md and reports/original-coff-recovery.json. COFF relocation notes: docs/DJGPP_BFD_2_7_RELOCATION_MODEL.md. Strict bit matching is measured separately; corpus recovery is not a bit-match claim.\n<!-- END AUTO ORIGINAL COFF CORPUS -->\n