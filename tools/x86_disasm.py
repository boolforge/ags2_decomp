#!/usr/bin/env python3
"""Compatibility API for the native C++17 Capstone x86-32 disassembler."""
from __future__ import annotations

from typing import Dict, List, Optional, Tuple

try:
    from .native_tools import native as _native
except ImportError:
    try:
        from native_tools import native as _native
    except ImportError:
        _native = None

try:
    from . import coff_parser as CP
except ImportError:
    import coff_parser as CP


def available() -> bool:
    return _native is not None


def disassemble_bytes(
    data: bytes,
    base_address: int,
    relocations: Optional[List[Tuple[int, str, str]]] = None,
) -> List[Dict[str, object]]:
    if _native is None:
        raise RuntimeError("AGS native tools are not built (Capstone C++ backend unavailable)")
    return _native.disassemble_bytes(bytes(data), int(base_address), list(relocations or []))


def disassemble_coff_section(
    path: str,
    section_name: str = ".text",
    *,
    allow_opt_header: bool = False,
) -> Tuple[object, object, List[Dict[str, object]]]:
    coff = CP.parse_coff_file(path, allow_opt_header=allow_opt_header)
    section = coff.section_by_name(section_name)
    if section is None:
        raise CP.CoffParseError(f"{path}: missing {section_name} section")
    if len(section.data) != int(section.raw_size):
        raise CP.CoffParseError(
            f"{path}: truncated {section_name} section ({len(section.data)}/{section.raw_size})"
        )
    relocs = [(int(r.vaddr), r.type_name, r.symbol_name) for r in section.relocations]
    return coff, section, disassemble_bytes(section.data, int(section.vaddr), relocs)