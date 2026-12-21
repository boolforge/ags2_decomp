#!/usr/bin/env python3
"""Bounded multi-engine analysis over immutable AGS COFF evidence."""
import argparse, hashlib, json, os, shutil, subprocess, sys, time
from pathlib import Path

try:
 from tools.binary_formats import detect_binary_format, required_engines
except ModuleNotFoundError:
 from binary_formats import detect_binary_format, required_engines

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
 with path.open(encoding="utf-8") as stream:
  for number,line in enumerate(stream,1):
   if not line.strip(): raise ValueError(f"{path.name}:{number}: blank JSONL record")
   value=json.loads(line)
   if not isinstance(value,dict): raise ValueError(f"{path.name}:{number}: record is not an object")
   rows.append(value)
 return rows

def validate_ghidra_exports(directory):
 required=("functions.jsonl","pseudocode.c","listing.jsonl","xrefs.jsonl","summary.txt")
 missing=[name for name in required if not (directory/name).is_file()]
 empty=[name for name in required if name!="xrefs.jsonl" and (directory/name).is_file() and (directory/name).stat().st_size==0]
 missing.extend(empty)
 if missing: raise ValueError("missing/empty required exports: "+", ".join(missing))
 functions=read_jsonl(directory/"functions.jsonl")
 listing=read_jsonl(directory/"listing.jsonl")
 xrefs=read_jsonl(directory/"xrefs.jsonl")
 if not functions: raise ValueError("Ghidra discovered zero functions")
 entries=[row.get("entry") for row in functions]
 if any(not isinstance(value,str) or not value for value in entries) or len(entries)!=len(set(entries)):
  raise ValueError("Ghidra function entries are missing or duplicated")
 empty=[row.get("entry") for row in functions
        if row.get("decompile_completed") is not True or not str(row.get("pseudocode") or "").strip()]
 if empty: raise ValueError(f"Ghidra pseudocode missing for {len(empty)}/{len(functions)} functions")
 addresses=[row.get("address") for row in listing]
 if not listing or any(not row.get("bytes") or not row.get("mnemonic") for row in listing):
  raise ValueError("Ghidra instruction listing is empty or incomplete")
 if len(addresses)!=len(set(addresses)):
  raise ValueError("Ghidra instruction addresses are duplicated")
 for row in xrefs:
  if not row.get("from") or not row.get("to") or not row.get("type"):
   raise ValueError("Ghidra xref record lacks source, destination or type")
 summary={}
 for line in (directory/"summary.txt").read_text(encoding="utf-8").splitlines():
  if "=" in line:
   key,value=line.split("=",1); summary[key]=value
 if int(summary.get("functions","-1"))!=len(functions):
  raise ValueError("Ghidra summary function count does not match JSONL")
 if int(summary.get("pseudocode_nonempty","-1"))!=len(functions):
  raise ValueError("Ghidra summary reports incomplete pseudocode")
 return {"function_count":len(functions),"pseudocode_nonempty":len(functions),
         "instruction_count":len(listing),"xref_count":len(xrefs)}

def rizin(binary,out,timeout):
 rz,rb=shutil.which("rizin"),shutil.which("rz-bin")
 if not rz or not rb: return {"status":"unavailable","reason":"rizin/rz-bin missing"}
 d=out/"rizin"; d.mkdir(parents=True,exist_ok=True); steps=[]
 for label,args in [("info",[rb,"-Ij",str(binary)]),("sections",[rb,"-Sj",str(binary)]),
                    ("symbols",[rb,"-sj",str(binary)]),("strings",[rb,"-zj",str(binary)]),
                    ("relocations",[rb,"-Rj",str(binary)])]:
  r=run(args,timeout)
  if r["status"]=="ok":
   try: json.loads(r["stdout"])
   except Exception as e: r["status"]="failed"; r["stderr"]+="\\ninvalid JSON: "+str(e)
  dump(d/(label+".json"),r)
  steps.append({"name":label,"status":r["status"],"returncode":r["returncode"]})
 a=run([rz,"-q","-c","aaa","-c","aflj","-c","q",str(binary)],timeout)
 dump(d/"functions-run.json",a); funcs=[]
 if a["status"]=="ok":
  try:
   funcs=json.loads(a["stdout"])
   if not isinstance(funcs,list): raise ValueError("aflj output is not an array")
  except Exception as e: steps.append({"name":"parse_functions","status":"failed","reason":str(e)})
 good=0; bad=0; dis=d/"function_disassembly"; dis.mkdir(exist_ok=True)
 for i,fn in enumerate(funcs):
  off=fn.get("offset") if isinstance(fn,dict) else None
  if not isinstance(off,int): bad+=1; continue
  r=run([rz,"-A","-q","-c",f"pdfj @ {off:#x}","-c","q",str(binary)],timeout)
  name=str(fn.get("name") or f"sub_{off:x}")
  safe="".join(c if c.isalnum() or c in "_-." else "_" for c in name)[:80]
  (dis/f"{i:05d}_{off:x}_{safe}.json").write_text(r["stdout"],encoding="utf-8")
  if r["status"]=="ok":
   try:
    decoded=json.loads(r["stdout"])
    if not isinstance(decoded,dict) or not isinstance(decoded.get("ops"),list) or not decoded["ops"]:
     raise ValueError("pdfj result has no non-empty ops array")
    good+=1
   except Exception as e:
    bad+=1
    r["stderr"]+="\\ninvalid function disassembly JSON: "+str(e)
  else: bad+=1
 core_ok = a["status"]=="ok" and len(funcs)>0 and good==len(funcs) and bad==0
 metadata_ok = all(x["status"]=="ok" for x in steps if x["name"] in ("info","sections","symbols","strings","relocations"))
 status = "ok" if core_ok and metadata_ok else ("partial" if a["status"]=="ok" else a["status"])
 return {"status":status,"function_count":len(funcs),"function_disassemblies":good,
         "function_disassembly_failed_or_empty":bad,"steps":steps}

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
 r=run([sys.executable,str(runner),str(binary),str(d/"analysis.json")],timeout); dump(d/"runner.json",r)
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
  if not rows or data["pseudocode_nonempty"] != len(rows): data["status"]="unsupported_or_failed"
  dump(d/"analysis.json",data); return data
 except Exception as e: return {"status":"failed","reason":str(e)}

