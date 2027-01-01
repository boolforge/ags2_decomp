#!/usr/bin/env python3
"""Promote hash-bound decompiler outputs and retain compressed Rizin function evidence."""
from __future__ import annotations
import argparse, gzip, hashlib, json, re, shutil
from pathlib import Path, PurePosixPath
_COMPONENT = re.compile(r"[A-Za-z0-9][A-Za-z0-9._-]{0,119}")

def _safe_component(value, field):
    if not isinstance(value, str) or not _COMPONENT.fullmatch(value) or value in {".", ".."}:
        raise ValueError(f"unsafe or missing {field}: {value!r}")
    return value

def _identity(manifest, manifest_path):
    value = manifest.get("analysis_identity") or manifest.get("cache_identity")
    if isinstance(value, str) and re.fullmatch(r"[0-9a-f]{64}", value): return value
    return hashlib.sha256(manifest_path.read_bytes()).hexdigest()

def _source_path_from_rizin(artifact_root):
    run_path = artifact_root / "rizin" / "functions-run.json"
    if not run_path.is_file(): return None
    run = json.loads(run_path.read_text(encoding="utf-8"))
    argv = run.get("argv")
    if not isinstance(argv, list): return None
    for argument in reversed(argv):
        if not isinstance(argument, str): continue
        normalized = argument.replace("\\", "/")
        marker = "/work/decompiler-inputs/raw/"
        if marker in normalized:
            relative = PurePosixPath(normalized.split(marker, 1)[1])
            if not relative.is_absolute() and ".." not in relative.parts and relative.parts:
                return relative.as_posix()
    return None

def _validate(manifest, artifact_root, repo_root):
    if manifest.get("input_immutable") is not True: return False, "input is not marked immutable"
    digest = manifest.get("input_sha256")
    if not isinstance(digest, str) or not re.fullmatch(r"[0-9a-f]{64}", digest):
        return False, "input SHA-256 is missing or malformed"
    if digest != manifest.get("input_sha256_after"): return False, "input SHA-256 changed during analysis"
    engines = manifest.get("engines")
    allowed = {"ok","not_applicable","partial","timeout","failed","unavailable","deferred","skipped"}
    if not isinstance(engines, dict) or not engines: return False, "engine manifest is missing or malformed"
    if any(not isinstance(n,str) or not isinstance(d,dict) or d.get("status") not in allowed for n,d in engines.items()):
        return False, "engine status data is malformed"
    source_value = manifest.get("source_path") or _source_path_from_rizin(artifact_root)
    if not isinstance(source_value,str) or not source_value:
        return False, "source_path is missing and cannot be recovered from Rizin provenance"
    relative = PurePosixPath(source_value.replace("\\","/"))
    if relative.is_absolute() or ".." in relative.parts or not relative.parts:
        return False, "source_path escapes the repository"
    unresolved = repo_root / Path(*relative.parts)
    if not unresolved.is_file() and relative.parts[0] == "recovered" and len(relative.parts) >= 3:
        build = relative.parts[1]
        match = re.fullmatch(r"(\d+)\.(\d{2})\.\d+", build)
        if match:
            version_dir = f"ags{int(match.group(1))}{int(match.group(2)):02d}"
            candidate = repo_root / version_dir / "orig" / "builds" / Path(*relative.parts[1:])
            if candidate.is_file():
                unresolved = candidate
                relative = PurePosixPath(candidate.relative_to(repo_root).as_posix())
    if unresolved.is_symlink(): return False, "source binary is a symlink"
    source = unresolved.resolve(); root = repo_root.resolve()
    if root not in source.parents or not source.is_file():
        return False, "source binary is missing or outside the repository"
    expected_source_sha = manifest.get("source_sha256") or digest
    if not isinstance(expected_source_sha,str) or not re.fullmatch(r"[0-9a-f]{64}",expected_source_sha):
        return False, "source SHA-256 is missing or malformed"
    hasher = hashlib.sha256()
    with source.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""): hasher.update(chunk)
    if hasher.hexdigest() != expected_source_sha:
        return False, "current repository source SHA-256 differs from the analysed source"
    ghidra_input = manifest.get("ghidra_input")
    if isinstance(ghidra_input,dict) and ghidra_input.get("byte_identical") is True and ghidra_input.get("sha256") != digest:
        return False, "Ghidra staged input SHA-256 differs from the immutable analysis input"
    runner_path = artifact_root / "ghidra" / "runner.json"
    if runner_path.is_file():
        runner = json.loads(runner_path.read_text(encoding="utf-8")); argv = runner.get("argv",[])
        try: imported = str(argv[argv.index("-import")+1]).replace("\\","/")
        except (ValueError,IndexError,TypeError): return False, "Ghidra runner lacks an import argument"
        match = re.search(r"input-([0-9a-f]{16})\.[^/]+$",imported)
        if not match or not digest.startswith(match.group(1)):
            return False, "Ghidra imported input hash does not match the immutable input"
    manifest["source_path"] = relative.as_posix()
    return True, "immutable-input-and-current-source"

