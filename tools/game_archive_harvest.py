#!/usr/bin/env python3
"""Download bounded Drive archive batches and recover pre-2.50 native executable inputs."""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import shutil
import subprocess
import tempfile
import time
import urllib.request
import zipfile
from pathlib import Path, PurePosixPath

try:
    from tools.markdown_data import dump_markdown_data, load_markdown_data
    from tools.markdown_tables import iter_tables
except ModuleNotFoundError:
    from markdown_data import dump_markdown_data, load_markdown_data
    from markdown_tables import iter_tables

try:
    from tools.harvest_unpack import unpack_one
    from tools.corpus_inventory import detect_format
except ModuleNotFoundError:
    from harvest_unpack import unpack_one
    from corpus_inventory import detect_format


def detect_binary_format(path):
    return detect_format(Path(path))["format"]

EXECUTABLE_SUFFIXES = {".exe", ".dll", ".com", ".bin", ".elf", ".so", ".dylib", ".macho", ".coff", ".obj", ".o"}
ACI_RE = re.compile(rb"ACI version\s+([0-9]{1,2}\.[0-9]{1,2}\.[0-9]{1,4})", re.IGNORECASE)
USER_AGENT = "Mozilla/5.0 (compatible; AGS-Archive-Harvester/1.0)"


def sha256(path):
    digest = hashlib.sha256()
    with Path(path).open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def read_manifest(path):
    source = Path(path).read_text(encoding="utf-8")
    tables = [
        (headers, rows) for headers, rows in iter_tables(source)
        if headers == ["path", "size_bytes", "drive_file_id", "format", "aliases"]
    ]
    if len(tables) != 1:
        raise ValueError("archive inventory must contain exactly one canonical Markdown table")
    headers, values = tables[0]
    rows = [dict(zip(headers, value)) for value in values]
    for row in rows:
        row["size_bytes"] = int(row["size_bytes"])
        row["suffix"] = row.pop("format")
    return rows


def select_batch(records, offset, limit):
    if offset < 0 or limit < 1 or limit > 100:
        raise ValueError("offset must be non-negative and limit must be 1..100")
    return records[offset:offset + limit]


def pre250_version(data):
    match = ACI_RE.search(data)
    if not match:
        return None
    version = match.group(1).decode("ascii")
    major, minor, _build = (int(part) for part in version.split("."))
    return version if major == 2 and minor < 50 else None


def safe_member(root, member):
    name = str(member).replace("\\", "/")
    path = PurePosixPath(name)
    if (path.is_absolute() or name.startswith("//") or re.match(r"^[A-Za-z]:", name)
            or any(part in ("..", "") for part in path.parts)):
        raise ValueError("archive member path escapes extraction root: " + name)
    target = (Path(root) / Path(*path.parts)).resolve()
    if Path(root).resolve() not in target.parents:
        raise ValueError("archive member path escapes extraction root: " + name)
    return target


def download_drive_file(file_id, destination, expected_size, max_bytes=1_000_000_000):
    if expected_size < 1 or expected_size > max_bytes:
        raise ValueError(f"archive size outside safety limit: {expected_size}")
    urls = [
        f"https://drive.usercontent.google.com/download?id={file_id}&export=download&confirm=t",
        f"https://drive.google.com/uc?export=download&id={file_id}",
    ]
    last_error = "no download attempt"
    for attempt in range(3):
        for url in urls:
            try:
                request = urllib.request.Request(url, headers={"User-Agent": USER_AGENT})
                written = 0
                with urllib.request.urlopen(request, timeout=300) as response, Path(destination).open("wb") as out:
                    while True:
                        chunk = response.read(1 << 20)
                        if not chunk:
                            break
                        written += len(chunk)
                        if written > max_bytes:
                            raise ValueError("download exceeded maximum archive size")
                        out.write(chunk)
                if written != expected_size:
                    raise ValueError(f"download size mismatch: expected {expected_size}, received {written}")
                with Path(destination).open("rb") as stream:
                    prefix = stream.read(256).lstrip().lower()
                if prefix.startswith((b"<!doctype html", b"<html", b"\xef\xbb\xbf<html")):
                    raise ValueError("Drive returned an HTML confirmation/error page")
                return written
            except Exception as exc:
                last_error = f"{type(exc).__name__}: {exc}"
                Path(destination).unlink(missing_ok=True)
        if attempt < 2:
            time.sleep(2 ** attempt)
    raise RuntimeError(last_error)


