#!/usr/bin/env python3
"""Normalise an unpacked DJGPP COFF so objdump accepts it, matching the
convention of the ags2_decomp reference images.

COFF file header:
  0x00 Machine(2) 0x02 NumberOfSections(2) 0x04 TimeDateStamp(4)
  0x08 PointerToSymbolTable(4) 0x0C NumberOfSymbols(4)
  0x10 SizeOfOptionalHeader(2) 0x12 Characteristics(2)

Section header (40 bytes):
  0x00 Name(8) 0x08 VirtualSize(4) 0x0C VirtualAddress(4)
  0x10 SizeOfRawData(4) 0x14 PointerToRawData(4)
  0x18 PointerToRelocations(4) 0x1C PointerToLinenumbers(4)
  0x20 NumberOfRelocations(2) 0x22 NumberOfLinenumbers(2) 0x24 Characteristics(4)

djp keeps the original header but drops the symbol table and line numbers.
"""
import mmap
import os
import struct
import sys

STRIPPED_CHARS = 0x010F


def prune_sections(path):
    """Drop section headers whose raw data lies past EOF (djp/UPX strip them).

    Long section names (/4, /22) also need the string table that we removed,
    which makes objdump reject the file. Keeping only sections whose data is
    fully present is enough: matching only ever disassembles .text.

    The file is memory-mapped so the operation does not allocate a second
    file-sized bytearray. Bytes outside the section-header table are untouched.
    """
    with open(path, "r+b") as source:
        if os.fstat(source.fileno()).st_size < 2:
            return "skip"
        with mmap.mmap(source.fileno(), 0, access=mmap.ACCESS_WRITE) as data:
            if data[:2] != b"\x4c\x01":
                return "skip"
            if len(data) < 20:
                return "skip (truncated COFF header)"
            nsect = struct.unpack_from("<H", data, 0x02)[0]
            optsz = struct.unpack_from("<H", data, 0x10)[0]
            base = 20 + optsz
            if base + nsect * 40 > len(data):
                return "skip (truncated COFF section table)"
            keep = []
            dropped = []
            for i in range(nsect):
                h = base + i * 40
                name = bytes(data[h:h + 8]).rstrip(b"\0").decode("latin1")
                rawsize, rawptr = struct.unpack_from("<II", data, h + 0x10)
                if rawptr and rawptr + rawsize > len(data):
                    dropped.append(name)
                    continue
                keep.append(bytes(data[h:h + 40]))
            if not dropped:
                return "nothing to prune"
            for i, hdr in enumerate(keep):
                data[base + i * 40: base + (i + 1) * 40] = hdr
            struct.pack_into("<H", data, 0x02, len(keep))
            data.flush()
    return "pruned %s (kept %d sections)" % (", ".join(dropped), len(keep))


def fix(path):
    """Normalize COFF header fields in place using bounded, mapped access."""
    with open(path, "r+b") as source:
        if os.fstat(source.fileno()).st_size < 2:
            return "skip (not i386 COFF)"
        with mmap.mmap(source.fileno(), 0, access=mmap.ACCESS_WRITE) as data:
            if data[:2] != b"\x4c\x01":
                return "skip (not i386 COFF)"
            if len(data) < 20:
                return "skip (truncated COFF header)"
            nsect = struct.unpack_from("<H", data, 0x02)[0]
            optsz = struct.unpack_from("<H", data, 0x10)[0]
            base = 20 + optsz
            if base + nsect * 40 > len(data):
                return "skip (truncated COFF section table)"
            sym_off, nsym = struct.unpack_from("<II", data, 0x08)
            chars = struct.unpack_from("<H", data, 0x12)[0]
            changed = []
            if sym_off or nsym:
                if sym_off and sym_off + nsym * 18 <= len(data):
                    return "symbol table intact (%d syms) - left alone" % nsym
                struct.pack_into("<II", data, 0x08, 0, 0)
                changed.append("symtab")
            if chars != STRIPPED_CHARS:
                struct.pack_into("<H", data, 0x12, STRIPPED_CHARS)
                changed.append("chars 0x%04x" % chars)
            base = 20 + optsz
            for i in range(nsect):
                h = base + i * 40
                lin_ptr = struct.unpack_from("<I", data, h + 0x1C)[0]
                nlin = struct.unpack_from("<H", data, h + 0x22)[0]
                if lin_ptr or nlin:
                    struct.pack_into("<I", data, h + 0x1C, 0)
                    struct.pack_into("<H", data, h + 0x22, 0)
                    changed.append("sec%d lineno" % i)
            if changed:
                data.flush()
    return "normalised: " + ", ".join(changed) if changed else "already normalised"


if __name__ == "__main__":
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    prune = "--prune" in sys.argv
    for p in args:
        msg = fix(p)
        if prune:
            msg += " | " + prune_sections(p)
        print("%-46s %s" % (os.path.basename(p), msg))
