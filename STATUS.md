# Historical status table (archived)

The hand-maintained RE/SR/IM table formerly in this file is obsolete and is retained only for provenance. Do not use it as current status.

- Current normalized instruction measurements: [STATUS_MEASURED.md](STATUS_MEASURED.md).
- Strict relocation-applied byte measurements: [research/bitmatch_toolchain_ab_20261225.md](research/bitmatch_toolchain_ab_20261225.md).
- Current priorities: [NOW.md](NOW.md) and [BACKLOG.md](BACKLOG.md).

Original table: [docs/archive/legacy-status-table.md](docs/archive/legacy-status-table.md).

<!-- BEGIN AUTO BFD COFF -->

## BFD/COFF source reference

**Historical COFF source reference:** checksum-pinned GNU Binutils 2.7 BFD/COFF source index generated. This indexes the source; it does not claim that relocation semantics have been fully reproduced. [Open the source index](docs/BFD_COFF_SOURCE_INDEX.md).

<!-- END AUTO BFD COFF -->

<!-- BEGIN AUTO BINARY CORPUS -->

## Automated binary corpus

**Automated binary corpus inventory:** 21/30 AGS version trees contain ac.coff; 3 pass basic i386 COFF structural checks; 0 libc.a copies are checked in version trees. Historical provenance is unverified. [See the complete inventory](docs/AGS_BINARY_CORPUS.md) and [machine-readable hashes](reports/ags-binary-corpus.json).

<!-- END AUTO BINARY CORPUS -->

<!-- BEGIN AUTO DJGPP AUDIT -->

## Automated DJGPP provenance

**Latest automated DJGPP audit:** 21/30 version directories had original images; 0 report failures and 0 resolver failures. All versions were compared against one pinned reference libc.a; original per-version libc.a provenance is not yet established. This is not bit-identity proof. See [the generated audit](docs/DJGPP_TOOLCHAIN_AUDIT.md) and [machine-readable summary](reports/djgpp-libc-all-versions.json).

<!-- END AUTO DJGPP AUDIT -->
