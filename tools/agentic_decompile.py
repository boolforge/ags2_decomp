#!/usr/bin/env python3
"""Bounded multi-engine analysis over immutable AGS COFF evidence."""
import argparse, hashlib, json, os, shutil, subprocess, sys, tempfile, time
from pathlib import Path

try:
 from tools.corpus_inventory import detect_format, required_engines
 from tools.angr_coff_compat import prepare_angr_coff_blob
 from tools.markdown_records import load_markdown_records
 from tools.markdown_tables import iter_tables
except ModuleNotFoundError:
 from corpus_inventory import detect_format, required_engines
 from angr_coff_compat import prepare_angr_coff_blob
 from markdown_records import load_markdown_records
 from markdown_tables import iter_tables

def sha(path):
 h=hashlib.sha256()
 with path.open("rb") as f:
  for b in iter(lambda:f.read(1<<20),b""): h.update(b)
 return h.hexdigest()

def stage_ghidra_input(binary, staging_dir):
 digest=sha(binary)
 suffix=binary.suffix.lower()
 if not suffix or not suffix[1:].isascii() or not suffix[1:].isalnum() or len(suffix)>9:
  suffix=".bin"
 name=f"input-{digest[:16]}{suffix}"
 staging_dir=Path(staging_dir)
 staging_dir.mkdir(parents=True,exist_ok=True)
 staged=staging_dir/name
 shutil.copy2(binary,staged)
 staged_hash=sha(staged)
 if staged_hash!=digest:
  raise ValueError("Ghidra staging copy is not byte-identical to source input")
 return staged,{"status":"ok","original_name":binary.name,"staged_name":name,
               "source_sha256":digest,"sha256":staged_hash,"byte_identical":True}

def run(argv, timeout):
 t=time.monotonic()
 telemetry = None
 try:
  env={**os.environ,"NO_COLOR":"1","TERM":"dumb"}
  monitor_type=None
  if os.environ.get("AGS2_PROFILE", "").strip().lower() in {"1","true","yes","on"}:
   try:
    try:
     from tools.process_telemetry import ProcessTreeMonitor as monitor_type
    except ModuleNotFoundError:
     from process_telemetry import ProcessTreeMonitor as monitor_type
   except ImportError:
    monitor_type=None
  if monitor_type is not None:
   process=subprocess.Popen(argv,stdout=subprocess.PIPE,stderr=subprocess.PIPE,text=True,
                            errors="replace",env=env)
   monitor=monitor_type(process.pid).start()
   try:
    stdout,stderr=process.communicate(timeout=timeout)
   except subprocess.TimeoutExpired:
    process.kill()
    stdout,stderr=process.communicate()
    telemetry=monitor.stop()
    result={"argv":argv,"returncode":124,"stdout":stdout,"stderr":stderr,
            "elapsed_seconds":round(time.monotonic()-t,3),"status":"timeout"}
    result["telemetry"]=telemetry
    return result
   telemetry=monitor.stop()
   p=subprocess.CompletedProcess(argv,process.returncode,stdout,stderr)
  else:
   p=subprocess.run(argv,capture_output=True,text=True,errors="replace",timeout=timeout,check=False,env=env)
  result={"argv":argv,"returncode":124,"stdout":stdout,"stderr":stderr,
            "elapsed_seconds":round(time.monotonic()-t,3),"status":"timeout"}
    result["telemetry"]=telemetry
    return result
   telemetry=monitor.stop()
   p=subprocess.CompletedProcess(argv,process.returncode,stdout,stderr)
  else:
   p=subprocess.run(argv,capture_output=True,text=True,errors="replace",timeout=timeout,check=False,env=env)
  result={"argv":argv,"returncode":p.returncode,"stdout":p.stdout,"stderr":p.stderr,
          "elapsed_seconds":round(time.monotonic()-t,3),"status":"ok" if p.returncode==0 else "failed"}
  if telemetry is not None: result["telemetry"]=telemetry
  return result
 except subprocess.TimeoutExpired as e:
  def s(x): return x.decode(errors="replace") if isinstance(x,bytes) else (x or "")
  return {"argv":argv,"returncode":124,"stdout":s(e.stdout),"stderr":s(e.stderr),
          "elapsed_seconds":round(time.monotonic()-t,3),"status":"timeout"}
 except OSError as e:
  return {"argv":argv,"returncode":127,"stdout":"","stderr":str(e),
          "elapsed_seconds":round(time.monotonic()-t,3),"status":"unavailable"}

