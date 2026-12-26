# Adventure Game Studio 2.01

Build: 2.01.031\
Date: 24 September 1999 at 15:53:21

- DJGPP: 2.0.1 (October 31 1996 by GCC 2.7.2.1) (Walnut Creek CDROM August 1998)
- GCC: 2.8.x(?) (decided to go with 2.8.1)
- Allegro: 3.1 (19990103)
- SeeR: 0.92a (couldn't find this exact version, patched 0.94a to work with 0.92a scripts)
- JGMOD: ?? (1999?) (decided to go with 0.99)
- libamp: 0.2

By CJ:
- CLIB32: 1.1
- Script Editor: 1.2 (run-time component)
- PathFinder: 2.0
- MouseLib32: ?? (1998)
- ChrisRoom: 2.00
- WGT2Allegro: ?? (1998)

## Changes

Functions added: 1
```
restart_game
```

Functions modified: 16
```
post_script_cleanup
check_controls
draw_interface
draw_screen_background
quit
load_game_file
_display_at
DisplaySpeech
check_click_on_object
check_click_on_character
ProcessClick
GetLocationName
run_graph_commandlist
do_conversation
load_game
main
```

<!-- BEGIN AUTO DJGPP AUDIT -->

## Automated DJGPP provenance

**Latest automated DJGPP audit:** 21/30 version directories had original images; 0 report failures and 0 resolver failures. All versions were compared against one pinned reference libc.a; original per-version libc.a provenance is not yet established. This is not bit-identity proof. See [the generated audit](../docs/DJGPP_TOOLCHAIN_AUDIT.md) and [machine-readable summary](../reports/djgpp-libc-all-versions.json).

<!-- END AUTO DJGPP AUDIT -->

<!-- BEGIN AUTO BINARY CORPUS -->

## Automated binary corpus

**Automated binary corpus inventory:** 21/30 AGS version trees contain ac.coff; 3 pass basic i386 COFF structural checks; 0 libc.a copies are checked in version trees. Historical provenance is unverified. [See the complete inventory](../docs/AGS_BINARY_CORPUS.md) and [machine-readable hashes](../reports/ags-binary-corpus.json).

<!-- END AUTO BINARY CORPUS -->
