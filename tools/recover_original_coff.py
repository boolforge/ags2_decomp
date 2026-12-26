#!/usr/bin/env python3
"""Recover authentic AGS DOS COFF payloads from pinned AGS Archives releases.

The output is the unmodified COFF byte stream recovered from the original
release executable. It is never synthesized from source or decompiler output.
"""
from __future__ import annotations

import argparse
import ctypes
import hashlib
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import zipfile

TORRENT_URL = "https://www.agsarchives.com/agsarchives.torrent"
TORRENT_SHA256 = "6c18d7d4681b159674c0791f8ddb580ff319550e522f0a169e9a0800af348b7f"
# torrent file index, release ZIP name, destination tag, ZIP SHA256
RELEASES = [
    (2031, "ags_214_sr5.zip", "214", "3491b26b94ec3d0d4fa297727f86139342b9dae89fcae3c3c583735e49aea2f2"),
    (2032, "ags_215_sr3.zip", "215", "39040d93e26c4c84da828c266204e778ffa64de09344bc493ec311cb207b7ff8"),
    (2036, "ags_23.zip", "230", "f2ee732d184d6fe60f43135f117f286bd9889b77f23bb60d7d54eea7a7b0a7a3"),
    (2037, "ags_231.zip", "231", "f243bbc329ffa4039562c6ffe1c5e4bebff58c992478a5e97fbe7dbbe309e9a2"),
    (2038, "ags_24b.zip", "240b", "1a8569e3c60db0cf4ab173a5990cb4c51e272e5e715fd38ad5c7fe6cb6b8eab7"),
    (2040, "ags_251a.zip", "251", "2755fe5b00e1c74d3262932a834b87b6a5bc0d4917de0dad273e726429aca927"),
    (2041, "ags_252.zip", "252", "95954a8fbb06b9e43596410cf521845a34ba545ce3b5e3f5afa42cd1fcd297be"),
    (2042, "ags_254.zip", "254", "38f308af311f2632066d578c102cf200d8a0fbcac46ca0abb4db0e02540d3b6d"),
    (2044, "ags_256d.zip", "256", "8d4b7ee9e6ab23f7c34ec7f5d883f0fe65209afdaea95fe602722ba3e0532fbb"),
    (2045, "ags_261.zip", "261", "10bd1b4b0b2968f77063eb63466e53773c69baa71c2f1b2cf288bd5c0ea232f4"),
    (2046, "ags_262.zip", "262", "2ff4651b8263886f0245dbcabfbe884257d7f8f4b697ae5e12407cc3923ca249"),
    # These releases are checked for presence but are not presumed to contain DOS COFF.
    (2043, "ags_255.zip", "255", "74fce3987695fe519041d67711a2d492891ab4c45ff14f9ce1ba4d738c40c05e"), # size-only historical listing; never accepted as a pinned source
    (2047, "ags_27.zip", "270", "44bee6e881a0a3806a4222410299e85cc802477e0ecc117f2dd5df2f66638341"),
    (2048, "ags_271.zip", "271", "4b52e541f7ebfce534d455f742b6291132ce78246c988f59d9115c51e9b1ef7b"),
    (2049, "ags_272.zip", "272", "e73a7dbddeb54eb9950e09e235c5575c6a884b1a3594131c241842957a0d412e"),
]
NO_DOS_EXPECTED = {"255", "270", "271", "272"}


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def run(cmd: list[str], *, cwd: Path | None = None) -> None:
    print("+", " ".join(cmd), flush=True)
    subprocess.run(cmd, cwd=cwd, check=True, timeout=600)


