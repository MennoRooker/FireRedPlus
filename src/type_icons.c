#include "global.h"
#include "gflib.h"
#include "decompress.h"
#include "graphics.h"
#include "constants/pokemon.h"
#include "type_icons.h"

#define TYPE_ICON_TILES 8 // 32x16 4bpp

static const struct OamData sOamData_TypeIcon =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x16),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(32x16),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0
};

#define TYPE_ICON_ANIM(name, type) \
static const union AnimCmd sTypeIconAnim_##name[] = \
{ \
    ANIMCMD_FRAME((type) * TYPE_ICON_TILES, 0), \
    ANIMCMD_END \
}

TYPE_ICON_ANIM(Normal, TYPE_NORMAL);
TYPE_ICON_ANIM(Fighting, TYPE_FIGHTING);
TYPE_ICON_ANIM(Flying, TYPE_FLYING);
TYPE_ICON_ANIM(Poison, TYPE_POISON);
TYPE_ICON_ANIM(Ground, TYPE_GROUND);
TYPE_ICON_ANIM(Rock, TYPE_ROCK);
TYPE_ICON_ANIM(Bug, TYPE_BUG);
TYPE_ICON_ANIM(Ghost, TYPE_GHOST);
TYPE_ICON_ANIM(Steel, TYPE_STEEL);
TYPE_ICON_ANIM(Mystery, TYPE_MYSTERY);
TYPE_ICON_ANIM(Fire, TYPE_FIRE);
TYPE_ICON_ANIM(Water, TYPE_WATER);
TYPE_ICON_ANIM(Grass, TYPE_GRASS);
TYPE_ICON_ANIM(Electric, TYPE_ELECTRIC);
TYPE_ICON_ANIM(Psychic, TYPE_PSYCHIC);
TYPE_ICON_ANIM(Ice, TYPE_ICE);
TYPE_ICON_ANIM(Dragon, TYPE_DRAGON);
TYPE_ICON_ANIM(Dark, TYPE_DARK);
TYPE_ICON_ANIM(Fairy, TYPE_FAIRY);

static const union AnimCmd *const sTypeIconAnimTable[NUMBER_OF_MON_TYPES] =
{
    [TYPE_NORMAL] = sTypeIconAnim_Normal,
    [TYPE_FIGHTING] = sTypeIconAnim_Fighting,
    [TYPE_FLYING] = sTypeIconAnim_Flying,
    [TYPE_POISON] = sTypeIconAnim_Poison,
    [TYPE_GROUND] = sTypeIconAnim_Ground,
    [TYPE_ROCK] = sTypeIconAnim_Rock,
    [TYPE_BUG] = sTypeIconAnim_Bug,
    [TYPE_GHOST] = sTypeIconAnim_Ghost,
    [TYPE_STEEL] = sTypeIconAnim_Steel,
    [TYPE_MYSTERY] = sTypeIconAnim_Mystery,
    [TYPE_FIRE] = sTypeIconAnim_Fire,
    [TYPE_WATER] = sTypeIconAnim_Water,
    [TYPE_GRASS] = sTypeIconAnim_Grass,
    [TYPE_ELECTRIC] = sTypeIconAnim_Electric,
    [TYPE_PSYCHIC] = sTypeIconAnim_Psychic,
    [TYPE_ICE] = sTypeIconAnim_Ice,
    [TYPE_DRAGON] = sTypeIconAnim_Dragon,
    [TYPE_DARK] = sTypeIconAnim_Dark,
    [TYPE_FAIRY] = sTypeIconAnim_Fairy,
};

// Which of the three icon palettes each type uses (same grouping as expansion).
static const u8 sTypeIconPalette[NUMBER_OF_MON_TYPES] =
{
    [TYPE_NORMAL] = 0,
    [TYPE_FIGHTING] = 0,
    [TYPE_FLYING] = 1,
    [TYPE_POISON] = 1,
    [TYPE_GROUND] = 0,
    [TYPE_ROCK] = 0,
    [TYPE_BUG] = 2,
    [TYPE_GHOST] = 1,
    [TYPE_STEEL] = 0,
    [TYPE_MYSTERY] = 2,
    [TYPE_FIRE] = 0,
    [TYPE_WATER] = 1,
    [TYPE_GRASS] = 2,
    [TYPE_ELECTRIC] = 0,
    [TYPE_PSYCHIC] = 1,
    [TYPE_ICE] = 1,
    [TYPE_DRAGON] = 2,
    [TYPE_DARK] = 0,
    [TYPE_FAIRY] = 1,
};

