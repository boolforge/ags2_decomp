#!/usr/bin/env python3
"""Recover the 2026-12-23 CI exports and merge older hash-matched angr checkpoints."""
from __future__ import annotations
import argparse, gzip, hashlib, json, re, shutil
from pathlib import Path

def _json(path): return json.loads(path.read_text(encoding="utf-8"))
def _jsonl(path):
    rows=[]
    if not path.is_file(): return rows
    for number,line in enumerate(path.read_text(encoding="utf-8").splitlines(),1):
        if line.strip():
            value=json.loads(line)
            if not isinstance(value,dict): raise ValueError(f"{path}:{number}: expected JSON object")
            rows.append(value)
    return rows
def _sha256(path):
    digest=hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda:stream.read(1<<20),b""): digest.update(chunk)
    return digest.hexdigest()
def _safe_tree(root):
    if root.is_symlink() or any(p.is_symlink() for p in root.rglob("*")): raise ValueError("artifact tree contains a symlink")
def _copy_tree_without(source,destination,excluded):
    shutil.copytree(source,destination,ignore=lambda _d,n:set(n).intersection(excluded))

def _validate_current_artifact(binary_root,repo_root,output_root,run_id,source_commit):
    _safe_tree(binary_root); manifest=_json(binary_root/"manifest.json")
    if manifest.get("input_immutable") is not True: raise ValueError("analysis input was not marked immutable")
    digest=manifest.get("input_sha256")
    if not isinstance(digest,str) or not re.fullmatch(r"[0-9a-f]{64}",digest): raise ValueError("input SHA-256 malformed")
    if manifest.get("input_sha256_after")!=digest: raise ValueError("analysis input changed during execution")
    source_value=manifest.get("source_path")
    if not isinstance(source_value,str) or not source_value: raise ValueError("manifest lacks source_path")
    unresolved=repo_root/source_value
    if unresolved.is_symlink(): raise ValueError("source binary is a symlink")
    source=unresolved.resolve()
    if repo_root.resolve() not in source.parents or not source.is_file(): raise ValueError("source binary missing or outside repository")
    source_digest=manifest.get("source_sha256") or digest
    if _sha256(source)!=source_digest: raise ValueError("current source binary SHA-256 differs from historical analysis")
    ghidra_input=manifest.get("ghidra_input")
    if isinstance(ghidra_input,dict) and ghidra_input.get("byte_identical") is True and ghidra_input.get("sha256")!=digest:
        raise ValueError("Ghidra staged input hash differs from immutable analysis input")
    key=manifest.get("input_key") or binary_root.name
    if key!=binary_root.name: raise ValueError("artifact directory key differs from manifest input_key")
    version=manifest.get("version")
    if not isinstance(version,str) or not version: raise ValueError("manifest version missing")
    ghidra_root,rizin_root=binary_root/"ghidra",binary_root/"rizin"
    runner=_json(ghidra_root/"runner.json"); argv=runner.get("argv",[])
    try: imported=str(argv[argv.index("-import")+1]).replace("\\","/")
    except (ValueError,IndexError,TypeError): raise ValueError("Ghidra runner lacks import argument")
    match=re.search(r"input-([0-9a-f]{16})\.[^/]+$",imported)
    if not match or not digest.startswith(match.group(1)): raise ValueError("Ghidra imported hash differs from immutable input")
    try:
        from tools.agentic_decompile import validate_ghidra_exports
        from tools.promote_decompiler_results import _compress_rizin_disassembly
    except ModuleNotFoundError as exc:
        if exc.name != "tools":
            raise
        from agentic_decompile import validate_ghidra_exports
        from promote_decompiler_results import _compress_rizin_disassembly
    ghidra_validation=validate_ghidra_exports(ghidra_root); rizin_run=rizin_root/"functions-run.json"
    if not rizin_run.is_file(): raise ValueError("Rizin functions-run.json missing")
    destination=output_root/key
    if destination.exists():
        existing_path=destination/"manifest.json"; existing=_json(existing_path) if existing_path.is_file() else {}
        if existing.get("analysis_identity")!=manifest.get("analysis_identity") or existing.get("input_sha256")!=digest:
            raise ValueError("existing recovery output belongs to different analysis identity")
        shutil.rmtree(destination)
    destination.mkdir(parents=True)
    _copy_tree_without(ghidra_root,destination/"ghidra",{"checkpoint","ghidra_project","project"})
    _copy_tree_without(rizin_root,destination/"rizin",{"function_disassembly","checkpoint"})
    rizin_validation=_compress_rizin_disassembly(rizin_root/"function_disassembly",
        destination/"rizin"/"function_disassembly.jsonl.gz",rizin_run)
    if not rizin_validation: raise ValueError("Rizin per-function disassembly could not be recovered")
    engines=manifest.setdefault("engines",{}); ghidra=engines.setdefault("ghidra",{})
    runner_ok=runner.get("status")=="ok" and runner.get("returncode")==0
    if ghidra_validation.get("status")=="ok" and runner_ok: ghidra["status"]="ok"
    elif ghidra_validation.get("status") in {"ok","partial"}: ghidra["status"]="partial"
    else: ghidra["status"]="failed"
    ghidra["recovery_validation"]=ghidra_validation
    rizin=engines.setdefault("rizin",{})
    if rizin.get("status")=="ok" and rizin_validation.get("status")!="ok":
        rizin["status"]="partial" if rizin_validation.get("record_count",0) else "failed"
    rizin["recovery_validation"]=rizin_validation
    manifest["input_key"],manifest["source_path"]=key,source_value
    provenance=manifest.get("analysis_provenance")
    if not isinstance(provenance,dict): provenance={}
    cache_path=binary_root/"cache-provenance.json"
    if cache_path.is_file(): recovered_from={"kind":"actions-cache",**_json(cache_path)}
    else: recovered_from={"kind":"workflow-artifact","workflow_run_id":str(run_id),"source_commit":source_commit}
    provenance["historical_recovery"]=recovered_from; manifest["analysis_provenance"]=provenance
    (destination/"manifest.json").write_text(json.dumps(manifest,indent=2,sort_keys=True)+"\n")
    return {"key":key,"version":version,"source_path":source_value,"source_sha256":source_digest,
        "input_sha256":digest,"ghidra":ghidra.get("status"),"rizin":rizin.get("status"),
        "rizin_disassembly_records":rizin_validation.get("record_count",0),"path":destination.as_posix()}