def select_required_engines(binary_format, run_angr):
    """Keep angr opt-in while preserving the direct CLI's historical default."""
    engines = required_engines(binary_format)
    return tuple(name for name in engines if run_angr or name != "angr")


def dump(path,obj): path.write_text(json.dumps(obj,indent=2,sort_keys=True)+"\n",encoding="utf-8")


def export_path(directory, legacy_name):
 markdown = directory / (Path(legacy_name).stem + ".md")
 legacy = directory / legacy_name
 return markdown if markdown.is_file() else legacy

def read_jsonl(path):
 path = Path(path)
 markdown = path if path.suffix == ".md" else path.with_suffix(".md")
 if markdown.is_file():
  rows = load_markdown_records(markdown)
  if not isinstance(rows, list) or any(not isinstance(row, dict) for row in rows):
   raise ValueError(f"{markdown.name}: expected a Markdown table of object records")
  return rows
 rows=[]
 for number,line in enumerate(path.read_text(encoding="utf-8").splitlines(),1):
  if not line.strip(): continue
  value=json.loads(line)
  if not isinstance(value,dict): raise ValueError(f"{path.name}:{number}: expected JSON object")
  rows.append(value)
 return rows

def validate_ghidra_exports(directory: Path) -> dict:
    """Validate Ghidra exports in either the transitional JSONL or canonical Markdown form."""
    required = {
        "functions": export_path(directory, "functions.jsonl"),
        "pseudocode": directory / "pseudocode.c",
        "listing": export_path(directory, "listing.jsonl"),
        "xrefs": export_path(directory, "xrefs.jsonl"),
        "summary": directory / "summary.md" if (directory / "summary.md").is_file() else directory / "summary.txt",
    }
    missing = [path.name for path in required.values() if not path.is_file()]
    if missing:
        return {"status": "failed", "reason": "missing exports: " + ", ".join(missing)}
    empty = [path.name for key, path in required.items() if key != "xrefs" and path.stat().st_size == 0]
    if empty:
        return {"status": "failed", "reason": "empty exports: " + ", ".join(empty)}
    try:
        functions = read_jsonl(required["functions"])
        listing = read_jsonl(required["listing"])
        xrefs = read_jsonl(required["xrefs"])
        summary = {}
        if required["summary"].suffix == ".md":
            tables = list(iter_tables(required["summary"].read_text(encoding="utf-8")))
            if not tables or tables[0][0] != ["Field", "Value"]:
                raise ValueError("Markdown summary must contain a Field | Value table")
            summary = {key: value for key, value in tables[0][1]}
        else:
            for line in required["summary"].read_text(encoding="utf-8").splitlines():
                if "=" in line:
                    key, value = line.split("=", 1)
                    summary[key] = value
        if not functions:
            raise ValueError("Ghidra exported zero functions")
        entries = [row.get("entry") for row in functions]
        if any(not isinstance(value, str) or not value for value in entries) or len(entries) != len(set(entries)):
            raise ValueError("Ghidra function entries are missing or duplicated")
        incomplete = [
            row for row in functions
            if row.get("decompile_completed") is not True or not str(row.get("pseudocode") or "").strip()
        ]
        completed_count = len(functions) - len(incomplete)
        fallback_strategies = {"dynamic-no-formal-params", "dynamic-no-params"}
        fallback = [
            row for row in functions
            if row.get("decompile_completed") is True and row.get("decompile_strategy") in fallback_strategies
        ]
        if not listing or any(not row.get("bytes") or not row.get("mnemonic") for row in listing):
            raise ValueError("Ghidra instruction listing is empty or incomplete")
        addresses = [row.get("address") for row in listing]
        if len(addresses) != len(set(addresses)):
            raise ValueError("Ghidra instruction addresses are duplicated")
        for row in xrefs:
            if not row.get("from") or not row.get("to") or not row.get("type"):
                raise ValueError("Ghidra xref record lacks source, destination or type")
        if int(summary.get("functions", "-1")) != len(functions):
            raise ValueError("summary function count disagrees with functions export")
        if int(summary.get("functions_total", "-1")) != len(functions):
            raise ValueError("Ghidra function enumeration is incomplete")
        if int(summary.get("pseudocode_nonempty", "-1")) != completed_count:
            raise ValueError("summary pseudocode count disagrees with completed function evidence")
        if int(summary.get("instructions", "-1")) != len(listing):
            raise ValueError("summary instruction count disagrees with listing evidence")
        if summary.get("cancelled") != "false":
            raise ValueError("Ghidra analysis was cancelled")
        declared_fallbacks = int(summary.get("fallback_count", str(len(fallback))))
        if declared_fallbacks != len(fallback):
            raise ValueError("summary fallback count disagrees with function records")
        details = {
            "function_count": len(functions),
            "pseudocode_nonempty": completed_count,
            "instruction_count": len(listing),
            "xref_count": len(xrefs),
            "incomplete_functions": [
                {"entry": row.get("entry"), "name": row.get("name"),
                 "error": row.get("decompile_error")} for row in incomplete[:100]
            ],
            "fallback_function_count": len(fallback),
            "fallback_functions": [
                {"entry": row.get("entry"), "name": row.get("name"),
                 "strategy": row.get("decompile_strategy"),
                 "reason": row.get("decompile_fallback_reason")} for row in fallback[:100]
            ],
        }
        if incomplete and completed_count == 0:
            return {"status": "failed", "reason": "no function has complete pseudocode", **details}
        if incomplete or fallback:
            reasons = []
            if incomplete:
                reasons.append(f"{len(incomplete)} function(s) lack complete pseudocode")
            if fallback:
                reasons.append(f"{len(fallback)} function(s) required a prototype-neutral fallback")
            return {"status": "partial", "reason": "; ".join(reasons), **details}
        return {"status": "ok", **details}
    except Exception as exc:
        return {"status": "failed", "reason": repr(exc)}

