#!/usr/bin/env python3
"""Compatibility API for the native C++17 GO32 i386 COFF parser.

All binary parsing, symbol/relocation decoding and semantic hashing live in
``tools/clang_matcher/ags_native_tools.cpp``.  This module only preserves the
historical Python import surface used by the analysis pipeline.
"""
from __future__ import annotations

import hashlib
import os
from pathlib import Path
from typing import Union

try:
    from .native_tools import native as _native
except ImportError:
    from native_tools import native as _native

I386_MAGIC = 0x014C
REL_ABS = 0
REL_DIR32 = 6
REL_DIR32NB = 7
REL_DISP32 = 20
RELOC_TYPE_NAMES = {0: "ABS", 6: "dir32", 7: "dir32nb", 20: "DISP32"}
C_NULL = 0
C_EXT = 2
C_STAT = 3
C_LABEL = 6
C_FILE = 103

CoffParseError = _native.CoffParseError
CoffHeader = _native.CoffHeader
CoffRelocation = _native.CoffRelocation
CoffSection = _native.CoffSection
CoffSymbol = _native.CoffSymbol
CoffObject = _native.CoffObject


def is_i386_coff_object(data: bytes) -> bool:
    return _native.is_i386_coff_object(bytes(data))


def is_i386_coff_image(data: bytes) -> bool:
    return _native.is_i386_coff_image(bytes(data))


def parse_coff(data: bytes, *, allow_opt_header: bool = True) -> CoffObject:
    return _native.parse_coff(bytes(data), allow_opt_header)


def parse_coff_file(path: Union[str, os.PathLike], *, allow_opt_header: bool = True) -> CoffObject:
    return parse_coff(Path(path).read_bytes(), allow_opt_header=allow_opt_header)


def coff_semantic_sha256(data_or_path: Union[bytes, bytearray, str, os.PathLike]) -> str:
    if isinstance(data_or_path, (bytes, bytearray)):
        data = bytes(data_or_path)
    else:
        data = Path(data_or_path).read_bytes()
    if not is_i386_coff_object(data):
        return hashlib.sha256(data).hexdigest()
    try:
        return parse_coff(data, allow_opt_header=False).semantic_sha256()
    except CoffParseError:
        normalized = data[:4] + bytes(4) + data[8:]
        return hashlib.sha256(normalized).hexdigest()