def _normal_address(value):
    if isinstance(value,str):
        try: return int(value,0)
        except ValueError: return value.lower()
    return value

def _compress_rizin_disassembly(source,destination,functions_run_path=None):
    if source.is_symlink(): return {}
    files=sorted(source.glob("*.json")) if source.is_dir() else []
    run,functions={},[]
    if functions_run_path and functions_run_path.is_file():
        run=json.loads(functions_run_path.read_text(encoding="utf-8"))
        try: functions=json.loads(run.get("stdout") or "null")
        except (TypeError,ValueError): functions=[]
    if not isinstance(functions,list): functions=[]
    if not files:
        if not functions_run_path or not functions_run_path.is_file(): return {}
        status="ok" if run.get("status")=="ok" and run.get("returncode")==0 and not functions else ("partial" if functions else "failed")
        destination.parent.mkdir(parents=True,exist_ok=True)
        with destination.open("wb") as raw:
            with gzip.GzipFile(filename="",mode="wb",fileobj=raw,mtime=0): pass
        metadata={"schema":1,"format":"jsonl.gz","status":status,"function_count":len(functions),
            "source_file_count":0,"record_count":0,"invalid_files":[],
            "uncompressed_size_bytes":0,"compressed_size_bytes":destination.stat().st_size,
            "sha256":hashlib.sha256(destination.read_bytes()).hexdigest()}
        destination.with_name("function_disassembly.manifest.json").write_text(json.dumps(metadata,indent=2,sort_keys=True)+"\n")
        return metadata
    function_offsets={_normal_address(x.get("offset")) for x in functions if isinstance(x,dict)}
    parsed_offsets,invalid,records,uncompressed_bytes=set(),[],0,0
    destination.parent.mkdir(parents=True,exist_ok=True)
    with destination.open("wb") as raw:
        with gzip.GzipFile(filename="",mode="wb",fileobj=raw,mtime=0) as compressed:
            for path in files:
                if path.is_symlink(): invalid.append(path.name); continue
                try:
                    value=json.loads(path.read_text(encoding="utf-8"))
                    parsed=value.get("parsed") if isinstance(value,dict) else None
                    ops=parsed.get("ops") if isinstance(parsed,dict) else None
                    if (value.get("status")!="ok" or value.get("returncode")!=0 or not isinstance(parsed,dict)
                        or not isinstance(ops,list) or not ops or any(not isinstance(op,dict) or not op.get("bytes")
                        or not (op.get("disasm") or op.get("opcode")) for op in ops)):
                        raise ValueError("invalid or empty per-function disassembly")
                except (OSError,UnicodeError,ValueError,TypeError,AttributeError):
                    invalid.append(path.name); continue
                parsed_offsets.add(_normal_address(parsed.get("addr")))
                line=json.dumps(value,sort_keys=True,separators=(",",":")).encode()+b"\n"
                compressed.write(line); records+=1; uncompressed_bytes+=len(line)
    complete=(run.get("status")=="ok" and run.get("returncode")==0 and len(files)==len(functions)==records
        and len(function_offsets)==len(functions) and parsed_offsets==function_offsets and not invalid)
    digest=hashlib.sha256()
    with destination.open("rb") as stream:
        for chunk in iter(lambda:stream.read(1<<20),b""): digest.update(chunk)
    metadata={"schema":1,"format":"jsonl.gz","status":"ok" if complete else ("partial" if records or functions else "failed"),
        "function_count":len(functions),"source_file_count":len(files),"record_count":records,"invalid_files":invalid,
        "uncompressed_size_bytes":uncompressed_bytes,"compressed_size_bytes":destination.stat().st_size,"sha256":digest.hexdigest()}
    destination.with_name("function_disassembly.manifest.json").write_text(json.dumps(metadata,indent=2,sort_keys=True)+"\n")
    return metadata

