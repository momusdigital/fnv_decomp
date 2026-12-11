#!/usr/bin/env python3
"""Build the progress site (one static HTML page, no dependencies, inline SVG) into _site/.

  python3 tools/site/build.py [--out _site] [--repo owner/name] [--prs prs.json]
                              [--credit-cache credit.json] [--burndown-cache blob_cache.json]

main already compiles to the game's exact bytes (.github/workflows/match.yml keeps it so), so progress here is the
burndown of tools/burndown.py: the static counters of what is left before the source is idiomatic, portable and
links as one program, grouped as tools/site/counters.py lists them (readability, types, placement, naming,
integration). Lower is better.

  - totals at HEAD, per group and per counter, with the change since the first day counted;
  - one chart per group over time: burndown.Static.history(), the last commit on main of each day (needs the full
    history: actions/checkout with fetch-depth: 0), each counter indexed to 100 on the first day it was counted;
  - contributors: every merged pull request (--prs: gh pr list --state merged --json
    number,author,mergedAt,mergeCommit,title; without --prs the builder asks gh itself) is credited with the change of
    every counter between its merge commit's first parent and its merge commit. Points = the sum of the decreases,
    minus the sum of the increases. A merge's deltas never change, so --credit-cache keeps them between builds;
  - where the work is: what is left per directory (src/<dir>, include/), largest first.

Counts and the repository's own file paths and pull-request titles only: no code and no function names. Standard
library only (plus the repository's tools/burndown.py). The per-blob counts are cached in obj/burndown/blob_cache.json
(--burndown-cache: another path, which CI keeps in actions/cache).
"""
import argparse, collections, datetime, html, json, os, subprocess, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import counters                  # noqa: E402  (also puts tools/ on sys.path)
import burndown                  # noqa: E402
from counters import GROUPS, COUNTERS, GROUP_OF, DESCRIBE, FILE_COUNTERS, ROOT   # noqa: E402

FACTS_VERSION = "1-%d" % burndown.VERSION     # bump when what a merge's facts hold (or how they are counted) changes
E = html.escape
fmt = lambda n: format(n, ",")


def git(*a):
    return subprocess.run(["git", *a], cwd=ROOT, capture_output=True, text=True, check=True).stdout


def has_commit(sha):
    return subprocess.run(["git", "cat-file", "-e", sha + "^{commit}"], cwd=ROOT, capture_output=True).returncode == 0


# ---------------------------------------------------------------- contributor credit

def load_facts(path):
    try:
        d = json.load(open(path))
        if d.get("version") == FACTS_VERSION:
            return d["merges"]
    except (OSError, ValueError, KeyError, TypeError):
        pass
    return {}


def save_facts(path, facts):
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    json.dump({"version": FACTS_VERSION, "merges": facts}, open(path + ".tmp", "w"), indent=0, sort_keys=True)
    os.replace(path + ".tmp", path)


def merge_delta(st, sha):
    """{counter: change} between a merge commit's first parent and the merge commit, for every numeric counter
    Static.at gives on both sides (a counter missing on one side, as the integration ones before build/units.json
    existed, is left out); None when the commit has no parent"""
    try:
        parent = git("rev-parse", "--verify", "-q", sha + "^1").strip()
    except subprocess.CalledProcessError:
        return None
    a, b = st.at(parent), st.at(sha)
    return {k: b[k] - a[k] for k in sorted(set(a) & set(b))
            if not k.startswith("_") and isinstance(a[k], int) and b[k] != a[k]}


def points(delta):
    return -sum(v for k, v in delta.items() if k in GROUP_OF)


# the leaderboard starts the day fnv_recomp opened to contributors: nothing merged before it scores
CREDIT_SINCE = "2026-12-09"


