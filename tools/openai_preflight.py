#!/usr/bin/env python3
"""Verify OpenAI credentials, model visibility, and one Responses inference.

The key is read from OPENAI_API_KEY and is never printed or written to disk.
"""
import argparse
import json
import os
import sys

try:
    from . import openai_provider
except ImportError:
    import openai_provider


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--model", default=None)
    args = parser.parse_args()
    key = os.environ.get("OPENAI_API_KEY") or os.environ.get("MEGADAEMON_LLM_OPENAI", "")
    if not key:
        print(json.dumps({"provider": "openai", "status": "not_configured",
                          "reason": "OPENAI_API_KEY is absent"}))
        return 2
    try:
        result = openai_provider.preflight(key, args.model)
    except Exception as exc:
        print(json.dumps({"provider": "openai", "status": "failed",
                          "error": "%s: %s" % (type(exc).__name__, str(exc)[:600])}))
        return 1
    print(json.dumps({"provider": "openai", "status": "verified", **result},
                     sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
