#!/usr/bin/env python3
"""
Import missing move names and descriptions from pokeemerald-expansion into
src/data/text/move_names.h and src/move_descriptions.c.

Only moves that have no entry yet are imported; existing (hand-written)
entries are kept as-is. Both tables are rewritten in move ID order.

A move without a name entry is zero-filled in gMoveNames, which in this
charmap means MOVE_NAME_LENGTH + 1 spaces with no EOS terminator. Any
StringCopy of such an entry overflows into whatever follows, so every move
below MOVES_COUNT must have a name. Run with --check to verify this.
"""

from __future__ import annotations

import argparse
import re
import sys
import textwrap
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
DEFAULT_MOVES_HEADER = REPO_ROOT / "include/constants/moves.h"
DEFAULT_MOVE_NAMES = REPO_ROOT / "src/data/text/move_names.h"
DEFAULT_MOVE_DESCRIPTIONS = REPO_ROOT / "src/move_descriptions.c"
DEFAULT_EXPANSION_MOVES_INFO = REPO_ROOT.parent / "pokeemerald-expansion/src/data/moves_info.h"

MOVE_NAME_LENGTH = 12
DESCRIPTION_LINE_WIDTH = 18
DESCRIPTION_MAX_LINES = 4

# Names longer than MOVE_NAME_LENGTH, abbreviated by hand.
NAME_ABBREVIATIONS = {
    "MOVE_PHANTOM_FORCE": "PHANTOMFORCE",
    "MOVE_TRICK_OR_TREAT": "TRICK-OR-TRT",
    "MOVE_PARABOLIC_CHARGE": "PARABOLC CHG",
    "MOVE_FORESTS_CURSE": "FOREST CURSE",
    "MOVE_PETAL_BLIZZARD": "PETAL BLIZZ.",
    "MOVE_DISARMING_VOICE": "DISARM VOICE",
    "MOVE_DRAINING_KISS": "DRAININGKISS",
    "MOVE_CRAFTY_SHIELD": "CRAFTYSHIELD",
    "MOVE_FLOWER_SHIELD": "FLOWERSHIELD",
    "MOVE_KINGS_SHIELD": "KING'SSHIELD",
    "MOVE_DIAMOND_STORM": "DIAMONDSTORM",
    "MOVE_STEAM_ERUPTION": "STEAMERUPTN.",
    "MOVE_HYPERSPACE_HOLE": "HYPRSPACEHOL",
    "MOVE_WATER_SHURIKEN": "WATERSHURIKN",
    "MOVE_MYSTICAL_FIRE": "MYSTICALFIRE",
    "MOVE_AROMATIC_MIST": "AROMATICMIST",
    "MOVE_EERIE_IMPULSE": "EERIEIMPULSE",
    "MOVE_MAGNETIC_FLUX": "MAGNETICFLUX",
    "MOVE_DAZZLING_GLEAM": "DAZZLINGGLEM",
    "MOVE_BABY_DOLL_EYES": "BABY-DOLLEYE",
    "MOVE_POWER_UP_PUNCH": "POWERUPPUNCH",
    "MOVE_OBLIVION_WING": "OBLIVIONWING",
    "MOVE_THOUSAND_ARROWS": "THOUSANDARWS",
    "MOVE_THOUSAND_WAVES": "THOUSANDWAVS",
    "MOVE_LIGHT_OF_RUIN": "LIGHT OFRUIN",
}

# Terrain moves are slated for removal; they only get placeholder text so
# their table entries are terminated.
PLACEHOLDER_MOVES = {
    "MOVE_GRASSY_TERRAIN": "GRASSY TERR.",
    "MOVE_MISTY_TERRAIN": "MISTY TERR.",
    "MOVE_ELECTRIC_TERRAIN": "ELEC. TERR.",
    "MOVE_PSYCHIC_TERRAIN": "PSYCH. TERR.",
}
PLACEHOLDER_DESCRIPTION = "Unused move."