def credits(st, prs, cache_path):
    facts = load_facts(cache_path) if cache_path else {}
    rows, missing = [], 0
    for p in sorted(prs, key=lambda p: p.get("mergedAt") or ""):
        sha = (p.get("mergeCommit") or {}).get("oid")
        if not sha or (p.get("mergedAt") or "")[:10] < CREDIT_SINCE:
            continue
        if (p.get("body") or "").startswith("Copied from momusdigital/fnv_decomp#"):
            continue                         # work done upstream before CREDIT_SINCE, carried over: no points
        if sha not in facts:
            if not has_commit(sha):          # not in this clone (a shallow fetch): skipped, not remembered
                missing += 1
                continue
            facts[sha] = merge_delta(st, sha)
        d = facts[sha]
        if d is None:
            continue
        rows.append({"n": p["number"], "who": (p.get("author") or {}).get("login") or "?",
                     "when": (p.get("mergedAt") or "")[:10], "title": p.get("title") or "", "delta": d,
                     "points": points(d)})
    if cache_path:
        save_facts(cache_path, facts)
    if missing:
        print("build.py: %d merge commits are not in this clone (fetch-depth: 0?); their pull requests are left out"
              % missing, file=sys.stderr)
    return rows


def merged_prs(path, repo):
    if path:
        return json.load(open(path))
    try:
        return json.loads(subprocess.run(
            ["gh", "pr", "list", "--repo", repo, "--state", "merged", "--limit", "1000",
             "--json", "number,author,mergedAt,mergeCommit,title,body"], capture_output=True, text=True, check=True).stdout)
    except (OSError, subprocess.CalledProcessError, ValueError) as e:
        print("build.py: no merged pull requests (%s); the contributors table is left empty" % e, file=sys.stderr)
        return []


# ---------------------------------------------------------------- rendering

CSS = """
:root{color-scheme:light;--bg:#f7f6f3;--panel:#fff;--ink:#191919;--muted:#666;--line:#e4e1da;--accent:#257de0;
--good:#008a17;--bad:#c62f30;--code:#f0eee9;--s1:#257de0;--s2:#f47230;--s3:#00b894;--s4:#f2a600;--s5:#ee7fac}
@media (prefers-color-scheme:dark){:root{color-scheme:dark;--bg:#141414;--panel:#1d1d1d;--ink:#efefef;--muted:#9c9c9c;
--line:#2f2f2f;--accent:#5aa2f0;--good:#0aac23;--bad:#eb6263;--code:#262626;--s1:#338ced;--s2:#e76624;--s3:#00a888;
--s4:#d28e05;--s5:#e24d8b}}
*{box-sizing:border-box}html{-webkit-text-size-adjust:100%}
body{margin:0;background:var(--bg);color:var(--ink);font:16px/1.55 system-ui,-apple-system,"Segoe UI",sans-serif}
a{color:var(--accent)}main,header,footer{max-width:1000px;margin:0 auto;padding:0 16px}
header{display:flex;flex-wrap:wrap;align-items:baseline;gap:8px 24px;padding-top:28px;padding-bottom:8px}
header .brand{font-weight:700;font-size:20px;color:var(--ink);text-decoration:none}
header nav{display:flex;gap:18px;flex-wrap:wrap}header nav a{color:var(--muted);text-decoration:none}
h1{font-size:clamp(26px,5vw,38px);line-height:1.15;margin:24px 0 8px}h2{font-size:20px;margin:40px 0 12px}
h3{font-size:16px;margin:0 0 8px;text-transform:capitalize}
.lede{color:var(--muted);max-width:720px;margin:0 0 24px}
.panel{background:var(--panel);border:1px solid var(--line);border-radius:10px;padding:18px}
.grid{display:grid;grid-template-columns:repeat(auto-fit,minmax(300px,1fr));gap:16px}
.big{font-size:30px;font-weight:650;font-variant-numeric:tabular-nums;line-height:1.1}
table{width:100%;border-collapse:collapse;font-size:14px;font-variant-numeric:tabular-nums}
th,td{text-align:right;padding:6px 8px;border-bottom:1px solid var(--line);white-space:nowrap}
th:first-child,td:first-child{text-align:left}th{color:var(--muted);font-weight:600}
td.wrap{white-space:normal;text-align:left;min-width:220px}td.wrapl{white-space:normal;text-align:left;min-width:200px}
.panel td code{font-size:12px}.cnt td{padding:6px 3px}.cnt td:first-child{padding-left:0}
.down{color:var(--good)}.up{color:var(--bad)}.scroll{overflow-x:auto}
svg text{fill:var(--muted);font-size:11px}.chart{width:100%;height:auto;display:block}
.legend{display:flex;gap:6px 16px;flex-wrap:wrap;font-size:13px;color:var(--muted);margin:6px 0 0}
.legend i{display:inline-block;width:14px;height:3px;border-radius:2px;margin-right:6px;vertical-align:3px}
.hov .tip{visibility:hidden}.hov:hover .tip{visibility:visible}
code{font-family:ui-monospace,SFMono-Regular,Menlo,monospace;background:var(--code);padding:1px 5px;border-radius:4px;font-size:.9em}
.note{color:var(--muted);font-size:13px}footer{color:var(--muted);font-size:13px;padding-top:32px;padding-bottom:40px}
"""
SERIES = ["var(--s%d)" % i for i in range(1, 6)]


