#include "global.h"
#include "day_night.h"
#include "day_night_popup.h"
#include "battle_transition.h"
#include "overworld.h"
#include "palette.h"
#include "fieldmap.h"
#include "constants/pokemon.h"
#include "constants/quest_log.h"
#include "constants/rgb.h"

// In-game clock: in-game seconds that pass per real (playtime) second.
// 15  -> 1 real minute = 15 in-game minutes (96 real minutes per day).
// 150 -> test profile, 1 real second = 2.5 in-game minutes (~9.6 real minutes per day).
// Must divide 86400.
#define DAY_NIGHT_TIME_SCALE        15
#define DAY_NIGHT_SECONDS_PER_DAY   86400
#define DAY_NIGHT_START_SECONDS     (10 * 3600) // New game starts at 10:00

// Visual phase boundaries (in-game hours).
#define DAY_NIGHT_HOUR_MORNING      6
#define DAY_NIGHT_HOUR_DAY          10
#define DAY_NIGHT_HOUR_EVENING      19
#define DAY_NIGHT_HOUR_NIGHT        21

enum {
    DAY_NIGHT_PHASE_MORNING,
    DAY_NIGHT_PHASE_DAY,
    DAY_NIGHT_PHASE_EVENING,
    DAY_NIGHT_PHASE_NIGHT,
};

#define DAY_NIGHT_BG_PALETTES           0x00001FFF
// Bits for only the secondary tileset's BG palette slots (7-12).
#define DAY_NIGHT_SECONDARY_BG_PALETTES 0x00001F80

// Tint keyframes on a circular track of transition steps.  Coefficients are
// in 1/256 units (blend strength toward the keyframe colour).
#define DAY_NIGHT_STEP_DAY          0
#define DAY_NIGHT_STEP_EVENING      4   // day -> evening: 4 steps
#define DAY_NIGHT_STEP_NIGHT        10  // evening -> night: 6 steps
#define DAY_NIGHT_STEP_MORNING      16  // night -> morning: 6 steps
#define DAY_NIGHT_TRACK_STEPS       20  // morning -> day: 4 steps (wraps to 0)
#define DAY_NIGHT_STEP_FRAMES       15

// Night color
#define DAY_NIGHT_NIGHT_COLOR       RGB(8, 10, 20)
#define DAY_NIGHT_NIGHT_COEFF       80  // 5/16

// Evening is a lighter version of the night tint (same colour, 2/16 of 5/16).
#define DAY_NIGHT_EVENING_COLOR     DAY_NIGHT_NIGHT_COLOR
#define DAY_NIGHT_EVENING_COEFF     32  // 2/16

// Platinum-style morning: a light, cool haze that lifts the shadows (night
// darkens them).  The tint colour keeps a high green channel so grass stays
// close to its day colours instead of turning teal.
#define DAY_NIGHT_MORNING_COLOR     RGB(22, 28, 31)
#define DAY_NIGHT_MORNING_COEFF     48  // 3/16

#define OBJ_PALETTE_COUNT           16

struct DayNightKeyframe
{
    u8 step;
    u16 coeff;
    u16 color;
};

// Blend parameters for one step: out = src + ((p - src * coeff) >> 8),
// where p = keyframe colour * coeff (premultiplied, crossfaded between keyframes).
struct DayNightTint
{
    s32 coeff;
    s32 pr;
    s32 pg;
    s32 pb;
};

static const struct DayNightKeyframe sDayNightKeyframes[] =
{
    {DAY_NIGHT_STEP_DAY,     0,                       RGB_BLACK},
    {DAY_NIGHT_STEP_EVENING, DAY_NIGHT_EVENING_COEFF, DAY_NIGHT_EVENING_COLOR},
    {DAY_NIGHT_STEP_NIGHT,   DAY_NIGHT_NIGHT_COEFF,   DAY_NIGHT_NIGHT_COLOR},
    {DAY_NIGHT_STEP_MORNING, DAY_NIGHT_MORNING_COEFF, DAY_NIGHT_MORNING_COLOR},
    {DAY_NIGHT_TRACK_STEPS,  0,                       RGB_BLACK},
};

