#!/bin/bash
# Fetch the two commits the check compares into a fresh clone, as data: nothing in them is run.
#
# usage: fetch.sh resolve WORK   decide the commits from the event (GitHub's environment), print base=/head= lines
#        fetch.sh get WORK BASE HEAD
# A pull request is checked as its merge with main's current tip, against that tip, so the difference is exactly what
# merging would bring. The merge is made here (git merge-tree), not taken from GitHub's refs/pull/N/merge, which GitHub
# recomputes only when it gets round to it: a check started again after main moved would see main as it was. The merge
# commit is made with fixed author, date and message, so every job (get) makes the same commit from the same two
# parents. A push to main is checked against the commit before it.
set -euo pipefail
mode=$1; work=$2
if [ "$GITHUB_EVENT_NAME" = pull_request_target ]; then
  # from the event when the job does not pass them (a run started again keeps the workflow it began with)
  PR_HEAD=${PR_HEAD:-$(jq -r .pull_request.head.sha "$GITHUB_EVENT_PATH")}
  PR_NUMBER=${PR_NUMBER:-$(jq -r .pull_request.number "$GITHUB_EVENT_PATH")}
fi
git init -q "$work"
git -C "$work" remote add origin "https://github.com/$GITHUB_REPOSITORY.git"
fetch() { git -C "$work" fetch -q --no-tags --depth="$1" origin "${@:2}"; }
# the merge of main's tip $1 with the pull request's head $2 (both fetched with their history), printed
test_merge() {
  local tree
  tree=$(git -C "$work" merge-tree --write-tree "$1" "$2") ||
    { echo "::error::This pull request conflicts with main: update it from main first." >&2; return 1; }
  GIT_AUTHOR_NAME=check GIT_AUTHOR_EMAIL=check@localhost GIT_AUTHOR_DATE='@0 +0000' \
  GIT_COMMITTER_NAME=check GIT_COMMITTER_EMAIL=check@localhost GIT_COMMITTER_DATE='@0 +0000' \
    git -C "$work" commit-tree "$tree" -p "$1" -p "$2" -m "test merge"
}
history() { git -C "$work" fetch -q --no-tags --filter=blob:none origin "$@"; }
if [ "$mode" = get ]; then
  if [ "$GITHUB_EVENT_NAME" = pull_request_target ]; then
    history "$3" "$PR_HEAD"
    made=$(test_merge "$3" "$PR_HEAD")
    [ "$made" = "$4" ] || { echo "::error::the test merge came out as $made, not $4" >&2; exit 1; }
  else
    fetch 1 "$3" "$4"
  fi
  exit
fi
case $GITHUB_EVENT_NAME in
  pull_request_target)
    history "+refs/heads/main:refs/check/main" "+refs/pull/$PR_NUMBER/head:refs/check/head"
    if [ "$(git -C "$work" rev-parse refs/check/head)" != "$PR_HEAD" ]; then
      echo "::error::The pull request has moved on since this run started: its newer run checks it." >&2; exit 1
    fi
    base=$(git -C "$work" rev-parse refs/check/main)
    head=$(test_merge "$base" "$PR_HEAD")
    echo "base=$base"; echo "head=$head"
    exit;;
  push)
    head=$GITHUB_SHA; base=$PUSH_BEFORE
    if [ -z "$base" ] || [ "$base" = 0000000000000000000000000000000000000000 ]; then
      fetch 2 "$head"; base=$(git -C "$work" rev-parse "$head^1")
    fi;;
  workflow_dispatch)
    head=${INPUT_HEAD:-$GITHUB_SHA}; base=${INPUT_BASE:-}
    fetch 2 "$head"; head=$(git -C "$work" rev-parse FETCH_HEAD)
    if [ -n "$base" ]; then fetch 1 "$base"; base=$(git -C "$work" rev-parse FETCH_HEAD)
    else base=$(git -C "$work" rev-parse "$head^1"); fi;;
  *) echo "::error::unexpected event $GITHUB_EVENT_NAME" >&2; exit 1;;
esac
fetch 1 "$base" "$head"
echo "base=$(git -C "$work" rev-parse "$base^{commit}")"
echo "head=$(git -C "$work" rev-parse "$head^{commit}")"
