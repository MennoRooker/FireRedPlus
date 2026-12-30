#!/usr/bin/env python3
"""
Add level-scaled EVs to the trainer parties in src/data/trainer_parties.h.

Every mon gets an `.ev = ...,` or `.evs = ...,` line directly after its `.iv`
line, using the EV macros from include/battle.h. Team Rocket gets EVS_RECKLESS
and all other trainer classes (src/data/trainers.h) get EV_EVEN.

Mons that already have EVs, dummy parties and bosses (whose spreads are
written by hand) are left alone, so the script can be run again safely.

Use --class to limit the run to certain trainer classes. Use --check to list
mons without EVs, macros whose level differs from the mon's .lvl and spreads
of more than 100%, without changing anything.
"""

from __future__ import annotations

import argparse
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
PARTIES = REPO_ROOT / "src/data/trainer_parties.h"
TRAINERS = REPO_ROOT / "src/data/trainers.h"

DEFAULT_MACRO = "EV_EVEN"

CLASS_MACROS = {
    "TRAINER_CLASS_TEAM_ROCKET_GRUNT": "EVS_RECKLESS",
    "TRAINER_CLASS_TEAM_ROCKET_ADMIN": "EVS_RECKLESS",
}

# Spreads are written by hand for each mon.
BOSS_CLASSES = {
    "TRAINER_CLASS_LEADER",
    "TRAINER_CLASS_BOSS",
    "TRAINER_CLASS_RIVAL_LATE",
    "TRAINER_CLASS_ELITE_FOUR",
    "TRAINER_CLASS_CHAMPION",
}

PARTY_START = re.compile(r"^static const struct \w+ (sParty_\w+)\[\]\s*=\s*\{\s*$")
EV_FIELD = re.compile(r"^\s*\.(ev|evs|evSpread)\s*=\s*(.*?),?\s*(?://.*)?$")
EV_MACRO = re.compile(r"^(EVS?(?:_\w+)?)\((\d+)(.*)\)$")


def read_party_classes() -> dict[str, set[str]]:
    classes = defaultdict(set)
    for block in re.split(r"\n    \[(?=TRAINER_)", TRAINERS.read_text(encoding="utf-8"))[1:]:
        trainer_class = re.search(r"\.trainerClass = (\w+)", block)
        party = re.search(r"\bsParty_\w+", block)
        if trainer_class and party:
            classes[party[0]].add(trainer_class[1])
    return classes


def find_mons(lines: list[str]) -> list[dict]:
    """Return the mons of all parties, skipping the one-line dummy parties."""
    mons = []
    party = None
    mon = None
    for i, line in enumerate(lines):
        if party is None:
            match = PARTY_START.match(line)
            if match:
                party = match[1]
        elif line.startswith("};"):
            party = None
        elif mon is None:
            if line.strip() == "{":
                mon = {"party": party, "line": i, "evs": []}
        elif line.strip() in ("}", "},"):
            for key in ("iv_line", "lvl", "species"):
                if key not in mon:
                    sys.exit(f"error: {PARTIES.name}:{mon['line'] + 1}: {party} has a mon without {key}")
            mons.append(mon)
            mon = None
        elif re.match(r"\s*\.iv\s*=", line):
            mon["iv_line"] = i
        elif match := re.match(r"\s*\.lvl\s*=\s*(\d+)", line):
            mon["lvl"] = int(match[1])
        elif match := re.match(r"\s*\.species\s*=\s*(\w+)", line):
            mon["species"] = match[1]
        elif match := EV_FIELD.match(line):
            mon["evs"].append((match[1], match[2]))
    return mons


def check_mon(mon: dict) -> list[str]:
    if not mon["evs"]:
        return ["no EVs"]
    problems = []
    if len(mon["evs"]) > 1:
        problems.append("more than one EV field")
    for field, value in mon["evs"]:
        macro = EV_MACRO.match(value)
        if macro is None:
            continue
        if int(macro[2]) != mon["lvl"]:
            problems.append(f"{value} does not match level {mon['lvl']}")
        if (field == "ev") != (macro[1] == "EV_EVEN"):
            problems.append(f"{macro[1]} does not belong in .{field}")
        if macro[1] == "EVS":
            shares = [int(share) for share in re.findall(r"\d+", macro[3])]
            if len(shares) != 6 or sum(shares) > 100:
                problems.append(f"{value} needs 6 shares of at most 100% together")
    return problems


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--check", action="store_true", help="report problems without changing anything")
    parser.add_argument("--class", dest="classes", action="append", metavar="TRAINER_CLASS_X",
                        help="only handle this trainer class (can be repeated)")
    args = parser.parse_args()

    party_classes = read_party_classes()
    known_classes = set().union(*party_classes.values())
    for name in (*(args.classes or ()), *CLASS_MACROS, *BOSS_CLASSES):
        if name not in known_classes:
            sys.exit(f"error: no trainers with class {name}")

    lines = PARTIES.read_text(encoding="utf-8").split("\n")
    insertions = {}
    counts = Counter()
    skipped_parties = {}
    problems = 0

    for mon in find_mons(lines):
        classes = party_classes.get(mon["party"], set())
        if args.classes and not classes & set(args.classes):
            continue

        if args.check:
            for problem in check_mon(mon):
                print(f"{PARTIES.name}:{mon['line'] + 1}: {mon['party']} {mon['species']}: {problem}")
                problems += 1
            continue

        if len(classes) != 1:
            skipped_parties[mon["party"]] = ", ".join(sorted(classes)) or "not used by any trainer"
            continue
        trainer_class = next(iter(classes))
        if trainer_class in BOSS_CLASSES or mon["evs"]:
            continue

        macro = CLASS_MACROS.get(trainer_class, DEFAULT_MACRO)
        field = "ev" if macro == "EV_EVEN" else "evs"
        indent = re.match(r"\s*", lines[mon["iv_line"]])[0]
        insertions[mon["iv_line"]] = f"{indent}.{field} = {macro}({mon['lvl']}),"
        counts[macro] += 1

    if args.check:
        print(f"{problems} problem(s) found")
        return 1 if problems else 0

    for party, reason in skipped_parties.items():
        print(f"skipped {party}: {reason}")

    if insertions:
        output = []
        for i, line in enumerate(lines):
            output.append(line)
            if i in insertions:
                output.append(insertions[i])
        PARTIES.write_text("\n".join(output), encoding="utf-8")

    for macro, count in sorted(counts.items()):
        print(f"{macro}: {count}")
    print(f"{len(insertions)} mon(s) updated")
    return 0


if __name__ == "__main__":
    sys.exit(main())
