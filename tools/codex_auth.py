#!/usr/bin/env python3
"""Import a user-owned ChatGPT OAuth export into a private local Codex home.

This utility is local-only: it refuses CI and Git worktrees. It never prints,
logs, or transmits credential material. It does not create an API key.
"""
from __future__ import annotations

import argparse
import json
import os
import stat
import tempfile
from pathlib import Path
from typing import Any

REQUIRED = ("access_token", "refresh_token", "id_token", "account_id")


class AuthImportError(ValueError):
    """The supplied authentication export is invalid or unsafe to install."""


def validate_auth(path: Path) -> dict[str, Any]:
    try:
        data = json.loads(path.expanduser().read_text(encoding="utf-8"))
    except (OSError, UnicodeError, json.JSONDecodeError) as exc:
        raise AuthImportError("Could not read a valid authentication JSON file.") from exc
    if not isinstance(data, dict) or data.get("auth_mode") != "chatgpt":
        raise AuthImportError("Expected a ChatGPT OAuth export (auth_mode=chatgpt).")
    tokens = data.get("tokens")
    if not isinstance(tokens, dict) or any(
        not isinstance(tokens.get(key), str) or not tokens[key] for key in REQUIRED
    ):
        raise AuthImportError("Missing required OAuth fields under tokens.")
    if data.get("OPENAI_API_KEY"):
        raise AuthImportError("Mixed OAuth/API-key exports are rejected.")
    return data


def _inside_git_worktree(path: Path) -> bool:
    resolved = path.resolve()
    return any((parent / ".git").exists() for parent in (resolved, *resolved.parents))


def install_auth(source: Path, codex_home: Path, *, force: bool = False) -> Path:
    if os.environ.get("GITHUB_ACTIONS", "").lower() == "true" or os.environ.get("CI", "").lower() == "true":
        raise AuthImportError("Personal ChatGPT OAuth import is blocked in CI.")
    home = codex_home.expanduser().resolve()
    if _inside_git_worktree(home):
        raise AuthImportError("CODEX_HOME must be outside every Git worktree.")
    data = validate_auth(source)
    home.mkdir(mode=0o700, parents=True, exist_ok=True)
    os.chmod(home, 0o700)
    target = home / "auth.json"
    if target.exists() and not force:
        raise AuthImportError("auth.json already exists; pass --force to replace it.")
    fd, temporary_name = tempfile.mkstemp(prefix=".auth.", suffix=".tmp", dir=home)
    temporary = Path(temporary_name)
    try:
        os.fchmod(fd, stat.S_IRUSR | stat.S_IWUSR)
        with os.fdopen(fd, "w", encoding="utf-8") as stream:
            json.dump(data, stream, separators=(",", ":"))
            stream.write("\n")
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(temporary, target)
        os.chmod(target, stat.S_IRUSR | stat.S_IWUSR)
    finally:
        temporary.unlink(missing_ok=True)
    return target


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path, help="User-owned ChatGPT OAuth export")
    parser.add_argument(
        "--codex-home",
        type=Path,
        default=Path(os.environ.get("CODEX_HOME", "~/.codex")),
    )
    parser.add_argument("--install", action="store_true", help="Install into CODEX_HOME")
    parser.add_argument("--force", action="store_true", help="Replace an existing auth.json")
    args = parser.parse_args()
    try:
        validate_auth(args.source)
        if args.install:
            install_auth(args.source, args.codex_home, force=args.force)
            print("ChatGPT OAuth session installed with private file permissions.")
        else:
            print("Compatible ChatGPT OAuth export; validation only, nothing copied.")
    except AuthImportError as exc:
        parser.error(str(exc))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
