# AGS 2.06 DOS compilation units

**Schema:** `ags-compilation-units/v1`  
**Authority:** `Makefile.dj` → `SRCS` → `OBJS` → `OBJS_DIR`  
**Platform:** DOS / DJGPP COFF

The DOS makefile declares 10 independent C++ translation units. The table below is the exact source-to-object mapping in link order; it is not inferred from filenames or from the linked executable.

| Link order | Source unit | Reconstructed object |
|---:|---|---|
| 1 | `src/ac.cpp` | `obj/ac.o` |
| 2 | `src/acdialog.cpp` | `obj/acdialog.o` |
| 3 | `src/aclang.cpp` | `obj/aclang.o` |
| 4 | `src/acsetup.cpp` | `obj/acsetup.o` |
| 5 | `src/cdrom32.cpp` | `obj/cdrom32.o` |
| 6 | `src/clib32.cpp` | `obj/clib32.o` |
| 7 | `src/lzw.cpp` | `obj/lzw.o` |
| 8 | `src/mouse32.cpp` | `obj/mouse32.o` |
| 9 | `src/routefnd.cpp` | `obj/routefnd.o` |
| 10 | `src/scriptrt.cpp` | `obj/scriptrt.o` |

## Compiler contract

| Field | Value |
|---|---|
| Driver | DJGPP G++ 2.8.1 (`g++.exe`) |
| Compiler flags | `-W -Wall -Wno-unused -Wno-write-strings -Wno-sign-compare -Wno-char-subscripts` |
| Include order | `-Iinc -Isrc` |
| Preprocessor flags | `CPPFLAGS` empty; `DEFINES` empty in the DOS makefile |
| Object rule | `g++ -c $(CFLAGS) $(CPPFLAGS) -o obj/<unit>.o src/<unit>.cpp` |
| Link object order | The ten objects above, in the same order |
| Library order | `-lamp -lalleg -ljgmod -lseer` |
| Library prerequisites | `liballeg.a`, `libamp.a`, `libjgmod.a`, `libseer.a` |
| Historical assembler baseline | Binutils 2.7 |
| Measured matching assembler | Binutils 2.8.1 patched GO32 COFF; linker kept at 2.7 |

Do not set `DJGPP_DIR` in this historical GCC 2.8.1 build: the `CROSS` branch adds GCC 4.x-only flags and expects `i586-pc-msdosdjgpp-*` driver names. The CI object-only path deliberately builds the engine objects without rebuilding unrelated dependency libraries or linking the final executable.

## Source files outside the DOS translation-unit list

| File | Status |
|---|---|
| `src/compress.cpp` | Present in the source tree but not listed in DOS `Makefile.dj`; do not treat as a DOS object without build evidence. |
| `src/libamp.cpp` | Present in the source tree but not listed in DOS `Makefile.dj`; do not treat as a DOS object without build evidence. |
| `src/mousew32.cpp` | Present in the source tree but not listed in DOS `Makefile.dj`; do not treat as a DOS object without build evidence. |

## Object and data ownership boundary

These are the repository's reconstructed compilation units. The original linked COFF image does not preserve the original object-file boundaries. To prove original ownership, join each defined symbol, auxiliary symbol record, relocation target, section/data contribution and archive member back to a source unit. A function name or matching instruction stream alone is insufficient.

The original comparison image is the DOS 2.06.054 SR-1 COFF at `orig/ac.coff` (SHA-256 `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`).

## Open unit-alignment work

- Verify that every original engine code range is assigned to exactly one source/object unit or explicitly classified as runtime/library/unknown.
- Attribute every relocation and referenced data range to its defining object, section or archive member.
- Compare each unit's `.text`, `.data`, `.bss`, constants, strings, alignment and padding separately.
- Preserve unresolved ownership as an explicit row; do not infer it from adjacent addresses.