static bool8 sVisualStateInitialized;
static u8 sCurrentTransitionStep;
static u8 sTargetTransitionStep;
static u8 sTransitionFrameCounter;
static u8 sLastAppliedBgStep;
static u8 sLastAppliedObjStep;
// Last visual phase seen by UpdateDayNightVisuals, and the sun/moon popup
// waiting to be shown (shown once the player is outdoors).  RAM only.
static u8 sLastVisualPhase;
static u8 sPendingPopup;
// Visual phase the player last saw while outdoors.  If the clock comes all the
// way back round to it while they are indoors, nothing changed from their
// point of view, so the pending popup is dropped.
static u8 sLastOutdoorPhase;
// TRUE from DayNight_BeginWarpTransition to DayNight_EndWarpTransition (any
// warp regardless of destination).  Prevents ReapplyAllObjTint from running
// in the gap between fade-out complete and new map fading in, which would
// re-tint OBJ faded while old sprites are still in OAM (bug #2 flash).
static bool8 sWarpInProgress;
// TRUE only when the warp destination is outdoors.  Gates the mid-game BG
// reload so it does not fire while the new map's unfaded palette is already
// correctly tinted from map-load time.
static bool8 sWarpTransitionSuppressed;

// Raw-colour backup for every OBJ palette slot, written at PatchObjectPalette
// time (outdoor maps only).  Required because ApplyDayNightTintToObjPaletteSlot
// overwrites gPlttBufferUnfaded, so we store the ROM originals here and use
// them in ReapplyAllObjTint for day<->night and step-level transitions.
static bool8 sObjSlotHasBackup[OBJ_PALETTE_COUNT];
static u16   sObjPaletteBackup[OBJ_PALETTE_COUNT][16];

static u32 GetDayNightClockSeconds(void)
{
    u32 realSeconds = gSaveBlock2Ptr->playTimeHours * 3600
                    + gSaveBlock2Ptr->playTimeMinutes * 60
                    + gSaveBlock2Ptr->playTimeSeconds;

    realSeconds %= DAY_NIGHT_SECONDS_PER_DAY / DAY_NIGHT_TIME_SCALE;
    return (realSeconds * DAY_NIGHT_TIME_SCALE + DAY_NIGHT_START_SECONDS) % DAY_NIGHT_SECONDS_PER_DAY;
}

static u8 GetDayNightVisualPhase(void)
{
    u32 hour = GetDayNightClockSeconds() / 3600;

    if (hour >= DAY_NIGHT_HOUR_NIGHT || hour < DAY_NIGHT_HOUR_MORNING)
        return DAY_NIGHT_PHASE_NIGHT;
    if (hour < DAY_NIGHT_HOUR_DAY)
        return DAY_NIGHT_PHASE_MORNING;
    if (hour < DAY_NIGHT_HOUR_EVENING)
        return DAY_NIGHT_PHASE_DAY;
    return DAY_NIGHT_PHASE_EVENING;
}

static u8 GetTargetStepForPhase(u8 phase)
{
    switch (phase)
    {
    case DAY_NIGHT_PHASE_MORNING:
        return DAY_NIGHT_STEP_MORNING;
    case DAY_NIGHT_PHASE_EVENING:
        return DAY_NIGHT_STEP_EVENING;
    case DAY_NIGHT_PHASE_NIGHT:
        return DAY_NIGHT_STEP_NIGHT;
    case DAY_NIGHT_PHASE_DAY:
    default:
        return DAY_NIGHT_STEP_DAY;
    }
}

