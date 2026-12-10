# Evolution Status Audit

## 1) Species that currently evolve only via trade / trade-held item

- Onix -> Steelix (trade while holding Metal Coat)
- Rhydon -> Rhyperior (trade while holding Protector)
- Scyther -> Scizor (trade while holding Metal Coat)
- Porygon -> Porygon2 (trade while holding Up-Grade)
- Porygon2 -> Porygon-Z (trade while holding Dubious Disc)
- Electabuzz -> Electivire (trade while holding Electirizer)
- Magmar -> Magmortar (trade while holding Magmarizer)
- Dusclops -> Dusknoir (trade while holding Reaper Cloth)
- Clamperl -> Huntail (trade while holding Deep Sea Tooth)
- Clamperl -> Gorebyss (trade while holding Deep Sea Scale)
- Boldore -> Gigalith (trade)
- Graveler (Alola) -> Golem (Alola) (trade)
- Gurdurr -> Conkeldurr (trade)

## 2) Species blocked by not-yet-implemented evolution condition logic

- Rattata (Alola) -> Raticate (Alola) (time-of-day condition)
- Gligar -> Gliscor (time-of-day condition)
- Sneasel -> Weavile (time-of-day condition)
- Ursaring -> Ursaluna (level up at night)

## 3) Species present in `species.h` but omitted from `evolution.h` under deferred-condition scope

- Linoone (Galar) -> Obstagoon (time-of-day condition)
- Budew -> Roselia (friendship + time-of-day condition)
- Chingling -> Chimecho (friendship + time-of-day condition)
- Happiny -> Chansey (Oval Stone + time-of-day condition)

## 4) Evolution entries added for regional forms and Gen 4+ species

Conditioned evolutions that share a method with a base form: item evolutions use the first matching entry, level-up evolutions the last, so the conditional entry is listed first / last accordingly. Region conditions check for the Sevii Islands (`EVO_REGION_SEVII`); `EVO_CONDITION_KNOWS_MOVE_TYPE` is new.

- Pikachu -> Raichu (Alola): Thunder Stone on the Sevii Islands
- Sandshrew (Alola) -> Sandslash (Alola): lvl 22 in Icefall Cave
- Vulpix (Alola) -> Ninetales (Alola): Moon Stone in Icefall Cave (no Ice Stone in the game)
- Meowth (Alola) -> Persian (Alola): lvl 28
- Exeggcute -> Exeggutor (Alola): Leaf Stone on Treasure Beach
- Cubone -> Marowak (Alola): lvl 28 at night
- Koffing -> Weezing (Galar): lvl 35 in Celadon City or the Pokemon Mansion
- Slowpoke (Galar) -> Slowbro (Galar): lvl 37; -> Slowking (Galar): lvl 37 holding King's Rock
- Quilava -> Typhlosion (Hisui): lvl 36 in Lost Cave
- Dewott -> Samurott: lvl 36 (was missing); -> Samurott (Hisui): lvl 36 in Icefall Cave
- Rufflet -> Braviary (Hisui): lvl 54 in Sevault Canyon
- Petilil -> Lilligant (Hisui): Sun Stone in Pattern Bush
- Darumaka (Galar) -> Darmanitan (Galar): lvl 35
- Qwilfish (Hisui) -> Overqwil: level up knowing Poison Jab (Barb Barrage does not exist)
- Sneasel (Hisui) -> Sneasler: level up during the day holding Razor Claw
- Scyther -> Kleavor: level up holding Razor Claw (no Black Augurite)
- Girafarig -> Farigiraf: lvl 32 (Twin Beam does not exist)
- Dunsparce -> Dudunsparce: level up knowing Drill Run (Hyper Drill does not exist)
- Eevee -> Sylveon: level up with friendship >= 220 while knowing a Fairy-type move
- Eevee -> Leafeon: location changed from Petalburg Woods to Viridian Forest
