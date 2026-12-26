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


def _read_rizin_section_layout(manifest_path: Path, manifest: dict):
    """Return hash-bound Rizin section layout, including executable permissions."""
    base = manifest_path.parent / "rizin"
    sections_path = base / "sections.json"
    if not sections_path.is_file():
        return []
    try:
        sections = json.loads(sections_path.read_text(encoding="utf-8"))
        if sections.get("status") != "ok" or sections.get("returncode") != 0:
            return []
        section_doc = json.loads(sections.get("stdout", ""))
        layout = []
        for section in section_doc.get("sections", []):
            name = section.get("name")
            perm, flags = section.get("perm", ""), section.get("flags", [])
            start = section.get("vaddr")
            size = section.get("vsize") or section.get("size")
            if (not isinstance(name, str) or not name
                    or not isinstance(start, int) or isinstance(start, bool)
                    or not isinstance(size, int) or isinstance(size, bool) or size <= 0):
                continue
            layout.append({
                "name": name, "virtual_address": start, "virtual_size": size,
                "executable": ("x" in perm or "CNT_CODE" in flags),
            })
        return sorted(layout, key=lambda item: (
            item["virtual_address"], item["name"]))
    except (OSError, ValueError, TypeError, json.JSONDecodeError):
        return []


def _read_rizin(manifest_path: Path, manifest: dict):
    """Use only successful Rizin function-discovery and executable-section receipts."""
    rizin = manifest.get("engines", {}).get("rizin", {})
    base = manifest_path.parent / "rizin"
    functions_path = base / "functions-run.json"
    layout = _read_rizin_section_layout(manifest_path, manifest)
    if not functions_path.is_file() or not layout:
        return {}
    try:
        functions = json.loads(functions_path.read_text(encoding="utf-8"))
        if functions.get("status") != "ok" or functions.get("returncode") != 0:
            return {}
        rows = json.loads(functions.get("stdout", ""))
        executable = [
            (section["virtual_address"],
             section["virtual_address"] + section["virtual_size"])
            for section in layout if section["executable"]
        ]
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
    root = Path(repo_root)
    index: dict[str, list[dict]] = {}
    if not root.is_dir():
        return index
    manifests = set(root.glob("ags*/decomp/**/manifest.json"))
    manifests.update((root / "decompilations").glob("**/manifest.json"))
    versioned_manifest_hashes = set()
    for manifest_path in sorted(manifests):
        try:
            manifest_bytes = manifest_path.read_bytes()
            manifest_hash = hashlib.sha256(manifest_bytes).hexdigest()
            legacy_path = manifest_path.relative_to(root).parts[0] == "decompilations"
            if legacy_path and manifest_hash in versioned_manifest_hashes:
                continue
            if not legacy_path:
                versioned_manifest_hashes.add(manifest_hash)
            manifest = json.loads(manifest_bytes)
            rizin_sections = _read_rizin_section_layout(manifest_path, manifest)
            ghidra_all = _read_ghidra(manifest_path, manifest)
            if rizin_sections:
                executable = [
                    (section["virtual_address"],
                     section["virtual_address"] + section["virtual_size"])
                    for section in rizin_sections if section["executable"]
                ]
                ghidra = {
                    address: item for address, item in ghidra_all.items()
                    if any(lo <= address < hi for lo, hi in executable)
                }
            else:
                ghidra = ghidra_all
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
                "rizin_sections": rizin_sections,
                "ghidra_outside_executable_count": len(ghidra_all) - len(ghidra),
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
                    "identity": identity,
                    "ghidra_starts": [ghidra[address] for address in sorted(ghidra)],
                    "rizin_starts": [rizin[address] for address in sorted(rizin)],
                    "starts": starts,
                })
        except (OSError, ValueError, TypeError, json.JSONDecodeError):
            continue
    return index


def _merge_start_rows(rows_by_address):
    """Merge address evidence; omit names that disagree rather than guessing."""
    merged = []
    for address in sorted(rows_by_address):
        names = {name for name in rows_by_address[address] if isinstance(name, str) and name}
        item = {"address": f"0x{address:x}"}
        if len(names) == 1:
            item["name"] = next(iter(names))
        merged.append(item)
    return merged