// Crossfade between the two keyframes surrounding the step: interpolating the
// coefficient and the premultiplied colour linearly blends the two tinted
// results, so colour changes (evening -> night, night -> morning) stay smooth.
static void GetTintForStep(u8 step, struct DayNightTint *tint)
{
    const struct DayNightKeyframe *from;
    const struct DayNightKeyframe *to;
    s32 span, t;
    u8 i;

    step %= DAY_NIGHT_TRACK_STEPS;
    for (i = 0; sDayNightKeyframes[i + 1].step <= step; i++)
        ;
    from = &sDayNightKeyframes[i];
    to = &sDayNightKeyframes[i + 1];
    span = to->step - from->step;
    t = step - from->step;

    tint->coeff = (from->coeff * (span - t) + to->coeff * t) / span;
    tint->pr = (GET_R(from->color) * from->coeff * (span - t) + GET_R(to->color) * to->coeff * t) / span;
    tint->pg = (GET_G(from->color) * from->coeff * (span - t) + GET_G(to->color) * to->coeff * t) / span;
    tint->pb = (GET_B(from->color) * from->coeff * (span - t) + GET_B(to->color) * to->coeff * t) / span;
}

static u16 TintColor(u16 raw, const struct DayNightTint *tint)
{
    struct PlttData *src = (struct PlttData *)&raw;
    s32 r = src->r + ((tint->pr - src->r * tint->coeff) >> 8);
    s32 g = src->g + ((tint->pg - src->g * tint->coeff) >> 8);
    s32 b = src->b + ((tint->pb - src->b * tint->coeff) >> 8);

    return (u16)(r | (g << 5) | (b << 10));
}

static void EnsureVisualStateInitialized(void)
{
    if (!sVisualStateInitialized)
    {
        sLastVisualPhase = GetDayNightVisualPhase();
        sLastOutdoorPhase = sLastVisualPhase;
        sTargetTransitionStep = GetTargetStepForPhase(sLastVisualPhase);
        sCurrentTransitionStep = sTargetTransitionStep;
        sPendingPopup = DAY_NIGHT_POPUP_NONE;
        sVisualStateInitialized = TRUE;
    }
}

static bool8 TryGetBattleTint(struct DayNightTint *tint)
{
    // Called from battle startup paths where gMain.inBattle is not yet set.
    if (gGlobalFieldTintMode != QL_TINT_NONE)
        return FALSE;

    EnsureVisualStateInitialized();

    if (!IsMapTypeOutdoors(GetCurrentMapType()))
        return FALSE;

    GetTintForStep(sCurrentTransitionStep, tint);
    return (tint->coeff != 0);
}

// Tint one range of BG palette entries.
// Reads raw colours from gPlttBufferUnfaded (which must still hold ROM values),
// writes the tinted result to BOTH buffers.
//
// Writing to gPlttBufferFaded here is intentional for two reasons:
//  - During map-load paths VBlank is cleared (FieldClearVBlankHBlankCallbacks),
//    so the write is never seen as a flash; FadeInFromBlack then zeroes faded
//    again before the callback is restored.
//  - During mid-game step changes (called with bufferTransferDisabled=TRUE),
//    both buffers are updated atomically before the next VBlank transfer,
//    preventing the one-frame raw-palette flash (bug #3).
//  - After returning from battle (no FadeInFromBlack), faded is immediately
//    correct so sprites appear tinted on the first visible frame.
static void TintBgPaletteEntries(u16 paletteOffset, u16 count, const struct DayNightTint *tint)
{
    u16 i;

    for (i = 0; i < count; i++)
    {
        u16 index = paletteOffset + i;
        u16 color;

        if (index == 0)
            continue;
        color = TintColor(gPlttBufferUnfaded[index], tint);
        gPlttBufferUnfaded[index] = color;
        gPlttBufferFaded[index] = color;
    }
}

// Tint one OBJ palette slot from its raw backup into BOTH palette buffers.
// At coeff == 0 this restores the unmodified day colours.
static void TintObjSlotFromBackup(u8 slot, const struct DayNightTint *tint)
{
    u16 base = OBJ_PLTT_ID(slot);
    u16 i;

    for (i = 0; i < 16; i++)
    {
        u16 color = TintColor(sObjPaletteBackup[slot][i], tint);
        gPlttBufferUnfaded[base + i] = color;
        gPlttBufferFaded[base + i] = color;
    }
}

