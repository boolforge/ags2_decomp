#!/usr/bin/env python3
"""Compatibility entry point for the canonical strict AGS 2.06 sweep.

The implementation lives in tools.sweep. This wrapper preserves the historical
command name while using the shared relocation-aware byte matcher.
"""
from __future__ import annotations

import os
import sys

try:
    from . import judge as J
    from . import sweep as S
except ImportError:  # direct execution: python tools/sweep206.py
    import judge as J
    import sweep as S


def resolved_symbols_path() -> str:
    """Return the resolved AGS 2.06 symbol table under the active checkout."""
    return os.path.join(J.REPO, 'ags206', 'orig', 'ac_symbols_resolved.txt')


def load_resolved():
    """Load the historical 2.06 table through the canonical symbol parser."""
    return S.load_symbols(resolved_symbols_path())


def main(argv=None):
    arguments = list(sys.argv[1:] if argv is None else argv)
    return S.main(["--version", "ags206", *arguments])


if __name__ == "__main__":
    raise SystemExit(main())
