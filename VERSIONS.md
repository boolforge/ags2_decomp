# Version and release index

One row per published release/service release in the primary 2.00–2.50 reconstruction range. Dates come from the historical release record; build numbers are measured from binaries. `—` means not measured/not applicable.

| Release | Published | Measured build held | Original | Source tree | Decomp runs* | Strict function bytes (tested build only) |
|---|---|---|---|---:|---:|---:|
 | 2.00 (2.00x) | 1999-09-18 | 2.00.028 | yes | yes | 6 | — | 
 | 2.01 | 1999-09-26 | 2.01.031 | yes | yes | 6 | 168/316 | 
 | 2.02 | 1999-10-01 | 2.02.035 | yes | yes | 6 | 173/320 | 
 | 2.03 | 1999-11-26 | 2.03.039 | yes | yes | 14 | 171/323 | 
 | 2.04 | 2000-01-10 | 2.04.042 | yes | yes | 16 | 177/327 | 
 | 2.05 | 2000-02-13 | — | no | yes | 7 | — | 
 | 2.05 SR-1 | 2000-02-15 | — | no | yes | 7 | — | 
 | 2.05 SR-2 | 2000-02-17 | 2.05.046 | yes | yes | 7 | 176/331 | 
 | 2.06 | 2000-03-07 | — | no | yes | 16 | — | 
 | 2.06 SR-1 | 2000-03-09 | 2.06.054 | yes | yes | 16 | 169/299 | 
 | 2.07 | 2000-04-28 | 2.07.064 | yes | yes | 29 | — | 
 | 2.07 SR-1 | 2000-05-01 | — | no | yes | 29 | — | 
 | 2.07 SR-2 | 2000-05-03 | 2.07.069 | yes | yes | 29 | — | 
 | 2.07 SR-3 | 2000-05-13 | 2.07.070 | yes | yes | 29 | — | 
 | 2.07 SR-4 | 2000-05-19 | 2.07.073 | yes | yes | 29 | 165/332 | 
 | 2.10 (2.1) | 2000-07-22 | 2.10.088 | yes | yes | 16 | — | 
 | 2.11 | 2000-07-23 | 2.11.089 | yes | yes | 14 | — | 
 | 2.11 SR-1 | 2000-07-?? | — | no | yes | 14 | — | 
 | 2.11 SR-2 | 2000-07-25 | 2.11.090 | yes | yes | 14 | — | 
 | 2.12 | 2000-08-22 | 2.12.097 | yes | yes | 6 | — | 
 | 2.13 | 2000-11-28 | — | no | — | — | — | 
 | 2.13 SR-1 | 2000-11-?? | — | no | — | — | — | 
 | 2.13 SR-2 | 2000-12-03 | — | no | — | — | — | 
 | 2.13 SR-3 | 2000-12-23 | — | no | — | — | — | 
 | 2.14 | 2001-01-01 | 2.14.110 | yes | — | 31 | — | 
 | 2.14 SR-1 | 2001-01-27 | — | no | — | 31 | — | 
 | 2.14 SR-2 | 2001-02-01 | — | no | — | 31 | — | 
 | 2.14 SR-3 | 2001-02-04 | 2.14.115 (compiled 2001-02-04) | yes | — | 31 | — | 
 | 2.14 SR-4 | 2001-02-07 | 2.14.118 (compiled 2001-02-08) | yes | — | 31 | — | 
 | 2.14 SR-5 | 2001-02-14 | 2.14.119 | yes | — | 31 | — | 
 | 2.15 | 2001-02-22 | 2.15.124 | yes | — | 21 | — | 
 | 2.15 SR-1 | 2001-02-28 | — | no | — | 21 | — | 
 | 2.15 SR-2 | 2001-03-10 | 2.15.130 | yes | — | 21 | — | 
 | 2.15 SR-3 | 2001-03-30 | 2.15.132 | yes | — | 21 | — | 
 | 2.20 (2.2) | 2001-05-28 | 2.20.154 | yes | yes | 13 | — | 
 | 2.21 | 2001-08-06 | 2.21.168 | yes | yes | 35 | — | 
 | 2.22 | 2001-12-13 | 2.22.181 | yes | yes | 28 | — | 
 | 2.30 (2.3) | 2002-01-26 | 2.30.221 | yes | — | 49 | — | 
 | 2.31 | 2002-03-23 | 2.31.246 | yes | — | 4 | — | 
 | 2.40 (2.4) | 2002-07-18 | 2.40.311 | yes | — | 97 | — | 
 | 2.4a | 2002-07-18 (wiki) | 2.40.321 | yes | — | 97 | — | 
 | 2.4b | 2002-07-21 | 2.40.325 | yes | — | 97 | — | 
 | 2.50 (2.5) | 2002-09-18 | 2.50.390 | yes | yes | 0 | — | 

\* Decompiler-run counts belong to the version family, not individual service releases; do not sum repeated family counts.

- `Original` indicates a corresponding executable/build is held; it does not mean the complete release package or every service release is present.
- `Source tree` means a source directory exists, not that it is complete or matches the original.
- Strict byte results are shown only on the exact release/build used by the controlled 2.00–2.07 matrix (2.05 SR-2, 2.06 SR-1 and 2.07 SR-4; base builds for 2.00–2.04). They are function-byte counts, not object or whole-image identity.
- Later 2.x and 3.x donor roots are listed in [STATUS_MEASURED.md](STATUS_MEASURED.md).

## Canonical detail

- [Historical release dates and source references](research/version_history.md)
- [Measured binary inventory, hashes and acquisition paths](research/build_numbers.md)
- [Current repository coverage](STATUS_MEASURED.md)
