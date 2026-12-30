#!/usr/bin/env python3
"""
Fill the tutor learnset bits for the tutor moves that were added on top of the vanilla FRLG tutors.

A species can learn a new tutor move when
  - the move is in its TMMoves or TutorMoves in any game file under
    ../pokeemerald-expansion/tools/learnset_helpers/porymoves_files/, or
  - the species or one of its pre-evolutions learns the move in this project by level-up or as an egg move.
The Pledge moves are not looked up: every Gen 1-5 starter line of the matching type can learn its Pledge.

The vanilla tutor moves (Mega Punch ... Substitute) are never touched, so local edits to them are kept.
The new moves are recomputed on every run, so hand edits to their bits are overwritten.

Run from the repo root:
  python3 scripts/import_tutor_learnsets_from_expansion.py          # rewrite src/data/pokemon/tutor_learnsets.h
  python3 scripts/import_tutor_learnsets_from_expansion.py --check  # report species whose bits would change
"""

import argparse
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EXPANSION = ROOT.parent / "pokeemerald-expansion"
PORYMOVES_DIR = EXPANSION / "tools" / "learnset_helpers" / "porymoves_files"
TUTOR_FILE = ROOT / "src" / "data" / "pokemon" / "tutor_learnsets.h"
LEVEL_UP_FILE = ROOT / "src" / "data" / "pokemon" / "level_up_learnsets.h"
LEVEL_UP_POINTERS_FILE = ROOT / "src" / "data" / "pokemon" / "level_up_learnset_pointers.h"
EGG_MOVES_FILE = ROOT / "src" / "data" / "pokemon" / "egg_moves.h"
EVOLUTION_FILE = ROOT / "src" / "data" / "pokemon" / "evolution.h"

VANILLA_TUTOR_MOVES = [
    "MOVE_MEGA_PUNCH", "MOVE_SWORDS_DANCE", "MOVE_MEGA_KICK", "MOVE_BODY_SLAM", "MOVE_DOUBLE_EDGE",
    "MOVE_COUNTER", "MOVE_SEISMIC_TOSS", "MOVE_MIMIC", "MOVE_METRONOME", "MOVE_SOFT_BOILED",
    "MOVE_DREAM_EATER", "MOVE_THUNDER_WAVE", "MOVE_EXPLOSION", "MOVE_ROCK_SLIDE", "MOVE_SUBSTITUTE",
]

# Same order as the TUTOR_MOVE_* constants in include/constants/party_menu.h
NEW_TUTOR_MOVES = [
    "MOVE_DARK_PULSE", "MOVE_DRAGON_PULSE", "MOVE_GUNK_SHOT", "MOVE_ZEN_HEADBUTT",
    "MOVE_BLAZE_KICK", "MOVE_JUMP_KICK", "MOVE_HI_JUMP_KICK", "MOVE_LOW_KICK",
    "MOVE_ICE_PUNCH", "MOVE_THUNDER_PUNCH", "MOVE_FIRE_PUNCH", "MOVE_DRAIN_PUNCH",
    "MOVE_DRILL_RUN", "MOVE_AIR_CUTTER", "MOVE_SEED_BOMB",
    "MOVE_SUCKER_PUNCH",
    "MOVE_ICY_WIND", "MOVE_HEAL_BELL", "MOVE_RECYCLE", "MOVE_ROOST",
    "MOVE_KNOCK_OFF", "MOVE_PAIN_SPLIT", "MOVE_SKILL_SWAP",
    "MOVE_FIRE_PLEDGE", "MOVE_GRASS_PLEDGE", "MOVE_WATER_PLEDGE",
    "MOVE_FLARE_BLITZ", "MOVE_DRACO_METEOR", "MOVE_OUTRAGE", "MOVE_EARTH_POWER",
    "MOVE_ANCIENT_POWER", "MOVE_STEALTH_ROCK",
    "MOVE_SYNTHESIS", "MOVE_HELPING_HAND",
    "MOVE_ENDURE", "MOVE_SLEEP_TALK", "MOVE_SNATCH",
    "MOVE_HEAT_WAVE", "MOVE_SUPERPOWER", "MOVE_IRON_HEAD",
    "MOVE_AQUA_TAIL", "MOVE_IRON_TAIL", "MOVE_ENDEAVOR",
    "MOVE_TAILWIND",
]

PLEDGE_STARTERS = {
    "MOVE_GRASS_PLEDGE": [
        "BULBASAUR", "IVYSAUR", "VENUSAUR", "CHIKORITA", "BAYLEEF", "MEGANIUM",
        "TREECKO", "GROVYLE", "SCEPTILE", "TURTWIG", "GROTLE", "TORTERRA",
        "SNIVY", "SERVINE", "SERPERIOR",
    ],
    "MOVE_FIRE_PLEDGE": [
        "CHARMANDER", "CHARMELEON", "CHARIZARD", "CYNDAQUIL", "QUILAVA", "TYPHLOSION",
        "TORCHIC", "COMBUSKEN", "BLAZIKEN", "CHIMCHAR", "MONFERNO", "INFERNAPE",
        "TEPIG", "PIGNITE", "EMBOAR",
    ],
    "MOVE_WATER_PLEDGE": [
        "SQUIRTLE", "WARTORTLE", "BLASTOISE", "TOTODILE", "CROCONAW", "FERALIGATR",
        "MUDKIP", "MARSHTOMP", "SWAMPERT", "PIPLUP", "PRINPLUP", "EMPOLEON",
        "OSHAWOTT", "DEWOTT", "SAMUROTT",
    ],
}