def signed(n):
    if not n:
        return '<span class="note">0</span>'
    return '<span class="%s">%s%s</span>' % ("down" if n < 0 else "up", "+" if n > 0 else "−", fmt(abs(n)))


def group_chart(group, names, hist):
    """one line per counter, indexed to 100 on the first day it was counted (one axis for counters of very different
    sizes); hovering a day shows every counter's value that day"""
    days = [d for d, _c, _p in hist]
    if len(days) < 2:
        return ""
    base = {}
    for _d, _c, p in hist:
        for n in names:
            if n not in base and p.get(n):
                base[n] = p[n]
    names = [n for n in names if n in base]
    series = {n: [(i, 100.0 * p[n] / base[n]) for i, (_d, _c, p) in enumerate(hist) if n in p] for n in names}
    vals = [v for s in series.values() for _i, v in s] or [100.0]
    lo, hi = min(vals + [100.0]), max(vals + [100.0])
    pad = max(2.0, (hi - lo) * 0.08)
    lo, hi = lo - pad, hi + pad
    W, H, L, R, T, B = 340, 200, 34, 6, 10, 24
    x = lambda i: L + (W - L - R) * i / (len(days) - 1)
    y = lambda v: T + (H - T - B) * (1 - (v - lo) / (hi - lo))
    out = []
    step = (hi - lo) / 4
    for k in range(5):
        v = lo + step * k
        out.append('<line x1="%d" x2="%d" y1="%.1f" y2="%.1f" stroke="var(--line)"/>'
                   '<text x="%d" y="%.1f" text-anchor="end">%.0f</text>' % (L, W - R, y(v), y(v), L - 5, y(v) + 4, v))
    nt = min(len(days), 5)
    for k in range(nt):
        i = round(k * (len(days) - 1) / max(1, nt - 1))
        out.append('<text x="%.1f" y="%d" text-anchor="%s">%s</text>'
                   % (x(i), H - 6, "start" if k == 0 else "end" if k == nt - 1 else "middle", datetime.date.fromisoformat(days[i]).strftime("%b %d")))
    for n, color in zip(names, SERIES):
        pts = series[n]
        path = " ".join("%s%.1f,%.1f" % ("M" if k == 0 else "L", x(i), y(v)) for k, (i, v) in enumerate(pts))
        out.append('<path d="%s" fill="none" stroke="%s" stroke-width="2" stroke-linejoin="round"/>' % (path, color))
    for i, (d, c, p) in enumerate(hist):
        x0 = L if i == 0 else (x(i - 1) + x(i)) / 2
        x1 = W - R if i == len(days) - 1 else (x(i) + x(i + 1)) / 2
        rows = [(n, color, p[n]) for n, color in zip(names, SERIES) if n in p]
        tw, th = 190, 22 + 15 * len(rows)
        tx = x(i) + 8 if x(i) + 8 + tw <= W else x(i) - 8 - tw
        tip = ['<rect x="%.1f" y="%d" width="%d" height="%d" rx="6" fill="var(--panel)" stroke="var(--line)"/>' % (tx, T, tw, th),
               '<text x="%.1f" y="%d" style="fill:var(--ink);font-weight:600">%s (%s)</text>' % (tx + 8, T + 15, d, c)]
        dots = []
        for k, (n, color, v) in enumerate(rows):
            dots.append('<circle cx="%.1f" cy="%.1f" r="4" fill="%s" stroke="var(--panel)" stroke-width="2"/>'
                        % (x(i), y(100.0 * v / base[n]), color))
            tip.append('<text x="%.1f" y="%d"><tspan style="fill:var(--ink);font-weight:600">%s</tspan> %s</text>'
                       % (tx + 8, T + 31 + 15 * k, fmt(v), n))
        out.append('<g class="hov"><title>%s: %s</title><rect x="%.1f" y="%d" width="%.1f" height="%d" fill="transparent"/>'
                   '<g class="tip"><line x1="%.1f" x2="%.1f" y1="%d" y2="%d" stroke="var(--muted)" stroke-dasharray="3 3"/>%s%s</g></g>'
                   % (d, ", ".join("%s %s" % (n, fmt(v)) for n, _c, v in rows), x0, T, max(1.0, x1 - x0), H - T - B,
                      x(i), x(i), T, H - B, "".join(dots), "".join(tip)))
    legend = "".join('<span><i style="background:%s"></i>%s</span>' % (c, E(n)) for n, c in zip(names, SERIES))
    return ('<div class="panel"><h3>%s</h3><svg class="chart" viewBox="0 0 %d %d" role="img" aria-label="%s counters '
            'over time, indexed to 100 on the first day">%s</svg><div class="legend">%s</div></div>'
            % (E(group), W, H, E(group), "".join(out), legend))


