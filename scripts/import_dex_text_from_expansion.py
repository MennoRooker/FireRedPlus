#!/usr/bin/env python3
"""
Port Pokedex flavor text for species that still use gDummyPokedexText.

The FRLG flavor window fits 3 lines of at most 240 px (FONT_NORMAL; Latin text
advances by the glyph width only, letterSpacing is ignored), while
pokeemerald-expansion descriptions are laid out for 4 lines. Lines that fill the
whole 240 px touch the window frame, so new text targets 228 px instead. Porting therefore happens in two steps:

  draft  Pull the expansion text for every stubbed species, convert it to
         FRLG style (CAPS species names, POKeMON, ASCII quotes) and reflow it
         to 228 px lines. Writes an editable draft file; entries that need
         more than 3 lines are marked "OVERFLOW" and must be condensed by hand.

  apply  Read a (hand-edited) draft file and, for the given national dex
         range, append the texts to pokedex_text_fr.h / pokedex_text_lg.h and
         repoint the entries in pokedex_entries.h.

  reflow Rewrap already ported texts for a national dex range to the target
         width (both pokedex_text_fr.h and _lg.h). Texts that would need
         more than 3 lines are reported and left untouched.

  check  Validate every g*PokedexText in pokedex_text_fr.h / _lg.h
         (at most 3 lines, each at most 240 px wide; some vanilla lines go up
         to 234 px). Use --width 228 to check against the target width.

Draft file format: one block per species, separated by blank lines.

    NATIONAL_DEX_TURTWIG
    The shell on its back is made of soil.
    ...

Lines starting with '#' are comments and ignored.
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent
EXPANSION_SPECIES_INFO = REPO_ROOT.parent / "pokeemerald-expansion/src/data/pokemon/species_info"
POKEDEX_ENTRIES = REPO_ROOT / "src/data/pokemon/pokedex_entries.h"
POKEDEX_TEXT_FILES = [
    REPO_ROOT / "src/data/pokemon/pokedex_text_fr.h",
    REPO_ROOT / "src/data/pokemon/pokedex_text_lg.h",
]
POKEDEX_CONSTANTS = REPO_ROOT / "include/constants/pokedex.h"
CHARMAP = REPO_ROOT / "charmap.txt"
TEXT_C = REPO_ROOT / "src/text.c"

MAX_LINES = 3
MAX_LINE_WIDTH = 240     # flavor window width
TARGET_LINE_WIDTH = 228  # width new text is wrapped to, to keep clear of the frame
# RenderText (src/text.c) ignores letterSpacing for non-Japanese glyphs.
LETTER_SPACING = 0

ASCII_REPLACEMENTS = {
    "\u2019": "'",
    "\u2018": "'",
    "\u2014": "-",
    "\u2013": "-",
}


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = parser.add_subparsers(dest="command", required=True)
    draft = sub.add_parser("draft", help="write a draft file from expansion text")
    draft.add_argument("output", type=Path)
    apply = sub.add_parser("apply", help="insert texts from a draft file")
    apply.add_argument("draft", type=Path)
    apply.add_argument("--first", type=int, required=True, help="first national dex number (inclusive)")
    apply.add_argument("--last", type=int, required=True, help="last national dex number (inclusive)")
    reflow_cmd = sub.add_parser("reflow", help="rewrap ported texts to the target width")
    reflow_cmd.add_argument("--first", type=int, required=True, help="first national dex number (inclusive)")
    reflow_cmd.add_argument("--last", type=int, required=True, help="last national dex number (inclusive)")
    check = sub.add_parser("check", help="validate line count and width of all dex texts")
    check.add_argument("--width", type=int, default=MAX_LINE_WIDTH, help=f"max line width in px (default {MAX_LINE_WIDTH})")
    return parser.parse_args()


# --- Font metrics ----------------------------------------------------------

def load_glyph_widths() -> dict[str, int]:
    text = TEXT_C.read_text(encoding="utf-8")
    match = re.search(r"sFontNormalLatinGlyphWidths\[\]\s*=\s*\{(.*?)\};", text, re.S)
    if match is None:
        raise SystemExit("could not find sFontNormalLatinGlyphWidths in src/text.c")
    widths = [int(v) for v in re.findall(r"\d+", match.group(1))]

    char_widths: dict[str, int] = {}
    for line in CHARMAP.read_text(encoding="utf-8").splitlines():
        m = re.match(r"^'(\\'|.)'\s*=\s*([0-9A-Fa-f]{2})\s*$", line)
        if m is None:
            continue
        char = "'" if m.group(1) == "\\'" else m.group(1)
        glyph = int(m.group(2), 16)
        if char not in char_widths and glyph < len(widths):
            char_widths[char] = widths[glyph]
    return char_widths


def line_width(line: str, widths: dict[str, int]) -> int:
    total = 0
    for char in line:
        if char not in widths:
            raise ValueError(f"character {char!r} is not in the charmap")
        total += widths[char] + LETTER_SPACING
    return total


def reflow(text: str, widths: dict[str, int], max_width: int = TARGET_LINE_WIDTH) -> list[str]:
    lines: list[str] = []
    current = ""
    for word in text.split():
        candidate = word if not current else current + " " + word
        if current and line_width(candidate, widths) > max_width:
            lines.append(current)
            current = word
        else:
            current = candidate
    if current:
        lines.append(current)
    return lines


def validate_lines(lines: list[str], widths: dict[str, int], max_width: int = TARGET_LINE_WIDTH) -> list[str]:
    problems = []
    if len(lines) > MAX_LINES:
        problems.append(f"{len(lines)} lines (max {MAX_LINES})")
    for line in lines:
        try:
            width = line_width(line, widths)
        except ValueError as err:
            problems.append(str(err))
            continue
        if width > max_width:
            problems.append(f"{width} px: {line!r}")
    return problems


# --- Source data -----------------------------------------------------------

def load_stubbed_dex_constants() -> list[str]:
    text = POKEDEX_ENTRIES.read_text(encoding="utf-8")
    body = text.split("gPokedexFormEntries")[0]
    stubbed = re.findall(r"\[(NATIONAL_DEX_\w+)\]\s*=\s*\{[^}]*?\.description = gDummyPokedexText,", body, re.S)
    return [c for c in stubbed if c != "NATIONAL_DEX_NONE"]


def load_dex_numbers() -> dict[str, int]:
    numbers: dict[str, int] = {}
    text = POKEDEX_CONSTANTS.read_text(encoding="utf-8")
    enum = re.search(r"enum\s*\{(.*?)\};", text, re.S)
    if enum is None:
        raise SystemExit("could not parse national dex enum")
    value = -1
    for entry in enum.group(1).split(","):
        entry = re.sub(r"//.*", "", entry).strip()
        if not entry.startswith("NATIONAL_DEX_"):
            continue
        if "=" in entry:
            name, expr = (s.strip() for s in entry.split("=", 1))
            value = int(expr, 0) if re.fullmatch(r"\d+|0x[0-9a-fA-F]+", expr) else numbers[expr]
        else:
            name = entry
            value += 1
        numbers[name] = value
    return numbers


def load_expansion_data() -> tuple[dict[str, str], dict[str, str]]:
    """Return ({NATIONAL_DEX_X: description}, {expansion name: FRLG CAPS name})."""
    descriptions: dict[str, str] = {}
    names: dict[str, str] = {}
    shared: dict[str, str] = {}
    shared_text = (EXPANSION_SPECIES_INFO / "shared_dex_text.h").read_text(encoding="utf-8")
    for m in re.finditer(r"const u8 (g\w+PokedexText)\[\] = _\((.*?)\);", shared_text, re.S):
        shared[m.group(1)] = "".join(re.findall(r'"((?:[^"\\]|\\.)*)"', m.group(2)))
    for path in sorted(EXPANSION_SPECIES_INFO.glob("gen_*_families.h")):
        text = path.read_text(encoding="utf-8")
        for block in re.split(r"\n\s*\[SPECIES_\w+\]\s*=", text)[1:]:
            name = re.search(r'\.speciesName\s*=\s*_\("([^"]*)"\)', block)
            if name:
                names[name.group(1)] = name.group(1).upper()
            dex = re.search(r"\.natDexNum\s*=\s*(NATIONAL_DEX_\w+)", block)
            if dex is None or dex.group(1) in descriptions:
                continue
            desc = re.search(r"\.description\s*=\s*COMPOUND_STRING\((.*?)\)\s*,", block, re.S)
            if desc is not None:
                descriptions[dex.group(1)] = "".join(re.findall(r'"((?:[^"\\]|\\.)*)"', desc.group(1)))
                continue
            symbol = re.search(r"\.description\s*=\s*(g\w+PokedexText)\b", block)
            if symbol is not None and symbol.group(1) in shared:
                descriptions[dex.group(1)] = shared[symbol.group(1)]
        # Species defined through a #define macro (e.g. Mothim, Arceus) are not
        # preceded by a [SPECIES_X] designator, so look them up file-wide.
        for m in re.finditer(r"\.natDexNum\s*=\s*(NATIONAL_DEX_\w+).{0,400}?\.description\s*=\s*(g\w+PokedexText)\b", text, re.S):
            if m.group(1) not in descriptions and m.group(2) in shared:
                descriptions[m.group(1)] = shared[m.group(2)]
    return descriptions, names


def to_frlg_text(text: str, names: dict[str, str]) -> str:
    text = text.replace("\\n", " ")
    # The charmap has no straight double quote: use curly quotes, alternating.
    parts = text.replace('\\"', '"').split('"')
    text = "".join(part + ("\u201c" if i % 2 == 0 else "\u201d") for i, part in enumerate(parts[:-1])) + parts[-1]
    for src, dst in ASCII_REPLACEMENTS.items():
        text = text.replace(src, dst)
    text = re.sub(r"Pok[eé]mon", "POKéMON", text)
    for name in sorted(names, key=len, reverse=True):
        text = re.sub(r"(?<![\w'])" + re.escape(name) + r"(?![\w])", names[name].replace("\\", "\\\\"), text)
    return re.sub(r"\s+", " ", text).strip()


def camel_case(constant: str) -> str:
    return "".join(part.capitalize() for part in constant.removeprefix("NATIONAL_DEX_").split("_"))


# --- Draft file ------------------------------------------------------------

def read_draft(path: Path) -> dict[str, list[str]]:
    entries: dict[str, list[str]] = {}
    current: str | None = None
    for raw in path.read_text(encoding="utf-8").splitlines():
        line = raw.rstrip()
        if line.startswith("#"):
            continue
        if not line:
            current = None
            continue
        if current is None:
            if not line.startswith("NATIONAL_DEX_"):
                raise SystemExit(f"{path}: expected a NATIONAL_DEX_ header, got {line!r}")
            current = line.split()[0]
            entries[current] = []
        else:
            entries[current].append(line.strip())
    return entries


def cmd_draft(output: Path) -> int:
    widths = load_glyph_widths()
    descriptions, names = load_expansion_data()
    out: list[str] = []
    overflow = 0
    missing = 0
    for constant in load_stubbed_dex_constants():
        if constant not in descriptions:
            out.append(f"# MISSING: no expansion description for {constant}\n{constant}\n")
            missing += 1
            continue
        lines = reflow(to_frlg_text(descriptions[constant], names), widths)
        problems = validate_lines(lines, widths)
        if problems:
            overflow += 1
            out.append(f"# OVERFLOW: {'; '.join(problems)}")
        out.append(constant)
        out.extend(lines)
        out.append("")
    output.write_text("\n".join(out) + "\n", encoding="utf-8")
    print(f"Wrote {output}: {overflow} overflowing, {missing} missing")
    return 0


# --- Apply -----------------------------------------------------------------

def format_text_symbol(constant: str, lines: list[str]) -> str:
    symbol = f"g{camel_case(constant)}PokedexText"
    body = "\\n\"\n    \"".join(line.replace('"', '\\"') for line in lines)
    return (
        f"const u8 {symbol}[] = _(\n"
        f"    \"{body}\");\n\n"
        f"const u8 {symbol}Unused[] = _(\"\");\n"
    )


def cmd_apply(draft: Path, first: int, last: int) -> int:
    widths = load_glyph_widths()
    numbers = load_dex_numbers()
    entries = read_draft(draft)
    stubbed = set(load_stubbed_dex_constants())

    selected = [c for c in entries if first <= numbers.get(c, -1) <= last]
    selected.sort(key=lambda c: numbers[c])
    errors = 0
    for constant in selected:
        if constant not in stubbed:
            print(f"{constant}: not stubbed (already ported?)")
            errors += 1
        problems = validate_lines(entries[constant], widths)
        if not entries[constant]:
            problems.append("empty")
        for problem in problems:
            print(f"{constant}: {problem}")
            errors += 1
    if errors:
        print("Nothing written.")
        return 1

    for path in POKEDEX_TEXT_FILES:
        text = path.read_text(encoding="utf-8").rstrip("\n")
        for constant in selected:
            text += "\n\n" + format_text_symbol(constant, entries[constant]).rstrip("\n")
        path.write_text(text + "\n", encoding="utf-8")

    text = POKEDEX_ENTRIES.read_text(encoding="utf-8")
    for constant in selected:
        symbol = f"g{camel_case(constant)}PokedexText"
        pattern = re.compile(
            r"(\[" + constant + r"\]\s*=\s*\{[^}]*?\.description = )gDummyPokedexText,(\s*\.unusedDescription = )gDummyPokedexTextUnused,",
            re.S,
        )
        text, count = pattern.subn(r"\g<1>" + symbol + r",\g<2>" + symbol + "Unused,", text, count=1)
        if count != 1:
            raise SystemExit(f"could not repoint {constant} in {POKEDEX_ENTRIES}")
    POKEDEX_ENTRIES.write_text(text, encoding="utf-8")
    print(f"Applied {len(selected)} entries ({first}-{last}).")
    return 0


# --- Reflow ----------------------------------------------------------------

def cmd_reflow(first: int, last: int) -> int:
    widths = load_glyph_widths()
    numbers = load_dex_numbers()
    symbols = {f"g{camel_case(c)}PokedexText": n for c, n in numbers.items()}
    changed = 0
    overflow: set[str] = set()
    for path in POKEDEX_TEXT_FILES:
        text = path.read_text(encoding="utf-8")
        for symbol, lines in read_text_symbols(text):
            if not first <= symbols.get(symbol, -1) <= last:
                continue
            new_lines = reflow(" ".join(lines), widths)
            if new_lines == lines:
                continue
            if validate_lines(new_lines, widths):
                overflow.add(f"{symbol}: {' '.join(lines)}")
                continue
            body = "\\n\"\n    \"".join(line.replace('"', '\\"') for line in new_lines)
            pattern = re.compile(r"(const u8 " + symbol + r"\[\] = _\()(.*?)(\);)", re.S)
            text, count = pattern.subn(lambda m: m.group(1) + "\n    \"" + body + "\"" + m.group(3), text, count=1)
            if count != 1:
                raise SystemExit(f"could not rewrite {symbol} in {path}")
            changed += 1
        path.write_text(text, encoding="utf-8")
    for line in sorted(overflow):
        print(f"OVERFLOW (needs condensing): {line}")
    print(f"Rewrapped {changed} text(s), {len(overflow)} need condensing.")
    return 1 if overflow else 0


# --- Check -----------------------------------------------------------------

def read_text_symbols(text: str) -> list[tuple[str, list[str]]]:
    """Return (symbol, lines) for every g*PokedexText, first #if branch only."""
    text = re.sub(r"^\s*#\s*else\b.*?^\s*#\s*endif\b", "", text, flags=re.S | re.M)
    text = re.sub(r"^\s*#.*$", "", text, flags=re.M)
    symbols = []
    for m in re.finditer(r"const u8 (g\w+PokedexText)\[\] = _\((.*?)\);", text, re.S):
        content = "".join(re.findall(r'"((?:[^"\\]|\\.)*)"', m.group(2)))
        symbols.append((m.group(1), content.replace('\\"', '"').split("\\n")))
    return symbols


def cmd_check(max_width: int) -> int:
    widths = load_glyph_widths()
    errors = 0
    for path in POKEDEX_TEXT_FILES:
        for symbol, lines in read_text_symbols(path.read_text(encoding="utf-8")):
            for problem in validate_lines(lines, widths, max_width):
                print(f"{path.name}: {symbol}: {problem}")
                errors += 1
    print(f"{errors} problem(s)")
    return 1 if errors else 0


def main() -> int:
    args = parse_args()
    if args.command == "draft":
        return cmd_draft(args.output)
    if args.command == "apply":
        return cmd_apply(args.draft, args.first, args.last)
    if args.command == "reflow":
        return cmd_reflow(args.first, args.last)
    return cmd_check(args.width)


if __name__ == "__main__":
    sys.exit(main())