def main():
 p=argparse.ArgumentParser()
 p.add_argument("--binary",type=Path,required=True); p.add_argument("--version",required=True)
 p.add_argument("--out",type=Path,required=True); p.add_argument("--ghidra",type=Path,required=True)
 p.add_argument("--timeout",type=int,default=1800); a=p.parse_args()
 binary=a.binary.resolve(); out=a.out.resolve()
 if not binary.is_file(): p.error("binary does not exist")
 binary_format=detect_binary_format(binary)
 required=required_engines(binary_format)
 if not required: p.error("unsupported binary format: "+binary_format)
 if not (a.ghidra/"support"/"analyzeHeadless").is_file(): p.error("Ghidra analyzeHeadless missing")
 if not 60<=a.timeout<=7200: p.error("timeout must be 60..7200 seconds")
 out.mkdir(parents=True,exist_ok=True)
 manifest={"schema":2,"version":a.version,"input":binary.name,"input_sha256":sha(binary),
  "input_size":binary.stat().st_size,"binary_format":binary_format,"required_engines":list(required),
  "generated_utc":time.strftime("%Y-%m-%dT%H:%M:%SZ",time.gmtime()),"engines":{}}
 gd=out/"ghidra"; gd.mkdir(exist_ok=True)
 project_dir=out/"ghidra_project"; project_dir.mkdir(exist_ok=True)
 cmd=[str(a.ghidra/"support"/"analyzeHeadless"),str(project_dir),f"ags_{a.version.replace('.','_')}",
  "-import",str(binary),"-scriptPath",str(Path("tools/ghidra_scripts").resolve()),
  "-postScript","AGSExport.java",str(gd),"-analysisTimeoutPerFile",str(a.timeout),
  "-max-cpu","2","-overwrite","-deleteProject"]
 g=run(cmd,a.timeout+300); dump(gd/"runner.json",g)
 required_exports=("functions.jsonl","pseudocode.c","listing.jsonl","xrefs.jsonl","summary.txt")
 exports_present=sorted(x.name for x in gd.iterdir())
 try:
  ghidra_metrics=validate_ghidra_exports(gd)
  exports_ok=True
  ghidra_error=""
 except Exception as e:
  ghidra_metrics={}
  exports_ok=False
  ghidra_error=str(e)
 manifest["engines"]["ghidra"]={"status":"ok" if g["status"]=="ok" and exports_ok else "failed",
  "returncode":g["returncode"],"elapsed_seconds":g["elapsed_seconds"],
  "stderr_tail":g["stderr"][-3000:],"exports_present":exports_present,
  "required_exports_ok":exports_ok,"validation_error":ghidra_error,**ghidra_metrics}
 if "rizin" in required:
  manifest["engines"]["rizin"]=rizin(binary,out,a.timeout)
 else:
  manifest["engines"]["rizin"]={"status":"not_applicable","reason":"format is not supported by the configured Rizin lane"}
 if "angr" in required:
  manifest["engines"]["angr"]=angr(binary,out,a.timeout)
 else:
  manifest["engines"]["angr"]={"status":"not_applicable","reason":"angr does not support this legacy executable format"}
 manifest["tools"]={}
 for tool in ("java","rizin","rz-bin","llvm-objdump","objdump"):
  path=shutil.which(tool)
  if path:
   v=run([path,"-version" if tool=="java" else "-v"],20)
   manifest["tools"][tool]={"path":path,"version_output":(v["stdout"]+v["stderr"])[:1000]}
 dump(out/"manifest.json",manifest)
 print(json.dumps({k:v.get("status") for k,v in manifest["engines"].items()},sort_keys=True))
 return 0 if all(manifest["engines"][name].get("status")=="ok" for name in required) else 2
if __name__=="__main__": raise SystemExit(main())