// Re-tint every OBJ palette slot that has a backup with the given tint.
static void ReapplyAllObjTint(const struct DayNightTint *tint)
{
    u8 slot;
    for (slot = 0; slot < OBJ_PALETTE_COUNT; slot++)
    {
        if (sObjSlotHasBackup[slot])
            TintObjSlotFromBackup(slot, tint);
    }
    sLastAppliedObjStep = sCurrentTransitionStep;
}

// Stop day/night from managing an OBJ palette slot (used by UI sprites such as
// the sun/moon popup that must never be tinted).
void DayNight_ForgetObjPaletteSlot(u8 paletteSlot)
{
    if (paletteSlot < OBJ_PALETTE_COUNT)
        sObjSlotHasBackup[paletteSlot] = FALSE;
}

void DayNight_BeginWarpTransition(bool8 destinationIsOutdoors)
{
    EnsureVisualStateInitialized();
    sTargetTransitionStep = sCurrentTransitionStep;
    sTransitionFrameCounter = 0;
    sLastAppliedBgStep = sCurrentTransitionStep;
    sLastAppliedObjStep = sCurrentTransitionStep;
    sWarpInProgress = TRUE;
    sWarpTransitionSuppressed = destinationIsOutdoors;
}

void DayNight_EndWarpTransition(void)
{
    sWarpTransitionSuppressed = FALSE;
    sWarpInProgress = FALSE;
}

// Gameplay time of day.  Morning and evening are visual only and count as day.
u8 GetDayNightTimeOfDay(void)
{
    if (GetDayNightVisualPhase() == DAY_NIGHT_PHASE_NIGHT)
        return EVO_TIME_NIGHT;

    return EVO_TIME_DAY;
}

bool8 IsNightTime(void)
{
    return GetDayNightTimeOfDay() == EVO_TIME_NIGHT;
}

bool8 IsDayTime(void)
{
    return GetDayNightTimeOfDay() == EVO_TIME_DAY;
}

// Core BG-palette tinting.  Called from both map-load paths and from the
// mid-game step-change handler inside UpdateDayNightVisuals.
// Initialises sCurrentTransitionStep on the very first call.
static void ApplyDayNightTintToMapPalettesInternal(void)
{
    u32 selectedPalettes;
    u16 paletteOffset;
    struct DayNightTint tint;

    if (gGlobalFieldTintMode != QL_TINT_NONE)
        return;

    EnsureVisualStateInitialized();

    if (!IsMapTypeOutdoors(GetCurrentMapType()))
        return;

    sLastAppliedBgStep = sCurrentTransitionStep;

    GetTintForStep(sCurrentTransitionStep, &tint);
    if (tint.coeff == 0)
        return;

    selectedPalettes = DAY_NIGHT_BG_PALETTES;
    paletteOffset = 0;
    while (selectedPalettes)
    {
        if (selectedPalettes & 1)
            TintBgPaletteEntries(paletteOffset, 16, &tint);
        selectedPalettes >>= 1;
        paletteOffset += 16;
    }
}

void ApplyDayNightTintToMapPalettes(void)
{
    ApplyDayNightTintToMapPalettesInternal();
}

void ApplyDayNightTintToMapPalettesForMapLoad(void)
{
    ApplyDayNightTintToMapPalettesInternal();
}

