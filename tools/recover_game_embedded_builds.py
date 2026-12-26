#!/usr/bin/env python3
"""Extract hash-pinned AGS engine executables embedded in archived games."""
from __future__ import annotations

import hashlib
import json
import re
import zipfile
import urllib.parse
import urllib.request
from io import BytesIO
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
RECOVERIES = {
    "2.51.409": {"source_name": "platform.zip", "drive_file_id": "19rB2vad2UIiPQScXX7vdL5oItPu7qFLf", "archive_sha256": "7f6d57581a09c8462cecfa6a2b4998d2e01bed0358d23faee8fc026b25616e03", "member": "platformerius.exe", "filename": "platformerius.exe", "sha256": "456ee3009e0c92c580150bfa80c286b0ffa660c45b07f708d4eeb9b9a6e5013e", "size": 1512479},
    "2.53.491": {"source_name": "AGS JukeBox.zip", "drive_file_id": "1Dz3tU9NIRgpv4PHbbNHG16Zubfu19Tco", "archive_sha256": "ea2809b3e6d6a6592f4d61b767d9e717cf4497b1c8994567372926cceceb93cb", "member": "AGS JukeBox/JukeBox2.exe", "filename": "jukebox2.exe", "sha256": "2975157012e073d0dcf2465a99965fc4dd124786c9f0951fd40e52dedca50300", "size": 2914973},
    "2.55.547": {"source_name": "Alien Rape Escape.zip", "drive_file_id": "1D1aRjY3eWWNPiLO8gFkMZd_1hJyll3ls", "archive_sha256": "a3d434dda30dbfca0bc8bede14af6bd8bc08a230a6b59eeb545725c0a6a1788f", "member": "A.R.E.exe", "filename": "a.r.e.exe", "sha256": "de296d38985879f4ffa7681ee3ead0f26ef0b82d5b49a84697288a66e746c995", "size": 4802707},
    "2.55.555": {"source_name": "Conspiracy of Songo.zip", "drive_file_id": "1E-aQ70TPYlZKOGHItwoVybJaAga-JhxC", "archive_sha256": "a99d15ebc514274b7848a93950be9fab1dc94f54dcbe54a6fdf1d4bc156e22b3", "member": "Songo.exe", "filename": "songo.exe", "sha256": "b16532cdf71708aa782ce787ec6d07c90a4d0c3d5d590e08c748f5d08af058db", "size": 31526905},
    "2.55.561": {"source_name": "Escape From Lurrilous.zip", "drive_file_id": "1AKKLsqeQ4YCaY_FvOPBC4GrtEQ4XpI4Y", "archive_sha256": "0c9b488fcbacb1ec5fa9dadbdf056c7d262dfc869ea98149d3388e86bf69ffe8", "member": "EFL.exe", "filename": "efl.exe", "sha256": "a98beed1bbd3f0d98a9993314cec451603870e7da1eb58ebff492a2b6675cf21", "size": 2756979},
    "2.56.598": {"source_name": "apprentice.zip", "drive_file_id": "1BvUSeiJAzhNrhn265KxBbA5meohn_z6F", "archive_sha256": "205a8a4bdfa10b00fe1e94278db559635fb030f98faeea216cd47eed45a13c11", "member": "App.exe", "filename": "app.exe", "sha256": "a51407462bf2098945e4244199e00b153785c7313e28d1ce81b3fa97ee212bfb", "size": 14110306},
    "2.57.645": {"source_name": "setup-btsdemo-0.1.zip", "drive_file_id": "19QfZWXV2Hj3ZVIY3Ridv1DhPQNwKd6f0", "archive_sha256": "2fea249238623cfc7793490e4c89dc8aabffede3317d1568a2565f9044e0f37f", "member": "bts.exe", "filename": "bts.exe", "sha256": "e4c1eb76bfa4e7197685f386519c2055021181664db3ac8743e23f64513186f2", "size": 60246329},
    "2.57.650": {"source_name": "Saddson Issein.zip", "drive_file_id": "1DAeJCjKqqIIDOl6Z4EBp1Lz0UluhEKTy", "archive_sha256": "046287a5f9e39dcfa4b62df526d7ca5623e0570a244b236258614a1cdc4b0f61", "member": "Issein.exe", "filename": "issein.exe", "sha256": "9436296ab502e439f11cfcca269b6ef04835380388b569ae5e2492564067a9e7", "size": 4070795},
    "2.60.684": {"source_name": "Spellbound.zip", "drive_file_id": "17qC3HdN40eLBXedptaTiJQO_jNk5OdsR", "archive_sha256": "7ff7dae170f4232bae9eac8c77863d8438a8681285fb82299ea3525dc8d9d44e", "member": "Spellbound.exe", "filename": "spellbound.exe", "sha256": "e7b56cadfc503a95bcc3bc3771999897f01829d030188e5492fae23d1ddc4ce8", "size": 8809110},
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
        if item.get("archive"):
            archive_bytes = (ROOT / item["archive"]).read_bytes()
        else:
            query = urllib.parse.urlencode({"export": "download", "id": item["drive_file_id"]})
            request = urllib.request.Request(
                f"https://drive.google.com/uc?{query}",
                headers={"User-Agent": "ags2-decomp-original-recovery/1.0"},
            )
            with urllib.request.urlopen(request, timeout=90) as response:
                archive_bytes = response.read()
        if digest(archive_bytes) != item["archive_sha256"]:
            raise SystemExit(f"{build}: source archive SHA-256 mismatch")

        with zipfile.ZipFile(BytesIO(archive_bytes)) as archive:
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
        version_marker = item.get("version_marker", f"ACI version {build}".encode("ascii"))
        if not binary.startswith(b"MZ") or version_marker not in binary:
            raise SystemExit(f"{build}: PE signature or embedded ACI version marker missing")

        major, minor = build.split(".")[:2]
        version_dir = f"ags{int(major)}{int(minor):02d}"
        output = ROOT / version_dir / "orig" / "builds" / build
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
                "archive_path": item.get("archive", "downloaded-from-drive-at-build-time"),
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