def leaderboard(rows, repo):
    """the contributors ranked by points: all time (since CREDIT_SINCE) and the last 30 days"""
    cut = (datetime.date.today() - datetime.timedelta(days=30)).isoformat()
    who = collections.defaultdict(lambda: {"prs": 0, "pts": 0, "month": 0, "by": collections.Counter()})
    for r in rows:
        w = who[r["who"]]
        w["prs"] += 1
        w["pts"] += r["points"]
        if r["when"] >= cut:
            w["month"] += r["points"]
        for c, v in r["delta"].items():
            if c in GROUP_OF:
                w["by"][GROUP_OF[c]] -= v
    gnames = [g for g, _cs in GROUPS]
    contrib = "https://github.com/%s/blob/main/CONTRIBUTING.md" % E(repo)
    out = ['<h2>Leaderboard</h2>']
    if not who:
        return ''.join(out) + ('<div class="panel"><p style="margin:0"><b>Nobody is on the board yet.</b> The first '
                               'merged pull request takes first place. Find work with <code>python3 tools/contrib/task.py'
                               '</code>, open a pull request, and it is merged automatically when every check passes: '
                               '<a href="%s">CONTRIBUTING.md</a>.</p></div>' % contrib)
    out.append('<div class="panel scroll"><table><tr><th>#</th><th style="text-align:left">contributor</th><th>points</th><th>last 30 days</th>'
               '<th>pull requests</th>%s</tr>' % "".join("<th>%s</th>" % E(g) for g in gnames))
    ranked = sorted(who.items(), key=lambda kv: (-kv[1]["pts"], -kv[1]["prs"], kv[0].lower()))
    for i, (k, w) in enumerate(ranked):
        place = ["\U0001F947", "\U0001F948", "\U0001F949"][i] if i < 3 and w["pts"] > 0 else str(i + 1)
        out.append('<tr><td>%s</td><td style="text-align:left"><a href="https://github.com/%s"><img src="https://github.com/%s.png?size=48" '
                   'alt="" width="24" height="24" style="border-radius:50%%;vertical-align:-7px;margin-right:8px">%s</a>'
                   '</td><td><b>%s</b></td><td>%s</td><td>%d</td>%s</tr>'
                   % (place, E(k), E(k), E(k), fmt(w["pts"]), fmt(w["month"]), w["prs"],
                      "".join("<td>%s</td>" % fmt(w["by"][g]) for g in gnames)))
    out.append('</table></div><p class="note">Pull requests merged since %s. One point for each count a merge removes '
               'from the counters below, minus one for each it adds; the group columns split the same points. '
               '<a href="%s">How to get on the board</a>.</p>' % (CREDIT_SINCE, contrib))
    return ''.join(out)


