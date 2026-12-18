#include "global.h"
#include "gflib.h"
#include "task.h"
#include "day_night.h"
#include "day_night_popup.h"

// Sun/moon card that drops down in the top-right corner when the day or the
// night starts.  Uses a sprite instead of a BG0 window, because the map name
// popup scrolls the whole of BG0 and the two may be shown at the same time.

#define TAG_DAY_NIGHT_POPUP     0x5600

#define POPUP_X                 (DISPLAY_WIDTH - 20)
#define POPUP_Y_HIDDEN          (-16)
#define POPUP_Y_SHOWN           20
#define POPUP_SPEED             2
#define POPUP_HOLD_FRAMES       120

enum {
    POPUP_STATE_SLIDE_IN,
    POPUP_STATE_HOLD,
    POPUP_STATE_SLIDE_OUT,
};

#define tState      data[0]
#define tTimer      data[1]
#define tSpriteId   data[2]

static void Task_DayNightPopup(u8 taskId);
static void DestroyDayNightPopup(u8 taskId);

static const u32 sSunIcon_Gfx[] = INCBIN_U32("graphics/day_night/sun.4bpp");
static const u32 sMoonIcon_Gfx[] = INCBIN_U32("graphics/day_night/moon.4bpp");
static const u16 sPopup_Pal[] = INCBIN_U16("graphics/day_night/popup.gbapal");

static const struct OamData sOam_DayNightPopup = {
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x32),
    .x = 0,
    .size = SPRITE_SIZE(32x32),
    .tileNum = 0,
    .priority = 0,
    .paletteNum = 0,
};

static const struct SpriteTemplate sSpriteTemplate_DayNightPopup = {
    .tileTag = TAG_DAY_NIGHT_POPUP,
    .paletteTag = TAG_DAY_NIGHT_POPUP,
    .oam = &sOam_DayNightPopup,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

void ShowDayNightPopup(u8 icon)
{
    struct SpriteSheet sheet;
    struct SpritePalette palette;
    u8 taskId;
    u8 spriteId;
    u8 paletteSlot;

    // A newer popup replaces the one being shown.
    taskId = FindTaskIdByFunc(Task_DayNightPopup);
    if (taskId != TASK_NONE)
        DestroyDayNightPopup(taskId);

    sheet.data = (icon == DAY_NIGHT_POPUP_MOON) ? sMoonIcon_Gfx : sSunIcon_Gfx;
    sheet.size = sizeof(sSunIcon_Gfx);
    sheet.tag = TAG_DAY_NIGHT_POPUP;
    LoadSpriteSheet(&sheet);

    palette.data = sPopup_Pal;
    palette.tag = TAG_DAY_NIGHT_POPUP;
    paletteSlot = LoadSpritePalette(&palette);
    if (paletteSlot == 0xFF)
    {
        FreeSpriteTilesByTag(TAG_DAY_NIGHT_POPUP);
        return;
    }
    // LoadSpritePalette applies the outdoor day/night tint; the card must keep
    // its raw colours, so drop it from day/night management and reload it.
    DayNight_ForgetObjPaletteSlot(paletteSlot);
    LoadPalette(sPopup_Pal, OBJ_PLTT_ID(paletteSlot), PLTT_SIZE_4BPP);

    spriteId = CreateSprite(&sSpriteTemplate_DayNightPopup, POPUP_X, POPUP_Y_HIDDEN, 0);
    if (spriteId == MAX_SPRITES)
    {
        FreeSpriteTilesByTag(TAG_DAY_NIGHT_POPUP);
        FreeSpritePaletteByTag(TAG_DAY_NIGHT_POPUP);
        return;
    }

    taskId = CreateTask(Task_DayNightPopup, 90);
    gTasks[taskId].tState = POPUP_STATE_SLIDE_IN;
    gTasks[taskId].tTimer = 0;
    gTasks[taskId].tSpriteId = spriteId;
}

static void Task_DayNightPopup(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    struct Sprite *sprite = &gSprites[task->tSpriteId];

    switch (task->tState)
    {
    case POPUP_STATE_SLIDE_IN:
        sprite->y += POPUP_SPEED;
        if (sprite->y >= POPUP_Y_SHOWN)
        {
            sprite->y = POPUP_Y_SHOWN;
            task->tTimer = 0;
            task->tState = POPUP_STATE_HOLD;
        }
        break;
    case POPUP_STATE_HOLD:
        if (++task->tTimer > POPUP_HOLD_FRAMES)
            task->tState = POPUP_STATE_SLIDE_OUT;
        break;
    case POPUP_STATE_SLIDE_OUT:
        sprite->y -= POPUP_SPEED;
        if (sprite->y <= POPUP_Y_HIDDEN)
            DestroyDayNightPopup(taskId);
        break;
    }
}

static void DestroyDayNightPopup(u8 taskId)
{
    DestroySprite(&gSprites[gTasks[taskId].tSpriteId]);
    FreeSpriteTilesByTag(TAG_DAY_NIGHT_POPUP);
    FreeSpritePaletteByTag(TAG_DAY_NIGHT_POPUP);
    DestroyTask(taskId);
}

void DismissDayNightPopup(void)
{
    u8 taskId = FindTaskIdByFunc(Task_DayNightPopup);

    if (taskId != TASK_NONE && gTasks[taskId].tState < POPUP_STATE_SLIDE_OUT)
        gTasks[taskId].tState = POPUP_STATE_SLIDE_OUT;
}

#undef tSpriteId
#undef tTimer
#undef tState
