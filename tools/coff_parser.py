#!/usr/bin/env python3
"""Pure-Python GO32 i386 COFF object & image parser.

Parses the 20-byte COFF file header (<HHIIIHH), optional a.out header,
40-byte section headers, raw section bytes, 10-byte COFF relocation entries
(<IIH), and 18-byte symbol table entries + string table directly in memory
using ``struct``, avoiding external ``objdump`` subprocess invocations.
"""

from dataclasses import dataclass, field
import hashlib
import os
import struct
from typing import Dict, List, Optional, Sequence, Tuple, Union

I386_MAGIC = 0x014C

# Common DJGPP / GO32 i386 COFF relocation types
REL_ABS = 0
REL_DIR32 = 6
REL_DIR32NB = 7
REL_DISP32 = 20

RELOC_TYPE_NAMES: Dict[int, str] = {
    0: "ABS",
    6: "dir32",
    7: "dir32nb",
    20: "DISP32",
}

# COFF storage classes
C_NULL = 0
C_EXT = 2
C_STAT = 3
C_LABEL = 6
C_FILE = 103

_HEADER_STRUCT = struct.Struct("<HHIIIHH")
_SECTION_STRUCT = struct.Struct("<8sIIIIIIHHI")
_RELOC_STRUCT = struct.Struct("<IIH")
_SYMBOL_STRUCT = struct.Struct("<8sIhHBB")


class CoffParseError(ValueError):
    """Raised when input bytes are not a valid, structurally intact i386 COFF file."""


@dataclass(frozen=True)
class CoffHeader:
    machine: int
    num_sections: int
    timestamp: int
    symtab_ptr: int
    num_symbols: int
    opt_header_size: int
    flags: int


@dataclass(frozen=True)
class CoffRelocation:
    vaddr: int
    symndx: int
    rtype: int
    symbol_name: str = ""

    @property
    def type_name(self) -> str:
        return RELOC_TYPE_NAMES.get(self.rtype, f"type_{self.rtype}")


@dataclass
class CoffSection:
    index: int  # 1-based COFF section number
    name: str
    paddr: int
    vaddr: int
    raw_size: int
    raw_ptr: int
    reloc_ptr: int
    lineno_ptr: int
    num_relocs: int
    num_linenos: int
    flags: int
    data: bytes = b""
    relocations: List[CoffRelocation] = field(default_factory=list)


@dataclass(frozen=True)
class CoffSymbol:
    index: int  # 0-based COFF symbol table index
    name: str
    value: int
    section_num: int  # 1-based section index, 0=undef, -1=abs, -2=debug
    sym_type: int
    storage_class: int
    num_aux: int
    aux_records: Tuple[bytes, ...] = ()


