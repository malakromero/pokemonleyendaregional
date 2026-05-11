#ifndef GUARD_CHAR_CUSTOMIZE_H
#define GUARD_CHAR_CUSTOMIZE_H

#include "global.h"

// Presets de color de piel (índices de paleta)
#define SKIN_COLOR_VERY_LIGHT 0
#define SKIN_COLOR_LIGHT    1
#define SKIN_COLOR_MEDIUM   2
#define SKIN_COLOR_DARK     3
#define SKIN_COLOR_VERY_DARK 4
#define SKIN_COLOR_COUNT    5



// Sprites de personaje disponibles (índices)
#define CHAR_SPRITE_BRENDAN  0
#define CHAR_SPRITE_MAY      1
#define CHAR_SPRITE_RED      2
#define CHAR_SPRITE_LEAF     3
#define CHAR_SPRITE_MALAK    4
#define CHAR_SPRITE_BLUE     5
#define CHAR_SPRITE_GOLD     6
#define CHAR_SPRITE_KRIS     7
#define CHAR_SPRITE_SILVER   8
#define CHAR_SPRITE_COUNT    9

// Estructura con la personalización elegida por el jugador
struct CharCustomization
{
    u8 spriteIndex;    // Índice de sprite de personaje (CHAR_SPRITE_*)
    u8 skinColor;      // Color de piel (SKIN_COLOR_*)
    u8 outfitColor;    // Color de ropa (OUTFIT_COLOR_*)
    u8 gender;         // MALE or FEMALE
};

extern struct CharCustomization gCharCustomization;
extern bool8 gSkipBirchPlayerSetup;

extern const u16 sSkinTones[SKIN_COLOR_COUNT][3];
extern const u16 sOutfitPalettes[][3];
extern const u8 sSkinIndices[9][3];
extern const u8 sOutfitIndices[9][3];

void CB2_InitCharCustomize(void);
void ApplyPlayerCustomColorsToPalette(u16 *objPal, u8 spriteIndex, u8 skinColor, u8 outfitColor);

#endif // GUARD_CHAR_CUSTOMIZE_H