def lzo1x_decompress(data: bytes) -> bytes:
    lib = ctypes.CDLL("liblzo2.so.2")
    fn = lib.lzo1x_decompress_safe
    fn.argtypes = [ctypes.c_void_p, ctypes.c_size_t, ctypes.c_void_p,
                   ctypes.POINTER(ctypes.c_size_t), ctypes.c_void_p]
    fn.restype = ctypes.c_int
    output = ctypes.create_string_buffer(32 * 1024 * 1024)

    def decode(length: int):
        out_len = ctypes.c_size_t(len(output))
        rc = fn(data, length, output, ctypes.byref(out_len), None)
        return rc, out_len.value, output.raw[:out_len.value]

    lo, hi = 1, len(data)
    while lo < hi:
        mid = (lo + hi) // 2
        rc, _, _ = decode(mid)
        if rc == -4:  # input not consumed yet
            lo = mid + 1
        elif rc in (0, -8):
            hi = mid
        else:
            raise RuntimeError(f"LZO decoder failed: rc={rc}, input={mid}")
    rc, _, result = decode(lo)
    if rc != 0:
        raise RuntimeError(f"LZO stream terminator not found: rc={rc}, input={lo}")
    return result


def mz_stub_offset(exe: bytes) -> int:
    if exe[:2] != b"MZ" or len(exe) < 64:
        raise ValueError("release engine is not an MZ executable")
    last, pages = struct.unpack_from("<HH", exe, 2)
    offset = pages * 512 + (last - 512 if last else 0)
    if offset >= len(exe) or exe[offset:offset + 2] != b"\x4c\x01":
        raise ValueError("GO32 COFF header not found at MZ stub boundary")
    return offset


