#!/usr/bin/env python3
"""Single loader for the shared native C++17 analysis extension."""
from __future__ import annotations

import sys
from pathlib import Path

_NATIVE_DIR = Path(__file__).resolve().parent / "clang_matcher" / "build"
if str(_NATIVE_DIR) not in sys.path:
    sys.path.insert(0, str(_NATIVE_DIR))

try:
    import _ags_native_tools as native
except ImportError as exc:
    raise ImportError(
        "AGS native tools are not built; run cmake --build tools/clang_matcher/build"
    ) from exc