#!/usr/bin/env python3
"""Bounded multi-engine analysis over immutable AGS COFF evidence."""
import argparse, hashlib, json, os, shutil, subprocess, sys, tempfile, time
from pathlib import Path

try:
 from tools.corpus_inventory import detect_format, required_engines
except ModuleNotFoundError:
 from corpus_inventory import detect_format, required_engines

def sha(path):
 h=hashlib.sha256()
 with path.open("rb") as f:
  for b in iter(lambda:f.read(1<<20),b""): h.update(b)
 return h.hexdigest()

def run(argv, timeout):
 t=time.monotonic()
 try:
  p=subprocess.run(argv,capture_output=True,text=True,errors="replace",timeout=timeout,check=False,
                   env={**os.environ,"NO_COLOR":"1","TERM":"dumb"})
  return {"argv":argv,"returncode":p.returncode,"stdout":p.stdout,"stderr":p.stderr,
          "elapsed_seconds":round(time.monotonic()-t,3),"status":"ok" if p.returncode==0 else "failed"}
 except subprocess.TimeoutExpired as e:
  def s(x): return x.decode(errors="replace") if isinstance(x,bytes) else (x or "")
  return {"argv":argv,"returncode":124,"stdout":s(e.stdout),"stderr":s(e.stderr),
          "elapsed_seconds":round(time.monotonic()-t,3),"status":"timeout"}
 except OSError as e:
  return {"argv":argv,"returncode":127,"stdout":"","stderr":str(e),
          "elapsed_seconds":round(time.monotonic()-t,3),"status":"unavailable"}

def dump(path,obj): path.write_text(json.dumps(obj,indent=2,sort_keys=True)+"\n",encoding="utf-8")


def read_jsonl(path):
 rows=[]
 for number,line in enumerate(path.read_text(encoding="utf-8").splitlines(),1):
  if not line.strip(): continue
  value=json.loads(line)
  if not isinstance(value,dict): raise ValueError(f"{path.name}:{number}: expected JSON object")
  rows.append(value)
 return rows

