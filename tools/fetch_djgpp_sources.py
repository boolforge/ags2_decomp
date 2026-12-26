#!/usr/bin/env python3
"""Fetch checksum-pinned DJGPP 2.01, GCC 2.8.1 and Binutils 2.7/2.8.1 sources."""
import argparse
import hashlib
import json
import os
import tempfile
import urllib.request
import zipfile
from pathlib import Path, PurePosixPath


ARCHIVES = [
    {
        "name": "djlsr201.zip",
        "sha256": "d9a9e165b01a38bc6a536d59fb6c7b02f57efd69703e33b6012768d9718f4e86",
        "size": 1472676,
        "purpose": "DJGPP 2.01 C library, core utilities and runtime sources",
        "urls": [
            "https://www.apajalista.net/tiedostot/PC/Ohjelmointi/DOS-ohjelmointi_C_ja_Cplusplus/djlsr201.zip",
            "https://ftp.delorie.com/djgpp/v2/djlsr201.zip",
            "https://ftp.no.gpg4win.org/pub/djgpp/deleted/v2/djlsr201.zip",
        ],
    },
    {
        "name": "gcc281s.zip",
        "sha256": "a8d814c3b986fa8a500d3acf415d482130f84ecb25a019323972a491f8c9c9f8",
        "size": 5394322,
        "purpose": "DJGPP GCC 2.8.1 compiler source",
        "urls": [
            "https://www.apajalista.net/tiedostot/Ullakko/Vanhat_PC-ohjelmointi_-tiedostot/GCC281S.ZIP",
            "https://ftp.delorie.com/djgpp/v2gnu/gcc281s.zip",
            "https://ftp.zx.net.nz/pub/archive/ftp.icm.edu.pl/pub/coast/vendors/djgpp/v2gnu/gcc281s.zip",
        ],
    },
    {
        "name": "bnu281s.zip",
        "sha256": "033d1aa8f243bc5fe5d5c63af6cad8af5458ff2405c5ab5a576243d6ce90def2",
        "size": 2397262,
        "purpose": "DJGPP GNU Binutils 2.8.1 source, including diffs.djg GO32 COFF power-of-two alignment patch",
        "urls": [
            "https://ftp.zx.net.nz/pub/archive/ftp.icm.edu.pl/pub/coast/vendors/djgpp/v2gnu/bnu281s.zip"
        ],
    },
    {
        "name": "bnu27s.zip",
        "sha256": "27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241",
        "size": 2961110,
        "purpose": "DJGPP GNU Binutils 2.7 source, including BFD/COFF",
        "urls": [
            "https://www.apajalista.net/tiedostot/PC/Ohjelmointi/DOS-ohjelmointi_C_ja_Cplusplus/bnu27s.zip",
            "https://ftp.delorie.com/djgpp/v2gnu/bnu27s.zip",
            "https://ftp.zx.net.nz/pub/archive/ftp.icm.edu.pl/pub/coast/vendors/djgpp/v2gnu/bnu27s.zip",
        ],
    },
]


def digest_file(path):
    digest = hashlib.sha256()
    with open(path, "rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def safe_extract(archive, destination):
    root = destination.resolve()
    with zipfile.ZipFile(archive) as zf:
        names = zf.namelist()
        for name in names:
            member = PurePosixPath(name)
            if member.is_absolute() or ".." in member.parts:
                raise ValueError("unsafe path in %s: %s" % (archive.name, name))
            target = (root / Path(*member.parts)).resolve()
            if target != root and root not in target.parents:
                raise ValueError("archive member escapes extraction root: %s" % name)
        zf.extractall(root)
    return len(names)


def fetch_one(spec, output_dir):
    target = output_dir / spec["name"]
    if target.is_file() and target.stat().st_size == spec["size"] and digest_file(target) == spec["sha256"]:
        url_used = "verified-existing-cache"
    else:
        errors = []
        downloaded = False
        for url in spec["urls"]:
            fd, temp_name = tempfile.mkstemp(prefix=spec["name"] + ".", suffix=".part", dir=output_dir)
            os.close(fd)
            try:
                request = urllib.request.Request(url, headers={"User-Agent": "ags2-decomp-source-audit/1.0"})
                with urllib.request.urlopen(request, timeout=60) as response, open(temp_name, "wb") as out:
                    while True:
                        chunk = response.read(1024 * 1024)
                        if not chunk:
                            break
                        out.write(chunk)
                actual_size = os.path.getsize(temp_name)
                actual_sha = digest_file(temp_name)
                if actual_size != spec["size"] or actual_sha != spec["sha256"]:
                    raise ValueError("checksum mismatch: size=%d sha256=%s" % (actual_size, actual_sha))
                os.replace(temp_name, target)
                url_used = url
                downloaded = True
                break
            except Exception as exc:
                errors.append("%s: %s" % (url, exc))
                try:
                    os.unlink(temp_name)
                except OSError:
                    pass
        if not downloaded:
            raise RuntimeError("could not fetch %s: %s" % (spec["name"], " | ".join(errors)))
    extraction = output_dir / spec["name"].removesuffix(".zip")
    extraction.mkdir(parents=True, exist_ok=True)
    file_count = safe_extract(target, extraction)
    return {
        "name": spec["name"],
        "purpose": spec["purpose"],
        "url": url_used,
        "size": target.stat().st_size,
        "sha256": digest_file(target),
        "archive_path": str(target),
        "extracted_path": str(extraction),
        "zip_member_count": file_count,
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output-dir", required=True)
    parser.add_argument("--manifest", required=True)
    args = parser.parse_args()
    output_dir = Path(args.output_dir).resolve()
    output_dir.mkdir(parents=True, exist_ok=True)
    results = [fetch_one(spec, output_dir) for spec in ARCHIVES]
    report = {
        "schema_version": 1,
        "source_set": "DJGPP 2.01 + GCC 2.8.1 + GNU Binutils 2.7/2.8.1",
        "archives": results,
        "notes": [
            "All archives are SHA-256 pinned against independently catalogued historical copies.",
            "The DJLSR archive contains the C runtime sources; GCC and Binutils archives are separate source packages.",
            "The source package versions must not be conflated with proof that every historical AGS executable used identical library objects.",
            "Binutils 2.8.1 diffs.djg defines USE_ALIGN_PTWO for the GO32 COFF target so i386 .align uses power-of-two semantics; see the pinned bnu281s.zip source archive.",
        ],
    }
    manifest = Path(args.manifest)
    manifest.parent.mkdir(parents=True, exist_ok=True)
    manifest.write_text(json.dumps(report, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    print("[djgpp-sources] verified %d/%d source archives" % (len(results), len(ARCHIVES)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
