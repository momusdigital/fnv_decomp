#!/usr/bin/env python3
"""Write claims.txt: what every open pull request works on, one claim per line.

A pull request claims:
  - the files it changes under src/ and include/ (both names of a moved file);
  - the functions whose `// @fnv 0x...` markers it adds or removes;
  - addresses (0x...) in its title;
  - `claim: ...` lines in its description: addresses and/or file paths, several per line (how a draft pull request
    claims work it has not pushed yet), e.g. `claim: src/fallout/actor.cpp 0x00484e60`.

tools/contrib/task.py reads the published file (the `claims` branch, written by .github/workflows/claims.yml) to leave
out files somebody is already working on.

  python3 tools/site/claims.py --repo OWNER/NAME [--out claims.txt]      # needs gh, logged in or GH_TOKEN

Each line is tab-separated: kind (file or addr), the claim, #pr, author, last update (YYYY-MM-DD). Lines starting with #
are comments. Standard library only.
"""
import argparse, datetime, json, re, subprocess

ADDR = re.compile(r"\b0x([0-9a-fA-F]{6,8})\b")
CLAIM_LINE = re.compile(r"^\s*[-*]?\s*claim:\s*(.*)$", re.I | re.M)       # description lines
MARKER = re.compile(r"^[+-][ \t]*//[ \t]*@fnv[ \t]+0x([0-9a-fA-F]{6,8})\b")
PATH = re.compile(r"(?<![\w/.-])((?:src|include)/[^\s,;`'\"<>]+)")
WATCHED = ("src/", "include/")


def gh(*args):
    return subprocess.run(["gh", *args], capture_output=True, text=True, check=True).stdout


def pr_diff(repo, n):
    """The pull request's diff. GitHub refuses `gh pr diff` for very large pull requests (over 20,000 lines); then it
    is rebuilt from the per-file patches of the files endpoint (up to 3,000 files)."""
    try:
        return gh("pr", "diff", str(n), "--repo", repo)
    except subprocess.CalledProcessError:
        pages = gh("api", "--paginate", "--slurp", "repos/%s/pulls/%d/files?per_page=100" % (repo, n))
        out = []
        for page in json.loads(pages):
            for f in page:
                old = f.get("previous_filename") or f["filename"]
                out.append("diff --git a/%s b/%s\n--- a/%s\n+++ b/%s\n%s\n"
                           % (old, f["filename"], old, f["filename"], f.get("patch") or ""))
        return "".join(out)


def claims_of(title, diff, body=""):
    """({file paths}, {addresses}) one pull request claims"""
    files, addrs = set(), {int(m, 16) for m in ADDR.findall(title or "")}
    for line in CLAIM_LINE.findall(body or ""):
        addrs |= {int(m, 16) for m in ADDR.findall(line)}
        files |= {p.rstrip(".)") for p in PATH.findall(line)}
    in_hunk = False
    for line in diff.splitlines():
        if line.startswith("diff --git "):
            in_hunk = False
            continue
        if not in_hunk and line.startswith(("--- ", "+++ ")):
            p = line[4:].rstrip("\t")
            if p.startswith(('"a/', '"b/')):        # git quotes names with unusual characters
                p = p[1:-1]
            if p.startswith(("a/", "b/")) and p[2:].startswith(WATCHED):
                files.add(p[2:])
            continue
        if line.startswith("@@"):
            in_hunk = True
            continue
        m = MARKER.match(line)
        if m:
            addrs.add(int(m.group(1), 16))
    return files, addrs


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--repo", required=True)
    ap.add_argument("--out", default="claims.txt")
    a = ap.parse_args()
    prs = json.loads(gh("pr", "list", "--repo", a.repo, "--state", "open", "--limit", "1000",
                        "--json", "number,author,title,body,updatedAt,isDraft"))
    rows = []
    for p in prs:
        files, addrs = claims_of(p["title"], pr_diff(a.repo, p["number"]), p.get("body"))
        who = (p.get("author") or {}).get("login") or "?"
        rows += [("file", f, p["number"], who, p["updatedAt"][:10]) for f in files]
        rows += [("addr", "0x%08x" % v, p["number"], who, p["updatedAt"][:10]) for v in addrs]
    rows.sort()
    now = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%d %H:%M UTC")
    with open(a.out, "w", encoding="utf-8", newline="\n") as f:
        f.write("# What open pull requests work on (claims). Generated %s from %d open pull requests.\n" % (now, len(prs)))
        f.write("# A claim lasts while its pull request is open; tools/contrib/task.py treats one with no update for 7 days as stale.\n")
        f.write("# kind\tclaim\tpr\tauthor\tlast update\n")
        for kind, what, n, who, upd in rows:
            f.write("%s\t%s\t#%d\t%s\t%s\n" % (kind, what, n, who, upd))
    print("%s: %d claims (%d files, %d addresses) from %d open pull requests"
          % (a.out, len(rows), sum(r[0] == "file" for r in rows), sum(r[0] == "addr" for r in rows), len(prs)))


if __name__ == "__main__":
    main()
