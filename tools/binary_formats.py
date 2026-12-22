"""Format detection and per-engine capability policy for historical AGS binaries."""
from __future__ import annotations

from pathlib import Path


def detect_binary_format(source):
    if isinstance(source, (bytes, bytearray)):
        data = bytes(source)
        path = None
    else:
        path = Path(source)
        with path.open("rb") as stream:
            data = stream.read(64)
            if data.startswith(b"MZ") and len(data) >= 64:
                offset = int.from_bytes(data[0x3C:0x40], "little")
                if 0 <= offset <= max(path.stat().st_size - 4, 0):
                    stream.seek(offset)
                    signature = stream.read(4)
                else:
                    signature = b""
            else:
                signature = b""
    if data.startswith(b"MZ"):
        if path is None:
            if len(data) >= 64:
                offset = int.from_bytes(data[0x3C:0x40], "little")
                signature = data[offset:offset + 4] if 0 <= offset <= len(data) - 4 else b""
            else:
                signature = b""
        if signature.startswith(b"PE\0\0"):
            return "pe"
        if signature.startswith(b"NE"):
            return "ne"
        if signature.startswith(b"LE"):
            return "le"
        if signature.startswith(b"LX"):
            return "lx"
        return "mz"
    if data.startswith(b"\x7fELF"):
        return "elf"
    if data[:4] in (b"\xfe\xed\xfa\xce", b"\xce\xfa\xed\xfe",
                    b"\xfe\xed\xfa\xcf", b"\xcf\xfa\xed\xfe",
                    b"\xca\xfe\xba\xbe"):
        return "mach-o"
    if data[:2] == b"\x4c\x01":
        return "coff"
    return "unknown"


def required_engines(binary_format):
    if binary_format in {"coff", "pe", "elf", "mach-o"}:
        return ("ghidra", "rizin", "angr")
    if binary_format in {"mz", "ne", "le", "lx"}:
        return ("ghidra",)
    return ()