def page(body, meta):
    return """<!doctype html><html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>Fallout: New Vegas Recompiled</title><meta name="description" content="Fallout: New Vegas, from a byte-exact decompilation to readable source that a modern compiler builds and links.">
<style>%s</style></head><body>
<header><a class="brand" href="index.html">fnv_recomp</a><nav><a href="https://github.com/%s">GitHub</a>
<a href="https://github.com/%s/blob/main/CONTRIBUTING.md">Contributing</a></nav></header>
<main>%s</main>
<footer>Generated %s from commit <a href="https://github.com/%s/commit/%s"><code>%s</code></a>.
A fan preservation project, not affiliated with or endorsed by the game's publisher or developer. This site and the
repository contain no game code or data.</footer></body></html>""" % (
        CSS, E(meta["repo"]), E(meta["repo"]), body, meta["when"], E(meta["repo"]), meta["sha"], meta["sha"][:9])


def build(out, repo, prs_path=None, credit_cache=None, jobs=None):
    st = burndown.Static(jobs or max(2, (os.cpu_count() or 4) - 2))
    sha = git("rev-parse", "HEAD").strip()
    now = st.at(sha)
    hist = st.history()
    first = hist[0] if hist else None
    pf = counters.per_file(st, sha)
    rows = credits(st, merged_prs(prs_path, repo), credit_cache)
    meta = {"repo": repo, "sha": sha, "when": datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%d %H:%M UTC")}

    try:
        nfun = sum(len(u["functions"]) for u in json.load(open(os.path.join(ROOT, "build", "units.json")))["units"])
    except (OSError, ValueError, KeyError):
        nfun = 0
    b = ['<h1>Fallout: New Vegas Recompiled</h1><p class="lede">%s compile to the game\'s '
         'exact bytes. Now comes the recompilation: source that reads like it was written by hand, builds with a modern '
         'compiler and links into a working game. Below is everything still in the way, and how fast it is going.</p>'
         % ('All %s functions' % format(nfun, ",") if nfun else 'All functions')]
    since = ' since %s' % first[0] if first else ""
    b.append(leaderboard(rows, repo))
    b.append('<h2>What is left</h2><div class="grid">')
    for g, cs in GROUPS:
        tot = sum(now.get(c, 0) for c in (c for c, _d in cs))
        dtot = sum(now.get(c, 0) - first[2].get(c, now.get(c, 0)) for c, _d in cs) if first else 0
        t = ['<div class="panel"><h3>%s</h3><div class="big">%s</div><div class="note">%s%s</div><table class="cnt">'
             % (E(g), fmt(tot), signed(dtot), E(since))]
        for c, d in cs:
            dc = now.get(c, 0) - first[2].get(c, now.get(c, 0)) if first else 0
            t.append('<tr><td title="%s"><code>%s</code></td><td>%s</td><td>%s</td></tr>' % (E(d), E(c), fmt(now.get(c, 0)), signed(dc)))
        b.append("".join(t) + "</table></div>")
    b.append('</div><p class="note">Hover a counter for what it counts. %s functions carry an <code>@fnv</code> marker in '
             'src/. Integration counts come from <code>build/units.json</code>; everything else is counted in the '
             'source files.</p>' % fmt(now.get("functions", 0)))

    if len(hist) >= 2:
        b.append('<h2>Over time</h2><div class="grid">')
        for g, cs in GROUPS:
            b.append(group_chart(g, [c for c, _d in cs], hist))
        b.append('</div><p class="note">The last commit on main of each day. Each line is its counter indexed to 100 on '
                 'the first day it was counted, so counters of very different sizes share one axis; hover a day for the '
                 'actual counts.</p>')

    if rows:
        b.append('<h2>Recent pull requests</h2><div class="panel scroll"><table><tr><th>pull request</th><th>merged</th>'
                 '<th>by</th><th>points</th><th style="text-align:left">largest changes</th></tr>')
        for r in sorted(rows, key=lambda r: r["when"], reverse=True)[:30]:
            top = sorted(((c, v) for c, v in r["delta"].items() if c in GROUP_OF), key=lambda kv: -abs(kv[1]))[:3]
            b.append('<tr><td class="wrap"><a href="https://github.com/%s/pull/%d">#%d</a> %s</td><td>%s</td><td>%s</td>'
                     '<td>%s</td><td class="wrapl">%s</td></tr>'
                     % (E(repo), r["n"], r["n"], E(r["title"][:90]), r["when"], E(r["who"]), fmt(r["points"]),
                        ", ".join("<code>%s</code> %s" % (E(c), signed(v)) for c, v in top)))
        b.append('</table></div>')

    dirs = collections.defaultdict(lambda: [0, 0, collections.Counter()])
    for path, c in pf.items():
        d = dirs[counters.directory(path)]
        d[0] += 1
        d[1] += c.get("functions", 0)
        for k in FILE_COUNTERS:
            d[2][GROUP_OF[k]] += c.get(k, 0)
    fgroups = [g for g, _cs in GROUPS if g != "integration"]
    b.append('<h2>Where the work is</h2><div class="panel scroll"><table><tr><th>directory</th><th>files</th>'
             '<th>functions</th>%s<th>left</th></tr>' % "".join("<th>%s</th>" % E(g) for g in fgroups))
    for name, (nf, fn, by) in sorted(dirs.items(), key=lambda kv: (-sum(kv[1][2].values()), kv[0])):
        b.append('<tr><td><code>%s</code></td><td>%s</td><td>%s</td>%s<td><b>%s</b></td></tr>'
                 % (E(name), fmt(nf), fmt(fn), "".join("<td>%s</td>" % fmt(by[g]) for g in fgroups), fmt(sum(by.values()))))
    b.append('</table></div><p class="note">Counted per source file (integration counts are not per file). '
             '<code>python3 tools/contrib/task.py</code> lists the files with the most left that nobody has claimed; '
             'see <a href="https://github.com/%s/blob/main/CONTRIBUTING.md">CONTRIBUTING.md</a>.</p>' % E(repo))

    os.makedirs(out, exist_ok=True)
    open(os.path.join(out, "index.html"), "w", encoding="utf-8").write(page("".join(b), meta))
    open(os.path.join(out, ".nojekyll"), "w").close()
    json.dump({"commit": sha, "totals": {c: now.get(c, 0) for c in COUNTERS},
               "history": [{"day": d, "commit": c, **{k: p[k] for k in COUNTERS if k in p}} for d, c, p in hist]},
              open(os.path.join(out, "burndown.json"), "w"), indent=0)
    print("%s: %d history points, %d merged pull requests credited, %d directories"
          % (out, len(hist), len(rows), len(dirs)))


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--out", default=os.path.join(ROOT, "_site"))
    ap.add_argument("--repo", default="NoahBPeterson/fnv_recomp")
    ap.add_argument("--prs", help="merged pull requests: gh pr list --state merged --json "
                    "number,author,mergedAt,mergeCommit,title (default: ask gh)")
    ap.add_argument("--credit-cache", default=os.path.join(ROOT, "obj", "site", "credit.json"),
                    help="JSON of per-merge counter changes, read and rewritten (CI keeps it in actions/cache)")
    ap.add_argument("--burndown-cache", help="per-blob counts (default obj/burndown/blob_cache.json), read and rewritten")
    ap.add_argument("--jobs", type=int)
    a = ap.parse_args()
    if a.burndown_cache:
        burndown.CACHE = os.path.abspath(a.burndown_cache)
    build(os.path.abspath(a.out), a.repo, a.prs, a.credit_cache, a.jobs)


if __name__ == "__main__":
    main()
