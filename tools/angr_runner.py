#!/usr/bin/env python3
"""Resumable, content-bound angr analysis runner.

A checkpoint is reusable only for the same binary bytes, angr version,
architecture and analysis options. Each completed function is fsync'd to JSONL
before the next function starts, so an interrupted process does not discard
previously completed decompilations.
"""
from __future__ import annotations

import hashlib
import json
import os
import sys
import tempfile
import traceback
from pathlib import Path


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def atomic_json(path: Path, value: dict) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    fd, temporary = tempfile.mkstemp(prefix=path.name + ".", suffix=".tmp", dir=path.parent)
    try:
        with os.fdopen(fd, "w", encoding="utf-8") as stream:
            json.dump(value, stream, indent=2, sort_keys=True)
            stream.write("\n")
            stream.flush()
            os.fsync(stream.fileno())
        os.replace(temporary, path)
    except BaseException:
        try:
            os.unlink(temporary)
        except FileNotFoundError:
            pass
        raise


def load_checkpoint(metadata_path: Path, rows_path: Path, identity: dict) -> dict[int, dict]:
    if not metadata_path.is_file() or not rows_path.is_file():
        return {}
    try:
        metadata = json.loads(metadata_path.read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError):
        return {}
    if metadata != identity:
        return {}
    rows: dict[int, dict] = {}
    # Stream one record at a time. read_bytes()+splitlines() retained two
    # additional copies of a potentially multi-megabyte checkpoint during
    # every resume, on top of the address-indexed rows needed by angr.
    with rows_path.open("rb") as stream:
        for line in stream:
            # An unterminated final fragment can only be the last line yielded
            # by the iterator. Ignore it; malformed complete records fail closed.
            if not line.endswith((b"\n", b"\r")):
                break
            if not line.strip():
                continue
            row = json.loads(line)
            if not isinstance(row, dict) or not isinstance(row.get("address"), int):
                raise ValueError("invalid angr checkpoint record")
            rows[row["address"]] = row
    return rows


def append_checkpoint(rows_path: Path, row: dict) -> None:
    rows_path.parent.mkdir(parents=True, exist_ok=True)
    encoded = (json.dumps(row, sort_keys=True, separators=(",", ":")) + "\n").encode("utf-8")
    with rows_path.open("ab") as stream:
        stream.write(encoded)
        stream.flush()
        os.fsync(stream.fileno())