def _copy_engine(source,destination):
    if not source.is_dir(): return 0
    copied=0
    for path in sorted(source.rglob("*")):
        if not path.is_file() or path.is_symlink(): continue
        relative=path.relative_to(source)
        if any(part in {"input","checkpoint","function_disassembly","ghidra_project","project"} for part in relative.parts): continue
        if path.suffix.lower() in {".exe",".dll",".so",".o",".obj",".coff",".bin"}: continue
        target=destination/relative; target.parent.mkdir(parents=True,exist_ok=True); shutil.copy2(path,target); copied+=1
    if source.name=="rizin":
        metadata=_compress_rizin_disassembly(source/"function_disassembly",destination/"function_disassembly.jsonl.gz",source/"functions-run.json")
        if metadata: copied+=2
    return copied

def _completeness(manifest):
    return sum(v.get("status")=="ok" for v in manifest.get("engines",{}).values() if isinstance(v,dict))

def _version_output(version, source_path=None):
    if re.fullmatch(r"ags\d{3}", version):
        return version, "source-tree"
    if isinstance(source_path, str):
        parts = PurePosixPath(source_path.replace("\\", "/")).parts
        if parts and re.fullmatch(r"ags\d{3}", parts[0]):
            return parts[0], version
    match = re.fullmatch(r"(\d+)\.(\d{2})(?:\.\d+)?", version)
    if not match:
        raise ValueError(f"unrecognized AGS version identity without a version-owned source path: {version!r}")
    return f"ags{int(match.group(1))}{int(match.group(2)):02d}", version