ROW_RE = re.compile(r"^    \[SPECIES_(\w+)\] =(.*?)\),\n", re.M | re.S)
MOVE_RE = re.compile(r"TUTOR\((MOVE_\w+)\)")


def load_expansion_teachables():
    teachables = {}
    for path in sorted(PORYMOVES_DIR.glob("*.json")):
        data = json.loads(path.read_text())
        for species, entry in data.items():
            moves = teachables.setdefault(species, set())
            moves.update(entry.get("TMMoves", []))
            moves.update(entry.get("TutorMoves", []))
    return teachables


def load_project_natural_moves():
    """Level-up and egg moves per species name (without SPECIES_)."""
    labels = {}
    for m in re.finditer(r"static const u32 (s\w+LevelUpLearnset)\[\] = \{(.*?)\};", LEVEL_UP_FILE.read_text(), re.S):
        labels[m.group(1)] = set(re.findall(r"MOVE_\w+", m.group(2)))
    moves = {}
    for m in re.finditer(r"\[SPECIES_(\w+)\]\s*=\s*(s\w+LevelUpLearnset)", LEVEL_UP_POINTERS_FILE.read_text()):
        moves.setdefault(m.group(1), set()).update(labels.get(m.group(2), set()))

    egg_text = EGG_MOVES_FILE.read_text()
    egg_labels = {}
    for m in re.finditer(r"static const u16 (s\w+EggMoveLearnset)\[\] =\s*\{(.*?)\};", egg_text, re.S):
        egg_labels[m.group(1)] = set(re.findall(r"MOVE_\w+", m.group(2))) - {"MOVE_UNAVAILABLE"}
    for m in re.finditer(r"\[SPECIES_(\w+)\]\s*=\s*(s\w+EggMoveLearnset)", egg_text):
        moves.setdefault(m.group(1), set()).update(egg_labels.get(m.group(2), set()))
    return moves


def load_pre_evolutions():
    text = EVOLUTION_FILE.read_text()
    text = text[text.index("gEvolutionTable"):]
    pre_evos = {}
    for m in re.finditer(r"^\s*\[SPECIES_(\w+)\]\s*=\s*\{(.*?)\}\s*,\s*$(?=\s*(?:\[SPECIES_|\};))", text, re.M | re.S):
        for target in re.findall(r"SPECIES_(\w+)", m.group(2)):
            pre_evos.setdefault(target, set()).add(m.group(1))
    return pre_evos


def ancestors(species, pre_evos):
    seen = set()
    stack = [species]
    while stack:
        for parent in pre_evos.get(stack.pop(), ()):
            if parent not in seen:
                seen.add(parent)
                stack.append(parent)
    return seen


def compute_new_moves(species, teachables, natural, pre_evos):
    result = []
    family = {species} | ancestors(species, pre_evos)
    for move in NEW_TUTOR_MOVES:
        if move in PLEDGE_STARTERS:
            if species in PLEDGE_STARTERS[move]:
                result.append(move)
            continue
        if move in teachables.get(species, ()):
            result.append(move)
            continue
        if any(move in natural.get(member, ()) for member in family):
            result.append(move)
    return result


def format_row(species, moves):
    if not moves:
        return f"    [SPECIES_{species}] = TUTOR_LEARNSET(0),\n"
    lines = [f"    [SPECIES_{species}] =\n", f"           TUTOR_LEARNSET(TUTOR({moves[0]})"]
    for move in moves[1:]:
        lines.append(f"\n                        | TUTOR({move})")
    lines.append("),\n")
    return "".join(lines)


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--check", action="store_true", help="only report species whose bits would change")
    args = parser.parse_args()

    teachables = load_expansion_teachables()
    natural = load_project_natural_moves()
    pre_evos = load_pre_evolutions()
    text = TUTOR_FILE.read_text()
    changed = []

    def replace(m):
        species = m.group(1)
        old = MOVE_RE.findall(m.group(2))
        vanilla = [mv for mv in old if mv in VANILLA_TUTOR_MOVES]
        unknown = [mv for mv in old if mv not in VANILLA_TUTOR_MOVES and mv not in NEW_TUTOR_MOVES]
        if unknown:
            sys.exit(f"SPECIES_{species}: unknown tutor moves {unknown}")
        new = compute_new_moves(species, teachables, natural, pre_evos) if species != "NONE" else []
        moves = vanilla + new
        if moves != old:
            changed.append((species, sorted(set(new) - set(old)), sorted(set(old) - set(moves))))
        return format_row(species, moves)

    new_text = ROW_RE.sub(replace, text)

    for species, added, removed in changed:
        parts = []
        if added:
            parts.append("+" + " +".join(added))
        if removed:
            parts.append("-" + " -".join(removed))
        print(f"SPECIES_{species}: {' '.join(parts) if parts else 'reordered'}")
    print(f"{len(changed)} species changed")

    if args.check:
        return 1 if changed else 0
    if new_text != text:
        TUTOR_FILE.write_text(new_text)
    return 0


if __name__ == "__main__":
    sys.exit(main())
