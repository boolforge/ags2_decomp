# Adventure Game Studio 2.05

This version includes old 2.04 Windows binary.

## Basic information

February 2000

### Common

- CLIB32: 1.1
- Script Editor: 1.2 (run-time component)
- PathFinder: 2.0
- MouseLib32: ?? (1998)
- ChrisRoom: 2.00
- WGT2Allegro: ?? (1998)

### DOS version

Build: 2.05.046\
Date: 17 February 2000 at 18:30:18

- DJGPP: 2.0.1 (October 31 1996 by GCC 2.7.2.1) (Walnut Creek CDROM August 1998)
- GCC: 2.8.x(?) (decided to go with 2.8.1)
- Allegro: 3.1 (19990103)
- SeeR: 0.94a
- JGMOD: ?? (1999?) (decided to go with 0.99)
- libamp: 0.2

### Windows version

Old binary, see 2.04.

## Changes

Functions added: 4
```
AreObjectsColliding
scSetPal
scGetPal
lzwexpand_to_mem
```

Functions modified: 15
```
load_lzw
save_room
load_main_block
load_room
load_new_room
draw_screen_background
DisplaySpeech
move_object
__actual_invscreen
setup_script_exports
mainloop
main
roomstruct
myputc
lzwexpand
```

## Links

https://github.com/dishather/richprint

## Cross-version evidence

The original symbol export has been compared with the recovered AGS 2.06.054
DOS build. The current crosswalk records 258 common unique names, with three
duplicate-name groups kept ambiguous. Of the 255 one-to-one common names, 16
have identical ranges and 239 have changed ranges; 81 names occur only in 2.05
and one only in 2.06. These are symbol-name/range correspondences, not
byte-equivalence claims. See [the measured 2.05 → 2.06 differential](../research/ags205_206_symbol_delta.md)
and [the machine-readable crosswalk](../research/ags205_206_symbol_delta.json).

The four-added / fifteen-modified note above describes the historical 2.04 → 2.05
release delta. It is not a 2.05 → 2.06 comparison and should not be compared
directly with the cross-version symbol-export counts.

<!-- BEGIN AUTO DJGPP AUDIT -->

## Automated DJGPP provenance

**Latest automated DJGPP audit:** 15/30 version directories had original images; 0 report failures and 0 resolver failures. All versions were compared against one pinned reference libc.a; original per-version libc.a provenance is not yet established. This is not bit-identity proof. See [the generated audit](../docs/DJGPP_TOOLCHAIN_AUDIT.md) and [machine-readable summary](../reports/djgpp-libc-all-versions.json).

<!-- END AUTO DJGPP AUDIT -->

<!-- BEGIN AUTO BINARY CORPUS -->

## Automated binary corpus

**Automated binary corpus inventory:** 15/30 AGS version trees contain ac.coff; 1 pass basic i386 COFF structural checks; 0 libc.a copies are checked in version trees. Historical provenance is unverified. [See the complete inventory](../docs/AGS_BINARY_CORPUS.md) and [machine-readable hashes](../reports/ags-binary-corpus.json).

<!-- END AUTO BINARY CORPUS -->