def promote(artifact_root,output_root,report_path,repo_root=Path.cwd()):
    report={"schema":1,"artifacts_seen":0,"published":[],"rejected":[]}
    candidates=sorted(artifact_root.rglob("manifest.json")) if artifact_root.is_dir() else []
    report["artifacts_seen"]=len(candidates)
    for manifest_path in candidates:
        try:
            manifest=json.loads(manifest_path.read_text(encoding="utf-8"))
            if not isinstance(manifest,dict): raise ValueError("manifest is not an object")
            valid,reason=_validate(manifest,manifest_path.parent,repo_root)
            if not valid: report["rejected"].append({"path":str(manifest_path),"reason":reason}); continue
            version=_safe_component(manifest.get("version"),"version")
            key=_safe_component(manifest.get("input_key") or manifest_path.parent.name,"input_key")
            identity=_identity(manifest,manifest_path)
            version_dir, version_leaf = _version_output(version, manifest.get('source_path'))
            destination=output_root/version_dir/"decomp"/version_leaf/key/identity[:16]
            existing_path=destination/"manifest.json"; existing={}
            if existing_path.is_file():
                try: existing=json.loads(existing_path.read_text(encoding="utf-8"))
                except (OSError,ValueError): existing={}
            if _completeness(existing)>_completeness(manifest):
                report["published"].append({"version":version,"key":key,"identity":identity,
                    "path":destination.as_posix(),"status":"kept-more-complete-existing"}); continue
            staging=destination.with_name(destination.name+".staging"); shutil.rmtree(staging,ignore_errors=True)
            if destination.is_dir(): shutil.copytree(destination,staging)
            else: staging.mkdir(parents=True)
            copied={engine:_copy_engine(manifest_path.parent/engine,staging/engine) for engine in ("ghidra","rizin","angr","zword")}
            meta_path=staging/"rizin"/"function_disassembly.manifest.json"
            if meta_path.is_file():
                meta=json.loads(meta_path.read_text(encoding="utf-8")); engine=manifest.setdefault("engines",{}).setdefault("rizin",{})
                if engine.get("status")=="ok" and meta.get("status")!="ok":
                    engine["status"]="partial" if meta.get("record_count",0) else "failed"
                engine["promotion_validation"]=meta
            present=any((staging/e).is_dir() and any(p.is_file() for p in (staging/e).rglob("*")) for e in ("ghidra","rizin","angr","zword"))
            if not present:
                shutil.rmtree(staging,ignore_errors=True); report["rejected"].append({"path":str(manifest_path),"reason":"no export files available from any engine"}); continue
            (staging/"manifest.json").write_text(json.dumps(manifest,indent=2,sort_keys=True)+"\n")
            backup=destination.with_name(destination.name+".previous"); shutil.rmtree(backup,ignore_errors=True)
            if destination.exists(): destination.replace(backup)
            try: staging.replace(destination)
            except OSError:
                if backup.exists() and not destination.exists(): backup.replace(destination)
                raise
            shutil.rmtree(backup,ignore_errors=True)
            statuses={n:d.get("status") for n,d in manifest["engines"].items() if isinstance(d,dict)}
            complete=bool(statuses) and all(v in {"ok","not_applicable"} for v in statuses.values())
            report["published"].append({"version":version,"key":key,"identity":identity,"path":destination.as_posix(),
                "copied_files":copied,"engines":statuses,"status":"complete" if complete else "partial"})
        except (OSError,ValueError,TypeError,json.JSONDecodeError) as exc:
            report["rejected"].append({"path":str(manifest_path),"reason":repr(exc)})
    entries_by_identity={}
    manifest_paths = set(output_root.glob("ags*/decomp/**/manifest.json"))
    for path in sorted(manifest_paths) if output_root.is_dir() else []:
        try:
            manifest=json.loads(path.read_text(encoding="utf-8")); valid,_=_validate(manifest,path.parent,repo_root)
            if not valid: continue
            entry={"version":manifest.get("version"),"key":manifest.get("input_key") or path.parent.parent.name,
                "identity":_identity(manifest,path),"path":path.parent.as_posix(),"input_sha256":manifest.get("input_sha256"),
                "source_path":manifest.get("source_path"),"engines":{n:d.get("status") for n,d in manifest.get("engines",{}).items() if isinstance(d,dict)},
                "status":"complete" if all(d.get("status") in {"ok","not_applicable"} for d in manifest.get("engines",{}).values() if isinstance(d,dict)) else "partial"}
            entry_key=(entry["version"],entry["key"],entry["identity"])
            previous=entries_by_identity.get(entry_key)
            previous_is_canonical = previous is not None and previous["path"].startswith("ags") and "/decomp/" in previous["path"]
            entry_is_canonical = entry["path"].startswith("ags") and "/decomp/" in entry["path"]
            if previous is None or (entry_is_canonical and not previous_is_canonical):
                entries_by_identity[entry_key]=entry
        except (OSError,ValueError,TypeError,json.JSONDecodeError): continue
    output_root.mkdir(parents=True,exist_ok=True)
    try:
        from .render_decompilation_index import render as render_index
        from .render_build_numbers import load_markdown_source
    except ImportError:
        from render_decompilation_index import render as render_index
        from render_build_numbers import load_markdown_source
    builds = load_markdown_source(repo_root / "research" / "build_numbers.md")
    index_data = {"results": sorted(entries_by_identity.values(), key=lambda item: (
        str(item["version"]), str(item["key"]), str(item["identity"])
    ))}
    (output_root / "DECOMPILATIONS.md").write_text(render_index(index_data, builds), encoding="utf-8")
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_lines = [
        "# Decompiler promotion report", "",
        f"**Artifacts seen:** {report['artifacts_seen']}  ",
        f"**Published:** {len(report['published'])}  ",
        f"**Rejected:** {len(report['rejected'])}  ", "",
        "## Published records", "",
        "| Version | Key | Identity SHA-256 | Path | Status |",
        "|---|---|---|---|---|",
    ]
    for item in report["published"]:
        values = [item.get("version", "—"), item.get("key", "—"), item.get("identity", "—"), item.get("path", "—"), item.get("status", "—")]
        report_lines.append("| " + " | ".join(str(value).replace("|", "\\|") for value in values) + " |")
    report_lines += ["", "## Rejected records", "", "| Path | Reason |", "|---|---|"]
    for item in report["rejected"]:
        values = [item.get("path", "—"), item.get("reason", "—")]
        report_lines.append("| " + " | ".join(str(value).replace("|", "\\|") for value in values) + " |")
    report_path.write_text("\n".join(report_lines) + "\n", encoding="utf-8")
    return report

def main(argv=None):
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--artifacts",type=Path,required=True); parser.add_argument("--output",type=Path,default=Path("."))
    parser.add_argument("--report",type=Path,required=True); parser.add_argument("--repo-root",type=Path,default=Path.cwd())
    args=parser.parse_args(argv); result=promote(args.artifacts,args.output,args.report,args.repo_root)
    print(json.dumps({"artifacts_seen":result["artifacts_seen"],"published":len(result["published"]),"rejected":len(result["rejected"])},sort_keys=True))
    return 0

if __name__=="__main__": raise SystemExit(main())