@dataclass
class CoffObject:
    header: CoffHeader
    sections: List[CoffSection]
    symbols: List[CoffSymbol]
    string_table: bytes = b""
    _symbol_by_index: Dict[int, CoffSymbol] = field(default_factory=dict, repr=False)
    _section_by_name: Dict[str, CoffSection] = field(default_factory=dict, repr=False)
    _section_by_index: Dict[int, CoffSection] = field(default_factory=dict, repr=False)

    def __post_init__(self) -> None:
        if not self._symbol_by_index:
            self._symbol_by_index = {sym.index: sym for sym in self.symbols}
        if not self._section_by_name:
            self._section_by_name = {sec.name: sec for sec in self.sections}
        if not self._section_by_index:
            self._section_by_index = {sec.index: sec for sec in self.sections}

    def section_by_name(self, name: str) -> Optional[CoffSection]:
        return self._section_by_name.get(name)

    def section_by_index(self, index: int) -> Optional[CoffSection]:
        return self._section_by_index.get(index)

    def symbol_by_index(self, index: int) -> Optional[CoffSymbol]:
        return self._symbol_by_index.get(index)

    def defined_symbols(self, storage_classes: Sequence[int] = (C_EXT, C_STAT)) -> List[CoffSymbol]:
        allowed = set(storage_classes)
        return [
            sym for sym in self.symbols
            if sym.section_num > 0 and sym.storage_class in allowed
        ]

    def extract_vma_bytes(self, section_name: str, vma_start: int, vma_end: int) -> bytes:
        """Extract raw bytes for [vma_start, vma_end) from a named section."""
        sec = self.section_by_name(section_name)
        if sec is None or not sec.data:
            return b""
        if vma_end <= vma_start:
            return b""
        start_off = int(vma_start) - int(sec.vaddr)
        end_off = int(vma_end) - int(sec.vaddr)
        if start_off < 0 or end_off > len(sec.data):
            return b""
        return sec.data[start_off:end_off]

    def semantic_sha256(self) -> str:
        """Compute deterministic SHA-256 over semantic COFF contents.

        Hashes machine, flags, section layouts/bytes, resolved relocations,
        and symbol records while ignoring volatile metadata such as file
        timestamps, raw file offsets, unused inter-section padding, and
        string-table layout.
        """
        digest = hashlib.sha256()
        digest.update(b"coff-i386-semantic-v1\0")
        digest.update(struct.pack("<HHI", self.header.machine, self.header.flags, len(self.sections)))

        for sec in self.sections:
            name_bytes = sec.name.encode("utf-8", "surrogateescape")
            digest.update(b"SEC\0")
            digest.update(struct.pack(
                "<IIIII",
                len(name_bytes),
                sec.paddr & 0xFFFFFFFF,
                sec.vaddr & 0xFFFFFFFF,
                sec.raw_size & 0xFFFFFFFF,
                sec.flags & 0xFFFFFFFF,
            ))
            digest.update(name_bytes)
            digest.update(b"\0")
            digest.update(struct.pack("<I", len(sec.data)))
            digest.update(sec.data)

            digest.update(b"REL\0")
            digest.update(struct.pack("<I", len(sec.relocations)))
            for rel in sec.relocations:
                sym_bytes = rel.symbol_name.encode("utf-8", "surrogateescape")
                digest.update(struct.pack(
                    "<IHI",
                    rel.vaddr & 0xFFFFFFFF,
                    rel.rtype & 0xFFFF,
                    len(sym_bytes),
                ))
                digest.update(sym_bytes)
                digest.update(b"\0")

        digest.update(b"SYM\0")
        digest.update(struct.pack("<I", len(self.symbols)))
        for sym in self.symbols:
            name_bytes = sym.name.encode("utf-8", "surrogateescape")
            digest.update(struct.pack(
                "<IIhHBB",
                len(name_bytes),
                sym.value & 0xFFFFFFFF,
                sym.section_num,
                sym.sym_type & 0xFFFF,
                sym.storage_class & 0xFF,
                sym.num_aux & 0xFF,
            ))
            digest.update(name_bytes)
            digest.update(b"\0")
            if sym.storage_class != C_FILE and sym.aux_records:
                digest.update(struct.pack("<I", len(sym.aux_records)))
                for aux in sym.aux_records:
                    digest.update(aux)
            else:
                digest.update(struct.pack("<I", 0))

        return digest.hexdigest()


def is_i386_coff_object(data: bytes) -> bool:
    """Return True if ``data`` begins with an i386 COFF relocatable object header."""
    return (
        len(data) >= _HEADER_STRUCT.size
        and int.from_bytes(data[0:2], "little") == I386_MAGIC
        and int.from_bytes(data[16:18], "little") == 0
    )


def is_i386_coff_image(data: bytes) -> bool:
    """Return True if ``data`` begins with an i386 GO32 COFF object or executable."""
    if len(data) < _HEADER_STRUCT.size:
        return False
    machine = int.from_bytes(data[0:2], "little")
    opt_hdr = int.from_bytes(data[16:18], "little")
    return machine == I386_MAGIC and opt_hdr in (0, 28)


def _read_string_table_entry(string_table: bytes, offset: int) -> str:
    if offset < 4 or offset >= len(string_table):
        raise CoffParseError(f"String table offset {offset} out of bounds (len={len(string_table)})")
    end = string_table.find(b"\x00", offset)
    if end == -1:
        end = len(string_table)
    return string_table[offset:end].decode("ascii", "replace")