// Called from LoadMapFromCameraTransition immediately after
// LoadSecondaryTilesetPalette writes raw (day) colors into
// gPlttBufferUnfaded[slots 7-12] AND gPlttBufferFaded[slots 7-12].
//
// Unlike the full-map load path, the VBlank callback is ACTIVE during a
// camera-scroll route transition (no fade to black), so the first VBlank
// after LoadSecondaryTilesetPalette would copy the raw day palette to CGRAM
// and cause a visible flash.  This function tints those slots before that
// VBlank fires.
//
// Calling before ApplyWeatherGammaShiftToPal is intentional: that function
// reads gPlttBufferUnfaded (now tinted) and writes the combined
// weather+night result to gPlttBufferFaded, which is the correct behavior.
void ApplyDayNightTintToSecondaryMapPalette(void)
{
    u32 selectedPalettes;
    u16 paletteOffset;
    struct DayNightTint tint;

    if (gGlobalFieldTintMode != QL_TINT_NONE)
        return;
    EnsureVisualStateInitialized();
    if (!IsMapTypeOutdoors(GetCurrentMapType()))
        return;

    // Mark the BG step as applied for the whole map so UpdateDayNightVisuals
    // does not schedule an unnecessary full-palette reload.
    sLastAppliedBgStep = sCurrentTransitionStep;

    GetTintForStep(sCurrentTransitionStep, &tint);
    if (tint.coeff == 0)
        return;

    selectedPalettes = DAY_NIGHT_SECONDARY_BG_PALETTES;
    paletteOffset = 0;
    while (selectedPalettes)
    {
        if (selectedPalettes & 1)
            TintBgPaletteEntries(paletteOffset, 16, &tint);
        selectedPalettes >>= 1;
        paletteOffset += 16;
    }
}

// Called by PatchObjectPalette right after loading raw OBJ palette data.
//
// Pokeplatinum timing insight: objects are created (with palettes) while the
// screen is black, before the fade-in starts.  On GBA the equivalent is to
// write the tinted palette to BOTH buffers here, while the VBlank callback is
// cleared (FieldClearVBlankHBlankCallbacks was called at warp start).
//
// Writing to BOTH buffers ensures correctness in every load path:
//  - Warp path: FadeInFromBlack zeroes faded before VBlank is restored, so
//    the intermediate tinted-faded value is never seen; the fade-in then
//    naturally reveals unfaded = tinted.
//  - Battle-return path (wild encounter): there is no FadeInFromBlack, so
//    when VBlank restores it copies faded = tinted to CGRAM immediately
//    (this was the missed case in the previous attempt).
//  - Both paths end with gPlttBufferUnfaded tinted, so normal-palette
//    fade-ins always converge on the correct colour.
void ApplyDayNightTintToObjPaletteSlot(u8 paletteSlot)
{
    u16 base = OBJ_PLTT_ID(paletteSlot);
    struct DayNightTint tint;
    u16 i;

    if (gGlobalFieldTintMode != QL_TINT_NONE)
        return;
    EnsureVisualStateInitialized();
    if (!IsMapTypeOutdoors(GetCurrentMapType()))
        return;

    // Capture the raw ROM colours that LoadPalette just placed in unfaded.
    for (i = 0; i < 16; i++)
        sObjPaletteBackup[paletteSlot][i] = gPlttBufferUnfaded[base + i];
    sObjSlotHasBackup[paletteSlot] = TRUE;
    // Mark this slot as synchronised with the current step so
    // ReapplyAllObjTint only fires when the step actually changes later.
    sLastAppliedObjStep = sCurrentTransitionStep;

    GetTintForStep(sCurrentTransitionStep, &tint);
    if (tint.coeff == 0)
        return; // Daytime: leave both buffers holding the raw day colours.

    // Write tint to BOTH buffers.
    // VBlank is cleared during map loading so there is no flash risk.
    // FadeInFromBlack (called later in the state machine) will zero faded
    // before the VBlank callback is restored, so the warp path is also safe.
    TintObjSlotFromBackup(paletteSlot, &tint);
}

void ApplyDayNightTintToBattlePaletteRange(u16 paletteOffset, u16 count)
{
    struct DayNightTint tint;

    if (!TryGetBattleTint(&tint))
        return;

    TintBgPaletteEntries(paletteOffset, count, &tint);
}

