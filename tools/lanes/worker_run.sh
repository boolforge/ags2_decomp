#!/usr/bin/env bash
# Worker lane: bounded evidence production, explicit artifacts, no false-success exit.
set -u -o pipefail

LANE="${WORKER_LANE:-ci}"
REPO="${WORKER_REPO:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)}"
VERSION="${WORKER_VERSION:-2.06}"
MAX_DRAFTS="${WORKER_MAX_DRAFTS:-40}"
OUT="$REPO/work/lanes/$LANE"
OBJ_DIR="${WORKER_OBJ_DIR:-/workspace/doswork/ags206/src}"
FAILED=0
WORK_DONE=0
FAILURES=()

log() { echo "[worker:$LANE $(date -u +%H:%M:%S)] $*"; }
record_failure() {
  FAILED=1
  FAILURES+=("$1")
  log "ERROR: $1"
}

mkdir -p "$OUT" || { echo "cannot create $OUT" >&2; exit 1; }
export PYTHONUNBUFFERED=1
log "repo=$REPO version=$VERSION max_drafts=$MAX_DRAFTS"

# Fetch object artifacts only when explicitly configured or when a token-backed
# artifact lookup is possible. A requested fetch failure is a real lane failure.
if [ -n "${WORKER_OBJ_ARCHIVE:-}" ]; then
  if ! python3 "$REPO/tools/lanes/fetch_objects.py" --archive "$WORKER_OBJ_ARCHIVE" --dest "$OBJ_DIR"; then
    record_failure "object archive fetch failed"
  fi
elif { [ ! -d "$OBJ_DIR" ] || ! compgen -G "$OBJ_DIR/*.O" >/dev/null; } && [ -n "${GITHUB_TOKEN:-}" ]; then
  if ! python3 "$REPO/tools/lanes/fetch_objects.py" --artifact engine-objs-ags206 --dest "$OBJ_DIR"; then
    record_failure "engine object artifact fetch failed"
  fi
fi

HAVE_OBJ=0
if compgen -G "$OBJ_DIR/*.O" >/dev/null; then HAVE_OBJ=1; fi
log "objects: HAVE_OBJ=$HAVE_OBJ dir=$OBJ_DIR"

