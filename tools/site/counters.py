"""counters.py: the burndown counters the site, the leaderboard and tools/contrib/task.py share, grouped, and what each
file under src/ and include/ contributes to them.

The counts themselves come from tools/burndown.py (count_blob per file, Static.at per commit); this module only picks
the counters that measure work left, groups them, and splits Static.at's totals by file. Imported, not run.
Standard library only.
"""
import collections, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import burndown   # noqa: E402

# (group, [(counter, what one of it is)])
GROUPS = [
    ("readability", [
        ("rd_offsets", "byte offsets: a cast plus a number where a member should be named"),
        ("rd_casts", "C-style pointer and scalar casts, reinterpret_cast"),
        ("rd_names", "placeholder names (FUN_, DAT_, g_, unk_ + address; ->Unk_XX() calls)"),
        ("rd_locals", "decompiler variable names (param_1, local_1c, iVar3, in_EAX)"),
        ("rd_protos", "untyped declarations: f(...);"),
    ]),
    ("types", [
        ("copies", "records defined in src/ whose class include/ already defines"),
        ("address", "records named after an address"),
        ("partial", "other records with filler members"),
        ("view_casts", "casts to an address-named or partial record of the same file"),
        ("fillers", "filler members (unk1C, field_10, pad18[..]), src/ and include/"),
    ]),
    ("placement", [
        ("staging_functions", "functions in src/staging (placeholder files by address)"),
        ("unmapped_functions", "functions in src/unmapped (object file not known)"),
    ]),
    ("naming", [
        ("guess_low", "GUESS names, confidence low"),
        ("guess_medium", "GUESS names, confidence medium"),
        ("guess_high", "GUESS names, confidence high"),
        ("unk_virtuals", "placeholder virtuals (virtual ... Unk_XX()) declared"),
    ]),
    ("integration", [
        ("int_placeholder_calls", "FUN_<addr> names for a function another unit defines under its real name"),
        ("int_data_by_address", "DAT_/g_<addr> names for data, defined nowhere yet"),
        ("int_unwritten_calls", "FUN_<addr> names for code no unit compiles"),
    ]),
]
COUNTERS = [c for _g, cs in GROUPS for c, _d in cs]
GROUP_OF = {c: g for g, cs in GROUPS for c, _d in cs}
DESCRIBE = {c: d for _g, cs in GROUPS for c, d in cs}
# the integration counters come from build/units.json, not from any one source file
FILE_COUNTERS = [c for c in COUNTERS if GROUP_OF[c] != "integration"]


def per_file(static, commit=None):
    """{path: Counter of FILE_COUNTERS (zeros left out) plus "functions" (@fnv markers)} at a commit (None: the
    working tree), splitting burndown.Static.at's totals by file with the same rules"""
    files = static.files(commit)
    static.ensure(files, commit is None)
    files = [(p, s) for p, s in files if s in static.blobs]
    inc_defs = set()
    for p, s in files:
        if p.startswith("include/"):
            inc_defs.update(n for n, (_pad, top) in static.blobs[s]["recs"].items()
                            if top and not burndown.address_named(n))
    out = {}
    for path, sha in files:
        b, c = static.blobs[sha], collections.Counter()
        c["fillers"] = b["fillers"]
        c["unk_virtuals"] = b["unk_virtuals"]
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
        out[path] = +c
    return out


def directory(path):
    """the table's directory for a file: its first two path components (src/fallout), or src/ for top-level files"""
    parts = path.split("/")
    return "/".join(parts[:2]) if len(parts) > 2 else parts[0] + "/"
