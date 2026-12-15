#!/usr/bin/env python3
"""
Import the physical/special/status split from pokeemerald-expansion into
src/data/moves_info.h.

For every entry in gBattleMoves a `.category = DAMAGE_CATEGORY_X,` line is
written directly after its `.type = ...,` line. Re-running the script
replaces existing `.category` lines instead of adding new ones.

Moves whose category differs from the old type-based split (types below
TYPE_MYSTERY physical except Ghost, Dragon/Dark physical) are listed so they
can be reviewed and noted in moves.txt.
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
DEFAULT_MOVES_INFO = REPO_ROOT / "src/data/moves_info.h"
DEFAULT_EXPANSION_MOVES_INFO = REPO_ROOT.parent / "pokeemerald-expansion/src/data/moves_info.h"

# Moves named differently in this project than in the expansion.
MOVE_ALIASES = {
    "MOVE_FAINT_ATTACK": "MOVE_FEINT_ATTACK",
    "MOVE_HI_JUMP_KICK": "MOVE_HIGH_JUMP_KICK",
    "MOVE_SMELLING_SALT": "MOVE_SMELLING_SALTS",
    "MOVE_VICE_GRIP": "MOVE_VISE_GRIP",
}

# Moves not taken from the expansion.
FIXED_CATEGORIES = {
    "MOVE_NONE": "DAMAGE_CATEGORY_STATUS",
}

# Types that were special under the old type-based split.
OLD_SPECIAL_TYPES = {
    "TYPE_FIRE", "TYPE_WATER", "TYPE_GRASS", "TYPE_ELECTRIC",
    "TYPE_PSYCHIC", "TYPE_ICE", "TYPE_FAIRY", "TYPE_GHOST",
}

ENTRY_RE = re.compile(r"^\s*\[(MOVE_[A-Z0-9_]+)\]\s*=")
CATEGORY_RE = re.compile(r"^\s*\.category\s*=\s*(.*?),?\s*(//.*)?$")
TYPE_RE = re.compile(r"^(\s*)\.type\s*=\s*(TYPE_[A-Z_]+)\s*,")


def parse_expansion(path: Path) -> dict[str, str]:
    categories: dict[str, str] = {}
    current = None
    for line in path.read_text(encoding="utf-8").splitlines():
        m = ENTRY_RE.match(line)
        if m:
            current = m.group(1)
            continue
        m = CATEGORY_RE.match(line)
        if m and current is not None and current not in categories:
            # A config ternary ("GEN >= X ? A : B") takes the newest gen's value.
            found = re.findall(r"DAMAGE_CATEGORY_[A-Z]+", m.group(1))
            if not found:
                sys.exit(f"Could not parse category for {current}: {line.strip()}")
            categories[current] = found[0]
    return categories


def old_category(move_type: str) -> str:
    if move_type == "TYPE_MYSTERY":
        return "DAMAGE_CATEGORY_STATUS"
    if move_type in OLD_SPECIAL_TYPES:
        return "DAMAGE_CATEGORY_SPECIAL"
    return "DAMAGE_CATEGORY_PHYSICAL"


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.strip().splitlines()[0])
    parser.add_argument("--moves-info", type=Path, default=DEFAULT_MOVES_INFO)
    parser.add_argument("--expansion-moves-info", type=Path, default=DEFAULT_EXPANSION_MOVES_INFO)
    parser.add_argument("--check", action="store_true", help="Report only; do not write.")
    args = parser.parse_args()

    expansion = parse_expansion(args.expansion_moves_info)
    lines = args.moves_info.read_text(encoding="utf-8").splitlines(keepends=True)

    out: list[str] = []
    current = None
    missing: list[str] = []
    changed: list[tuple[str, str, str, str]] = []
    count = 0

    for line in lines:
        m = ENTRY_RE.match(line)
        if m:
            current = m.group(1)
            out.append(line)
            continue
        if CATEGORY_RE.match(line):
            continue  # dropped; re-emitted after .type
        out.append(line)
        m = TYPE_RE.match(line)
        if m and current is not None:
            indent, move_type = m.group(1), m.group(2)
            if current in FIXED_CATEGORIES:
                category = FIXED_CATEGORIES[current]
            else:
                category = expansion.get(MOVE_ALIASES.get(current, current))
            if category is None or category == "DAMAGE_CATEGORY_NONE":
                missing.append(current)
                continue
            out.append(f"{indent}.category = {category},\n")
            count += 1
            # Status moves were never "physical" in any meaningful way before;
            # only report damaging moves that switch sides.
            old = old_category(move_type)
            if category != "DAMAGE_CATEGORY_STATUS" and old != category:
                changed.append((current, move_type, old, category))
            current = None

    if missing:
        print("No category found for:", ", ".join(missing), file=sys.stderr)
        return 1

    print(f"Categories set for {count} moves.")
    print(f"{len(changed)} damaging moves differ from the old type-based split:")
    for move, move_type, old, new in changed:
        short = lambda c: c.replace("DAMAGE_CATEGORY_", "").capitalize()
        print(f"  {move:<28} {move_type:<14} {short(old)} -> {short(new)}")

    if not args.check:
        args.moves_info.write_text("".join(out), encoding="utf-8")
    return 0


if __name__ == "__main__":
    sys.exit(main())
