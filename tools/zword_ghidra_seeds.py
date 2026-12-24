"""Reuse exact-binary Ghidra function starts as explicit Zword seeds."""
from __future__ import annotations

import hashlib
import json
from pathlib import Path


def _sha(value):
    return value if isinstance(value, str) and len(value) == 64 else None


def build_seed_index(repo_root: Path) -> dict[str, list[dict]]:
    """Index only successful Ghidra exports by hashes of the exact analyzed bytes."""
    root = Path(repo_root) / "decompilations"
    index: dict[str, list[dict]] = {}
    if not root.is_dir():
        return index

    for manifest_path in sorted(root.glob("**/manifest.json")):
        try:
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            ghidra = manifest.get("engines", {}).get("ghidra", {})
            recovery = ghidra.get("recovery_validation", {})
            validation = ghidra.get("export_validation", {})
            if (
                ghidra.get("status") != "ok"
                or recovery.get("status") != "ok"
                or validation.get("status") != "ok"
                or recovery.get("incomplete_functions")
            ):
                continue

            functions_path = manifest_path.parent / "ghidra" / "functions.jsonl"
            if not functions_path.is_file():
                continue

            starts = []
            seen = set()
            with functions_path.open(encoding="utf-8") as stream:
                for line in stream:
                    row = json.loads(line)
                    if row.get("decompile_completed") is not True:
                        continue
                    entry = row.get("entry")
                    if not isinstance(entry, str):
                        continue
                    try:
                        address = int(entry, 16)
                    except ValueError:
                        continue
                    if address < 0 or address > 0xFFFFFFFF or address in seen:
                        continue
                    seen.add(address)
                    item = {"address": f"0x{address:x}"}
                    name = row.get("name")
                    if isinstance(name, str) and name.strip():
                        item["name"] = name.strip()
                    starts.append(item)

            expected = recovery.get("function_count")
            if not starts or len(starts) != expected or len(starts) > 4096:
                continue

            ghidra_input = manifest.get("ghidra_input") or {}
            identity = {
                "manifest": str(manifest_path.relative_to(repo_root)),
                "input_sha256": manifest.get("input_sha256"),
                "source_sha256": manifest.get("source_sha256"),
                "function_count": len(starts),
            }
            for digest in {
                _sha(manifest.get("input_sha256")),
                _sha(manifest.get("source_sha256")),
                _sha(ghidra_input.get("sha256")),
                _sha(ghidra_input.get("source_sha256")),
            } - {None}:
                index.setdefault(digest, []).append({
                    "identity": identity,
                    "starts": starts,
                })
        except (OSError, ValueError, TypeError, json.JSONDecodeError):
            continue

    return index


def matching_seed(row: dict, index: dict[str, list[dict]]) -> dict | None:
    """Return a seed only when the exact original/analysis SHA-256 matches."""
    adapter = row.get("zword_adapter") or {}
    candidates = {
        _sha(row.get("sha256")),
        _sha(row.get("source_sha256")),
        _sha(adapter.get("source_sha256")),
    } - {None}
    matches = []
    for digest in candidates:
        matches.extend(index.get(digest, []))
    unique = {}
    for match in matches:
        key = match["identity"]["manifest"]
        unique[key] = match
    if len(unique) != 1:
        return None
    return next(iter(unique.values()))


def write_seed_file(seed: dict, path: Path) -> str:
    payload = json.dumps(seed["starts"], sort_keys=True, separators=(",", ":")) + "\n"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(payload, encoding="utf-8")
    return hashlib.sha256(payload.encode("utf-8")).hexdigest()