static struct SpriteTemplate sSpriteTemplate;
static u16 sPalTag;

static u8 SanitizeType(u8 type)
{
    // TYPE_NONE (255) and anything out of range show as "???"
    if (type >= NUMBER_OF_MON_TYPES)
        return TYPE_MYSTERY;
    return type;
}

void LoadTypeIconGfx(u16 tileTag, u16 palTag)
{
    struct CompressedSpriteSheet sheet;
    struct SpritePalette pal;
    u8 i;

    sheet.data = gTypeIcons_Gfx;
    sheet.size = NUMBER_OF_MON_TYPES * TYPE_ICON_TILES * TILE_SIZE_4BPP;
    sheet.tag = tileTag;
    LoadCompressedSpriteSheet(&sheet);

    for (i = 0; i < TYPE_ICON_NUM_PALETTES; i++)
    {
        pal.data = gTypeIcons_Pal[i];
        pal.tag = palTag + i;
        LoadSpritePalette(&pal);
    }

    sPalTag = palTag;
    sSpriteTemplate.tileTag = tileTag;
    sSpriteTemplate.paletteTag = palTag;
    sSpriteTemplate.oam = &sOamData_TypeIcon;
    sSpriteTemplate.anims = sTypeIconAnimTable;
    sSpriteTemplate.images = NULL;
    sSpriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
    sSpriteTemplate.callback = SpriteCallbackDummy;
}

void FreeTypeIconGfx(u16 tileTag, u16 palTag)
{
    u8 i;

    FreeSpriteTilesByTag(tileTag);
    for (i = 0; i < TYPE_ICON_NUM_PALETTES; i++)
        FreeSpritePaletteByTag(palTag + i);
}

// x, y is the centre of the 32x16 sprite. Created hidden.
u8 CreateTypeIconSprite(u8 type, s16 x, s16 y, u8 subpriority)
{
    u8 spriteId = CreateSprite(&sSpriteTemplate, x, y, subpriority);

    if (spriteId != MAX_SPRITES)
        SetTypeIconSprite(spriteId, type, x, y);
    return spriteId;
}

void SetTypeIconSprite(u8 spriteId, u8 type, s16 x, s16 y)
{
    struct Sprite *sprite = &gSprites[spriteId];

    type = SanitizeType(type);
    StartSpriteAnim(sprite, type);
    sprite->oam.paletteNum = IndexOfSpritePaletteTag(sPalTag + sTypeIconPalette[type]);
    sprite->x = x;
    sprite->y = y;
    sprite->invisible = FALSE;
}

void HideTypeIconSprite(u8 spriteId)
{
    gSprites[spriteId].invisible = TRUE;
}

void ReserveUntaggedSpritePaletteSlots(u16 slotMask, u16 placeholderTag)
{
    u8 i, slot;
    u16 tagsToFree = 0;

    for (i = 0; i < 16 && slotMask != 0; i++)
    {
        // The allocator hands out the lowest free slot each time.
        slot = AllocSpritePalette(placeholderTag + i);
        if (slot == 0xFF)
            break;
        if (slotMask & (1 << slot))
            slotMask &= ~(1 << slot);
        else
            tagsToFree |= 1 << i;
        if ((slotMask >> slot) == 0)
            break; // nothing left to claim above this slot
    }

    for (i = 0; i < 16; i++)
    {
        if (tagsToFree & (1 << i))
            FreeSpritePaletteByTag(placeholderTag + i);
    }
}

void FreeUntaggedSpritePaletteSlots(u16 placeholderTag)
{
    u8 i;

    for (i = 0; i < 16; i++)
        FreeSpritePaletteByTag(placeholderTag + i);
}
