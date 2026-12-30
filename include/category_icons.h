#ifndef GUARD_CATEGORY_ICONS_H
#define GUARD_CATEGORY_ICONS_H

// Sprite-based move category (physical/special/status) icons, 16x16 (or doubled to 32x32).
// A caller reserves one tile tag and one palette tag.

void LoadCategoryIconGfx(u16 tileTag, u16 palTag);
void FreeCategoryIconGfx(u16 tileTag, u16 palTag);
u8 CreateCategoryIconSprite(u8 subpriority);
u8 CreateDoubleSizeCategoryIconSprite(u8 subpriority);
void SetCategoryIconSprite(u8 spriteId, u8 category, s16 x, s16 y);
void HideCategoryIconSprite(u8 spriteId);

#endif // GUARD_CATEGORY_ICONS_H