# (a) deterministic object sweep and (b) external resolution.
if [ "$HAVE_OBJ" = 1 ]; then
  export WORKER_OBJ_DIR="$OBJ_DIR"
  if [ "$VERSION" = "2.06" ]; then
    WORK_DONE=1
    if python3 "$REPO/tools/lanes/sweep_worker.py" \
      --json "$OUT/sweep_2.06.json" --tsv "$OUT/sweep_2.06.tsv" --quiet \
      >"$OUT/sweep_2.06.log" 2>&1; then
      log "sweep completed"
    else
      rc=$?
      record_failure "sweep_worker exited $rc (see $OUT/sweep_2.06.log)"
    fi
    tail -n 12 "$OUT/sweep_2.06.log" 2>/dev/null || true
  else
    log "sweep_worker currently supports 2.06; skipping $VERSION"
  fi

  IMG=""
  SYM=""
  case "$VERSION" in
    2.06) IMG="$REPO/ags206/orig/ac.coff"; SYM="$REPO/ags206/orig/ac_symbols_resolved.txt" ;;
    2.07) IMG="$REPO/ags207/orig/ac.coff"; SYM="$REPO/work/parasite/2.07/ac_symbols_resolved.txt" ;;
  esac
  if [ -n "$IMG" ] && [ -f "$IMG" ] && [ -f "$SYM" ]; then
    CANDS=()
    for f in "$OBJ_DIR"/*.O; do
      [ -f "$f" ] && CANDS+=(--candidate "$f")
    done
    WORK_DONE=1
    if python3 "$REPO/tools/resolve_externals.py" --image "$IMG" --symbols "$SYM" \
      "${CANDS[@]}" --report "$OUT/externals_$VERSION.json" \
      --out-symbols "$OUT/externals_$VERSION.symbols.txt" --quiet \
      >"$OUT/externals_$VERSION.log" 2>&1; then
      log "external resolution completed"
    else
      rc=$?
      record_failure "resolve_externals exited $rc (see $OUT/externals_$VERSION.log)"
    fi
    tail -n 6 "$OUT/externals_$VERSION.log" 2>/dev/null || true
  fi
else
  log "SKIP sweep+externals: no DJGPP objects"
fi

# (c) optional LLM drafting. Drafts remain advisory until compile+diff acceptance.
LANE_LIST=""
for lane in groq cohere gemini; do
  case "$lane" in
    groq) var=MEGADAEMON_LLM_GROQ ;;
    cohere) var=MEGADAEMON_LLM_COHERE ;;
    gemini) var=MEGADAEMON_LLM_GEMINI ;;
  esac
  if [ -n "${!var:-}" ]; then LANE_LIST="${LANE_LIST:+${LANE_LIST},}$lane"; fi
done

if [ -z "$LANE_LIST" ]; then
  log "SKIP drafting: no Groq/Cohere/Gemini key configured"
else
  log "drafting lanes: $LANE_LIST"
  if SHARDS=$(python3 -c "import json; d=json.load(open('$REPO/research/shards.json')); print(' '.join(s['id'] for s in d['shards'] if s.get('functions')))"); then
    for shard in $SHARDS; do
      WORK_DONE=1
      log "shard $shard (limit $MAX_DRAFTS)"
      if ! python3 "$REPO/work/parasite/draft_shard.py" --version "$VERSION" --shard "$shard" \
        --lanes "$LANE_LIST" --limit "$MAX_DRAFTS" --out "$OUT/drafts/$shard" \
        >>"$OUT/draft_$shard.log" 2>&1; then
        record_failure "draft_shard failed for $shard (see $OUT/draft_$shard.log)"
      fi
      tail -n 2 "$OUT/draft_$shard.log" 2>/dev/null || true
    done
  else
    record_failure "could not enumerate research shards"
  fi
fi

if [ "$WORK_DONE" = 0 ]; then
  record_failure "no worker task was executed: neither DJGPP objects nor configured LLM lanes were available"
fi

# Preserve a summary even when one or more stages fail.
{
  echo "# worker/$LANE  $(date -u +%FT%TZ)"
  echo
  echo "- version: $VERSION"
  echo "- objects present: $HAVE_OBJ"
  echo "- lanes: ${LANE_LIST:-none}"
  echo "- sweep report: $([ -f "$OUT/sweep_$VERSION.json" ] && echo present || echo absent)"
  echo "- externals report: $([ -f "$OUT/externals_$VERSION.json" ] && echo present || echo absent)"
  echo "- drafts: $(find "$OUT/drafts" -type f -name '*.c' 2>/dev/null | wc -l)"
  echo "- failed: $FAILED"
  if [ "${#FAILURES[@]}" -gt 0 ]; then
    printf '%s\n' "${FAILURES[@]}"
  fi
  echo
  echo "Drafts and sweep reports are ADVISORY until the compile+diff gate accepts them."
} >"$OUT/SUMMARY.md"

# Publish only the explicit lane output. Never force-push.
if ! cd "$REPO"; then
  record_failure "repository directory is unavailable"
else
  git config user.name "ags2-worker" || record_failure "git user.name configuration failed"
  git config user.email "worker@boolforge.local" || record_failure "git user.email configuration failed"
  if ! git switch -C "worker/$LANE" >/dev/null 2>&1 &&
     ! git checkout -B "worker/$LANE" >/dev/null 2>&1; then
    record_failure "could not create worker branch"
  fi
  if ! git add -- "work/lanes/$LANE"; then
    record_failure "could not stage worker evidence"
  else
    if git diff --cached --quiet; then
      log "nothing new to commit"
    else
      diff_rc=$?
      if [ "$diff_rc" -ne 1 ]; then
        record_failure "git diff --cached failed with exit $diff_rc"
      elif ! git commit -m "worker($LANE): sweep + externals + drafts for $VERSION" >/dev/null; then
        record_failure "could not commit worker evidence"
      elif [ -n "${GITHUB_TOKEN:-}" ]; then
        if git ls-remote --exit-code https://github.com/boolforge/ags2_decomp.git "refs/heads/worker/$LANE" >/dev/null 2>&1; then
          if ! git fetch https://github.com/boolforge/ags2_decomp.git "worker/$LANE" >/dev/null 2>&1 ||
             ! git merge FETCH_HEAD --no-edit >/dev/null 2>&1; then
            record_failure "could not reconcile remote worker branch"
          fi
        fi
        if git -c credential.helper='!f() { echo username=x-access-token; echo password=$GITHUB_TOKEN; }; f' \
          push https://github.com/boolforge/ags2_decomp.git "HEAD:refs/heads/worker/$LANE" >/dev/null; then
          log "pushed worker/$LANE"
        else
          record_failure "push failed for worker/$LANE"
        fi
      else
        log "no GITHUB_TOKEN: results stay local in $OUT"
      fi
    fi
  fi
fi

if [ "$FAILED" -ne 0 ]; then
  printf '[worker:%s] failure summary: %s\n' "$LANE" "${FAILURES[*]}" >&2
  exit 1
fi
exit 0
