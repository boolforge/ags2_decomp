#!/usr/bin/env python3
"""Generate compact DJGPP provenance reports and idempotent project-doc sections."""
import argparse, json
from pathlib import Path
BEGIN="<!-- BEGIN AUTO DJGPP AUDIT -->"
END="<!-- END AUTO DJGPP AUDIT -->"

def load(path):
    value=json.loads(path.read_text(encoding="utf-8"))
    if not isinstance(value,dict): raise ValueError(f"{path}: expected JSON object")
    return value

def compact(audit,manifest,source_commit="",run_id=""):
    fields=("version","coverage_status","external_report_origin","original_image_available",
      "original_engine_binary_available","original_image_role","resolver_image_role",
      "resolver_image_analyzed","original_symbol_map_available","libc_archive_sha256","archive_member_count",
      "archive_defined_member_count","archive_defined_symbol_count","external_report_target_count",
      "libc_candidate_count","exact_instruction_candidate_count",
      "archive_member_and_symbol_verified_count","exact_and_archive_verified_count")
    versions=[{k:r.get(k) for k in fields} for r in audit.get("versions",[])]
    return {"schema_version":1,"source_commit":source_commit or None,"workflow_run_id":run_id or None,
      "version_count":audit.get("version_count",len(versions)),
      "audited_version_count":audit.get("audited_version_count",len(versions)),
      "failed_version_count":audit.get("failed_version_count",len(audit.get("failed_versions",[]))),
      "resolver_failure_count":audit.get("resolver_failure_count",len(audit.get("resolver_failures",[]))),
      "totals":audit.get("totals",{}),"reference_libc_archive_sha256_by_version":audit.get("reference_libc_archive_sha256_by_version",{}),
      "versions":versions,"source_archives":[{k:a.get(k) for k in ("name","purpose","sha256","size","zip_member_count","url")} for a in manifest.get("archives",[])],
      "notes":audit.get("notes",[])}

def render(audit,manifest):
    versions=audit.get("versions")
    if not isinstance(versions,list): raise ValueError("audit report has no versions array")
    rows=[]
    for r in sorted(versions,key=lambda x:int(str(x.get("version","0")).replace("ags",""))):
        rows.append("| {v} | {img} | {role} | {sym} | {cov} | {cand} | {exact} | {verified} | {sha} |".format(
          v=str(r.get("version","?")).removeprefix("ags"),
          img="yes" if r.get("original_image_available") else "no",
          role=r.get("original_image_role","unknown"),
          sym="yes" if r.get("original_symbol_map_available") else "no",
          cov=r.get("coverage_status","unknown"),cand=r.get("libc_candidate_count","—"),
          exact=r.get("exact_instruction_candidate_count","—"),
          verified=r.get("archive_member_and_symbol_verified_count","—"),
          sha=str(r.get("libc_archive_sha256",""))[:12] or "—"))
    totals=audit.get("totals",{}); hashes=sorted(set(audit.get("reference_libc_archive_sha256_by_version",{}).values()))
    sources=[f"| {a.get('name')} | {a.get('purpose')} | {a.get('sha256')} | {a.get('size')} bytes |" for a in manifest.get("archives",[])]
    n=audit.get("version_count",len(versions)); images=sum(bool(v.get("original_image_available")) for v in versions)
    return "\n".join(["# DJGPP, GCC and Binutils provenance audit","",
      "> Generated from checksum-verified CI data by tools/render_djgpp_docs.py. Do not edit by hand.","",
      f"- Version directories inventoried: **{n}**; report rows processed: **{audit.get('audited_version_count',len(versions))}**.",
      f"- Original COFF images available for **{images}/{n}** versions.",
      f"- Report failures: **{audit.get('failed_version_count',0)}**; resolver failures: **{audit.get('resolver_failure_count',0)}**.",
      f"- libc candidate targets: **{totals.get('libc_candidate_count','not reported')}**; exact-instruction signature candidates: **{totals.get('exact_instruction_candidate_count','not reported')}**.",
      f"- Archive member + symbol verified records: **{totals.get('archive_member_and_symbol_verified_count','not reported')}**.",
      f"- Distinct pinned reference libc.a hashes (not per-version original libraries): **{len(hashes)}** ({', '.join(hashes) if hashes else 'not recorded'}).","",
      "## Per-version coverage","",
      "| Version | Original image | Symbol map | Coverage | libc candidates | Exact-instruction signature candidates (not byte identity) | Archive+symbol verified | reference libc.a SHA-256 prefix |",
      "|---|---:|---:|---|---:|---:|---:|---|",*rows,"",
      "## Verified source archives","","| Archive | Purpose | SHA-256 | Size |","|---|---|---|---:|",*sources,"",
      "## Interpretation","",
      "- Candidate counts are archive-attribution evidence, not proof that linked executable bytes came from those exact archive members.",
      "- exact_instruction_candidate_count is a resolver signature classification, not strict function-byte bit matching.",
      "- Source identifier hits are search evidence, not proof of machine-code provenance.",
      "- Missing images, symbol maps or external reports are coverage limitations, never evidence of zero libc use.",
      "- The libc.a hash recorded per version is the same externally supplied reference archive. It does not identify or prove the original libc.a linked into that version.",
      "- Strict relocation-aware byte equality remains the authority for bit matching.",
      "- Next: fingerprint each original binary/object against multiple DJGPP runtime, GCC and Binutils releases and pin provenance only when independently supported.",""])

