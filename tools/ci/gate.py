#!/usr/bin/env python3
"""The rest of what a pull request must meet to be merged without a maintainer, beside every function and data item
staying identical (tools/compare_builds.py): it makes the source better by the burndown's measures, makes nothing
worse, and adds nothing this repository does not take.

  python3 tools/ci/gate.py BASE HEAD [--trusted] [--summary FILE]     BASE, HEAD: checkouts of the two commits

Exit 0 when every rule holds. Run by .github/workflows/match.yml from main's tools; the change is read as data only.

The rules (each failure is listed, and a maintainer can still merge by hand):
- Paths: only src/, include/ and build/units.json (*.md, tools/, .github/ and the rest are the maintainer's; with
  --trusted, the owner's own pull requests, anything).
- Better: at least one counter of tools/site/counters.py (readability, types, placement, naming, integration) goes
  down over the files the change touches.
- Nothing worse: no counter goes up in total, and none goes up in any one file, except a file that gains functions
  (`// @fnv` markers): code moved into it brings its counts along, and the totals must still not rise.
- Not taken: new inline assembly; licence or copyright notices; binary files; files over 1 MiB; names that only
  rename a placeholder (reserved12, tmp7, elem3, unused_4, field3: a number where a meaning should be).
Standard library only.
"""
import argparse, collections, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools"))
sys.path.insert(0, os.path.join(ROOT, "tools", "site"))
import burndown   # noqa: E402
import counters   # noqa: E402

SOURCE = (".c", ".cpp", ".h", ".hpp", ".inl")
MAX_FILE = 1 << 20
LICENCE = re.compile(r"\bcopyright\b|\(c\)\s*(?:19|20)\d\d|\ball rights reserved\b|SPDX-License-Identifier|"
                     r"\blicen[cs]ed under\b|\bGNU (?:General|Lesser) Public\b|\bMIT License\b", re.I)
NUMBERED = re.compile(r"\b(?:m_?)?(?:reserved|tmp|temp|elem|unused|spare|dummy|field|member|value|var|data|filler|"
                      r"padding|stuff|thing|item|obj)_?\d+[a-z]?\b", re.I)
_STRIP = burndown._STRIP


def changed(base, head):
    """[(status, old path, new path)] between the two checkouts' commits"""
    b = subprocess.run(["git", "-C", base, "rev-parse", "HEAD"], capture_output=True, text=True, check=True).stdout.strip()
    out = subprocess.run(["git", "-C", head, "diff", "--name-status", "-M", b, "HEAD"],
                         capture_output=True, text=True, check=True).stdout
    rows = []
    for line in out.splitlines():
        p = line.split("\t")
        if p[0].startswith("R"):
            rows.append(("R", p[1], p[2]))
        elif p[0] == "A":
            rows.append(("A", None, p[1]))
        elif p[0] == "D":
            rows.append(("D", p[1], None))
        else:
            rows.append(("M", p[1], p[1]))
    return rows, b


def read(root, path):
    try:
        return open(os.path.join(root, path), "rb").read()
    except (OSError, TypeError):
        return None


def include_defs(root):
    """records include/ defines at file scope (not address-named): what makes a src/ copy a copy"""
    out = set()
    for d, _, files in os.walk(os.path.join(root, "include")):
        for f in files:
            if f.endswith(SOURCE):
                b = burndown.count_blob(open(os.path.join(d, f), "rb").read().decode("latin-1"))
                out.update(n for n, (_pad, top) in b["recs"].items() if top and not burndown.address_named(n))
    return out


def file_counts(path, data, inc_defs):
    """counters.per_file's counts for one file, plus inline assembly"""
    c = collections.Counter()
    if data is None or not path.endswith(SOURCE):
        return c
    b = burndown.count_blob(data.decode("latin-1"))
    c["fillers"] = b["fillers"]
    c["unk_virtuals"] = b["unk_virtuals"]
    c["asm"] = b["asm"]
    for k, v in b["guess"].items():
        c["guess_" + k] += v
    c["functions"] = b["marks"]
    if path.startswith("src/"):
        for k, v in b["rd"].items():
            c["rd_" + k] += v
        for name, (pad, top) in b["recs"].items():
            if name in inc_defs and top:
                c["copies"] += 1
            elif burndown.address_named(name):
                c["address"] += 1
            elif pad:
                c["partial"] += 1
        c["view_casts"] = sum(n for name, n in b["casts"].items() if name not in inc_defs)
        parts = path.split("/")
        if len(parts) > 2 and parts[1] in ("staging", "unmapped"):
            c[parts[1] + "_functions"] += b["marks"]
    return c