# Expansion wording -> FRLG in-game capitalization.
DESCRIPTION_REPLACEMENTS = [
    (r"Pokémon", "POKéMON"),
    (r"\bSp\. ?Atk\b", "SP. ATK"),
    (r"\bSp\. ?Def\b", "SP. DEF"),
    (r"\bSp\. ?Attack\b", "SP. ATK"),
    (r"\bSp\. ?Defense\b", "SP. DEF"),
    (r"\bAttack\b", "ATTACK"),
    (r"\bDefense\b", "DEFENSE"),
    (r"\bSpeed\b", "SPEED"),
    (r"\bAccuracy\b", "accuracy"),
    (r"\bHP\b", "HP"),
    (r"’", "'"),
    (r"“|”", '"'),
]

MOVE_DEFINE_RE = re.compile(r"^#define\s+(MOVE_[A-Z0-9_]+)\s+(\d+)\s*$", re.MULTILINE)
NAME_ENTRY_RE = re.compile(r'^\s*\[(MOVE_[A-Z0-9_]+)\]\s*=\s*_\("((?:[^"\\]|\\.)*)"\),\s*$', re.MULTILINE)
DESC_DEF_RE = re.compile(r'^const u8 (gMoveDescription_\w+)\[\] = _\("((?:[^"\\]|\\.)*)"\);\s*$', re.MULTILINE)
DESC_PTR_RE = re.compile(r"^\s*\[(MOVE_[A-Z0-9_]+)\s*-\s*1\]\s*=\s*(gMoveDescription_\w+),\s*$", re.MULTILINE)
DESC_TABLE_START = "const u8 *const gMoveDescriptionPointers[MOVES_COUNT - 1] = {"
EXP_ENTRY_RE = re.compile(r"^\s*\[(MOVE_[A-Z0-9_]+)\]\s*=\s*\{", re.MULTILINE)
EXP_NAME_RE = re.compile(r'\.name\s*=\s*COMPOUND_STRING\("((?:[^"\\]|\\.)*)"\)')
EXP_DESC_RE = re.compile(r"\.description\s*=\s*COMPOUND_STRING\(((?:\s*\"(?:[^\"\\]|\\.)*\")+)\s*\)")
C_STRING_RE = re.compile(r'"((?:[^"\\]|\\.)*)"')


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--moves-header", type=Path, default=DEFAULT_MOVES_HEADER)
    parser.add_argument("--move-names", type=Path, default=DEFAULT_MOVE_NAMES)
    parser.add_argument("--move-descriptions", type=Path, default=DEFAULT_MOVE_DESCRIPTIONS)
    parser.add_argument("--expansion-moves-info", type=Path, default=DEFAULT_EXPANSION_MOVES_INFO)
    parser.add_argument("--check", action="store_true", help="only verify that every move has a name and description")
    return parser.parse_args()


def load_move_ids(path: Path) -> dict[str, int]:
    text = path.read_text(encoding="utf-8")
    moves = {name: int(value) for name, value in MOVE_DEFINE_RE.findall(text)}
    count_match = re.search(r"^#define\s+MOVES_COUNT\s+(\d+)", text, re.MULTILINE)
    if count_match is None:
        sys.exit("MOVES_COUNT not found")
    moves_count = int(count_match.group(1))
    return {name: value for name, value in moves.items() if 0 < value < moves_count}


def load_expansion_text(path: Path) -> dict[str, tuple[str, str]]:
    text = path.read_text(encoding="utf-8")
    starts = list(EXP_ENTRY_RE.finditer(text))
    result = {}
    for i, match in enumerate(starts):
        end = starts[i + 1].start() if i + 1 < len(starts) else len(text)
        block = text[match.end():end]
        name = EXP_NAME_RE.search(block)
        desc = EXP_DESC_RE.search(block)
        if name is None:
            continue
        description = "".join(C_STRING_RE.findall(desc.group(1))) if desc else ""
        result[match.group(1)] = (name.group(1), description)
    return result


def to_frlg_name(move: str, expansion_name: str) -> str:
    if move in PLACEHOLDER_MOVES:
        return PLACEHOLDER_MOVES[move]
    if move in NAME_ABBREVIATIONS:
        return NAME_ABBREVIATIONS[move]
    return expansion_name.replace("’", "'").upper().replace("POKéMON".upper(), "POKéMON")