def _looks_like_executable_member(package, info):
    """Recognize extensionless/renamed native images without extracting data files."""
    if Path(info.filename).suffix.lower() in EXECUTABLE_SUFFIXES:
        return True
    unix_mode = info.external_attr >> 16
    if unix_mode & 0o111:
        return True
    with package.open(info) as stream:
        prefix = stream.read(4)
    if prefix.startswith((b"MZ", bytes((0x7f,)) + b"ELF")):
        return True
    # Mach-O/fat and common COFF machine identifiers. ACI build-string
    # validation later decides whether a recovered candidate is actually AGS.
    if prefix in {
        bytes.fromhex(value) for value in (
            "feedface", "cefaedfe", "feedfacf", "cffaedfe",
            "cafebabe", "bebafeca",
        )
    }:
        return True
    return prefix[:2] in {
        bytes.fromhex(value) for value in (
            "4c01", "6486", "c001", "c0aa", "aa64", "c401", "f001",
        )
    }


def _scan_native_tree(destination, max_members):
    found = []
    scanned = 0
    root = Path(destination).resolve()
    for path in sorted(Path(destination).rglob("*")):
        if path.is_symlink():
            raise ValueError("extracted archive contains a symbolic link")
        if not path.is_file():
            continue
        scanned += 1
        if scanned > max_members:
            raise ValueError("extracted member count exceeds safety limit")
        resolved = path.resolve()
        if root not in resolved.parents:
            raise ValueError("extracted member escaped temporary root")
        if path.stat().st_size > 1_000_000_000:
            raise ValueError("extracted member exceeds safety limit")
        if len(found) >= max_members:
            raise ValueError("extracted executable count exceeds safety limit")
        # Inspect content as well as filename: old installers often rename
        # ACWIN/engine payloads to data-like or extensionless member names.
        with path.open("rb") as stream:
            prefix = stream.read(4)
        if (path.suffix.lower() in EXECUTABLE_SUFFIXES
                or prefix.startswith((b"MZ", bytes((0x7f,)) + b"ELF"))
                or _looks_like_native_magic(prefix)):
            found.append(path)
    return found


def _looks_like_native_magic(prefix):
    if prefix in {
        bytes.fromhex(value) for value in (
            "feedface", "cefaedfe", "feedfacf", "cffaedfe",
            "cafebabe", "bebafeca",
        )
    }:
        return True
    return prefix[:2] in {
        bytes.fromhex(value) for value in (
            "4c01", "6486", "c001", "c0aa", "aa64", "c401", "f001",
        )
    }


