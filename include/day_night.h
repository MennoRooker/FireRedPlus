#ifndef GUARD_DAY_NIGHT_H
#define GUARD_DAY_NIGHT_H

#include "global.h"

u8 GetDayNightTimeOfDay(void);
bool8 IsNightTime(void);
bool8 IsDayTime(void);
void UpdateDayNightVisuals(void);
void ApplyDayNightTintToMapPalettes(void);
void ApplyDayNightTintToMapPalettesForMapLoad(void);
void ApplyDayNightTintToSecondaryMapPalette(void);
void ApplyDayNightTintToObjPaletteSlot(u8 paletteSlot);
void ApplyDayNightTintToBattlePaletteRange(u16 paletteOffset, u16 count);
void DayNight_BeginWarpTransition(bool8 destinationIsOutdoors);
void DayNight_EndWarpTransition(void);
void DayNight_ForgetObjPaletteSlot(u8 paletteSlot);

#endif // GUARD_DAY_NIGHT_H