def _verified_wrapper_address_map(adapter: dict, source_digest: str,
                                    matches: list[dict]) -> dict | None:
    """Permit source-hash reuse only for a zero-relocation wrapper with identical sections."""
    if (adapter.get("kind") != "analysis-only-pe32-wrapper"
            or adapter.get("status") != "converted"
            or adapter.get("analysis_only") is not True
            or adapter.get("executable") is not False
            or adapter.get("relocations_applied") != 0):
        return None
    adapter_sections = []
    for section in adapter.get("sections", []):
        name = section.get("name")
        address, size = section.get("virtual_address"), section.get("virtual_size")
        if (not isinstance(name, str) or not name
                or not isinstance(address, int) or isinstance(address, bool)
                or not isinstance(size, int) or isinstance(size, bool) or size <= 0):
            return None
        adapter_sections.append((name, address, size))
    adapter_sections = sorted(adapter_sections)
    if not adapter_sections or not any(name == ".text" for name, _, _ in adapter_sections):
        return None
    for match in matches:
        identity = match.get("identity", {})
        if identity.get("source_sha256") != source_digest:
            continue
        layout = identity.get("rizin_sections") or []
        source_sections = sorted(
            (item.get("name"), item.get("virtual_address"), item.get("virtual_size"))
            for item in layout
            if isinstance(item, dict)
            and isinstance(item.get("name"), str)
            and isinstance(item.get("virtual_address"), int)
            and isinstance(item.get("virtual_size"), int)
            and item.get("virtual_size") > 0
        )
        if source_sections == adapter_sections:
            return {
                "kind": "source-section-layout-identity",
                "source_sha256": source_digest,
                "analysis_sha256": _sha(adapter.get("sha256")),
                "input_sha256": identity.get("input_sha256"),
                "sections": [
                    {"name": name, "virtual_address": address, "virtual_size": size}
                    for name, address, size in adapter_sections
                ],
                "verified_section_manifest": identity.get("manifest"),
                "verified_rizin_sections": layout,
            }
    return None


def matching_seed(row: dict, index: dict[str, list[dict]]) -> dict | None:
    """Union independently verified seeds only for the exact bytes Zword analyzes.

    Multiple manifests for identical input/source hashes can legitimately contain
    different verified starts (for example, later Rizin discovery). Union their
    addresses. Different source identities for the same analyzed hash still fail
    closed; names that disagree at one address are omitted, never guessed.
    """
    adapter = row.get("zword_adapter") or {}
    analysis_digest = (
        _sha(adapter.get("sha256")) if adapter.get("path")
        else _sha(row.get("sha256"))
    )
    if not analysis_digest:
        return None
    matches = list(index.get(analysis_digest, []))
    address_map = {"kind": "exact-analysis-input-hash",
                   "analysis_sha256": analysis_digest}
    if not matches and adapter.get("path"):
        source_digest = _sha(row.get("source_sha256"))
        source_matches = list(index.get(source_digest, [])) if source_digest else []
        address_map = _verified_wrapper_address_map(adapter, source_digest, source_matches)
        if address_map is None:
            return None
        verified_input = address_map.get("input_sha256")
        matches = [
            match for match in source_matches
            if match.get("identity", {}).get("input_sha256") == verified_input
            and match.get("identity", {}).get("source_sha256") == source_digest
        ]
        if not matches:
            return None
    if not matches:
        return None
    identities = {
        (match["identity"].get("input_sha256"),
         match["identity"].get("source_sha256"))
        for match in matches
    }
    if len(identities) != 1:
        return None

    ghidra_names, rizin_names = {}, {}
    for match in matches:
        ghidra_rows = match.get("ghidra_starts")
        rizin_rows = match.get("rizin_starts")
        # Backward compatibility for in-memory callers constructing the old
        # seed shape: treat legacy starts as Ghidra evidence, not Rizin.
        if ghidra_rows is None and rizin_rows is None:
            ghidra_rows = match.get("starts", [])
            rizin_rows = []
        for rows, target in ((ghidra_rows or [], ghidra_names),
                             (rizin_rows or [], rizin_names)):
            for item in rows:
                if not isinstance(item, dict):
                    continue
                try:
                    address = int(item.get("address", ""), 16)
                except (TypeError, ValueError):
                    continue
                if not 0 <= address <= 0xFFFFFFFF:
                    continue
                target.setdefault(address, set())
                name = item.get("name")
                if isinstance(name, str) and name.strip():
                    target[address].add(name.strip())

    if not ghidra_names and not rizin_names:
        return None
    ghidra_starts = _merge_start_rows(ghidra_names)
    rizin_starts = _merge_start_rows(rizin_names)
    starts = []
    for address in sorted(set(ghidra_names) | set(rizin_names)):
        item = {"address": f"0x{address:x}"}
        preferred = ghidra_names.get(address) or rizin_names.get(address) or set()
        if len(preferred) == 1:
            item["name"] = next(iter(preferred))
        starts.append(item)

    chosen = sorted(matches, key=lambda match: match["identity"]["manifest"])[0]
    identity = dict(chosen["identity"])
    identity["address_map"] = address_map
    if not identity.get("rizin_sections") and address_map.get("verified_rizin_sections"):
        identity["rizin_sections"] = address_map["verified_rizin_sections"]
    identity.update({
        "source_manifests": sorted({
            match["identity"]["manifest"] for match in matches
        }),
        "ghidra_function_count": len(ghidra_names),
        "rizin_function_count": len(rizin_names),
        "rizin_only_function_count": len(set(rizin_names) - set(ghidra_names)),
        "combined_function_count": len(starts),
        "manifest_count": len(matches),
    })
    return {
        "identity": identity,
        "starts": starts,
        "ghidra_starts": ghidra_starts,
        "rizin_starts": rizin_starts,
    }


def write_seed_file(seed: dict, path: Path) -> str:
    payload = json.dumps(seed["starts"], sort_keys=True, separators=(",", ":")) + "\n"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(payload, encoding="utf-8")
    return hashlib.sha256(payload.encode("utf-8")).hexdigest()
