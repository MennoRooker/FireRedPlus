#include "global.h"
#include "gflib.h"
#include "decompress.h"
#include "graphics.h"
#include "constants/pokemon.h"
#include "category_icons.h"

#define CATEGORY_ICON_TILES 4 // 16x16 4bpp
#define NUM_DAMAGE_CATEGORIES 3

static const struct OamData sOamData_CategoryIcon =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(16x16),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(16x16),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0
};

// Doubles the 16x16 icon within a 32x32 sprite area.
static const struct OamData sOamData_CategoryIconDoubleSize =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_DOUBLE,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(16x16),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(16x16),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0
};

static const union AffineAnimCmd sCategoryIconAffineAnim_DoubleSize[] =
{
    AFFINEANIMCMD_FRAME(0x200, 0x200, 0, 0),
    AFFINEANIMCMD_END
};

static const union AffineAnimCmd *const sCategoryIconAffineAnimTable_DoubleSize[] =
{
    sCategoryIconAffineAnim_DoubleSize,
};

static const union AnimCmd sCategoryIconAnim_Physical[] =
{
    ANIMCMD_FRAME(DAMAGE_CATEGORY_PHYSICAL * CATEGORY_ICON_TILES, 0),
    ANIMCMD_END
};

static const union AnimCmd sCategoryIconAnim_Special[] =
{
    ANIMCMD_FRAME(DAMAGE_CATEGORY_SPECIAL * CATEGORY_ICON_TILES, 0),
    ANIMCMD_END
};

static const union AnimCmd sCategoryIconAnim_Status[] =
{
    ANIMCMD_FRAME(DAMAGE_CATEGORY_STATUS * CATEGORY_ICON_TILES, 0),
    ANIMCMD_END
};

static const union AnimCmd *const sCategoryIconAnimTable[NUM_DAMAGE_CATEGORIES] =
{
    [DAMAGE_CATEGORY_PHYSICAL] = sCategoryIconAnim_Physical,
    [DAMAGE_CATEGORY_SPECIAL] = sCategoryIconAnim_Special,
    [DAMAGE_CATEGORY_STATUS] = sCategoryIconAnim_Status,
};

static struct SpriteTemplate sSpriteTemplate;

void LoadCategoryIconGfx(u16 tileTag, u16 palTag)
{
    struct CompressedSpriteSheet sheet;
    struct SpritePalette pal;

    sheet.data = gCategoryIcons_Gfx;
    sheet.size = NUM_DAMAGE_CATEGORIES * CATEGORY_ICON_TILES * TILE_SIZE_4BPP;
    sheet.tag = tileTag;
    LoadCompressedSpriteSheet(&sheet);

    pal.data = gCategoryIcons_Pal;
    pal.tag = palTag;
    LoadSpritePalette(&pal);

    sSpriteTemplate.tileTag = tileTag;
    sSpriteTemplate.paletteTag = palTag;
    sSpriteTemplate.oam = &sOamData_CategoryIcon;
    sSpriteTemplate.anims = sCategoryIconAnimTable;
    sSpriteTemplate.images = NULL;
    sSpriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
    sSpriteTemplate.callback = SpriteCallbackDummy;
}

void FreeCategoryIconGfx(u16 tileTag, u16 palTag)
{
    FreeSpriteTilesByTag(tileTag);
    FreeSpritePaletteByTag(palTag);
}

// Created hidden.
u8 CreateCategoryIconSprite(u8 subpriority)
{
    u8 spriteId = CreateSprite(&sSpriteTemplate, 0, 0, subpriority);

    if (spriteId != MAX_SPRITES)
        HideCategoryIconSprite(spriteId);
    return spriteId;
}

// Created hidden. Uses an OAM matrix, so call FreeSpriteOamMatrix before destroying it.
u8 CreateDoubleSizeCategoryIconSprite(u8 subpriority)
{
    struct SpriteTemplate template = sSpriteTemplate;
    u8 spriteId;

    template.oam = &sOamData_CategoryIconDoubleSize;
    template.affineAnims = sCategoryIconAffineAnimTable_DoubleSize;
    spriteId = CreateSprite(&template, 0, 0, subpriority);

    if (spriteId != MAX_SPRITES)
        HideCategoryIconSprite(spriteId);
    return spriteId;
}

// x, y is the centre of the sprite.
void SetCategoryIconSprite(u8 spriteId, u8 category, s16 x, s16 y)
{
    struct Sprite *sprite = &gSprites[spriteId];

    if (category >= NUM_DAMAGE_CATEGORIES)
        category = DAMAGE_CATEGORY_STATUS;
    StartSpriteAnim(sprite, category);
    sprite->x = x;
    sprite->y = y;
    sprite->invisible = FALSE;
}

void HideCategoryIconSprite(u8 spriteId)
{
    gSprites[spriteId].invisible = TRUE;
}
