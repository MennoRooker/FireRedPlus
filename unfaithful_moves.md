# Gen 4+ moves, abilities and items that are not fully faithful

Reference behaviour: `../pokeplatinum` for Gen 4 mechanics, `../pokeemerald-expansion` for Gen 5+.
Last audited on the `miscellaneous-fixes` branch. Anything not listed here is believed to work.

## Still stubbed / not implemented

| Move / ability | Current behaviour | What is missing |
|---|---|---|
| `MOVE_AFTER_YOU` | Always fails | Turn-order manipulation (`MoveBattlerToNextInTurnOrder` in `battle_script_commands.c` could be reused). |
| `MOVE_QUASH` | Always fails | Moving the target to the end of the turn order. |
| `MOVE_ALLY_SWITCH` | Always fails | Battler position swap. |
| `MOVE_POWDER` | Always fails | Volatile status that makes the target's Fire move explode. |
| `MOVE_HEALING_WISH` / `MOVE_LUNAR_DANCE` | User faints and the replacement switches in | The pending heal is recorded in `gBattleStruct->field_8C` but never applied to the replacement (HP/status, and PP for Lunar Dance). |

## Implemented with known gaps

| Move / ability / item | Gap |
|---|---|
| `MOVE_FLING` | Flung Berries and White/Mental Herb are just thrown and lost; their effect does not activate on the target. Flame/Toxic Orb don't exist in this hack. |
| `MOVE_WATER_PLEDGE` / `MOVE_FIRE_PLEDGE` / `MOVE_GRASS_PLEDGE` | Combined Pledge plays the normal Pledge animation, not the combined one. |
| `MOVE_ROUND` | If the first Round user can't move (sleep, flinch), the ally has still been moved up. |
| `MOVE_TELEKINESIS` | Ground immunity works; the "always hits" part is not hooked into the accuracy check. |
| `MOVE_AUTOTOMIZE` | Speed +2 only; the weight reduction (Heavy Slam, Low Kick, ...) is not applied. |
| `MOVE_DARK_VOID` | Uses the plain sleep script; no multi-target handling. |
| `MOVE_GASTRO_ACID` | Suppresses abilities that go through `AbilityBattleEffects`; abilities checked directly in the damage calc / type calc (e.g. Levitate, Huge Power) are not suppressed. |
| `MOVE_WORRY_SEED` / `MOVE_SIMPLE_BEAM` / `MOVE_ENTRAINMENT` | The new ability's switch-in effect (e.g. Intimidate) does not fire. |
| `MOVE_PSYCHO_SHIFT` | No "X was poisoned/burned/..." message for the target. |
| `MOVE_GUARD_SPLIT` / `MOVE_POWER_SPLIT` | No "shared its guard/power" message. |
| `MOVE_STORM_THROW` / `MOVE_FROST_BREATH` | Not guaranteed critical hits (no `alwaysCriticalHit` metadata). |
| `MOVE_CHIP_AWAY` / `MOVE_SACRED_SWORD` | Do not ignore the target's Defense/Evasion stages. |
| Smoke Ball, Exp. Share-type items | Not suppressed by Embargo / Klutz / Magic Room (every other held item is, via `GetBattlerHoldEffect`). |
| AI | The battle AI does not know about most Gen 4+ mechanics (Sucker Punch failing, Heal Block, Gravity, Belch, Last Resort, Fairy Lock, ...). |

## Move animations

All Gen 4+ animations load the sprite graphics they use and pass at least as many `createsprite` arguments as vanilla does for the same template (checked with an audit script). Many are still rough approximations rather than ports of the expansion animations.

## Intentional deviations

| Move | Notes |
|---|---|
| `MOVE_QUIVER_DANCE` | Custom implementation; differs from expansion. |
| `MOVE_BULLDOZE` | Uses this project's own effect routing. |
| `MOVE_FIRE_FANG` / `MOVE_THUNDER_FANG` / `MOVE_ICE_FANG` | Custom 75/100/20 statline. |
| `MOVE_POISON_FANG` | Aligned to the custom fang-style behaviour. |
| Ghost types | Escape all trapping (Mean Look, Arena Trap, Shadow Tag, Fairy Lock), as in Gen 6+. |
| Physical/special split | Type-based (Gen 3 style), with Dark and Dragon physical and Ghost special. |