def extract_executables(archive, suffix, destination, seven_zip="7zz", max_members=20000):
    destination = Path(destination)
    destination.mkdir(parents=True, exist_ok=True)
    if suffix == ".zip":
        with zipfile.ZipFile(archive) as package:
            members = package.infolist()
            if len(members) > max_members:
                raise ValueError("archive member count exceeds safety limit")
            if sum(info.file_size for info in members) > 2_000_000_000:
                raise ValueError("archive uncompressed size exceeds safety limit")
            for info in members:
                if info.is_dir():
                    continue
                if info.file_size > 1_000_000_000:
                    raise ValueError("archive member exceeds safety limit")
                if not _looks_like_executable_member(package, info):
                    continue
                target = safe_member(destination, info.filename)
                target.parent.mkdir(parents=True, exist_ok=True)
                with package.open(info) as source, target.open("wb") as out:
                    shutil.copyfileobj(source, out, length=1 << 20)
                if target.stat().st_size != info.file_size:
                    raise ValueError("extracted member size mismatch: " + info.filename)
        return _scan_native_tree(destination, max_members)

    if suffix == ".exe" and shutil.which("innoextract"):
        result = subprocess.run([ "innoextract", "-d", str(destination), str(archive)],
                                capture_output=True, text=True, timeout=600, check=False)
        if result.returncode == 0:
            return _scan_native_tree(destination, max_members)

    if not shutil.which(seven_zip):
        raise RuntimeError("7-Zip executable not found: " + seven_zip)
    listing = subprocess.run([seven_zip, "l", "-slt", str(archive)],
                             capture_output=True, text=True, timeout=180, check=False)
    if listing.returncode:
        raise RuntimeError("7-Zip listing failed: " + listing.stderr[-2000:])
    sizes = [int(value) for value in re.findall(r"^Size = (\d+)$", listing.stdout, re.MULTILINE)]
    if len(sizes) > max_members or sum(sizes) > 2_000_000_000:
        raise ValueError("archive member count or uncompressed size exceeds safety limit")
    for block in re.split(r"(?m)^-{5,}\s*$", listing.stdout):
        match = re.search(r"^Path = (.+)$", block, re.MULTILINE)
        if not match:
            continue
        member = match.group(1).strip()
        if member in {str(Path(archive)), str(Path(archive).resolve()), Path(archive).name}:
            continue
        safe_member(destination, member)
        if re.search(r"^(?:Symbolic Link|Hard Link) = ", block, re.MULTILINE):
            raise ValueError("archive links are not accepted: " + member)
    # Extract the bounded archive rather than extension-filtering it: the
    # latter silently misses renamed/extensionless AGS executables.
    result = subprocess.run([seven_zip, "x", "-y", f"-o{destination}", str(archive)],
                            capture_output=True, text=True, timeout=900, check=False)
    if result.returncode:
        raise RuntimeError("7-Zip extraction failed: " + result.stderr[-2000:])
    return _scan_native_tree(destination, max_members)