def integration(root):
    import json
    try:
        return collections.Counter({k: v for k, v in burndown.integration(
            json.load(open(os.path.join(root, "build", "units.json")))["units"]).items()
            if k in ("int_placeholder_calls", "int_data_by_address", "int_unwritten_calls")})
    except (OSError, ValueError, KeyError):
        return collections.Counter()


def added_lines(base_data, head_data):
    """the lines of head that base does not have (as a multiset: moved lines are not new)"""
    old = collections.Counter((base_data or b"").decode("latin-1").splitlines())
    out = []
    for line in (head_data or b"").decode("latin-1").splitlines():
        if old[line]:
            old[line] -= 1
        else:
            out.append(line)
    return out


def gate(base, head, trusted):
    rows, _ = changed(base, head)
    problems, notes = [], []
    for st, old, new in rows:
        for p in {old, new} - {None}:
            if not trusted and not (p.startswith(("src/", "include/")) or p == "build/units.json"):
                problems.append("`%s`: outside src/, include/ and build/units.json: a maintainer merges this" % p)
    for st, old, new in rows:
        data = read(head, new) if new else None
        if data is None:
            continue
        if b"\0" in data[:8192]:
            problems.append("`%s`: a binary file" % new)
        elif len(data) > MAX_FILE and (st != "M" or len(read(base, old) or b"") <= MAX_FILE):
            problems.append("`%s`: over 1 MiB" % new)
    inc = {"base": include_defs(base), "head": include_defs(head)}
    per = {}
    tot = {"base": collections.Counter(), "head": collections.Counter()}
    for st, old, new in rows:
        ob, nb = read(base, old) if old else None, read(head, new) if new else None
        cb, ch = file_counts(old or "", ob, inc["base"]), file_counts(new or "", nb, inc["head"])
        per[new or old] = (cb, ch)
        tot["base"].update(cb); tot["head"].update(ch)
        if (new or "").endswith(SOURCE) and nb is not None and b"\0" not in nb[:8192]:
            add = added_lines(ob, nb)
            text = "\n".join(add)
            lic = LICENCE.search(text)
            if lic:
                problems.append("`%s`: a licence or copyright notice (`%s`)" % (new, lic.group(0)))
            # placeholder-shaped names: new ones (more uses than base had), outside comments and strings
            stripped = _STRIP.sub(" ", text)
            was = collections.Counter(m.group(0) for m in NUMBERED.finditer(_STRIP.sub(" ", (ob or b"").decode("latin-1"))))
            now = collections.Counter(m.group(0) for m in NUMBERED.finditer(_STRIP.sub(" ", nb.decode("latin-1"))))
            fresh = sorted({m.group(0) for m in NUMBERED.finditer(stripped) if now[m.group(0)] > was[m.group(0)]})
            if fresh:
                problems.append("`%s`: names that number instead of naming: %s" % (new, ", ".join(fresh[:8])))
    tot["base"].update(integration(base)); tot["head"].update(integration(head))
    names = counters.COUNTERS + ["asm"]
    worse = [c for c in names if tot["head"][c] > tot["base"][c]]
    better = [c for c in counters.COUNTERS if tot["head"][c] < tot["base"][c]]
    for c in worse:
        problems.append("%s goes up: %d -> %d" % (c, tot["base"][c], tot["head"][c]))
    for path, (cb, ch) in sorted(per.items()):
        if ch["functions"] > cb["functions"]:
            continue
        up = [c for c in names if ch[c] > cb[c] and c not in worse]
        if up:
            problems.append("`%s`: %s" % (path, ", ".join("%s %d -> %d" % (c, cb[c], ch[c]) for c in up)))
    if not better:
        problems.append("no counter goes down: a change must make the source measurably better (see CONTRIBUTING.md)")
    for c in better:
        notes.append("%s %d -> %d" % (c, tot["base"][c], tot["head"][c]))
    return problems, notes


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("base"); ap.add_argument("head")
    ap.add_argument("--trusted", action="store_true")
    ap.add_argument("--summary")
    a = ap.parse_args()
    problems, notes = gate(a.base, a.head, a.trusted)
    lines = ["## %s" % ("Better, and nothing worse" if not problems else "Needs a maintainer: see below"), ""]
    if notes:
        lines += ["Goes down: " + "; ".join(notes), ""]
    lines += ["- %s" % p for p in problems[:60]]
    if len(problems) > 60:
        lines.append("- and %d more" % (len(problems) - 60))
    text = "\n".join(lines) + "\n"
    if a.summary:
        open(a.summary, "w").write(text)
    print(text, end="")
    return 1 if problems else 0


if __name__ == "__main__":
    raise SystemExit(main())
