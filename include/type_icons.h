#ifndef GUARD_TYPE_ICONS_H
#define GUARD_TYPE_ICONS_H

// Sprite-based type icons. Each type has its own colours via one of three
// OBJ palettes, so the text window palette is no longer involved.
// A caller reserves one tile tag and three consecutive palette tags
// (palTag, palTag + 1, palTag + 2).
#define TYPE_ICON_NUM_PALETTES 3

void LoadTypeIconGfx(u16 tileTag, u16 palTag);
void FreeTypeIconGfx(u16 tileTag, u16 palTag);
u8 CreateTypeIconSprite(u8 type, s16 x, s16 y, u8 subpriority);
void SetTypeIconSprite(u8 spriteId, u8 type, s16 x, s16 y);
void HideTypeIconSprite(u8 spriteId);

// Some screens load palettes straight into fixed OBJ slots without a tag, so
// the tag allocator sees those slots as free. Claim them with placeholder tags
// (placeholderTag + 0 .. placeholderTag + 15) before loading tagged palettes.
void ReserveUntaggedSpritePaletteSlots(u16 slotMask, u16 placeholderTag);
void FreeUntaggedSpritePaletteSlots(u16 placeholderTag);

#endif // GUARD_TYPE_ICONS_H