def to_frlg_description(move: str, expansion_description: str) -> tuple[str, bool]:
    if move in PLACEHOLDER_MOVES:
        return PLACEHOLDER_DESCRIPTION, True
    text = expansion_description.replace("\\n", " ")
    for pattern, replacement in DESCRIPTION_REPLACEMENTS:
        text = re.sub(pattern, replacement, text)
    text = " ".join(text.split())
    lines = textwrap.wrap(text, DESCRIPTION_LINE_WIDTH)
    return "\\n".join(lines), 0 < len(lines) <= DESCRIPTION_MAX_LINES


def camel_case(move: str) -> str:
    return "".join(part.capitalize() for part in move[len("MOVE_"):].split("_"))


def name_line(move: str, name: str) -> str:
    key = f"[{move}]"
    return f"    {key.ljust(20)} = _(\"{name}\"),"


def pointer_line(move: str, symbol: str) -> str:
    return f"    [{move.ljust(18)} - 1] = {symbol},"


def check(move_ids, names, pointers) -> int:
    errors = 0
    for move in sorted(move_ids, key=move_ids.get):
        if move not in names:
            print(f"missing name: {move}")
            errors += 1
        elif len(names[move]) > MOVE_NAME_LENGTH:
            print(f"name too long: {move} \"{names[move]}\"")
            errors += 1
        if move not in pointers:
            print(f"missing description: {move}")
            errors += 1
    print("OK" if errors == 0 else f"{errors} problem(s)")
    return 1 if errors else 0


def main() -> int:
    args = parse_args()
    move_ids = load_move_ids(args.moves_header)

    names_text = args.move_names.read_text(encoding="utf-8")
    names = dict(NAME_ENTRY_RE.findall(names_text))
    desc_text = args.move_descriptions.read_text(encoding="utf-8")
    desc_defs = DESC_DEF_RE.findall(desc_text)
    pointers = dict(DESC_PTR_RE.findall(desc_text))

    if args.check:
        return check(move_ids, names, pointers)

    expansion = load_expansion_text(args.expansion_moves_info)
    defined_symbols = {symbol for symbol, _ in desc_defs}
    new_defs = []
    problems = []

    for move in sorted(move_ids, key=move_ids.get):
        need_name = move not in names
        need_desc = move not in pointers
        if not need_name and not need_desc:
            continue
        if move not in expansion and move not in PLACEHOLDER_MOVES:
            problems.append(f"{move}: not found in expansion")
            continue
        exp_name, exp_desc = expansion.get(move, ("", ""))
        if need_name:
            name = to_frlg_name(move, exp_name)
            if len(name) > MOVE_NAME_LENGTH:
                problems.append(f"{move}: name \"{name}\" longer than {MOVE_NAME_LENGTH}")
            names[move] = name
        if need_desc:
            symbol = f"gMoveDescription_{camel_case(move)}"
            if symbol in defined_symbols:
                sys.exit(f"{symbol} already defined")
            description, fits = to_frlg_description(move, exp_desc)
            if not fits:
                problems.append(f"{move}: description needs a manual edit: \"{description}\"")
            new_defs.append(f"const u8 {symbol}[] = _(\"{description}\");")
            pointers[move] = symbol

    order = sorted(names, key=lambda m: move_ids.get(m, -1))
    header_end = names_text.index("{") + 1
    footer_start = names_text.rindex("}")
    body = "\n".join(name_line(move, names[move]) for move in order if move in move_ids or move == "MOVE_NONE")
    args.move_names.write_text(names_text[:header_end] + "\n" + body + "\n" + names_text[footer_start:], encoding="utf-8")

    table_start = desc_text.index(DESC_TABLE_START)
    defs_part = desc_text[:table_start].rstrip("\n")
    if new_defs:
        defs_part += "\n" + "\n".join(new_defs)
    table_end = desc_text.index("};", table_start)
    pointer_body = "\n".join(pointer_line(move, pointers[move]) for move in sorted(pointers, key=lambda m: move_ids.get(m, -1)))
    desc_out = defs_part + "\n\n" + DESC_TABLE_START + "\n" + pointer_body + "\n" + desc_text[table_end:]
    args.move_descriptions.write_text(desc_out, encoding="utf-8")

    for problem in problems:
        print(problem)
    print(f"imported {len(new_defs)} description(s); {len(problems)} problem(s) to review")
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
