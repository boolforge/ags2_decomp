"""Optional C++ acceleration for exact COFF section byte-window mapping.

The pure-Python implementation remains the reference and fallback. The native
kernel is accepted only when its output is structurally identical to that
reference; it never relaxes relocation exclusion or byte-identity checks.
"""
from __future__ import annotations

import ctypes
import json
import os
from pathlib import Path
import sys
from typing import Any

_LIBRARY = None
_TRIED = False


def _library_candidates() -> list[Path]:
    configured = os.environ.get("AGS_NATIVE_ACCEL_LIBRARY")
    if configured:
        return [Path(configured)]
    root = Path(__file__).resolve().parents[1]
    names = ("libags_native_accel.so", "libags_native_accel.dylib",
             "ags_native_accel.dll")
    return [root / "tools" / "clang_matcher" / "build" / name for name in names]


def _load_library():
    global _LIBRARY, _TRIED
    if _TRIED:
        return _LIBRARY
    _TRIED = True
    for path in _library_candidates():
        if not path.is_file():
            continue
        try:
            library = ctypes.CDLL(str(path))
            function = library.ags_native_section_map_json
            byte_ptr = ctypes.POINTER(ctypes.c_uint8)
            u64_ptr = ctypes.POINTER(ctypes.c_uint64)
            u32_ptr = ctypes.POINTER(ctypes.c_uint32)
            function.argtypes = [
                byte_ptr, ctypes.c_size_t, byte_ptr, ctypes.c_size_t,
                u64_ptr, ctypes.c_size_t, u32_ptr, ctypes.c_size_t,
                ctypes.c_uint32, ctypes.c_uint32,
            ]
            function.restype = ctypes.c_char_p
            _LIBRARY = function
            return _LIBRARY
        except (OSError, AttributeError):
            continue
    return None


def native_available() -> bool:
    return _load_library() is not None


def infer_exact_section_data_offset_map(
    object_data: bytes,
    target_data: bytes,
    object_relocation_offsets=(),
    window_sizes=(16, 24, 64),
    stride=1,
    min_anchors=4,
) -> tuple[dict[int, int], dict[str, Any]] | None:
    """Return the reference result shape, or None when the native library is absent."""
    function = _load_library()
    if function is None:
        return None

    object_bytes = bytes(object_data)
    target_bytes = bytes(target_data)
    relocations = sorted({int(value) for value in object_relocation_offsets})
    windows = [int(value) for value in window_sizes]
    if any(value < 0 for value in relocations):
        raise ValueError("relocation offsets must be non-negative")
    if any(value <= 0 or value > 0xffffffff for value in windows):
        raise ValueError("window sizes must be positive 32-bit integers")
    if not 0 < int(stride) <= 0xffffffff:
        raise ValueError("stride must be a positive 32-bit integer")
    if not 0 <= int(min_anchors) <= 0xffffffff:
        raise ValueError("min_anchors must be a non-negative 32-bit integer")

    object_buffer = (ctypes.c_uint8 * len(object_bytes)).from_buffer_copy(object_bytes)
    target_buffer = (ctypes.c_uint8 * len(target_bytes)).from_buffer_copy(target_bytes)
    relocation_buffer = (ctypes.c_uint64 * len(relocations))(*relocations)
    window_buffer = (ctypes.c_uint32 * len(windows))(*windows)
    raw = function(
        object_buffer, len(object_bytes), target_buffer, len(target_bytes),
        relocation_buffer, len(relocations), window_buffer, len(windows),
        int(stride), int(min_anchors),
    )
    if raw is None:
        raise RuntimeError("native section-map kernel failed")
    payload = json.loads(raw.decode("utf-8"))
    mapping = {int(offset): int(target) for offset, target in payload.pop("mapping")}
    return mapping, payload
