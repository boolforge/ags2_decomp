"""Build hash-bound Zword seeds from independently validated Ghidra and Rizin exports."""
from __future__ import annotations

import hashlib
import json
from pathlib import Path


def _sha(value):
    return value if isinstance(value, str) and len(value) == 64 and all(
        char in "0123456789abcdef" for char in value.lower()
    ) else None


def _read_ghidra(manifest_path: Path, manifest: dict):
    ghidra = manifest.get("engines", {}).get("ghidra", {})
    recovery = ghidra.get("recovery_validation", {})
    validation = ghidra.get("export_validation", {})
    if (ghidra.get("status") != "ok" or recovery.get("status") != "ok"
            or validation.get("status") != "ok" or recovery.get("incomplete_functions")):
        return {}
    functions_path = manifest_path.parent / "ghidra" / "functions.jsonl"
    if not functions_path.is_file():
        return {}
    starts = {}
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
            if not 0 <= address <= 0xFFFFFFFF:
                continue
            item = {"address": f"0x{address:x}"}
            name = row.get("name")
            if isinstance(name, str) and name.strip():
                item["name"] = name.strip()
            starts[address] = item
    expected = recovery.get("function_count")
    if not starts or len(starts) != expected or len(starts) > 4096:
        return {}
    return starts


def _read_rizin(manifest_path: Path, manifest: dict):
    """Use only successful Rizin function-discovery and executable-section receipts.

    The overall Rizin export can be partial while its function discovery and
    section metadata are independently valid. Only those two raw receipts are
    consumed here; function starts are constrained to executable mappings.
    """
    rizin = manifest.get("engines", {}).get("rizin", {})
    base = manifest_path.parent / "rizin"
    functions_path, sections_path = base / "functions-run.json", base / "sections.json"
    if not functions_path.is_file() or not sections_path.is_file():
        return {}
    try:
        functions = json.loads(functions_path.read_text(encoding="utf-8"))
        sections = json.loads(sections_path.read_text(encoding="utf-8"))
        if (functions.get("status") != "ok" or functions.get("returncode") != 0
                or sections.get("status") != "ok" or sections.get("returncode") != 0):
            return {}
        rows = json.loads(functions.get("stdout", ""))
        section_doc = json.loads(sections.get("stdout", ""))
        executable = []
        for section in section_doc.get("sections", []):
            perm, flags = section.get("perm", ""), section.get("flags", [])
            start = section.get("vaddr")
            size = section.get("vsize") or section.get("size")
            if (not isinstance(start, int) or isinstance(start, bool)
                    or not isinstance(size, int) or isinstance(size, bool) or size <= 0):
                continue
            if "x" in perm or "CNT_CODE" in flags:
                executable.append((start, start + size))
        if not executable:
            return {}
        expected = rizin.get("function_count")
        if not isinstance(rows, list) or not rows or len(rows) != expected or len(rows) > 20000:
            return {}
        starts = {}
        for row in rows:
            if not isinstance(row, dict) or row.get("type") != "fcn":
                continue
            address, size = row.get("offset"), row.get("size")
            if (not isinstance(address, int) or isinstance(address, bool)
                    or not isinstance(size, int) or isinstance(size, bool) or size <= 0
                    or address < 0 or address > 0xFFFFFFFF or address + size > 0x100000000):
                continue
            if not any(address >= lo and address + size <= hi for lo, hi in executable):
                continue
            item = {"address": f"0x{address:x}"}
            name = row.get("name")
            if isinstance(name, str) and name.strip():
                item["name"] = name.strip()
            starts[address] = item
        return starts
    except (OSError, ValueError, TypeError, json.JSONDecodeError):
        return {}


def build_seed_index(repo_root: Path) -> dict[str, list[dict]]:
    """Index verified function starts by hashes of the exact analyzed/source bytes."""
    root = Path(repo_root) / "decompilations"
    index: dict[str, list[dict]] = {}
    if not root.is_dir():
        return index
    for manifest_path in sorted(root.glob("**/manifest.json")):
        try:
            manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            ghidra = _read_ghidra(manifest_path, manifest)
            rizin = _read_rizin(manifest_path, manifest)
            if not ghidra and not rizin:
                continue
            merged = dict(rizin)
            merged.update(ghidra)
            starts = [merged[address] for address in sorted(merged)]
            if not starts or len(starts) > 20000:
                continue
            identity = {
                "manifest": str(manifest_path.relative_to(repo_root)),
                "input_sha256": manifest.get("input_sha256"),
                "source_sha256": manifest.get("source_sha256"),
                "ghidra_function_count": len(ghidra),
                "rizin_function_count": len(rizin),
                "rizin_only_function_count": len(set(rizin) - set(ghidra)),
                "combined_function_count": len(starts),
            }
            ghidra_input = manifest.get("ghidra_input") or {}
            digests = {
                _sha(manifest.get("input_sha256")),
                _sha(manifest.get("source_sha256")),
                _sha(ghidra_input.get("sha256")),
                _sha(ghidra_input.get("source_sha256")),
            } - {None}
            for digest in digests:
                index.setdefault(digest, []).append({
                    "identity": identity, "starts": starts,
                })
        except (OSError, ValueError, TypeError, json.JSONDecodeError):
            continue
    return index


def matching_seed(row: dict, index: dict[str, list[dict]]) -> dict | None:
    """Return seeds only for the exact bytes Zword will analyze."""
    adapter = row.get("zword_adapter") or {}
    # A COFF compatibility wrapper is a distinct, immutable analysis input.
    # Its own digest must win; falling back to the source COFF digest can select
    # seeds produced for a different representation or address map.
    analysis_digest = (
        _sha(adapter.get("sha256")) if adapter.get("path")
        else _sha(row.get("sha256"))
    )
    if not analysis_digest:
        return None
    matches = list(index.get(analysis_digest, []))
    if not matches:
        return None
    # Duplicate manifests for the same exact bytes are common after reruns.
    # Collapse them only when their input/source identity and seed set agree.
    identities = {(m["identity"].get("input_sha256"),
                   m["identity"].get("source_sha256")) for m in matches}
    if len(identities) != 1:
        return None
    signatures = {hashlib.sha256(json.dumps(m["starts"], sort_keys=True,
        separators=(",", ":")).encode()).hexdigest() for m in matches}
    if len(signatures) != 1:
        return None
    chosen = sorted(matches, key=lambda m: m["identity"]["manifest"])[0]
    chosen["identity"]["source_manifests"] = sorted({
        m["identity"]["manifest"] for m in matches
    })
    return chosen


def write_seed_file(seed: dict, path: Path) -> str:
    payload = json.dumps(seed["starts"], sort_keys=True, separators=(",", ":")) + "\n"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(payload, encoding="utf-8")
    return hashlib.sha256(payload.encode("utf-8")).hexdigest()
