# Contributing to fnv_recomp

Every function in `build/units.json` already compiles to exactly the bytes of the game's executable. The work left is
making that source read like the original, compile with a modern compiler and link as one program, without changing a
single byte. `tools/burndown.py` counts what is in the way (byte offsets, casts, placeholder names, filler members,
copied and address-named types, functions in placeholder files, and more); the
[progress site](https://noahbpeterson.github.io/fnv_recomp/) shows the counts, their history and the contributors.

By opening a pull request you dedicate your contribution to the public domain under CC0 1.0, like the rest of the
contributors' work here (README.md, "Legal").

## What a pull request may change

- `src/`, `include/` and `build/units.json` (within what README.md, "Changing the build recipe", allows).
- Nothing else. `tools/`, `.github/`, `*.md` files and `LICENSE` are changed by the maintainer only; open an issue
  instead.

## When a pull request is merged

Pull requests are merged automatically, oldest first, once both checks pass against the current `main`
(`tools/ci/automerge.py`; when `main` moves on, the checks run again). Nobody reviews them first. The checks are:

1. **`match`**: every function and every data item the change can affect still compiles to exactly what `main`
   compiles to, with the Microsoft compilers the game was built with (README.md, "The automatic check"). A data
   definition `main` does not have (a global the source did not define before) passes only when it is exactly the
   game's bytes, or zeros where the game has zeros (`tools/ci/data_fingerprints.json`); otherwise it waits for the
   maintainer.
2. **`gate`** (`tools/ci/gate.py`): the change makes at least one burndown counter go down, no counter goes up in
   total, and none goes up in any one file (except a file that gains functions moved into it). It also refuses what
   is listed below, binary files and files over 1 MiB, and paths outside `src/`, `include/` and `build/units.json`.

A pull request that fails `gate` but passes `match` (portability work the counters do not measure, say) is not
rejected: it waits for the maintainer. The maintainer can label it `approved`: the bot then merges it once `match` passes against the current `main`.
Label a pull request `hold`, or keep it a draft, to stop it being merged.

## What is not accepted

- Inline assembly, or raw bytes standing in for code or data.
- Licence or copyright headers, and code copied from anywhere else (other projects, SDKs, leaked or decompiled
  sources). Names from outside sources are fine when marked (README.md, "Marking where a name comes from").
- Binary files, and anything from the game (README.md, "Never include any part of the game").
- Renames that only game the counters: `pad1C` to `mReserved1C`, `local_14` to `tmp7`, `iVar3` to `elem3`, new types
  named after an address, a cast moved into a macro or helper so the offset is still a number. A name has to say what
  the thing is; when that is not known, leave the placeholder.

## Finding work and claiming it

    python3 tools/contrib/task.py --top 10                          # files with the most left, nobody's claimed
    python3 tools/contrib/task.py --category readability --dir src/fallout
    python3 tools/contrib/task.py --category types|naming|placement --least

`task.py` leaves out work an open pull request already claims. A pull request claims the files it changes under
`src/` and `include/`, the functions whose `// @fnv 0x...` markers it adds or removes, addresses in its title, and
`claim:` lines in its description:

    claim: src/fallout/ai/actor.cpp
    claim: 0x00484e60 0x00484f10

Open a draft pull request early with `claim:` lines to reserve work before you push it. Claims are published every
30 minutes on the `claims` branch (`claims.txt`); a claim with no update for 7 days is treated as stale.

## Running the check yourself

Follow README.md, "Running the check yourself" (and "What you need" / "Compilers without Windows" for the compilers).
CI gets the compilers with `.github/ci/compilers.sh sp1|rtm|vc8 DEST`, which downloads them from Microsoft, checks
their SHA-256 and unpacks them; it runs on Linux with `p7zip-full`, `cabextract` and `msitools`, and you can use it
the same way.

A pull request that fails `match` lists the functions that differ by address. If you have the game, see what differs
with `python3 tools/build_and_match.py --image <your FalloutNV.exe> --only <unit>`.