def update_managed(path,block):
    old=path.read_text(encoding="utf-8") if path.exists() else ""
    if BEGIN in old and END in old:
        before,tail=old.split(BEGIN,1); _,after=tail.split(END,1); new=before+block+after
    else: new=old.rstrip()+("\n\n" if old.strip() else "")+block+"\n"
    if new==old: return False
    path.parent.mkdir(parents=True,exist_ok=True); path.write_text(new,encoding="utf-8"); return True

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("--audit",type=Path,required=True); p.add_argument("--source-manifest",type=Path,required=True)
    p.add_argument("--repo-root",type=Path,default=Path.cwd()); p.add_argument("--source-commit",default=""); p.add_argument("--run-id",default="")
    a=p.parse_args(); root=a.repo_root.resolve(); audit=load(a.audit); manifest=load(a.source_manifest)
    report=compact(audit,manifest,a.source_commit,a.run_id)
    rp=root/"reports/djgpp-libc-all-versions.json"; rp.parent.mkdir(parents=True,exist_ok=True)
    rp.write_text(json.dumps(report,indent=2,sort_keys=True)+"\n",encoding="utf-8")
    dp=root/"docs/DJGPP_TOOLCHAIN_AUDIT.md"; dp.parent.mkdir(parents=True,exist_ok=True)
    dp.write_text(render(audit,manifest),encoding="utf-8")
    summary=(f"**Latest automated DJGPP audit:** {sum(bool(v.get('original_image_available')) for v in audit.get('versions',[]))}/{audit.get('version_count',0)} version directories had COFF analysis images; {sum(bool(v.get('original_engine_binary_available')) for v in audit.get('versions',[]))} are target engine images and {sum(v.get('original_image_role')=='symbol_map_donor' for v in audit.get('versions',[]))} are symbol-map donors. There were {audit.get('failed_version_count',0)} report failures and {audit.get('resolver_failure_count',0)} resolver failures. All versions were compared against one pinned reference libc.a; original per-version libc.a provenance is not yet established. This is not bit-identity proof. See [the generated audit](docs/DJGPP_TOOLCHAIN_AUDIT.md) and [machine-readable summary](reports/djgpp-libc-all-versions.json).")
    # README and per-version READMEs are presentations; NOW.md and STATUS.md
    # are human-maintained authority documents and must never be auto-rewritten.
    targets=[root/"README.md"]+sorted(root.glob("ags*/README.md")); changed=[]
    for path in targets:
        prefix="../" if path.parent!=root else ""
        local=summary.replace("docs/DJGPP_TOOLCHAIN_AUDIT.md",prefix+"docs/DJGPP_TOOLCHAIN_AUDIT.md").replace("reports/djgpp-libc-all-versions.json",prefix+"reports/djgpp-libc-all-versions.json")
        block=f"{BEGIN}\n\n## Automated DJGPP provenance\n\n{local}\n\n{END}"
        if update_managed(path,block): changed.append(str(path.relative_to(root)))
    print(json.dumps({"versions":report["version_count"],"docs_changed":changed,"report":str(rp.relative_to(root)),"generated_doc":str(dp.relative_to(root))},sort_keys=True))

if __name__=="__main__": main()