def main(argv: list[str] | None = None) -> int:
    args = list(sys.argv[1:] if argv is None else argv)
    if len(args) not in (3, 4):
        raise SystemExit("usage: angr_runner.py BINARY ANALYSIS_JSON CHECKPOINT_DIR [LOADER_OPTIONS_JSON]")
    binary, output, checkpoint_dir = map(Path, args[:3])
    loader_options_path = Path(args[3]) if len(args) == 4 else None
    checkpoint_dir.mkdir(parents=True, exist_ok=True)
    metadata_path = checkpoint_dir / "identity.json"
    rows_path = checkpoint_dir / "functions.jsonl"
    edges_path = checkpoint_dir / "cfg_edges.jsonl"
    result = {"status": "started", "functions": [], "errors": []}
    stage = "hash_input"
    input_sha256 = None
    try:
        input_sha256 = sha256(binary)
        loader_config = {}
        main_opts = {}
        requested_cfg_options = {}
        if loader_options_path is not None:
            stage = "load_loader_options"
            loader_config = json.loads(loader_options_path.read_text(encoding="utf-8"))
            if not isinstance(loader_config, dict) or set(loader_config) - {"main_opts", "cfg_options"}:
                raise ValueError("loader config must contain only main_opts and cfg_options objects")
            main_opts = loader_config.get("main_opts", {})
            requested_cfg_options = loader_config.get("cfg_options", {})
            if not isinstance(main_opts, dict) or set(main_opts) - {"backend", "arch", "base_addr", "entry_point", "segments"}:
                raise ValueError("main_opts contains unsupported loader keys")
            if not isinstance(requested_cfg_options, dict) or set(requested_cfg_options) - {"regions"}:
                raise ValueError("cfg_options currently supports only explicit regions")

        stage = "import_angr"
        import angr

        stage = "load_project"
        project = angr.Project(str(binary), auto_load_libs=False, main_opts=main_opts or None)
        stage = "validate_cfg_options"
        cfg_options = {"normalize": True, "data_references": True, **requested_cfg_options}
        if "regions" in cfg_options:
            regions = cfg_options["regions"]
            if not isinstance(regions, list) or not regions or any(
                not isinstance(region, (list, tuple)) or len(region) != 2
                or not all(isinstance(address, int) for address in region)
                or region[0] >= region[1] for region in regions
            ):
                raise ValueError("CFG regions must be non-empty [start, end] integer pairs")
            cfg_options["regions"] = [tuple(region) for region in regions]
            main_object = project.loader.main_object
            if not hasattr(main_object, "contains_addr"):
                raise ValueError("main object cannot validate requested CFG regions")
            for start, end in cfg_options["regions"]:
                if not main_object.contains_addr(start) or not main_object.contains_addr(end - 1):
                    raise ValueError("CFG region is outside the mapped main object")
        identity = {
            "schema": 2,
            "binary_sha256": input_sha256,
            "angr_version": str(getattr(angr, "__version__", "unknown")),
            "architecture": project.arch.name,
            "bits": project.arch.bits,
            "cfg_options": cfg_options,
            "loader_config": loader_config,
            "decompiler": "angr.Decompiler",
        }
        stage = "load_checkpoint"
        cached = load_checkpoint(metadata_path, rows_path, identity)
        if not cached:
            rows_path.write_bytes(b"")
        atomic_json(metadata_path, identity)

        # Reuse CFG metadata only when the identity matches and every
        # discovered function has a successful durable pseudocode checkpoint.
        # Partial runs still rebuild the live CFG model to resume safely.
        snapshot_path = checkpoint_dir / "cfg_snapshot.json"
        snapshot = {}
        if snapshot_path.is_file():
            try:
                candidate = json.loads(snapshot_path.read_text(encoding="utf-8"))
                if candidate.get("identity") == identity:
                    snapshot = candidate
            except (OSError, json.JSONDecodeError):
                snapshot = {}
        snapshot_functions = snapshot.get("functions", [])
        snapshot_addresses = {
            item.get("address") for item in snapshot_functions
            if isinstance(item, dict) and isinstance(item.get("address"), int)
        } if isinstance(snapshot_functions, list) else set()
        snapshot_edges = snapshot.get("edges", [])
        valid_edges = isinstance(snapshot_edges, list) and all(
            isinstance(edge, dict) and isinstance(edge.get("src"), int)
            and isinstance(edge.get("dst"), int) and isinstance(edge.get("jumpkind"), str)
            for edge in snapshot_edges
        )
        snapshot_complete = (
            bool(snapshot_functions) and len(snapshot_addresses) == len(snapshot_functions)
            and snapshot_addresses == set(cached) and valid_edges
            and all(
                cached[address].get("pseudocode", "").strip()
                and not cached[address].get("decompiler_errors")
                for address in snapshot_addresses
            )
        )

        if snapshot_complete:
            functions = snapshot_functions
            edges = snapshot.get("edges", [])
        else:
            stage = "build_cfg"
            cfg = project.analyses.CFGFast(**cfg_options)
            functions = sorted(project.kb.functions.values(), key=lambda item: item.addr)
            edges = [
                {"src": int(src.addr), "dst": int(dst.addr),
                 "jumpkind": str(getattr(src, "jumpkind", "unknown"))}
                for src, dst in cfg.graph.edges()
            ]
            snapshot = {
                "identity": identity,
                "functions": [
                    {"address": int(function.addr), "name": function.name,
                     "size": int(function.size or 0), "blocks": len(list(function.blocks))}
                    for function in functions
                ],
                "edges": edges,
            }
            atomic_json(snapshot_path, snapshot)

            edge_tmp = edges_path.with_suffix(".jsonl.tmp")
            with edge_tmp.open("w", encoding="utf-8") as stream:
                for edge in edges:
                    stream.write(json.dumps(edge, sort_keys=True) + "\n")
                stream.flush()
                os.fsync(stream.fileno())
            os.replace(edge_tmp, edges_path)

        stage = "decompile_functions"
        if not snapshot_complete:
            for function in functions:
                address = int(function.addr)
                previous = cached.get(address)
                if (previous and previous.get("pseudocode", "").strip()
                        and not previous.get("decompiler_errors")):
                    continue
                row = {
                    "address": address,
                    "name": function.name,
                    "size": int(function.size or 0),
                    "blocks": len(list(function.blocks)),
                }
                try:
                    decompiled = project.analyses.Decompiler(
                        function, cfg=cfg.model, fail_fast=False
                    )
                    row["pseudocode"] = decompiled.codegen.text if decompiled.codegen else ""
                    row["decompiler_errors"] = [
                        str(error) for error in (decompiled.errors or [])
                    ]
                except Exception as error:
                    row["pseudocode"] = ""
                    row["decompiler_errors"] = [repr(error)]
                append_checkpoint(rows_path, row)
                cached[address] = row

        result["functions"] = [cached[key] for key in sorted(cached)]
        result["cfg_edges"] = edges
        result["loader"] = {
            "arch": project.arch.name,
            "bits": project.arch.bits,
            "entry": int(project.entry),
            "main_object": str(project.loader.main_object),
            "options": loader_config,
        }
        result["cfg_options"] = cfg_options
        result["function_count"] = len(result["functions"])
        result["pseudocode_nonempty"] = sum(
            bool(row.get("pseudocode", "").strip()) and not row.get("decompiler_errors")
            for row in result["functions"]
        )
        result["pseudocode_failed_or_empty"] = (
            result["function_count"] - result["pseudocode_nonempty"]
        )
        result["status"] = (
            "ok" if result["function_count"] and not result["pseudocode_failed_or_empty"]
            else "partial"
        )
        stage = "complete"
        result["input_sha256"] = input_sha256
    except Exception as error:
        result["status"] = "unsupported_or_failed"
        result["failure_stage"] = stage
        result["error_type"] = type(error).__name__
        result["error_message"] = str(error)
        result["input_sha256"] = input_sha256
        result["errors"].append(repr(error))
        result["traceback"] = traceback.format_exc()

    atomic_json(output, result)
    return 0 if result["status"] == "ok" else 2


if __name__ == "__main__":
    raise SystemExit(main())