def _gzip_copy(source,destination):
    destination.parent.mkdir(parents=True,exist_ok=True)
    with source.open("rb") as src,destination.open("wb") as raw:
        with gzip.GzipFile(filename="",mode="wb",fileobj=raw,mtime=0) as compressed: shutil.copyfileobj(src,compressed)
    return {"path":destination.name,"sha256":_sha256(source),"size_bytes":source.stat().st_size,
        "compressed_size_bytes":destination.stat().st_size}

def _merge_angr_checkpoint(binary_root,repo_root,output_root,run_id,source_commit):
    _safe_tree(binary_root); key=binary_root.name; manifest_path=output_root/key/"manifest.json"
    if not manifest_path.is_file(): raise ValueError("no current-run result exists for checkpoint key")
    manifest=_json(manifest_path); source=(repo_root/manifest["source_path"]).resolve()
    if repo_root.resolve() not in source.parents or not source.is_file(): raise ValueError("current source path missing or unsafe")
    source_digest=manifest.get("source_sha256") or manifest.get("input_sha256")
    if _sha256(source)!=source_digest: raise ValueError("current source SHA-256 differs from current-run manifest")
    checkpoint=binary_root/"angr"/"checkpoint"; identity_path=checkpoint/"identity.json"; identity=_json(identity_path)
    if identity.get("binary_sha256") not in {manifest.get("input_sha256"),source_digest}:
        raise ValueError("angr checkpoint SHA-256 does not match current binary")
    functions_path=checkpoint/"functions.jsonl"; functions=_jsonl(functions_path) if functions_path.is_file() else []
    cfg_snapshot,cfg_edges=checkpoint/"cfg_snapshot.json",checkpoint/"cfg_edges.jsonl"
    if cfg_snapshot.is_file() and cfg_snapshot.stat().st_size: _json(cfg_snapshot)
    if cfg_edges.is_file() and cfg_edges.stat().st_size: _jsonl(cfg_edges)
    progress_root=output_root/key/"angr"/"progress"; progress_root.mkdir(parents=True,exist_ok=True)
    shutil.copy2(identity_path,progress_root/"identity.json")
    if functions_path.is_file() and functions_path.stat().st_size: shutil.copy2(functions_path,progress_root/"functions.jsonl")
    checkpoint_files={}
    for source_file,name in ((cfg_snapshot,"cfg_snapshot.json.gz"),(cfg_edges,"cfg_edges.jsonl.gz")):
        if source_file.is_file() and source_file.stat().st_size: checkpoint_files[name]=_gzip_copy(source_file,progress_root/name)
    status="partial" if functions or checkpoint_files else "deferred"
    progress={"schema":1,"status":status,"function_records":len(functions),"checkpoint_files":checkpoint_files,
        "source_run_id":str(run_id),"source_commit":source_commit,"checkpoint_identity":identity}
    (progress_root/"progress.json").write_text(json.dumps(progress,indent=2,sort_keys=True)+"\n")
    engines=manifest.setdefault("engines",{}); existing=engines.get("angr",{})
    if not isinstance(existing,dict) or existing.get("status") in {"not_applicable","unavailable","deferred","skipped","failed","timeout"}:
        engines["angr"]={"status":status,"evidence":progress,"provenance":{"workflow_run_id":str(run_id),"source_commit":source_commit}}
    optional=manifest.setdefault("optional_engines",[])
    if "angr" not in optional: optional.append("angr")
    recovered=manifest.setdefault("recovered_progress",[])
    recovered[:]=[x for x in recovered if not (isinstance(x,dict) and x.get("engine")=="angr" and x.get("workflow_run_id")==str(run_id))]
    recovered.append({"engine":"angr","workflow_run_id":str(run_id),"source_commit":source_commit,"status":status})
    manifest_path.write_text(json.dumps(manifest,indent=2,sort_keys=True)+"\n")
    return {"key":key,"status":status,"function_records":len(functions),"checkpoint_files":list(checkpoint_files),
        "path":progress_root.as_posix()}

