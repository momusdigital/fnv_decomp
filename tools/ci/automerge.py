#!/usr/bin/env python3
"""Merge pull requests that pass every check, without a maintainer: the auto-merge bot (.github/workflows/automerge.yml).

  python3 tools/ci/automerge.py --repo OWNER/NAME [--dry-run]       needs gh and GH_TOKEN

A pull request into main is merged (squashed) when all of these hold:
- it is open, not a draft, has no `hold` label, and GitHub sees no conflict;
- its latest `match` and `gate` checks both passed, in one run of match.yml (with the `approved` label, which only
  the maintainer gives, `match` alone: the maintainer has waived the gate, never identity);
- that run checked GitHub's test merge of the pull request's current head with main's current tip (the commits
  artifact of the run's latest attempt): when main has moved on since, the run is started again (one pull request at
  a time) and the pull request waits for it; a check that failed is started again once when main has moved since it
  ran;
- the last check of main itself (match.yml on main) did not fail: when it did, nothing is merged until it is fixed.
One pull request is merged per run (the oldest first): every other one is then checked again against the new main,
so two changes that each pass alone but not together cannot both land. The merge names the head it was checked at
(--match-head-commit), so a push after the check stops it. After a merge the bot starts match.yml on main (the
change as merged) and site.yml, because a merge made with the workflow's own token does not start them by itself.
With --loop (as the workflow runs it), one run carries the queue on by itself: it starts a check again, waits for
it, merges, and goes on to the next, until nothing is left to do. The events that start the bot are not to be relied
on: a fork runs no scheduled workflow, and a run's completion has gone unreported.
Standard library only.
"""
import argparse, io, json, re, subprocess, sys, time, zipfile


def gh(*args, check=True):
    r = subprocess.run(["gh", *args], capture_output=True, text=True)
    if check and r.returncode:
        raise RuntimeError("gh %s: %s" % (" ".join(args[:3]), r.stderr.strip()))
    return r.stdout


def api(path, *extra):
    return json.loads(gh("api", path, *extra) or "null")


def run_info(repo, run_id):
    """(status, start of its latest attempt) of a workflow run"""
    r = api("repos/%s/actions/runs/%d" % (repo, run_id))
    return r["status"], r.get("run_started_at") or ""


def run_commits(repo, run_id, since):
    """the commits artifact of a match.yml run's latest attempt: {base, head, pr_head, pr}, or None. A run started
    again keeps the artifacts of its earlier attempts under the same name, so only one made after `since` (the
    latest attempt's start) counts."""
    arts = api("repos/%s/actions/runs/%d/artifacts?per_page=100" % (repo, run_id)).get("artifacts", [])
    arts = [a for a in arts if a["name"] == "commits" and not a["expired"] and a["created_at"] >= since]
    if not arts:
        return None
    art = max(arts, key=lambda a: a["created_at"])
    raw = subprocess.run(["gh", "api", "repos/%s/actions/artifacts/%d/zip" % (repo, art["id"])],
                         capture_output=True, check=True).stdout
    with zipfile.ZipFile(io.BytesIO(raw)) as z:
        return json.loads(z.read("commits.json"))


def checks(pr):
    """{check name: (conclusion, run id, started)} of the newest match.yml run on the pull request. Its checks only:
    for a while after a new run starts, the list still holds the checks of the one before it."""
    seen = []
    for c in pr.get("statusCheckRollup") or []:
        if c.get("__typename") != "CheckRun" or c.get("workflowName") != "match":
            continue
        m = re.search(r"/actions/runs/(\d+)", c.get("detailsUrl") or "")
        seen.append((c["name"], (c.get("conclusion") or c.get("status") or "").upper(), int(m.group(1)) if m else 0,
                     c.get("startedAt") or ""))
    if not seen:
        return {}
    newest = max(seen, key=lambda x: (x[3], x[2]))[2]
    return {name: (state, run, started) for name, state, run, started in seen if run == newest}


def main_ok(repo):
    """whether the match job of main's last finished check passed (None: there is none yet). Only match: main's
    identity with the game is what a broken merge would lose; the gate judges pull requests only."""
    runs = api("repos/%s/actions/workflows/match.yml/runs?branch=main&status=completed&per_page=20" % repo)
    for r in runs.get("workflow_runs", []):
        if r["event"] in ("push", "workflow_dispatch") and r["head_branch"] == "main":
            jobs = api("repos/%s/actions/runs/%d/jobs?per_page=100" % (repo, r["id"])).get("jobs", [])
            job = next((j for j in jobs if j["name"] == "match"), None)
            if job is None or job["conclusion"] in (None, "skipped", "cancelled"):
                continue
            return job["conclusion"] == "success"
    return None


