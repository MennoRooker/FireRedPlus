#!/usr/bin/env python3
"""
Makes every LeafGreen wild encounter table an exact copy of its FireRed
counterpart (species, levels, slot order and encounter rate) for land, water,
rock smash and fishing tables.

FireRed is the source of truth: edit the *_FireRed tables in
src/data/wild_encounters.json, then run:
  python3 scripts/mirror_leafgreen_encounters.py

Use --check to only report tables that differ (exit code 1 if any).
"""
import copy
import json
import sys

ENCOUNTERS = "src/data/wild_encounters.json"
TABLE_TYPES = ("land_mons", "water_mons", "rock_smash_mons", "fishing_mons")


def main():
    check_only = "--check" in sys.argv[1:]

    with open(ENCOUNTERS) as f:
        data = json.load(f)

    differing = []
    for group in data["wild_encounter_groups"]:
        by_label = {e["base_label"]: e for e in group["encounters"]}
        for label, leafgreen in by_label.items():
            if not label.endswith("_LeafGreen"):
                continue
            firered = by_label.get(label[: -len("_LeafGreen")] + "_FireRed")
            if firered is None:
                sys.exit(f"No FireRed table for {label}")
            for table in TABLE_TYPES:
                if firered.get(table) == leafgreen.get(table):
                    continue
                differing.append(f"{label} {table}")
                if table in firered:
                    leafgreen[table] = copy.deepcopy(firered[table])
                else:
                    del leafgreen[table]

    if check_only:
        for d in differing:
            print(d)
        sys.exit(1 if differing else 0)

    with open(ENCOUNTERS, "w") as f:
        f.write(json.dumps(data, indent=2) + "\n")
    print(f"Mirrored {len(differing)} LeafGreen tables from FireRed")


if __name__ == "__main__":
    main()
