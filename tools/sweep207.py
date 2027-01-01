#!/usr/bin/env python3
"""Compatibility entry point for the canonical strict AGS 2.07 sweep.

All path selection, symbol loading, COFF relocation inference and strict byte
comparison are implemented once in tools.sweep. This wrapper deliberately
does not mutate judge globals at import time.
"""
from __future__ import annotations

import sys

try:
    from . import sweep as S
except ImportError:  # direct execution: python tools/sweep207.py
    import sweep as S


def main(argv=None):
    arguments = list(sys.argv[1:] if argv is None else argv)
    return S.main(["--version", "ags207", *arguments])


if __name__ == "__main__":
    raise SystemExit(main())
