#!/usr/bin/env python3
"""Recover catalogued AGS originals from the user-shared AGS Archives Drive folder.

Every archive is pinned by Drive file ID and SHA-256. A binary is accepted only
when its extracted bytes match the existing build_numbers.md SHA-256 exactly.
"""
from __future__ import annotations

import hashlib
import json
import re
import urllib.parse
import urllib.request
import zipfile
from io import BytesIO
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
import sys
sys.path.insert(0, str(ROOT))
import importlib.util

_serializer_spec = importlib.util.spec_from_file_location("ags_markdown_data", ROOT / "tools/markdown_data.py")
_serializer = importlib.util.module_from_spec(_serializer_spec)
_serializer_spec.loader.exec_module(_serializer)
dump_markdown_data = _serializer.dump_markdown_data

SOURCES = {
    "2.14.119": {"archive": "ags_214_sr5.zip", "drive_id": "1S-Z4IqG_MoSBlnCeH1JzV2cziDzm4U94", "sha256": "3491b26b94ec3d0d4fa297727f86139342b9dae89fcae3c3c583735e49aea2f2"},
    "2.15.132": {"archive": "ags_215_sr3.zip", "drive_id": "1Q9faYUsxxmUAY-vT6Smqr36k09N7kcfx", "sha256": "39040d93e26c4c84da828c266204e778ffa64de09344bc493ec311cb207b7ff8"},
    "2.20.154": {"archive": "ags_22.zip", "drive_id": "1k1bmeXOXTKP0RYzblDxyuMqURJGPrN4i", "sha256": "f58813bd314a796d9d4e01b1e1e5556ea695a4c154089c6d104114eb1fcc1885"},
    "2.21.168": {"archive": "ags_221.zip", "drive_id": "1Q5HyKM55HB9kOc87jVkpI_mzNK3Mvfbn", "sha256": "a6541300ef0f0e38ce9f30adc2a108a005f525238265950de196434d87285079"},
    "2.22.181": {"archive": "ags_222.zip", "drive_id": "1kh_LB2ofcrARRsLT0gLIP4zpVi89skLF", "sha256": "852b940da68259a743b4f92895aa452e1c6e8ee632e2cedb672e040444c2333b"},
    "2.30.221": {"archive": "ags_23.zip", "drive_id": "1ShwQJo8wTSln2cyWbsPsa8RyylRAqh_i", "sha256": "f2ee732d184d6fe60f43135f117f286bd9889b77f23bb60d7d54eea7a7b0a7a3"},
    "2.31.246": {"archive": "ags_231.zip", "drive_id": "1kc8qs7XRy9sgKrOFO6iP9WwHK3I9yY2S", "sha256": "f243bbc329ffa4039562c6ffe1c5e4bebff58c992478a5e97fbe7dbbe309e9a2"},
    "2.40.325": {"archive": "ags_24b.zip", "drive_id": "1RV3hBOboYwyt_aoBzcyuo5vWtglzy01P", "sha256": "1a8569e3c60db0cf4ab173a5990cb4c51e272e5e715fd38ad5c7fe6cb6b8eab7"},
    "2.06.054": {"archive": "ags_206.zip", "drive_id": "1RfY3MBN6EU7-fEqllZ8vW_UOvnV6xY_Z", "sha256": "eb72460516343971f14f7a7c6f33efc90ce29708eb8cdca42af00f05e6da5a3b"},
    "2.07.073": {"archive": "ags_207.zip", "drive_id": "1SktYBGBWPG-ZZGiTSzEQGrekcXW-sPXL", "sha256": "6763c629e7e318fad6ee3cd616f2397110568cb93b6b8da405b08aa0a5f1849d"},
    "2.10.088": {"archive": "ags_210.zip", "drive_id": "1SUZuTUPBsbYATpyNGR3-Vfci-m3KFCv4", "sha256": "4fbcf9db15b9674d5ad3167357579badad2e9e0b24fc4d9f459cec845e0a68f4"},
    "2.11.089": {"archive": "ags_211.zip", "drive_id": "1QCWvmspP0dLd7EKA4wjebRcRWeEgNyQr", "sha256": "a15e175f97ea83b3f163ae21a521ac7df0655eb3efff77fbed1cd339215b6925"},
    "2.12.097": {"archive": "ags_212.zip", "drive_id": "1SK5khMv2cL9BYempRwlp9TXvSX05KsZi", "sha256": "1366b87f0eeca7113c928d5cb0e43883bdb5caf442e61d34abd7d519e926c5c0"},
    "2.50.390": {"archive": "ags_25.zip", "drive_id": "1klVia1EjOXh4VIhFcI9EFjHxCzQ1C_aJ", "sha256": "42da9c56d9620cade52cd7711928e07b5189436ebbee396eebc2bed075fabce7"},
    "2.51.440": {"archive": "ags_251a.zip", "drive_id": "1SIgg9N_aikCIN_-kfisL8RxKwizueqZW", "sha256": "2755fe5b00e1c74d3262932a834b87b6a5bc0d4917de0dad273e726429aca927"},
    "2.52.455": {"archive": "ags_252.zip", "drive_id": "1Qq3dGaiiPQ21I_ka5O20yjLVFah-vn0t", "sha256": "95954a8fbb06b9e43596410cf521845a34ba545ce3b5e3f5afa42cd1fcd297be"},
    "2.54.522": {"archive": "ags_254.zip", "drive_id": "1RA-fhqJmNCcs-0tCL4kBx-6NztDUltK6", "sha256": "38f308af311f2632066d578c102cf200d8a0fbcac46ca0abb4db0e02540d3b6d"},
    "2.55.560": {"archive": "ags_255.zip", "drive_id": "1k1gZG4lbyF5GdhnRw4eCdG0G0eGW5OEO", "sha256": "74fce3987695fe519041d67711a2d492891ab4c45ff14f9ce1ba4d738c40c05e"},
    "2.56.627": {"archive": "ags_256d.zip", "drive_id": "1SlWzTD2QI8kIuXmxdflKtIJf726GjJtN", "sha256": "8d4b7ee9e6ab23f7c34ec7f5d883f0fe65209afdaea95fe602722ba3e0532fbb"},
    "2.61.747": {"archive": "ags_261.zip", "drive_id": "1klAK2uej2J1UXrB0kdvgPq1iJNwcIuuj", "sha256": "10bd1b4b0b2968f77063eb63466e53773c69baa71c2f1b2cf288bd5c0ea232f4"},
    "2.62.772": {"archive": "ags_262.zip", "drive_id": "1Q1qE4b4FUzYCJ2dY9AD4m6jAJkUmg21j", "sha256": "2ff4651b8263886f0245dbcabfbe884257d7f8f4b697ae5e12407cc3923ca249"},
    "2.70.864": {"archive": "ags_27.zip", "drive_id": "1Q_LY8gWmOthXIZhvfQQ0qF3JQcdHWJnI", "sha256": "44bee6e881a0a3806a4222410299e85cc802477e0ecc117f2dd5df2f66638341"},
    "2.71.894": {"archive": "ags_271.zip", "drive_id": "1RygtYEMso1YWcNpt4GBpJLieoNnVwIYr", "sha256": "4b52e541f7ebfce534d455f742b6291132ce78246c988f59d9115c51e9b1ef7b"},
    "2.72.920": {"archive": "ags_272.zip", "drive_id": "1S7czhNIQ0wr0IMv6Lsym4TiI6C1YVQHv", "sha256": "e73a7dbddeb54eb9950e09e235c5575c6a884b1a3594131c241842957a0d412e"},
}


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def build_directory(root: Path, build: str) -> Path:
    match = re.fullmatch(r"(\d+)\.(\d{2})\.(\d+)", build)
    if not match:
        raise ValueError(f"invalid full AGS build identity: {build!r}")
    version_root = f"ags{int(match.group(1))}{int(match.group(2)):02d}"
    return root / version_root / "orig" / "builds" / build