def process_batch(records, offset, limit, output, upx="upx", seven_zip="7zz",
                  processed_ids=None, retry_after=None, now=None):
    output = Path(output)
    binaries = output / "binaries"
    raw_dir = output / "raw"
    binaries.mkdir(parents=True, exist_ok=True)
    raw_dir.mkdir(parents=True, exist_ok=True)
    archive_rows = []
    inputs = []
    selected = list(enumerate(select_batch(records, offset, limit), offset))
    processed_ids = set(processed_ids or ())
    retry_after = retry_after or {}
    if not isinstance(retry_after, dict) or any(
            not isinstance(key, str) or not isinstance(value, (int, float))
            for key, value in retry_after.items()):
        raise ValueError("archive retry state must map IDs to numeric timestamps")
    current_time = time.time() if now is None else float(now)
    deferred = [(index, row) for index, row in selected
                if row["drive_file_id"] not in processed_ids
                and retry_after.get(row["drive_file_id"], 0) > current_time]
    deferred_ids = {row["drive_file_id"] for _, row in deferred}
    batch = [(index, row) for index, row in selected
             if row["drive_file_id"] not in processed_ids
             and row["drive_file_id"] not in deferred_ids]

    def preserve_raw(executable, item, build):
        if not build:
            return None
        raw_format = detect_binary_format(executable)
        if raw_format not in {"dos-mz", "dos-com", "pe", "ne", "le", "lx",
                              "elf", "mach-o", "coff"}:
            return None
        suffix = executable.suffix.lower() or ".bin"
        target = raw_dir / (item["sha256"] + suffix)
        if not target.exists():
            shutil.copy2(executable, target)
        item["raw_path"] = "raw/" + target.name
        item["raw_sha256"] = item["sha256"]
        item["raw_format"] = raw_format
        return item["raw_path"]
    for index, record in batch:
        archive_row = {
            "index": index,
            "drive_file_id": record["drive_file_id"],
            "path": record["path"],
            "declared_size": record["size_bytes"],
            "status": "started",
            "executables": [],
        }
        try:
            with tempfile.TemporaryDirectory(prefix="ags-game-") as temp:
                root = Path(temp)
                archive = root / ("source" + record["suffix"])
                downloaded = download_drive_file(record["drive_file_id"], archive,
                                                 record["size_bytes"])
                archive_row["archive_size"] = downloaded
                archive_row["archive_sha256"] = sha256(archive)
                extracted = extract_executables(archive, record["suffix"], root / "members",
                                                seven_zip=seven_zip)
                for member_index, executable in enumerate(extracted):
                    raw = executable.read_bytes()
                    item = {
                        "member": executable.relative_to(root / "members").as_posix(),
                        "size": len(raw),
                        "sha256": hashlib.sha256(raw).hexdigest(),
                        "format": ("MZ" if raw[:2] == b"MZ" else
                                   "ELF" if raw[:4] == b"\x7fELF" else "other"),
                    }
                    if raw[:2] == b"MZ":
                        normalized = root / f"normalized-{member_index}.coff"
                        try:
                            unpack = unpack_one(executable, normalized, upx)
                            item["unpack"] = unpack
                            normalized_data = normalized.read_bytes() if normalized.is_file() else b""
                            build = pre250_version(raw) or pre250_version(normalized_data)
                            if build and normalized_data:
                                preserve_raw(executable, item, build)
                                key = hashlib.sha256(normalized_data).hexdigest()
                                staged = binaries / f"{key}.coff"
                                shutil.copy2(normalized, staged)
                                item["normalized_sha256"] = key
                                item["build"] = build
                                inputs.append({
                                    "key": key[:24], "version": build,
                                    "path": f"binaries/{key}.coff", "sha256": key,
                                    "size": staged.stat().st_size, "kind": "coff",
                                    "archive_path": record["path"], "archive_id": record["drive_file_id"],
                                    "member": item["member"], "executable_sha256": item["sha256"],
                                    "raw_path": item["raw_path"], "raw_sha256": item["raw_sha256"],
                                    "raw_format": item["raw_format"],
                                })
                            elif build:
                                preserve_raw(executable, item, build)
                                binary_format = detect_binary_format(executable)
                                if binary_format in {"pe", "ne", "le", "lx", "dos-mz"}:
                                    key = item["sha256"]
                                    staged = binaries / f"{key}{executable.suffix.lower()}"
                                    shutil.copy2(executable, staged)
                                    item["build"] = build
                                    item["format"] = binary_format
                                    inputs.append({
                                        "key": key[:24], "version": build,
                                        "path": f"binaries/{staged.name}", "sha256": key,
                                        "size": staged.stat().st_size, "kind": binary_format,
                                        "archive_path": record["path"], "archive_id": record["drive_file_id"],
                                        "member": item["member"], "executable_sha256": item["sha256"],
                                        "raw_path": item["raw_path"], "raw_sha256": item["raw_sha256"],
                                        "raw_format": item["raw_format"],
                                    })
                        except Exception as exc:
                            binary_format = detect_binary_format(executable)
                            build = pre250_version(raw)
                            if build and binary_format in {"pe", "ne", "le", "lx", "dos-mz"}:
                                preserve_raw(executable, item, build)
                                key = item["sha256"]
                                staged = binaries / f"{key}{executable.suffix.lower()}"
                                shutil.copy2(executable, staged)
                                item["build"] = build
                                item["format"] = binary_format
                                item["unpack_error"] = f"native direct input: {type(exc).__name__}: {exc}"
                                inputs.append({
                                    "key": key[:24], "version": build,
                                    "path": f"binaries/{staged.name}", "sha256": key,
                                    "size": staged.stat().st_size, "kind": binary_format,
                                    "archive_path": record["path"], "archive_id": record["drive_file_id"],
                                    "member": item["member"], "executable_sha256": item["sha256"],
                                    "raw_path": item["raw_path"], "raw_sha256": item["raw_sha256"],
                                    "raw_format": item["raw_format"],
                                })
                            else:
                                item["unpack_error"] = f"{type(exc).__name__}: {exc}"
                    else:
                        binary_format = detect_binary_format(executable)
                        build = pre250_version(raw)
                        if build and binary_format in {"dos-com", "elf", "mach-o", "coff"}:
                            preserve_raw(executable, item, build)
                            key = item["sha256"]
                            staged = binaries / f"{key}{executable.suffix.lower()}"
                            shutil.copy2(executable, staged)
                            item["build"] = build
                            item["format"] = binary_format
                            inputs.append({
                                "key": key[:24], "version": build,
                                "path": f"binaries/{staged.name}", "sha256": key,
                                "size": staged.stat().st_size, "kind": binary_format,
                                "archive_path": record["path"], "archive_id": record["drive_file_id"],
                                "member": item["member"], "executable_sha256": item["sha256"],
                                "raw_path": item["raw_path"], "raw_sha256": item["raw_sha256"],
                                "raw_format": item["raw_format"],
                            })
                    archive_row["executables"].append(item)
                archive_row["status"] = "ok"
        except Exception as exc:
            archive_row["status"] = "failed"
            archive_row["error"] = f"{type(exc).__name__}: {exc}"
        archive_rows.append(archive_row)
    unique = {}
    for row in inputs:
        unique.setdefault(row["sha256"], row)
    manifest = {
        "schema": 1,
        "total_archive_count": len(records),
        "offset": offset,
        "limit": limit,
        "archives_selected": len(selected),
        "archives_skipped": sum(row["drive_file_id"] in processed_ids for _, row in selected),
        "archives_deferred": len(deferred),
        "deferred_archive_ids": sorted(deferred_ids),
        "archives_attempted": len(archive_rows),
        "archives_processed": sum(row["status"] == "ok" for row in archive_rows),
        "archives_failed": sum(row["status"] != "ok" for row in archive_rows),
        "pre250_unique_inputs": len(unique),
        "archives": archive_rows,
        "inputs": sorted(unique.values(), key=lambda row: (row["version"], row["sha256"])),
    }
    output.mkdir(parents=True, exist_ok=True)
    (output / "manifest.md").write_text(
        dump_markdown_data(manifest, title="AGS historical archive batch manifest"),
        encoding="utf-8",
    )
    (output / "inputs.md").write_text(
        dump_markdown_data(manifest["inputs"], title="AGS historical archive inputs"),
        encoding="utf-8",
    )
    return manifest


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--manifest", type=Path, required=True)
    parser.add_argument("--offset", type=int, default=0)
    parser.add_argument("--limit", type=int, default=50)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--upx", default="upx")
    parser.add_argument("--seven-zip", default="7zz")
    parser.add_argument("--processed-state", type=Path,
                        default=Path("research/game_archive_harvest_state.md"))
    args = parser.parse_args(argv)
    records = read_manifest(args.manifest)
    processed_ids = set()
    if args.processed_state.exists():
        state = load_markdown_data(args.processed_state.read_text(encoding="utf-8"))
        if not isinstance(state, dict):
            raise ValueError("archive harvest state must be a Markdown object")
        saved_ids = state.get("processed_archive_ids", [])
        if not isinstance(saved_ids, list) or any(not isinstance(value, str) for value in saved_ids):
            raise ValueError("archive harvest state has invalid processed_archive_ids")
        retry_after = state.get("archive_retry_after", {})
        if not isinstance(retry_after, dict) or any(
                not isinstance(key, str) or not isinstance(value, (int, float))
                for key, value in retry_after.items()):
            raise ValueError("archive harvest state has invalid archive_retry_after")
        processed_ids = set(saved_ids)
    else:
        retry_after = {}
    result = process_batch(records, args.offset, args.limit, args.output,
                           args.upx, args.seven_zip, processed_ids, retry_after)
    print(json.dumps({key: result[key] for key in (
        "offset", "archives_selected", "archives_skipped", "archives_deferred", "archives_attempted",
        "archives_processed", "archives_failed", "pre250_unique_inputs")}, sort_keys=True))
    # Per-archive download/extraction failures are recorded in the manifest and
    # retried in a later cycle; they must not discard successful archives.
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