def one_pass(repo, dry_run):
    """one look at every open pull request: 'merged', 'rerun' (a check was started again), 'waiting' (a check is
    running), 'idle' (nothing to do until something changes) or 'blocked' (main's own check failed)"""
    if main_ok(repo) is False:
        print("the last check of main failed: nothing is merged until main passes again")
        return "blocked"
    t = api("repos/%s/commits/main" % repo)
    tip, tip_time = t["sha"], t["commit"]["committer"]["date"]
    prs = json.loads(gh("pr", "list", "--repo", repo, "--base", "main", "--state", "open", "--limit", "200", "--json",
                        "number,isDraft,labels,headRefOid,mergeable,createdAt,statusCheckRollup,title"))
    busy = False  # a check is running: start no other one again (each merge makes them stale anyway)
    for pr in sorted(prs, key=lambda p: p["createdAt"]):
        n = pr["number"]
        why = None
        if pr["isDraft"]:
            why = "a draft"
        elif any(l["name"] == "hold" for l in pr["labels"]):
            why = "on hold"
        elif pr["mergeable"] == "CONFLICTING":
            why = "conflicts with main"
        c = checks(pr)
        failed = None
        approved = any(l["name"] == "approved" for l in pr["labels"])
        if not why:
            running = ("", "QUEUED", "IN_PROGRESS", "PENDING", "WAITING")
            states = {k: c.get(k, ("MISSING", None, ""))[0] for k in (("match",) if approved else ("match", "gate"))}
            if any(s in running for s in states.values()) or (
                    "MISSING" in states.values() and any(v[0] in running for v in c.values())):
                why = "checks still running"
                busy = True
            elif any(s != "SUCCESS" for s in states.values()):
                failed = "checks: %s" % ", ".join("%s %s" % kv for kv in sorted(states.items()))
                if c.get("match", (None, None))[1] is None:
                    why = failed
            elif not approved and c["match"][1] != c["gate"][1]:
                why = "match and gate come from different runs"
        if why:
            print("#%d: %s" % (n, why))
            continue
        run_id = c["match"][1]
        status, since = run_info(repo, run_id)
        if status != "completed":
            print("#%d: checks still running" % n)
            busy = True
            continue
        if failed:
            # a check that failed against an older main is started again once (main may have fixed it): once it has
            # run since main's tip was made, its failure stands until main or the pull request moves
            if since >= tip_time:
                print("#%d: %s" % (n, failed))
                continue
            print("#%d: %s, against an older main: checking again" % (n, failed))
            if busy:
                print("  (another check is running: this one waits)")
                continue
            if not dry_run:
                gh("run", "rerun", str(run_id), "--repo", repo, check=False)
            return "rerun"
        commits = run_commits(repo, run_id, since)
        if not commits or commits.get("pr_head") != pr["headRefOid"]:
            print("#%d: the check was not made at the current head" % n)
            continue
        if commits.get("base") != tip:
            # one at a time: the merge that follows makes every other check stale again anyway
            print("#%d: checked against %s, main is now %s: checking again" % (n, (commits.get("base") or "?")[:10], tip[:10]))
            if busy:
                print("  (another check is running: this one waits)")
                continue
            if not dry_run:
                gh("run", "rerun", str(run_id), "--repo", repo, check=False)
            return "rerun"
        print("#%d: %s against main %s: merging" % (n, "match passed (gate waived: approved)" if approved
                                                     else "every check passed", tip[:10]))
        if dry_run:
            return "merged"
        gh("pr", "merge", str(n), "--repo", repo, "--squash", "--match-head-commit", pr["headRefOid"])
        gh("workflow", "run", "match.yml", "--repo", repo, "--ref", "main", check=False)
        gh("workflow", "run", "site.yml", "--repo", repo, "--ref", "main", check=False)
        return "merged"
    print("nothing to merge" + (" yet: a check is running" if busy else ""))
    return "waiting" if busy else "idle"


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--repo", required=True)
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--loop", type=float, metavar="MINUTES", default=0,
                    help="keep going (merge, start the next check, wait for it) until there is nothing left to do or "
                         "MINUTES have passed: the queue moves on without waiting for another event to start the bot")
    a = ap.parse_args()
    deadline = time.time() + a.loop * 60
    while True:
        print("--- %s" % time.strftime("%H:%M:%S", time.gmtime()), flush=True)
        try:
            state = one_pass(a.repo, a.dry_run)
        except (RuntimeError, subprocess.CalledProcessError, OSError, ValueError) as e:
            print("this pass failed (tried again): %s" % e)
            state = "waiting"
        sys.stdout.flush()
        if a.dry_run or state in ("idle", "blocked") or time.time() + 60 > deadline:
            return 0
        time.sleep(60)





if __name__ == "__main__":
    sys.exit(main())