def fetch_archive(drive_id: str) -> bytes:
    query = urllib.parse.urlencode({"export": "download", "id": drive_id})
    request = urllib.request.Request(
        f"https://drive.google.com/uc?{query}",
        headers={"User-Agent": "ags2-decomp-original-recovery/1.0"},
    )
    with urllib.request.urlopen(request, timeout=90) as response:
        return response.read()


def main() -> int:
    plans = []
    for build, source in SOURCES.items():
        archive_bytes = fetch_archive(source["drive_id"])
        archive_hash = sha256(archive_bytes)
        if archive_hash != source["sha256"]:
            raise SystemExit(
                f"{build}: archive hash mismatch: expected {source['sha256']}, got {archive_hash}"
            )

        build_dir = build_directory(ROOT, build)
        manifest_path = build_dir / "missing-binaries.json"
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        files = []
        with zipfile.ZipFile(BytesIO(archive_bytes)) as archive:
            members = archive.infolist()
            for expected in manifest["expected_files"]:
                wanted_name = expected["filename"].casefold()
                matches = []
                for member in members:
                    if member.is_dir() or Path(member.filename).name.casefold() != wanted_name:
                        continue
                    data = archive.read(member)
                    digest = sha256(data)
                    if digest == expected["expected_sha256"]:
                        matches.append((member.filename, data, digest))
                if len(matches) != 1:
                    raise SystemExit(
                        f"{build}/{expected['filename']}: expected exactly one exact-hash "
                        f"archive member, found {len(matches)}"
                    )
                member_name, data, digest = matches[0]
                files.append({
                    "filename": expected["filename"],
                    "member": member_name,
                    "bytes": len(data),
                    "sha256": digest,
                    "data": data,
                })

        plans.append({
            "build": build,
            "source": source,
            "archive_bytes": len(archive_bytes),
            "archive_sha256": archive_hash,
            "manifest": manifest,
            "files": files,
        })

    # Write only after every archive and every expected executable passed.
    for plan in plans:
        build_dir = build_directory(ROOT, plan["build"])
        for item in plan["files"]:
            (build_dir / item["filename"]).write_bytes(item["data"])
            for expected in plan["manifest"]["expected_files"]:
                if expected["filename"] == item["filename"]:
                    expected["status"] = "original-located-and-hash-verified"
                    expected["actual_sha256"] = item["sha256"]
        plan["manifest"]["status"] = "original-located-and-hash-verified"
        plan["manifest"]["note"] = (
            f"All expected original binaries were extracted from {plan['source']['archive']} "
            "and matched their catalogued SHA-256 values exactly. See recovery-provenance.md."
        )
        (build_dir / "missing-binaries.json").write_text(
            json.dumps(plan["manifest"], indent=2) + "\n", encoding="utf-8"
        )
        provenance = {
            "schema": 1,
            "build_directory": plan["build"],
            "source": {
                "provider": "Google Drive public folder shared by repository owner",
                "folder": "AGS Archives / engines",
                "archive": plan["source"]["archive"],
                "drive_file_id": plan["source"]["drive_id"],
                "archive_bytes": plan["archive_bytes"],
                "archive_sha256": plan["archive_sha256"],
            },
            "files": [
                {key: item[key] for key in ("filename", "member", "bytes", "sha256")}
                for item in plan["files"]
            ],
            "verification": "Every recovered file is byte-identical to the expected catalog hash.",
        }
        (build_dir / "recovery-provenance.md").write_text(
            dump_markdown_data(provenance, title="Archive recovery provenance"), encoding="utf-8"
        )

    print(json.dumps({
        "builds": len(plans),
        "binaries": sum(len(plan["files"]) for plan in plans),
        "recovered": [
            {"build": plan["build"], "files": [
                {"filename": item["filename"], "bytes": item["bytes"], "sha256": item["sha256"]}
                for item in plan["files"]
            ]}
            for plan in plans
        ],
    }, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