def extract_coff(exe: bytes, work: Path) -> tuple[bytes, str, int]:
    stub = mz_stub_offset(exe)
    # Later distributions pack the complete GO32 executable with UPX.
    if b"UPX!" in exe or b"UPX0" in exe or b"UPX1" in exe:
        upx = shutil.which("upx")
        if not upx:
            raise RuntimeError("UPX-packed release found but upx is unavailable")
        source = work / "engine-packed.exe"
        output = work / "engine-unpacked.exe"
        source.write_bytes(exe)
        run([upx, "-d", "-f", "-o", str(output), str(source)])
        unpacked = output.read_bytes()
        offset = mz_stub_offset(unpacked)
        coff = unpacked[offset:]
        method = "UPX unpack of original release executable; raw GO32 COFF payload"
    else:
        # The 1996 GO32 stub stores an LZO1X stream in the second section (.data).
        nsec, opt = struct.unpack_from("<H", exe, stub + 2)[0], struct.unpack_from("<H", exe, stub + 16)[0]
        if nsec < 2:
            raise ValueError("GO32 COFF has no data section")
        section = stub + 20 + opt + 40
        name = exe[section:section + 8].split(b"\0", 1)[0]
        if name != b".data":
            raise ValueError(f"unexpected GO32 packed section: {name!r}")
        size, ptr = struct.unpack_from("<II", exe, section + 16)
        compressed = exe[stub + ptr:stub + ptr + size]
        if len(compressed) != size:
            raise ValueError("truncated GO32 compressed data section")
        coff = lzo1x_decompress(compressed)
        method = "GO32 stub LZO1X decompression; raw COFF payload"
    if len(coff) < 20 or struct.unpack_from("<H", coff)[0] != 0x14C:
        raise ValueError("recovered payload is not i386 COFF")
    nsec, opt = struct.unpack_from("<H", coff, 2)[0], struct.unpack_from("<H", coff, 16)[0]
    if nsec < 3 or 20 + opt + nsec * 40 > len(coff):
        raise ValueError("recovered COFF section table is invalid")
    return coff, method, stub


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--work", type=Path, default=Path("build/original-coff"))
    parser.add_argument("--repo-root", type=Path, default=Path("."))
    parser.add_argument("--torrent", type=Path)
    args = parser.parse_args()
    work = args.work.resolve()
    root = args.repo_root.resolve()
    work.mkdir(parents=True, exist_ok=True)
    torrent = args.torrent or (work / "agsarchives.torrent")
    if not torrent.exists():
        run(["curl", "-fL", "--retry", "5", "--retry-all-errors", "-o", str(torrent), TORRENT_URL])
    torrent_bytes = torrent.read_bytes()
    if sha256(torrent_bytes) != TORRENT_SHA256:
        raise RuntimeError("AGS Archives torrent SHA256 mismatch")
    results = []
    download_dir = work / "downloads"
    download_dir.mkdir(exist_ok=True)
    for index, archive, tag, expected in RELEASES:
        zip_path = download_dir / "agsarchives.com" / "engines" / archive
        def archive_valid(path):
            if not path.is_file():
                return False
            try:
                raw = path.read_bytes()
                if sha256(raw) != expected:
                    return False
                with zipfile.ZipFile(path) as check:
                    return check.testzip() is None
            except (OSError, zipfile.BadZipFile):
                return False

        # aria2 can pre-create sparse placeholders for unselected torrent files.
        # Existence alone is not evidence that the selected ZIP was downloaded.
        if not archive_valid(zip_path):
            zip_path.unlink(missing_ok=True)
            Path(str(zip_path) + ".aria2").unlink(missing_ok=True)
            try:
                run(["aria2c", f"--dir={download_dir}", f"--select-file={index}",
                     "--seed-time=0", "--seed-ratio=0", "--enable-dht=true",
                     "--bt-max-peers=40", "--bt-stop-timeout=90",
                     "--timeout=30", "--connect-timeout=10",
                     "--max-tries=8", "--retry-wait=5",
                     "--console-log-level=warn", str(torrent)])
            except (subprocess.CalledProcessError, subprocess.TimeoutExpired) as exc:
                results.append({"version": tag, "status": "archive_download_failed",
                                "archive": archive, "error": str(exc)})
                continue
        if not archive_valid(zip_path):
            digest = sha256(zip_path.read_bytes()) if zip_path.is_file() else None
            results.append({"version": tag, "status": "archive_invalid_or_incomplete",
                            "archive": archive, "archive_sha256": digest})
            continue
        archive_bytes = zip_path.read_bytes()
        digest = sha256(archive_bytes)
        try:
            with zipfile.ZipFile(zip_path) as zf:
                engine_name = next((n for n in zf.namelist()
                                    if Path(n).name.lower() in ("acdos.exe", "ac.exe")), None)
                if not engine_name:
                    results.append({"version": tag, "status": "no_original_dos_engine",
                                    "archive": archive, "archive_sha256": digest})
                    continue
                exe = zf.read(engine_name)
        except Exception as exc:
            results.append({"version": tag, "status": "archive_error",
                            "archive": archive, "archive_sha256": digest, "error": str(exc)})
            continue
        try:
            exe_sha = sha256(exe)
            stage = work / tag
            stage.mkdir(parents=True, exist_ok=True)
            coff, method, stub = extract_coff(exe, stage)
            dest_tag = "240b" if tag == "240b" else tag
            outdir = root / f"ags{dest_tag}" / "orig"
            outdir.mkdir(parents=True, exist_ok=True)
            out = outdir / "ac.coff"
            out.write_bytes(coff)
            manifest = {
                "version": dest_tag,
                "status": "recovered_from_original_release",
                "source": "AGS Archives historical release torrent",
                "torrent_url": TORRENT_URL,
                "torrent_sha256": TORRENT_SHA256,
                "torrent_file_index": index,
                "release_archive": archive,
                "release_archive_sha256": digest,
                "release_executable_member": engine_name,
                "release_executable_sha256": exe_sha,
                "mz_stub_offset": stub,
                "extraction_method": method,
                "coff_sha256": sha256(coff),
                "coff_size": len(coff),
                "transformed": False,
            }
            from render_original_coff_docs import render as render_coff_report
            (outdir / "ac.coff.provenance.md").write_text(
                render_coff_report([manifest]), encoding="utf-8")
            results.append(manifest)
            print(f"RECOVERED AGS {dest_tag}: {len(coff)} bytes sha256={sha256(coff)}")
        except Exception as exc:
            results.append({"version": tag, "status": "extraction_failed", "error": str(exc)})
    from render_original_coff_docs import render as render_coff_report
    report_path = root / "docs" / "ORIGINAL_COFF_CORPUS.md"
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(render_coff_report(results), encoding="utf-8")
    print(f"Wrote Markdown provenance: {report_path}")
    recovered = sum(x.get("status") == "recovered_from_original_release" for x in results)
    print(f"Recovered {recovered}; not recovered {len(results) - recovered}")
    return 0 if recovered else 1


if __name__ == "__main__":
    sys.exit(main())