def _decode_short_name(raw8: bytes, string_table: bytes) -> str:
    zeros, str_off = struct.unpack_from("<II", raw8, 0)
    if zeros == 0 and str_off != 0:
        return _read_string_table_entry(string_table, str_off)
    return raw8.split(b"\x00", 1)[0].decode("ascii", "replace")


def _decode_section_name(raw8: bytes, string_table: bytes, strict: bool = True) -> str:
    name = raw8.split(b"\x00", 1)[0].decode("ascii", "replace")
    if name.startswith("/") and len(name) > 1 and name[1:].isdigit():
        if not string_table and not strict:
            return name
        return _read_string_table_entry(string_table, int(name[1:]))
    return name


def parse_coff(data: bytes, *, allow_opt_header: bool = True) -> CoffObject:
    """Parse a GO32 i386 COFF object or linked COFF executable from raw bytes."""
    if len(data) < _HEADER_STRUCT.size:
        raise CoffParseError(f"Truncated COFF header ({len(data)} bytes)")

    machine, num_sections, timestamp, symtab_ptr, num_symbols, opt_header_size, flags = (
        _HEADER_STRUCT.unpack_from(data, 0)
    )
    if machine != I386_MAGIC:
        raise CoffParseError(f"Unsupported COFF machine 0x{machine:04x} (expected 0x014c)")
    if not allow_opt_header and opt_header_size != 0:
        raise CoffParseError(f"Unexpected optional header size {opt_header_size} in COFF object")

    sec_table_offset = _HEADER_STRUCT.size + opt_header_size
    sec_table_end = sec_table_offset + num_sections * _SECTION_STRUCT.size
    if sec_table_end > len(data):
        raise CoffParseError(
            f"Section table extends past EOF ({sec_table_end} > {len(data)})"
        )

    string_table = b""
    parse_symtab = num_symbols > 0
    if parse_symtab:
        if symtab_ptr == 0:
            if opt_header_size == 0:
                raise CoffParseError("Non-zero num_symbols with symtab_ptr == 0")
            parse_symtab = False
        else:
            symtab_end = symtab_ptr + num_symbols * _SYMBOL_STRUCT.size
            if symtab_end > len(data):
                if opt_header_size == 0:
                    raise CoffParseError(
                        f"Symbol table extends past EOF ({symtab_end} > {len(data)})"
                    )
                parse_symtab = False
    if parse_symtab:
        if symtab_end + 4 <= len(data):
            strtab_size = struct.unpack_from("<I", data, symtab_end)[0]
            if strtab_size < 4 or symtab_end + strtab_size > len(data):
                string_table = data[symtab_end:]
            else:
                string_table = data[symtab_end:symtab_end + strtab_size]
        else:
            string_table = data[symtab_end:]

    symbols: List[CoffSymbol] = []
    sym_by_index: Dict[int, CoffSymbol] = {}
    idx = 0
    while parse_symtab and idx < num_symbols:
        so = symtab_ptr + idx * _SYMBOL_STRUCT.size
        raw8, value, section_num, sym_type, storage_class, num_aux = (
            _SYMBOL_STRUCT.unpack_from(data, so)
        )
        if idx + 1 + num_aux > num_symbols:
            raise CoffParseError(
                f"Symbol {idx} auxiliary records ({num_aux}) exceed num_symbols ({num_symbols})"
            )
        name = _decode_short_name(raw8, string_table)
        aux_records = tuple(
            data[symtab_ptr + (idx + 1 + a) * _SYMBOL_STRUCT.size:
                 symtab_ptr + (idx + 2 + a) * _SYMBOL_STRUCT.size]
            for a in range(num_aux)
        )
        sym = CoffSymbol(
            index=idx,
            name=name,
            value=value,
            section_num=section_num,
            sym_type=sym_type,
            storage_class=storage_class,
            num_aux=num_aux,
            aux_records=aux_records,
        )
        symbols.append(sym)
        sym_by_index[idx] = sym
        idx += 1 + num_aux

    sections: List[CoffSection] = []
    for sidx in range(num_sections):
        off = sec_table_offset + sidx * _SECTION_STRUCT.size
        (raw_name, paddr, vaddr, raw_size, raw_ptr, reloc_ptr,
         lineno_ptr, num_relocs, num_linenos, sec_flags) = _SECTION_STRUCT.unpack_from(data, off)
        sec_name = _decode_section_name(raw_name, string_table, strict=(opt_header_size == 0))

        sec_data = b""
        if raw_ptr != 0 and raw_size != 0:
            raw_end = raw_ptr + raw_size
            if raw_end > len(data):
                if opt_header_size == 0:
                    raise CoffParseError(
                        f"Section {sec_name!r} raw data extends past EOF ({raw_end} > {len(data)})"
                    )
                sec_data = data[raw_ptr:len(data)] if raw_ptr < len(data) else b""
            else:
                sec_data = data[raw_ptr:raw_end]

        relocations: List[CoffRelocation] = []
        if num_relocs > 0:
            if reloc_ptr == 0:
                raise CoffParseError(
                    f"Section {sec_name!r} has {num_relocs} relocations but reloc_ptr == 0"
                )
            reloc_end = reloc_ptr + num_relocs * _RELOC_STRUCT.size
            if reloc_end > len(data):
                raise CoffParseError(
                    f"Section {sec_name!r} relocations extend past EOF ({reloc_end} > {len(data)})"
                )
            for ridx in range(num_relocs):
                rvaddr, rsymndx, rtype = _RELOC_STRUCT.unpack_from(
                    data, reloc_ptr + ridx * _RELOC_STRUCT.size
                )
                sym_obj = sym_by_index.get(rsymndx)
                sym_name = sym_obj.name if sym_obj is not None else f"sym#{rsymndx}"
                relocations.append(CoffRelocation(
                    vaddr=rvaddr,
                    symndx=rsymndx,
                    rtype=rtype,
                    symbol_name=sym_name,
                ))

        sections.append(CoffSection(
            index=sidx + 1,
            name=sec_name,
            paddr=paddr,
            vaddr=vaddr,
            raw_size=raw_size,
            raw_ptr=raw_ptr,
            reloc_ptr=reloc_ptr,
            lineno_ptr=lineno_ptr,
            num_relocs=num_relocs,
            num_linenos=num_linenos,
            flags=sec_flags,
            data=sec_data,
            relocations=relocations,
        ))

    header = CoffHeader(
        machine=machine,
        num_sections=num_sections,
        timestamp=timestamp,
        symtab_ptr=symtab_ptr,
        num_symbols=num_symbols,
        opt_header_size=opt_header_size,
        flags=flags,
    )
    return CoffObject(
        header=header,
        sections=sections,
        symbols=symbols,
        string_table=string_table,
        _symbol_by_index=sym_by_index,
    )


def parse_coff_file(path: Union[str, os.PathLike], *, allow_opt_header: bool = True) -> CoffObject:
    with open(path, "rb") as stream:
        data = stream.read()
    return parse_coff(data, allow_opt_header=allow_opt_header)


def coff_semantic_sha256(data_or_path: Union[bytes, bytearray, str, os.PathLike]) -> str:
    """Return semantic SHA-256 for an i386 COFF object, with safe fallback.

    - Non-COFF / PE images (opt_header_size != 0): full-file SHA-256.
    - Valid i386 COFF relocatable objects: pure-Python parsed semantic SHA-256.
    - Malformed/truncated i386 COFF objects: timestamp-normalized raw SHA-256.
    """
    if isinstance(data_or_path, (bytes, bytearray)):
        data = bytes(data_or_path)
    else:
        with open(data_or_path, "rb") as stream:
            data = stream.read()

    if not is_i386_coff_object(data):
        return hashlib.sha256(data).hexdigest()

    try:
        coff_obj = parse_coff(data, allow_opt_header=False)
        return coff_obj.semantic_sha256()
    except CoffParseError:
        normalized = data[:4] + b"\x00\x00\x00\x00" + data[8:]
        return hashlib.sha256(normalized).hexdigest()
