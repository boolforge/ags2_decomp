#!/usr/bin/env python3
"""In-process i386 COFF disassembly adapter backed by Capstone.

The parser owns file-format validation and relocation decoding; Capstone only
decodes instruction boundaries and Intel-syntax operands. Callers may retain
an objdump fallback when Capstone is unavailable or the input is not supported.
"""
from __future__ import annotations

from typing import Dict, List, Optional, Tuple

try:
    from . import coff_parser as CP
except ImportError:
    import coff_parser as CP


def available() -> bool:
    try:
        import capstone  # noqa: F401
        return True
    except ImportError:
        return False


def disassemble_bytes(
    data: bytes,
    base_address: int,
    relocations: Optional[List[Tuple[int, str, str]]] = None,
) -> List[Dict[str, object]]:
    """Disassemble x86-32 bytes and attach COFF relocations to containing insns."""
    try:
        import capstone
    except ImportError as exc:
        raise RuntimeError("Capstone is not installed") from exc

    decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    decoder.syntax = capstone.CS_OPT_SYNTAX_INTEL
    decoder.skipdata = True
    relocs = sorted(relocations or [], key=lambda row: int(row[0]))
    rel_idx = 0
    out: List[Dict[str, object]] = []
    for insn in decoder.disasm(data, int(base_address)):
        address = int(insn.address)
        end = address + int(insn.size)
        attached = []
        while rel_idx < len(relocs) and int(relocs[rel_idx][0]) < end:
            raddr, rtype, rsym = relocs[rel_idx]
            if address <= int(raddr):
                attached.append((int(raddr), str(rtype), str(rsym)))
            rel_idx += 1
        text = str(insn.mnemonic)
        if insn.op_str:
            text += " " + str(insn.op_str)
        out.append({
            "addr": address,
            "bytes": bytes(insn.bytes).hex(),
            "text": text,
            "relocs": attached,
        })
    return out


def disassemble_coff_section(
    path: str,
    section_name: str = ".text",
    *,
    allow_opt_header: bool = False,
) -> Tuple[object, object, List[Dict[str, object]]]:
    """Parse and disassemble one complete COFF section without subprocesses."""
    coff = CP.parse_coff_file(path, allow_opt_header=allow_opt_header)
    section = coff.section_by_name(section_name)
    if section is None:
        raise CP.CoffParseError(f"{path}: missing {section_name} section")
    if len(section.data) != int(section.raw_size):
        raise CP.CoffParseError(
            f"{path}: truncated {section_name} section ({len(section.data)}/{section.raw_size})"
        )
    relocations = [
        (int(rel.vaddr), rel.type_name, rel.symbol_name)
        for rel in section.relocations
    ]
    instructions = disassemble_bytes(section.data, int(section.vaddr), relocations)
    return coff, section, instructions