def recover(current_artifacts,angr_artifacts,repo_root,output_root,report_path,current_run_id,current_source_commit,angr_run_id,angr_source_commit):
    report={"schema":1,"current_run_id":str(current_run_id),"current_source_commit":current_source_commit,
        "current_artifacts_seen":0,"recovered":[],"rejected":[],"angr_run_id":str(angr_run_id),
        "angr_source_commit":angr_source_commit,"angr_artifacts_seen":0,"angr_merged":[],"angr_rejected":[]}
    candidates=sorted(current_artifacts.rglob("manifest.json")) if current_artifacts.is_dir() else []
    report["current_artifacts_seen"]=len(candidates)
    for path in candidates:
        try: report["recovered"].append(_validate_current_artifact(path.parent,repo_root,output_root,current_run_id,current_source_commit))
        except (OSError,ValueError,TypeError,json.JSONDecodeError) as exc: report["rejected"].append({"path":str(path),"reason":repr(exc)})
    angr_candidates=sorted(angr_artifacts.rglob("angr/checkpoint/identity.json")) if angr_artifacts.is_dir() else []
    report["angr_artifacts_seen"]=len(angr_candidates)
    for path in angr_candidates:
        try: report["angr_merged"].append(_merge_angr_checkpoint(path.parents[2],repo_root,output_root,angr_run_id,angr_source_commit))
        except (OSError,ValueError,TypeError,json.JSONDecodeError) as exc: report["angr_rejected"].append({"path":str(path),"reason":repr(exc)})
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_lines = ['# Historical decompiler artifact recovery report', '']
    for key in ('current_run_id', 'current_source_commit', 'current_artifacts_seen', 'angr_run_id', 'angr_source_commit', 'angr_artifacts_seen'):
        report_lines.append(f'**{key.replace("_", " ").title()}:** {report[key]}  ')
    for key in ('recovered', 'rejected', 'angr_merged', 'angr_rejected'):
        records = report[key]
        report_lines.extend(['', '## ' + key.replace('_', ' ').title(), ''])
        columns = sorted({field for record in records for field in record})
        if not columns:
            report_lines.append('No records.')
            continue
        report_lines.append('| ' + ' | '.join(columns) + ' |')
        report_lines.append('| ' + ' | '.join('---' for _ in columns) + ' |')
        for record in records:
            values = []
            for field in columns:
                value = record.get(field, '—')
                if isinstance(value, (dict, list)):
                    value = '; '.join(f'{k}={v}' for k, v in value.items()) if isinstance(value, dict) else '; '.join(map(str, value))
                values.append(str(value).replace('|', '\\|').replace('\\n', ' '))
            report_lines.append('| ' + ' | '.join(values) + ' |')
    report_path.write_text('\\n'.join(report_lines) + '\\n', encoding='utf-8')
    return report

def main(argv=None):
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--current-artifacts",type=Path,required=True); parser.add_argument("--angr-artifacts",type=Path,required=True)
    parser.add_argument("--repo-root",type=Path,default=Path.cwd()); parser.add_argument("--output",type=Path,required=True)
    parser.add_argument("--report",type=Path,required=True); parser.add_argument("--current-run-id",required=True)
    parser.add_argument("--current-source-commit",required=True); parser.add_argument("--angr-run-id",required=True)
    parser.add_argument("--angr-source-commit",required=True); args=parser.parse_args(argv)
    report=recover(args.current_artifacts,args.angr_artifacts,args.repo_root,args.output,args.report,
        args.current_run_id,args.current_source_commit,args.angr_run_id,args.angr_source_commit)
    summary={"current_artifacts_seen":report["current_artifacts_seen"],"recovered":len(report["recovered"]),
        "rejected":len(report["rejected"]),"angr_artifacts_seen":report["angr_artifacts_seen"],
        "angr_merged":len(report["angr_merged"]),"angr_rejected":len(report["angr_rejected"])}
    print(json.dumps(summary,sort_keys=True))
    return 0 if summary["recovered"] and not summary["rejected"] and not summary["angr_rejected"] else 1

if __name__=="__main__": raise SystemExit(main())
