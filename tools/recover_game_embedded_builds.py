#!/usr/bin/env python3
"""Extract hash-pinned AGS engine executables embedded in archived games."""
from __future__ import annotations

import hashlib
import json
import re
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
RECOVERIES = {
    "2.51.450": {
        "archive": "recovery_sources/ags-2.51.450/source.zip",
        "archive_sha256": "73e4a40e8ae994d7d661149af50ac8d1ab412de24f2efd33f5043420c8a4ca2f",
        "member": "sfs.exe",
        "filename": "sfs.exe",
        "sha256": "b8165539f307b5e3b07f6b112390ff7ffbada9933a6cf1d4f67aa472c4e24796",
        "size": 9097147,
        "version_marker": b"ACI version 2.51.450",
        "drive_file_id": "1NWGLzKEknS5qrfTPccz-8iK76OGP2u7j",
        "source_name": "Search for Sanity Demo.zip",
    },
}


def digest(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def main() -> int:
    for build, item in RECOVERIES.items():
        archive_path = ROOT / item["archive"]
        archive_bytes = archive_path.read_bytes()
        if digest(archive_bytes) != item["archive_sha256"]:
            raise SystemExit(f"{build}: source archive SHA-256 mismatch")

        with zipfile.ZipFile(archive_path) as archive:
            matches = [
                name for name in archive.namelist()
                if name.casefold() == item["member"].casefold()
            ]
            if len(matches) != 1:
                raise SystemExit(f"{build}: expected one {item['member']}, found {matches}")
            binary = archive.read(matches[0])

        if len(binary) != item["size"]:
            raise SystemExit(f"{build}: executable size mismatch: {len(binary)}")
        if digest(binary) != item["sha256"]:
            raise SystemExit(f"{build}: executable SHA-256 mismatch")
        if not binary.startswith(b"MZ") or item["version_marker"] not in binary:
            raise SystemExit(f"{build}: PE signature or embedded ACI version marker missing")

        output = ROOT / "recovered" / build
        output.mkdir(parents=True, exist_ok=True)
        (output / item["filename"]).write_bytes(binary)
        meta = {
            "schema": 1,
            "build": build,
            "artifact_kind": "game-bundled-engine-executable",
            "platform": "Windows PE",
            "embedded_version": build,
            "standalone_distribution": False,
            "engine_code_is_embedded_in_game_executable": True,
            "sha256": item["sha256"],
            "size": item["size"],
            "status": "original-game-executable-located-and-version-identified",
            "note": "Authentic game executable containing the AGS engine; not represented as a clean standalone engine distribution.",
        }
        provenance = {
            "schema": 1,
            "build_directory": build,
            "source": {
                "kind": "user-shared-google-drive-game-archive",
                "name": item["source_name"],
                "drive_file_id": item["drive_file_id"],
                "archive_path": item["archive"],
                "archive_sha256": item["archive_sha256"],
                "member": matches[0],
            },
            "files": [{
                "filename": item["filename"],
                "size": item["size"],
                "sha256": item["sha256"],
                "embedded_version": build,
                "verification": [
                    "source archive SHA-256",
                    "extracted executable SHA-256",
                    "MZ executable signature",
                    "embedded ACI version marker",
                ],
            }],
        }
        (output / "meta.json").write_text(json.dumps(meta, indent=2) + "\n", encoding="utf-8")
        (output / "recovery-provenance.json").write_text(
            json.dumps(provenance, indent=2) + "\n", encoding="utf-8"
        )
        print(f"{build}: recovered {item['filename']} ({item['size']} bytes, {item['sha256']})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