def rizin(binary,out,timeout):
 rz,rb=shutil.which("rizin"),shutil.which("rz-bin")
 if not rz or not rb: return {"status":"unavailable","reason":"rizin/rz-bin missing"}
 d=out/"rizin"
 d.mkdir(parents=True,exist_ok=True)
 deadline=time.monotonic()+(timeout*3)
 def bounded_run(argv):
  remaining=deadline-time.monotonic()
  if remaining<=0:
   return {"argv":argv,"returncode":124,"stdout":"","stderr":"Rizin total analysis budget exhausted",
           "elapsed_seconds":0.0,"status":"timeout"}
  return run(argv,min(timeout,max(1,int(remaining))))
 steps=[]
 for label,args in [("info",[rb,"-Ij",str(binary)]),("sections",[rb,"-Sj",str(binary)]),
                    ("symbols",[rb,"-sj",str(binary)]),("strings",[rb,"-zj",str(binary)]),
                    ("relocations",[rb,"-Rj",str(binary)])]:
  result=bounded_run(args)
  if result["status"]=="ok":
   try:
    parsed=json.loads(result["stdout"])
    if parsed is None: raise ValueError("JSON null is not evidence")
    if label in ("info","sections") and not parsed:
     raise ValueError(label+" output is empty")
    result["parsed_type"]=type(parsed).__name__
    result["parsed_count"]=len(parsed) if isinstance(parsed,(list,dict)) else 1
   except Exception as exc:
    result["status"]="failed"
    result["parse_error"]=repr(exc)
  dump(d/(label+".json"),result)
  steps.append({"name":label,"status":result["status"],"returncode":result["returncode"],
                "parse_error":result.get("parse_error")})
 analysis=bounded_run([rz,"-q","-c","aaa","-c","aflj","-c","q",str(binary)])
 funcs=[]
 if analysis["status"]=="ok":
  try:
   funcs=json.loads(analysis["stdout"])
   if not isinstance(funcs,list) or not funcs:
    raise ValueError("aflj must return a non-empty function array")
   if any(not isinstance(fn,dict) or not isinstance(fn.get("offset"),int) for fn in funcs):
    raise ValueError("every function must have an integer offset")
  except Exception as exc:
   steps.append({"name":"parse_functions","status":"failed","reason":repr(exc)})
   funcs=[]
 else:
  steps.append({"name":"parse_functions","status":"failed","reason":"aflj command "+analysis["status"]})
 dump(d/"functions-run.json",analysis)
 good=0
 bad=0
 batch_invocations=0
 individual_fallback_invocations=0
 dis=d/"function_disassembly"
 dis.mkdir(exist_ok=True)
 # Persist each bounded batch immediately. Retaining decoded_rows kept every
 # function's full disassembly JSON alive until the entire binary finished.
 def persist_disassembly(index,fn,result,parsed):
  nonlocal good,bad
  off=fn["offset"]
  name=str(fn.get("name") or f"sub_{off:x}")
  safe="".join(c if c.isalnum() or c in "_-." else "_" for c in name)[:80]
  (dis/f"{index:05d}_{off:x}_{safe}.json").write_text(
   json.dumps({**result,"parsed":parsed},indent=2,sort_keys=True)+"\n",encoding="utf-8")
  if result["status"]=="ok" and parsed is not None: good+=1
  else: bad+=1
 # One Rizin process exports up to 32 functions. If a batch is malformed,
 # fall back to isolated per-function calls for that chunk; never accept
 # ambiguous concatenated output or silently lose individual evidence.
 chunk_size=32
 for start_index in range(0,len(funcs),chunk_size):
  chunk=funcs[start_index:start_index+chunk_size]
  argv=[rz,"-q"]
  for fn in chunk:
   off=fn["offset"]
   argv.extend(["-c",f"af @ {off:#x}","-c",f"pdfj @ {off:#x}"])
  argv.extend(["-c","q",str(binary)])
  batch=bounded_run(argv)
  batch_invocations+=1
  parsed_batch=[]
  if batch["status"]=="ok":
   try:
    decoder=json.JSONDecoder()
    stream=batch["stdout"]
    position=0
    while position<len(stream):
     while position<len(stream) and stream[position].isspace(): position+=1
     if position==len(stream): break
     value,position=decoder.raw_decode(stream,position)
     parsed_batch.append(value)
    if len(parsed_batch)!=len(chunk):
     raise ValueError(f"expected {len(chunk)} JSON function records, got {len(parsed_batch)}")
    if any(not isinstance(value,dict) or not isinstance(value.get("ops"),list) or not value["ops"]
           for value in parsed_batch):
     raise ValueError("batch contains an empty or malformed function disassembly")
   except Exception:
    parsed_batch=[]
  if parsed_batch:
   for offset, (fn,parsed) in enumerate(zip(chunk,parsed_batch)):
    persist_disassembly(start_index+offset,fn,
     {"argv":argv,"status":"ok","returncode":0,
      "stdout":json.dumps(parsed,sort_keys=True),"stderr":"",
      "batch_index":start_index//chunk_size},parsed)
  else:
   for offset,fn in enumerate(chunk):
    off=fn["offset"]
    result=bounded_run([rz,"-q","-c",f"af @ {off:#x}","-c",f"pdfj @ {off:#x}","-c","q",str(binary)])
    individual_fallback_invocations+=1
    parsed=None
    if result["status"]=="ok":
     try:
      parsed=json.loads(result["stdout"])
      if not isinstance(parsed,dict) or not isinstance(parsed.get("ops"),list) or not parsed["ops"]:
       raise ValueError("pdfj has no non-empty ops array")
     except Exception as exc:
      result["status"]="failed"
      result["parse_error"]=repr(exc)
    persist_disassembly(start_index+offset,fn,result,parsed)
 metadata_ok=all(x["status"]=="ok" for x in steps if x["name"] in
                 ("info","sections","symbols","strings","relocations"))
 functions_ok=analysis["status"]=="ok" and bool(funcs) and good==len(funcs) and bad==0
 status="ok" if metadata_ok and functions_ok else "partial"
 return {"status":status,"function_count":len(funcs),"function_disassemblies":good,
         "function_disassembly_failed_or_empty":bad,"batch_invocations":batch_invocations,
         "individual_fallback_invocations":individual_fallback_invocations,
         "metadata_ok":metadata_ok,"steps":steps}

def angr(binary,out,timeout):
 d=out/"angr"; d.mkdir(parents=True,exist_ok=True)
 analysis_binary=binary
 input_transform=None
 loader_options_path=None
 if detect_format(binary)["format"]=="coff":
  analysis_binary=d/"input"/(binary.name+".blob")
  loader_options_path=d/"input"/"loader-options.json"
  try:
   input_transform=prepare_angr_coff_blob(binary,analysis_binary)
   dump(d/"input-transform.json",input_transform)
   dump(loader_options_path,{"main_opts":input_transform["loader_options"],
                             "cfg_options":{"regions":input_transform["cfg_regions"]}})
  except Exception as exc:
   input_transform={"status":"failed","reason":repr(exc),"source_sha256":sha(binary)}
   dump(d/"input-transform.json",input_transform)
   return {"status":"failed","reason":"angr-only COFF Blob preparation failed: "+repr(exc),
           "input_transform":input_transform}
 runner=Path(__file__).resolve().with_name("angr_runner.py")
 # Keep the checkpoint directory beside the final analysis so the workflow's
 # always() artifact upload preserves completed functions even on timeout.
 checkpoint=d/"checkpoint"
 angr_python=os.environ.get("AGS2_ANGR_PYTHON") or sys.executable
 deadline=time.monotonic()+timeout
 attempts=[]
 while True:
  remaining=int(deadline-time.monotonic())
  if remaining<=0:
   r={"status":"timeout","stderr":"angr total analysis budget exhausted"}
   break
  # Split the total angr budget into bounded process slices. A timed-out
  # child is restarted against the same fsync'd checkpoint, never from zero.
  attempt_timeout=min(600,remaining)
  command=[angr_python,str(runner),str(analysis_binary),str(d/"analysis.json"),str(checkpoint)]
  if loader_options_path is not None:
   command.append(str(loader_options_path))
  r=run(command,attempt_timeout)
  attempt={"status":r["status"],"elapsed_seconds":r.get("elapsed_seconds",0),
           "timeout_seconds":attempt_timeout}
  if "telemetry" in r: attempt["telemetry"]=r["telemetry"]
  attempts.append(attempt)
  if r["status"]=="timeout" and time.monotonic()<deadline:
   continue
  break
 dump(d/"runner.json",{"status":r["status"],"attempts":attempts,"stderr":r.get("stderr","")})
 if r["status"] in {"timeout","unavailable"} or not (d/"analysis.json").exists():
  checkpoint_rows=read_jsonl(checkpoint/"functions.jsonl") if (checkpoint/"functions.jsonl").is_file() else []
  checkpoint_by_address={row.get("address"):row for row in checkpoint_rows}
  completed=sum(bool(row.get("pseudocode","").strip()) and not row.get("decompiler_errors")
                for row in checkpoint_by_address.values())
  return {"status":r["status"],"reason":r.get("stderr","")[-3000:],
          "checkpoint_functions":completed,"attempts":attempts,
          "input_transform":input_transform}
 try:
  data=json.loads((d/"analysis.json").read_text(encoding="utf-8")); rows=data.pop("functions",[])
  edges=data.pop("cfg_edges",[])
  with (d/"cfg_edges.jsonl").open("w",encoding="utf-8") as f:
   for edge in edges: f.write(json.dumps(edge,sort_keys=True)+"\n")
  with (d/"functions.jsonl").open("w",encoding="utf-8") as f:
   for row in rows: f.write(json.dumps(row,sort_keys=True)+"\n")
  data["function_count"]=len(rows)
  data["input_transform"]=input_transform
  data["pseudocode_nonempty"]=sum(bool(x.get("pseudocode","").strip()) for x in rows)
  data["pseudocode_failed_or_empty"]=len(rows)-data["pseudocode_nonempty"]
  if not rows or not data["pseudocode_nonempty"]: data["status"]="unsupported_or_failed"
  elif data["pseudocode_failed_or_empty"] or any(x.get("decompiler_errors") for x in rows):
   data["status"]="partial"
  dump(d/"analysis.json",data); return data
 except Exception as e: return {"status":"failed","reason":str(e)}

def main():
 p=argparse.ArgumentParser()
 p.add_argument("--binary",type=Path,required=True); p.add_argument("--version",required=True)
 p.add_argument("--out",type=Path,required=True); p.add_argument("--ghidra",type=Path,required=True)
 p.add_argument("--timeout",type=int,default=1800); a=p.parse_args()
 binary=a.binary.resolve(); out=a.out.resolve()
 if not binary.is_file(): p.error("binary does not exist")
 binary_format=detect_format(binary)["format"]
 run_angr=os.environ.get("AGS2_RUN_ANGR","true").strip().lower() in {"1","true","yes","on"}
 required=select_required_engines(binary_format,run_angr)
 if not required: p.error("unsupported binary format: "+binary_format)
 if not (a.ghidra/"support"/"analyzeHeadless").is_file(): p.error("Ghidra analyzeHeadless missing")
 if not 60<=a.timeout<=7200: p.error("timeout must be 60..7200 seconds")
 out.mkdir(parents=True,exist_ok=True)
 manifest={"schema":1,"version":a.version,"input":binary.name,"input_sha256":sha(binary),
  "input_size":binary.stat().st_size,"binary_format":binary_format,"required_engines":list(required),"generated_utc":time.strftime("%Y-%m-%dT%H:%M:%SZ",time.gmtime()),"engines":{}}
 gd=out/"ghidra"; gd.mkdir(exist_ok=True)
 project_dir=out/"ghidra_project"; project_dir.mkdir(exist_ok=True)
 try:
  with tempfile.TemporaryDirectory(prefix="ags-ghidra-import-") as staging_dir:
   ghidra_binary,ghidra_input_info=stage_ghidra_input(binary,Path(staging_dir))
   cmd=[str(a.ghidra/"support"/"analyzeHeadless"),str(project_dir),f"ags_{a.version.replace('.','_')}",
    "-import",str(ghidra_binary),"-scriptPath",str(Path("tools/ghidra_scripts").resolve()),
    "-preScript","LimitConstantPropagation.java","1",
    "-postScript","AGSExport.java",str(gd),os.environ.get("AGS2_ANALYSIS_IDENTITY",manifest["input_sha256"]),
    "-analysisTimeoutPerFile",str(a.timeout),
    "-max-cpu",os.environ.get("AGS2_GHIDRA_MAX_CPU","2"),"-overwrite","-deleteProject"]
   g=run(cmd,a.timeout+300)
 except Exception as exc:
  ghidra_input_info={"status":"failed","original_name":binary.name,
                     "source_sha256":manifest["input_sha256"],"reason":repr(exc)}
  g={"argv":[],"returncode":1,"stdout":"","stderr":repr(exc),
     "elapsed_seconds":0.0,"status":"failed"}
 manifest["ghidra_input"]=ghidra_input_info
 dump(gd/"runner.json",g)
 required_exports=("functions.jsonl","pseudocode.c","listing.jsonl","xrefs.jsonl","summary.txt")
 exports_present=sorted(x.name for x in gd.iterdir())
 export_check=validate_ghidra_exports(gd)
 if g.get("status") == "ok" and export_check.get("status") == "ok":
  ghidra_status = "ok"
 elif export_check.get("status") == "partial":
  ghidra_status = "partial"
 elif export_check.get("status") == "ok":
  ghidra_status = "partial"
 else:
  ghidra_status = "failed"
 manifest["engines"]["ghidra"]={"status":ghidra_status,
  "returncode":g["returncode"],"elapsed_seconds":g["elapsed_seconds"],
  "stderr_tail":g["stderr"][-3000:],"exports_present":exports_present,
  "export_validation":export_check}
 if "rizin" in required:
  manifest["engines"]["rizin"]=rizin(binary,out,a.timeout)
 else:
  manifest["engines"]["rizin"]={"status":"not_applicable","reason":"legacy 16-bit format"}
 # angr remains an independent best-effort lane: retain timeout/partial evidence,
 # but do not discard complete Ghidra/Rizin exports when its bounded run expires.
 if "angr" in required:
  angr_timeout=int(os.environ.get("AGS2_ANGR_TIMEOUT",str(a.timeout)))
  if not 60<=angr_timeout<=7200: p.error("AGS2_ANGR_TIMEOUT must be 60..7200 seconds")
  manifest["angr_timeout_seconds"]=angr_timeout
  manifest["engines"]["angr"]=angr(binary,out,angr_timeout)
 else:
  manifest["engines"]["angr"]={"status":"not_applicable","reason":"legacy 16-bit format"}
 manifest["optional_engines"]=["angr"] if "angr" in required else []
 manifest["tools"]={}
 for tool in ("java","rizin","rz-bin","llvm-objdump","objdump"):
  path=shutil.which(tool)
  if path:
   v=run([path,"-version" if tool=="java" else "-v"],20)
   manifest["tools"][tool]={"path":path,"version_output":(v["stdout"]+v["stderr"])[:1000]}
 manifest["input_sha256_after"]=sha(binary)
 manifest["input_immutable"]=manifest["input_sha256_after"]==manifest["input_sha256"]
 dump(out/"manifest.json",manifest)
 print(json.dumps({"engines":{k:v.get("status") for k,v in manifest["engines"].items()},
                   "input_immutable":manifest["input_immutable"]},sort_keys=True))
 core_required=[k for k in required if k != "angr"]
 return 0 if manifest["input_immutable"] and all(
  manifest["engines"][k].get("status")=="ok" for k in core_required) else 2
if __name__=="__main__": raise SystemExit(main())