def validate_ghidra_exports(directory):
 required=("functions.jsonl","pseudocode.c","listing.jsonl","xrefs.jsonl","summary.txt")
 missing=[name for name in required if not (directory/name).is_file()]
 if missing: return {"status":"failed","reason":"missing exports: "+", ".join(missing)}
 empty=[name for name in required if name != "xrefs.jsonl" and (directory/name).stat().st_size==0]
 if empty: return {"status":"failed","reason":"empty exports: "+", ".join(empty)}
 try:
  functions=read_jsonl(directory/"functions.jsonl")
  listing=read_jsonl(directory/"listing.jsonl")
  xrefs=read_jsonl(directory/"xrefs.jsonl")
  summary={}
  for line in (directory/"summary.txt").read_text(encoding="utf-8").splitlines():
   if "=" in line:
    key,value=line.split("=",1)
    summary[key]=value
  if not functions: raise ValueError("Ghidra exported zero functions")
  entries=[row.get("entry") for row in functions]
  if any(not isinstance(value,str) or not value for value in entries) or len(entries)!=len(set(entries)):
   raise ValueError("Ghidra function entries are missing or duplicated")
  incomplete=[row for row in functions if not row.get("name") or not row.get("entry")
              or row.get("decompile_completed") is not True
              or not str(row.get("pseudocode") or "").strip()]
  if incomplete: raise ValueError(f"{len(incomplete)}/{len(functions)} functions lack complete pseudocode")
  addresses=[row.get("address") for row in listing]
  if not listing or any(not row.get("bytes") or not row.get("mnemonic") for row in listing):
   raise ValueError("Ghidra instruction listing is empty or incomplete")
  if len(addresses)!=len(set(addresses)):
   raise ValueError("Ghidra instruction addresses are duplicated")
  for row in xrefs:
   if not row.get("from") or not row.get("to") or not row.get("type"):
    raise ValueError("Ghidra xref record lacks source, destination or type")
  if int(summary.get("functions","-1")) != len(functions):
   raise ValueError("summary function count disagrees with functions.jsonl")
  if int(summary.get("pseudocode_nonempty","-1")) != len(functions):
   raise ValueError("summary pseudocode count disagrees with function evidence")
  if int(summary.get("functions_total","-1")) != len(functions):
   raise ValueError("Ghidra cancelled or skipped functions")
  if int(summary.get("instructions","-1")) != len(listing):
   raise ValueError("summary instruction count disagrees with listing evidence")
  if summary.get("cancelled") != "false":
   raise ValueError("Ghidra analysis was cancelled")
  return {"status":"ok","function_count":len(functions),
          "instruction_count":len(listing),"xref_count":len(xrefs)}
 except Exception as exc:
  return {"status":"failed","reason":repr(exc)}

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
 decoded_rows=[]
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
   for fn,parsed in zip(chunk,parsed_batch):
    decoded_rows.append((fn,{"argv":argv,"status":"ok","returncode":0,
                            "stdout":json.dumps(parsed,sort_keys=True),"stderr":"",
                            "batch_index":start_index//chunk_size},parsed))
  else:
   for fn in chunk:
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
    decoded_rows.append((fn,result,parsed))
 for i,(fn,result,parsed) in enumerate(decoded_rows):
  off=fn["offset"]
  name=str(fn.get("name") or f"sub_{off:x}")
  safe="".join(c if c.isalnum() or c in "_-." else "_" for c in name)[:80]
  (dis/f"{i:05d}_{off:x}_{safe}.json").write_text(
   json.dumps({**result,"parsed":parsed},indent=2,sort_keys=True)+"\n",encoding="utf-8")
  if result["status"]=="ok" and parsed is not None: good+=1
  else: bad+=1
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
 code=r'''
import json,sys,traceback
binary,output=sys.argv[1:3]; result={"status":"started","functions":[],"errors":[]}
try:
 import angr
 p=angr.Project(binary,auto_load_libs=False)
 cfg=p.analyses.CFGFast(normalize=True,data_references=True)
 result["loader"]={"arch":p.arch.name,"bits":p.arch.bits,"entry":int(p.entry),
                   "main_object":str(p.loader.main_object)}
 result["cfg_edges"]=[{"src":int(src.addr),"dst":int(dst.addr),
                       "jumpkind":str(getattr(src,"jumpkind","unknown"))}
                      for src,dst in cfg.graph.edges()]
 for f in sorted(p.kb.functions.values(),key=lambda x:x.addr):
  row={"address":int(f.addr),"name":f.name,"size":int(f.size or 0),"blocks":len(list(f.blocks))}
  try:
   dec=p.analyses.Decompiler(f,cfg=cfg.model,fail_fast=False)
   row["pseudocode"]=dec.codegen.text if dec.codegen else ""
   row["decompiler_errors"]=[str(x) for x in (dec.errors or [])]
  except Exception as e: row["pseudocode"]=""; row["decompiler_errors"]=[repr(e)]
  result["functions"].append(row)
 result["status"]="ok"
except Exception as e:
 result["status"]="unsupported_or_failed"; result["errors"].append(repr(e)); result["traceback"]=traceback.format_exc()
open(output,"w",encoding="utf-8").write(json.dumps(result,indent=2)+"\n")
'''
 runner=d/"run_angr.py"; runner.write_text(code,encoding="utf-8")
 # The workflow installs angr in an isolated venv. sys.executable belongs to
 # the outer orchestration process, so select the explicitly configured engine
 # interpreter instead of assuming PATH changes alter the running interpreter.
 angr_python=os.environ.get("AGS2_ANGR_PYTHON") or sys.executable
 r=run([angr_python,str(runner),str(binary),str(d/"analysis.json")],timeout); dump(d/"runner.json",r)
 if r["status"]!="ok" or not (d/"analysis.json").exists(): return {"status":r["status"],"reason":r["stderr"][-3000:]}
 try:
  data=json.loads((d/"analysis.json").read_text(encoding="utf-8")); rows=data.pop("functions",[])
  edges=data.pop("cfg_edges",[])
  with (d/"cfg_edges.jsonl").open("w",encoding="utf-8") as f:
   for edge in edges: f.write(json.dumps(edge,sort_keys=True)+"\n")
  with (d/"functions.jsonl").open("w",encoding="utf-8") as f:
   for row in rows: f.write(json.dumps(row,sort_keys=True)+"\n")
  data["function_count"]=len(rows); data["pseudocode_nonempty"]=sum(bool(x.get("pseudocode","").strip()) for x in rows)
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
 required=required_engines(binary_format)
 if not required: p.error("unsupported binary format: "+binary_format)
 if not (a.ghidra/"support"/"analyzeHeadless").is_file(): p.error("Ghidra analyzeHeadless missing")
 if not 60<=a.timeout<=7200: p.error("timeout must be 60..7200 seconds")
 out.mkdir(parents=True,exist_ok=True)
 manifest={"schema":1,"version":a.version,"input":binary.name,"input_sha256":sha(binary),
  "input_size":binary.stat().st_size,"binary_format":binary_format,"required_engines":list(required),"generated_utc":time.strftime("%Y-%m-%dT%H:%M:%SZ",time.gmtime()),"engines":{}}
 gd=out/"ghidra"; gd.mkdir(exist_ok=True)
 project_dir=out/"ghidra_project"; project_dir.mkdir(exist_ok=True)
 # Ghidra rejects several otherwise valid filesystem characters in input
 # basenames (notably apostrophes). Analyze a byte-identical temporary alias;
 # keep the original corpus path and its SHA-256 as the authoritative identity.
 with tempfile.TemporaryDirectory(prefix="ags2-ghidra-") as temp_dir:
  ghidra_binary=Path(temp_dir)/("ags2_input"+(binary.suffix.lower() or ".bin"))
  shutil.copyfile(binary,ghidra_binary)
  if sha(ghidra_binary)!=manifest["input_sha256"]:
   raise RuntimeError("temporary Ghidra input copy failed SHA-256 verification")
  cmd=[str(a.ghidra/"support"/"analyzeHeadless"),str(project_dir),f"ags_{a.version.replace('.','_')}",
   "-import",str(ghidra_binary),"-scriptPath",str(Path("tools/ghidra_scripts").resolve()),
   "-postScript","AGSExport.java",str(gd),"-analysisTimeoutPerFile",str(a.timeout),
   "-max-cpu","2","-overwrite","-deleteProject"]
  g=run(cmd,a.timeout+300)
 dump(gd/"runner.json",g)
 required_exports=("functions.jsonl","pseudocode.c","listing.jsonl","xrefs.jsonl","summary.txt")
 exports_present=sorted(x.name for x in gd.iterdir())
 export_check=validate_ghidra_exports(gd)
 manifest["engines"]["ghidra"]={"status":"ok" if g["status"]=="ok" and export_check["status"]=="ok" else "failed",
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
  if os.environ.get("AGS2_RUN_ANGR", "").strip().lower() in {"1", "true", "yes"}:
   manifest["engines"]["angr"]=angr(binary,out,a.timeout)
  else:
   manifest["engines"]["angr"]={"status":"deferred","reason":"optional engine excluded from the core critical path"}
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
