#!/usr/bin/env python3
"""Stage every integrated AGS executable/COFF as immutable decompiler input."""
from __future__ import annotations
import argparse, hashlib, json, shutil, subprocess, sys
from pathlib import Path

def digest(p):
 h=hashlib.sha256()
 with p.open("rb") as f:
  for b in iter(lambda:f.read(1<<20),b""): h.update(b)
 return h.hexdigest()

def main():
 ap=argparse.ArgumentParser()
 ap.add_argument("--repo-root",type=Path,default=Path.cwd())
 ap.add_argument("--output",type=Path,required=True)
 ap.add_argument("--upx",default="upx")
 a=ap.parse_args()
 root=a.repo_root.resolve(); out=a.output.resolve()
 bins=out/"binaries"; coff=out/"coff"
 shutil.rmtree(out,ignore_errors=True); bins.mkdir(parents=True); coff.mkdir()
 staged=[]
 # Preserve original executable bytes and path provenance; no input is modified.
 for base in (root/"recovered",):
  if base.exists():
   for src in sorted(base.rglob("*")):
    if src.is_file() and src.suffix.lower()==".exe":
     version=src.parent.name
     dst=bins/version/src.name; dst.parent.mkdir(parents=True,exist_ok=True)
     shutil.copy2(src,dst); staged.append({"version":version,"source":str(src.relative_to(root)),"staged":str(dst.relative_to(out)),"kind":"recovered-executable"})
 # Include executable originals stored alongside each engine version.
 for orig in sorted(root.glob("ags*/orig")):
  version=orig.parent.name
  for src in sorted(orig.iterdir()):
   if src.is_file() and src.suffix.lower()==".exe":
    dst=bins/version/src.name; dst.parent.mkdir(parents=True,exist_ok=True)
    shutil.copy2(src,dst); staged.append({"version":version,"source":str(src.relative_to(root)),"staged":str(dst.relative_to(out)),"kind":"repository-executable"})
  src=orig/"ac.coff"
  if src.is_file():
   dst=coff/version/"repository-orig.coff"; dst.parent.mkdir(parents=True,exist_ok=True)
   shutil.copy2(src,dst); staged.append({"version":version,"source":str(src.relative_to(root)),"staged":str(dst.relative_to(out)),"kind":"repository-coff"})
 if not staged: raise SystemExit("no integrated AGS executable or COFF inputs found")
 exe_count=sum(x["kind"].endswith("executable") for x in staged)
 unpack_report=None
 if exe_count:
  cmd=[sys.executable,str(root/"tools"/"harvest_unpack.py"),"--bin-dir",str(bins),
       "--output",str(coff),"--upx",a.upx]
  p=subprocess.run(cmd,capture_output=True,text=True,timeout=3600,check=False)
  (out/"unpack.stdout.txt").write_text(p.stdout,encoding="utf-8")
  (out/"unpack.stderr.txt").write_text(p.stderr,encoding="utf-8")
  report=coff/"unpack_report.json"
  if not report.is_file(): raise SystemExit("unpacker produced no report: "+p.stderr[-2000:])
  unpack_report=json.loads(report.read_text(encoding="utf-8"))
 # Enumerate validated COFFs and content-deduplicate without losing provenance.
 rows=[]; seen={}; aliases=[]
 for path in sorted(coff.rglob("*.coff")):
  if not path.is_file(): continue
  rel=path.relative_to(out).as_posix()
  data=path.read_bytes()
  if len(data)<64 or data[:2]!=b"\x4c\x01":
   continue
  h=digest(path); version=path.parent.name
  row={"key":version+"-"+h[:12],"version":version,"path":rel,"sha256":h,
       "size":len(data),"kind":"coff"}
  if h in seen:
   row["duplicate_of"]=seen[h]
   aliases.append(row)
   continue
  seen[h]=row["key"]; rows.append(row)
 if not rows: raise SystemExit("no normalized i386 COFF inputs were produced")
 inventory={"schema":1,"staged_inputs":len(staged),"executable_inputs":exe_count,
  "unpacked_validated":(unpack_report or {}).get("validated",0),
  "unpacked_quarantined":(unpack_report or {}).get("quarantined",0),
  "unique_coff_inputs":len(rows),"inputs":rows,"duplicate_aliases":aliases,"provenance":staged}
 (out/"inputs.json").write_text(json.dumps(inventory,indent=2)+"\n",encoding="utf-8")
 print(json.dumps({"unique_coff_inputs":len(rows),"unpacked_quarantined":inventory["unpacked_quarantined"]}))
 # A bad executable is quarantined, but a valid set still proceeds. The inventory
 # carries all quarantines; the watchdog must not silently label them recovered.
 return 0
if __name__=="__main__": raise SystemExit(main())
