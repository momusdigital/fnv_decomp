#!/usr/bin/env python3
"""task.py: suggest what to work on. Ranks the files under src/ by what is left in them (the burndown counters of
tools/burndown.py, per file, grouped as tools/site/counters.py lists them) and leaves out files an open pull request
already works on.

  python3 tools/contrib/task.py                              # the 20 files with the most left, any category
  python3 tools/contrib/task.py --category readability --top 10
  python3 tools/contrib/task.py --dir src/fallout --category types
  python3 tools/contrib/task.py --counter rd_offsets         # one counter
  python3 tools/contrib/task.py --least                      # smallest first: files close to done
  python3 tools/contrib/task.py --show-claimed               # list claimed files too, marked

Each row: the file, what is left in the chosen category, its largest counters, and how many functions (@fnv markers)
it holds. Categories: readability, types, placement, naming (integration counts come from build/units.json, not from
one file, and are not ranked here).

Claims: https://raw.githubusercontent.com/NoahBPeterson/fnv_recomp/claims/claims.txt lists what every open pull
request works on (written by .github/workflows/claims.yml when a pull request changes, and every 30 minutes). A file
an open pull request changes, or names in a `claim:` line of its description, is left out, and so is a file holding
a function whose address it claims. A claim with no update for 7 days is stale and does not hide anything. Offline,
or before the claims branch exists, nothing is hidden (a note says so). To claim work yourself, open a draft pull
request early with `claim: src/<file>` lines in its description (CONTRIBUTING.md).

Counts the working tree (cached per file content in obj/burndown/blob_cache.json; the first run takes a minute).
Standard library only.
"""
import argparse, datetime, os, re, sys, urllib.request

sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "site"))
import counters                  # noqa: E402  (also puts tools/ on sys.path)
import burndown                  # noqa: E402
from counters import GROUPS, GROUP_OF, FILE_COUNTERS, ROOT   # noqa: E402

CLAIMS_URL = "https://raw.githubusercontent.com/NoahBPeterson/fnv_recomp/claims/claims.txt"
STALE_DAYS = 7
CATEGORIES = [g for g, _cs in GROUPS if g != "integration"]
_MARK = re.compile(r"^[ \t]*//[ \t]*@fnv[ \t]+0x([0-9a-fA-F]{6,8})\b", re.M)


def fetch_claims(url=CLAIMS_URL, timeout=10):
    """({claimed path: [#pr, ...]}, {claimed address: [#pr, ...]}), or None when claims.txt could not be read.
    Stale claims (no update for STALE_DAYS days) are left out."""
    try:
        with urllib.request.urlopen(url, timeout=timeout) as r:
            text = r.read().decode("utf-8", "replace")
    except (OSError, ValueError):
        return None
    today = datetime.date.today()
    files, addrs = {}, {}
    for line in text.splitlines():
        if not line.strip() or line.startswith("#"):
            continue
        parts = line.split("\t")
        if len(parts) < 5:
            continue
        kind, what, pr, _who, upd = parts[:5]
        try:
            if (today - datetime.date.fromisoformat(upd.strip())).days > STALE_DAYS:
                continue
        except ValueError:
            pass
        if kind == "file":
            files.setdefault(what, []).append(pr)
        elif kind == "addr":
            try:
                addrs.setdefault(int(what, 16), []).append(pr)
            except ValueError:
                pass
    return files, addrs


def file_addresses(path):
    try:
        return {int(m, 16) for m in _MARK.findall(open(os.path.join(ROOT, path), encoding="utf-8", errors="replace").read())}
    except OSError:
        return set()


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--category", choices=CATEGORIES + ["any"], default="any")
    ap.add_argument("--counter", choices=FILE_COUNTERS, help="rank by one counter instead of a category")
    ap.add_argument("--dir", default="src", help="only files under this directory (default src)")
    ap.add_argument("--top", type=int, default=20)
    ap.add_argument("--least", action="store_true", help="smallest first (files with something left)")
    ap.add_argument("--show-claimed", action="store_true")
    ap.add_argument("--claims", default=CLAIMS_URL, help="claims.txt URL (file:// works too)")
    ap.add_argument("--jobs", type=int, default=max(2, (os.cpu_count() or 4) - 2))
    a = ap.parse_args()

    want = [a.counter] if a.counter else [c for c in FILE_COUNTERS if a.category == "any" or GROUP_OF[c] == a.category]
    prefix = a.dir.strip("/") + "/"
    st = burndown.Static(a.jobs)
    pf = counters.per_file(st, None)
    rows = []
    for path, c in pf.items():
        if not path.startswith(prefix) or not path.startswith("src/"):
            continue
        left = sum(c.get(k, 0) for k in want)
        if left:
            rows.append((left, path, c))
    rows.sort(key=lambda r: (r[0], r[1]) if a.least else (-r[0], r[1]))

    cl = fetch_claims(a.claims)
    if cl is None:
        print("(claims.txt could not be read: files in open pull requests are not left out)")
        cl = ({}, {})
    cfiles, caddrs = cl
    what = a.counter or (a.category if a.category != "any" else "left")
    out, hidden = [], 0
    for left, path, c in rows:
        prs = list(cfiles.get(path, []))
        if caddrs:
            prs += [p for v in file_addresses(path) for p in caddrs.get(v, [])]
        if prs and not a.show_claimed:
            hidden += 1
            continue
        top = sorted(((k, c.get(k, 0)) for k in want if c.get(k, 0)), key=lambda kv: -kv[1])[:3]
        out.append((path, left, ", ".join("%s %d" % kv for kv in top), c.get("functions", 0),
                    "  claimed by %s" % " ".join(sorted(set(prs))) if prs else ""))
        if len(out) >= a.top:
            break
    w = max([len("file")] + [len(r[0]) for r in out])
    v = max([len(what)] + [len(str(r[1])) for r in out])
    t = max([len("largest counters")] + [len(r[2]) for r in out])
    print("%-*s  %*s  %-*s  %s" % (w, "file", v, what, t, "largest counters", "functions"))
    for path, left, top, fn, claimed in out:
        print("%-*s  %*d  %-*s  %9d%s" % (w, path, v, left, t, top, fn, claimed))
    if hidden:
        print("(%d claimed files left out; --show-claimed lists them)" % hidden)
    if not rows:
        print("nothing left under %s for %s" % (prefix, ", ".join(want)))


if __name__ == "__main__":
    main()