void UpdateDayNightVisuals(void)
{
    u8 phase;
    u8 mapType;
    bool8 isOutdoors;
    struct DayNightTint tint;

    if (gGlobalFieldTintMode != QL_TINT_NONE)
        return;

    // Freeze the cycle at the exact palette we were showing when the warp
    // started.  This prevents a mid-warp step tick from re-tinting objects while
    // old sprites are still on-screen and keeps the palette stable until the
    // fade completes.
    if (sWarpInProgress)
        return;

    phase = GetDayNightVisualPhase();
    mapType = GetCurrentMapType();
    isOutdoors = IsMapTypeOutdoors(mapType);

    if (!sVisualStateInitialized)
    {
        EnsureVisualStateInitialized();
        return;
    }

    sTargetTransitionStep = GetTargetStepForPhase(phase);

    // Queue the sun/moon popup when gameplay switches: night starts at 21:00,
    // day mechanics start with the morning at 06:00.  Day/evening clear any
    // stale pending popup.
    if (phase != sLastVisualPhase)
    {
        if (phase == DAY_NIGHT_PHASE_NIGHT)
            sPendingPopup = DAY_NIGHT_POPUP_MOON;
        else if (phase == DAY_NIGHT_PHASE_MORNING)
            sPendingPopup = DAY_NIGHT_POPUP_SUN;
        else
            sPendingPopup = DAY_NIGHT_POPUP_NONE;

        // Indoors for a full cycle: back at the phase the player left in.
        if (phase == sLastOutdoorPhase)
            sPendingPopup = DAY_NIGHT_POPUP_NONE;
        sLastVisualPhase = phase;
    }
    if (isOutdoors)
        sLastOutdoorPhase = phase;

    // Steps only move forward around the track (day -> evening -> night ->
    // morning -> day).  They keep advancing indoors, so walking outside after
    // a change shows the final palette without stepping.
    if (sCurrentTransitionStep != sTargetTransitionStep)
    {
        if (++sTransitionFrameCounter >= DAY_NIGHT_STEP_FRAMES)
        {
            sTransitionFrameCounter = 0;
            sCurrentTransitionStep = (sCurrentTransitionStep + 1) % DAY_NIGHT_TRACK_STEPS;
        }
    }
    else
    {
        sTransitionFrameCounter = 0;
    }

    if (sPendingPopup != DAY_NIGHT_POPUP_NONE && isOutdoors && !gPaletteFade.active)
    {
        ShowDayNightPopup(sPendingPopup);
        sPendingPopup = DAY_NIGHT_POPUP_NONE;
    }

    if (!isOutdoors)
        return;

    // Skip BG reload while sWarpTransitionSuppressed: the new map's unfaded
    // palette was already tinted at map-load time by
    // ApplyDayNightTintToMapPalettesForMapLoad.
    if (sWarpTransitionSuppressed)
        return;

    GetTintForStep(sCurrentTransitionStep, &tint);

    // BG: reload from ROM and re-bake when the step changes mid-game.
    // bufferTransferDisabled prevents VBlank from copying the brief raw-
    // palette state (after LoadMapTilesetPalettes and before the tint is
    // applied) to CGRAM, eliminating the one-frame daytime flash (bug #3).
    if (sCurrentTransitionStep != sLastAppliedBgStep && !gPaletteFade.active)
    {
        bool8 prevDisabled = gPaletteFade.bufferTransferDisabled;
        gPaletteFade.bufferTransferDisabled = TRUE;
        LoadMapTilesetPalettes(gMapHeader.mapLayout);
        ApplyDayNightTintToMapPalettesInternal();
        gPaletteFade.bufferTransferDisabled = prevDisabled;
    }

    // OBJ: re-tint from raw backup whenever the step changes.
    // Using the backup (not gPlttBufferUnfaded which is now tinted) means the
    // blend formula always starts from the original ROM colours, keeping
    // day<->night transitions and intermediate step levels correct.
    // Skip during active fades (palette-fade controls gPlttBufferFaded) and
    // during warp transitions (sWarpInProgress keeps OBJ faded black between
    // fade-out complete and new-map fade-in, preventing old-sprite flashes).
    // Also skip during the wild encounter intro BlendPalettes pulse.
    if (!gPaletteFade.active && !sWarpInProgress && !IsWildBattleTransitionIntroActive())
    {
        if (sCurrentTransitionStep != sLastAppliedObjStep)
            ReapplyAllObjTint(&tint);
    }
}
