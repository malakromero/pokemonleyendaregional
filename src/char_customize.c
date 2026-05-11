#include "global.h"
#include "bg.h"
#include "gpu_regs.h"
#include "palette.h"
#include "main.h"
#include "malloc.h"
#include "international_string_util.h"
#include "scanline_effect.h"
#include "task.h"
#include "window.h"
#include "text.h"
#include "menu.h"
#include "sprite.h"
#include "trainer_pokemon_sprites.h"
#include "field_effect.h"
#include "random.h"
#include "text_window.h"
#include "char_customize.h"
#include "constants/rgb.h"
#include "naming_screen.h"
#include "new_game.h"
#include "main_menu.h"
#include "sound.h"
#include "string_util.h"
#include "constants/songs.h"
#include "decompress.h"
#include "field_player_avatar.h"
#include "event_data.h"

// { Brillo, Base, Sombra }
const u16 sSkinTones[SKIN_COLOR_COUNT][3] = {
    [0] = { RGB(31, 28, 25), RGB(31, 26, 20), RGB(28, 22, 17) }, // Muy Claro
    [1] = { RGB(31, 26, 20), RGB(28, 22, 17), RGB(23, 16, 12) }, // Claro
    [2] = { RGB(28, 20, 15), RGB(24, 16, 10), RGB(18, 10,  6) }, // Medio
    [3] = { RGB(20, 14, 10), RGB(16, 10,  6), RGB(10,  6,  4) }, // Oscuro
    [4] = { RGB(16, 10,  6), RGB(12,  6,  4), RGB( 6,  4,  2) }, // Muy Oscuro
};

const u16 sOutfitPalettes[][3] = {
    {RGB(10, 15, 20), RGB(20, 25, 30), RGB(5, 10, 15)}, // Base
    {RGB(25, 5, 5),   RGB(31, 10, 10), RGB(15, 2, 2)},  // Rojo
    {RGB(5, 5, 25),   RGB(10, 10, 31), RGB(2, 2, 15)},  // Azul
    {RGB(5, 25, 5),   RGB(10, 31, 10), RGB(2, 15, 2)},  // Verde
    {RGB(25, 10, 25), RGB(31, 15, 31), RGB(15, 5, 15)}, // Rosa
    {RGB(4, 4, 4),    RGB(8, 8, 8),    RGB(0, 0, 0)},   // Negro
    {RGB(15, 15, 15), RGB(22, 22, 22), RGB(10, 10, 10)}, // Gris
    {RGB(31, 15, 0),  RGB(31, 20, 5),  RGB(20, 10, 0)}, // Naranja
    {RGB(15, 0, 15),  RGB(20, 5, 20),  RGB(10, 0, 10)}, // Morado
    {RGB(31, 25, 0),  RGB(31, 31, 10), RGB(25, 20, 0)}, // Dorado
    {RGB(10, 25, 31), RGB(20, 31, 31), RGB(5, 15, 20)}, // Celeste
    {RGB(15, 10, 5),  RGB(20, 15, 10), RGB(10, 5, 2)},  // Marron
    {RGB(15, 31, 5),  RGB(20, 31, 10), RGB(10, 20, 2)}, // Lima
    {RGB(20, 10, 31), RGB(25, 15, 31), RGB(10, 5, 20)}, // Violeta
    {RGB(0, 20, 20),  RGB(5, 31, 31),  RGB(0, 10, 10)}, // Turquesa
};

// { Brillo, Base, Sombra }
const u8 sSkinIndices[9][3] = {
    [0] = {1, 2, 3}, // Brendan
    [1] = {1, 2, 3}, // May
    [2] = {1, 2, 3}, // Red
    [3] = {1, 2, 3}, // Leaf
    [4] = {1, 2, 3}, // Malak
    [5] = {1, 2, 3}, // Blue
    [6] = {1, 2, 3}, // Gold
    [7] = {13, 4, 10}, // Kris (Highlight=13, Base=4, Shadow=10)
    [8] = {13, 4, 10}, // Silver
};

const u8 sOutfitIndices[9][3] = {
    [0] = {11, 12, 13}, // Brendan (Highlight, Base, Shadow)
    [1] = {11, 12, 13}, // May
    [2] = {11, 12, 13}, // Red
    [3] = {11, 12, 13}, // Leaf
    [4] = {11, 12, 13}, // Malak
    [5] = {3, 4, 5},    // Blue
    [6] = {11, 12, 13}, // Gold
    [7] = {1, 9, 11},   // Kris
    [8] = {3, 9, 11},   // Silver
};

void ApplyPlayerCustomColorsToPalette(u16 *objPal, u8 spriteIndex, u8 skinColor, u8 outfitColor)
{
    if (skinColor < SKIN_COLOR_COUNT)
    {
        objPal[sSkinIndices[spriteIndex][0]] = sSkinTones[skinColor][0];
        objPal[sSkinIndices[spriteIndex][1]] = sSkinTones[skinColor][1];
        objPal[sSkinIndices[spriteIndex][2]] = sSkinTones[skinColor][2];
    }

    if (outfitColor < ARRAY_COUNT(sOutfitPalettes))
    {
        objPal[sOutfitIndices[spriteIndex][0]] = sOutfitPalettes[outfitColor][1]; // Brillo (Highlight)
        objPal[sOutfitIndices[spriteIndex][1]] = sOutfitPalettes[outfitColor][0]; // Base
        objPal[sOutfitIndices[spriteIndex][2]] = sOutfitPalettes[outfitColor][2]; // Sombra (Shadow)
    }
}


// Drop shadow from battle interface (32x8 px = 4 tiles = 128 bytes)
static const u32 sPlatformTiles[] = INCBIN_U32("graphics/battle_interface/enemy_mon_shadow.4bpp");
static const u16 sPlatformPal[16] = { 
    RGB_WHITE,
    RGB(31, 28, 10), RGB(31, 24, 0), RGB(24, 18, 0), // Dorado: Brillo, Base, Sombra
    RGB(20, 14, 0),  RGB(15, 10, 0), RGB(13, 13, 13),
    RGB(13, 13, 13), RGB(13, 13, 13), RGB(13, 13, 13),
    RGB(13, 13, 13), RGB(13, 13, 13), RGB(13, 13, 13),
    RGB(13, 13, 13), RGB(13, 13, 13), RGB(13, 13, 13)
};
#include "event_data.h"

#define CHAR_CUSTOMIZE_BORDER_TILE 0x1D5
#define PLATFORM_TILE_START 0x1F0

#define PREVIEW_X   182
#define PREVIEW_Y   60

#define WIN_TITLE    0
#define WIN_MENU     1
#define WIN_NAME_BOX 2
#define WIN_CONTROLS 3
#define ITEM_COUNT   7

#define ITEM_SPRITE     0
#define ITEM_GENDER     1
#define ITEM_SKIN       2
#define ITEM_OUTFIT     3
#define ITEM_NAME       4
#define ITEM_RANDOM     5
#define ITEM_SAVE       6

#define tSelection data[0]
#define tSpriteId0 data[2]
#define tSpriteId1 data[3]
#define tSpriteId2 data[4]
#define tSpriteId3 data[5]
#define tSpriteId4 data[6]
#define tSpriteId5 data[7]
#define tSpriteId6 data[8]
#define tCursorTimer data[1]
#define tScrollOffset data[10]

static EWRAM_DATA u16 sBaseObjPalettes[10][16] = {0};
static EWRAM_DATA u8 sPaletteSlots[10] = {0};

struct CharCustomization gCharCustomization = {0};
EWRAM_DATA bool8 gSkipBirchPlayerSetup = FALSE;
static EWRAM_DATA u8 sCharCustomizeTaskId = 0;

static void MainCB2_CharCustomize(void);
static void VBlankCB_CharCustomize(void);
static void Task_CharCustomize_Input(u8 taskId);
static bool8 sReturnFromNaming = FALSE;

static void CB2_ReturnFromNaming(void)
{
    sReturnFromNaming = TRUE;
    SetMainCallback2(CB2_InitCharCustomize);
}

void CB2_StartNewGameBirchSpeech(void);
void CB2_InitStarterSelection(void);

static void Task_CharCustomize_FadeOut(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetVBlankCallback(NULL);
        ResetBgsAndClearDma3BusyFlags(0);
        DmaFill16(3, 0, (void *)(VRAM), VRAM_SIZE);
        if (GetBgTilemapBuffer(0)) Free(GetBgTilemapBuffer(0));
        if (GetBgTilemapBuffer(1)) Free(GetBgTilemapBuffer(1));
        FreeAllWindowBuffers();
        DestroyTask(taskId);
        SetMainCallback2(CB2_InitStarterSelection);
    }
}

static void Task_CharCustomize_BackToRegionSelection(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetVBlankCallback(NULL);
        ResetBgsAndClearDma3BusyFlags(0);
        DmaFill16(3, 0, (void *)(VRAM), VRAM_SIZE);
        if (GetBgTilemapBuffer(0)) Free(GetBgTilemapBuffer(0));
        if (GetBgTilemapBuffer(1)) Free(GetBgTilemapBuffer(1));
        FreeAllWindowBuffers();
        DestroyTask(taskId);
        extern void CB2_InitMultiregionSelection(void);
        SetMainCallback2(CB2_InitMultiregionSelection);
    }
}

// Configuración de Fondos
static const struct BgTemplate sBgTemplates[] =
{
    {
        .bg = 0,
        .charBaseIndex = 2,
        .mapBaseIndex = 31,
        .priority = 0,      // Texto (Máxima prioridad)
    },
    {
        .bg = 1,
        .charBaseIndex = 0,
        .mapBaseIndex = 30,
        .priority = 3,      // Marcos (Mínima prioridad)
    },
};

static const struct WindowTemplate sCharCustomizeWinTemplates[] =
{
    [WIN_TITLE] = {
        .bg = 0,
        .tilemapLeft = 8,
        .tilemapTop = 2,    // Bajado a 2
        .width = 14,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x10, 
    },
    [WIN_MENU] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 5,    
        .width = 15,        
        .height = 11,       
        .paletteNum = 15,
        .baseBlock = 0x30,
    },
    [WIN_NAME_BOX] = {
        .bg = 0,
        .tilemapLeft = 19,   
        .tilemapTop = 12,   
        .width = 9,          // Ajustado a 9 bloques
        .height = 4,
        .paletteNum = 15,
        .baseBlock = 0x100,
    },
    [WIN_CONTROLS] = {
        .bg = 0,
        .tilemapLeft = 1,
        .tilemapTop = 17,   // Subido de 18 a 17
        .width = 28,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x140,
    },
    DUMMY_WIN_TEMPLATE,
};

static void DrawCharCustomizeOuterBorder(void)
{
    // Borde de la pantalla
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 0, 0, 0, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 2, 29, 0, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 6, 0, 19, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 8, 29, 19, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 1, 1, 0, 28, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 7, 1, 19, 28, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 3, 0, 1, 1, 18, 2); 
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 5, 29, 1, 1, 18, 2);    // Marco del Personaje (Fila 5 a 16) - Ajustado a ancho 9
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 0, 18, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 1, 19, 5, 9, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 2, 28, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 3, 18, 6, 1, 10, 2); // Altura 10 para llegar a la fila 16
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 5, 28, 6, 1, 10, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 6, 18, 16, 1, 1, 2); // Borde en fila 16
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 7, 19, 16, 9, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 8, 28, 16, 1, 1, 2);

    // Marco del Menú (Izquierda - Fila 5 a 16)
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 0, 1, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 1, 2, 5, 15, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 2, 17, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 3, 1, 6, 1, 10, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 5, 17, 6, 1, 10, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 6, 1, 16, 1, 1, 2); // Borde en fila 16
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 7, 2, 16, 15, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 8, 17, 16, 1, 1, 2);

    // Marco del Título (Fila 1 a 4) - Restaurado
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 0, 7, 1, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 1, 8, 1, 14, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 2, 22, 1, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 3, 7, 2, 1, 2, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 5, 22, 2, 1, 2, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 6, 7, 4, 1, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 7, 8, 4, 14, 1, 2);
    FillBgTilemapBufferRect(1, CHAR_CUSTOMIZE_BORDER_TILE + 8, 22, 4, 1, 1, 2);

    CopyBgTilemapBufferToVram(1);
}

static const u8 sText_Title[] = _("Personalizar");
extern const u8 gText_SelectorArrow3[];
static const u8 sText_Item0[] = _(""); // Borrada la palabra "Sprite"
static const u8 sText_Item1[] = _("Sexo");
static const u8 sText_Item2[] = _("Piel");
static const u8 sText_Item3[] = _("Ropa");
static const u8 sText_Item4[] = _("Nombre");
static const u8 sText_Item5[] = _("Aleatorio");
static const u8 sText_Item6[] = _("Guardar");

static const u8 *const sText_Items[ITEM_COUNT] = {
    COMPOUND_STRING("Personaje"),
    COMPOUND_STRING("Sexo"),
    COMPOUND_STRING("Piel"),
    COMPOUND_STRING("Ropa"),
    COMPOUND_STRING("Nombre"),
    COMPOUND_STRING("Aleatorio"),
    COMPOUND_STRING("Guardar"),
};

static const u8 sText_Sprite_Brendan[] = _("Brendan");
static const u8 sText_Sprite_May[] = _("May");
static const u8 sText_Sprite_Red[] = _("Red");
static const u8 sText_Sprite_Green[] = _("Green");
static const u8 sText_Sprite_Malak[] = _("Malak");
static const u8 sText_Sprite_Blue[] = _("Blue");
static const u8 sText_Sprite_Gold[] = _("Gold");
static const u8 sText_Sprite_Kris[] = _("Kris");
static const u8 sText_Sprite_Silver[] = _("Silver");

static const u8 *const sSpriteNames[] = {
    sText_Sprite_Brendan, sText_Sprite_May, sText_Sprite_Red,
    sText_Sprite_Green, sText_Sprite_Malak, sText_Sprite_Blue,
    sText_Sprite_Gold, sText_Sprite_Kris, sText_Sprite_Silver
};

static const u8 sText_Male[] = _("Hombre");
static const u8 sText_Female[] = _("Mujer");

static const u8 sText_SkinVeryLight[] = _("Muy Claro");
static const u8 sText_SkinLight[]     = _("Claro");
static const u8 sText_SkinMedium[]    = _("Medio");
static const u8 sText_SkinDark[]      = _("Oscuro");
static const u8 sText_SkinVeryDark[]  = _("Muy Oscuro");

static const u8 *const sSkinNames[SKIN_COLOR_COUNT] = {
    sText_SkinVeryLight, sText_SkinLight, sText_SkinMedium, sText_SkinDark, sText_SkinVeryDark
};

static const u8 sText_Outfit0[] = _("Base");
static const u8 sText_Outfit1[] = _("Rojo");
static const u8 sText_Outfit2[] = _("Azul");
static const u8 sText_Outfit3[] = _("Verde");
static const u8 sText_Outfit4[] = _("Rosa");
static const u8 sText_Outfit5[] = _("Negro");
static const u8 sText_Outfit6[] = _("Gris");
static const u8 sText_Outfit7[] = _("Naranja");
static const u8 sText_Outfit8[] = _("Morado");
static const u8 sText_Outfit9[] = _("Dorado");
static const u8 sText_Outfit10[] = _("Celeste");
static const u8 sText_Outfit11[] = _("Marron");
static const u8 sText_Outfit12[] = _("Lima");
static const u8 sText_Outfit13[] = _("Violeta");
static const u8 sText_Outfit14[] = _("Turquesa");

static const u8 *const sOutfitColorNames[15] = {
    sText_Outfit0, sText_Outfit1, sText_Outfit2, sText_Outfit3, sText_Outfit4,
    sText_Outfit5, sText_Outfit6, sText_Outfit7, sText_Outfit8, sText_Outfit9,
    sText_Outfit10, sText_Outfit11, sText_Outfit12, sText_Outfit13, sText_Outfit14
};

#define OUTFIT_COLOR_COUNT ARRAY_COUNT(sOutfitColorNames)

#define OUTFIT_COLOR_COUNT ARRAY_COUNT(sOutfitColorNames)

// Texto de Controles al pie (Más compactos para que quepan)
// Texto de Controles al pie (Iconos en color base 1=Blanco, Texto en color 3=Negro)
static const u8 sText_Controls[] = _("{A_BUTTON}{COLOR 3} Selec.   {COLOR 1}{DPAD_UPDOWN}{COLOR 3} Mover   {COLOR 1}{DPAD_LEFTRIGHT}{COLOR 3} Cambiar");

// { Transparente, Base, Sombra }
static const u8 sTitleColors[3] = {0, 1, 0}; // Ajuste para el Título
static const u8 sMenuColors[3]  = {0, 3, 2}; // Negro para el Menú
static const u8 sCharColors[3]  = {0, 3, 2}; // Negro para el Nombre y Guardar
static const u8 sSelectedColors[3] = {0, 4, 5}; // Cian Oscuro para etiquetas
static const u8 sValueSelectedColors[3] = {0, 6, 7}; // Cian Claro para valores
static const u8 sPadsColors[3]  = {0, 1, 2}; // Color base 1 (Ahora Blanco para iconos)
static const u8 sBlackTextColors[3] = {0, 3, 3};




static void ApplyPreviewPalette(u8 spriteIndex)
{
    u8 i;
    u8 palSlot = sPaletteSlots[spriteIndex];
    u16 *objPal = &gPlttBufferUnfaded[OBJ_PLTT_ID(palSlot)];
    const u16 *basePal = sBaseObjPalettes[spriteIndex];

    for (i = 0; i < 16; i++)
        objPal[i] = basePal[i];

    ApplyPlayerCustomColorsToPalette(objPal, spriteIndex, gCharCustomization.skinColor, gCharCustomization.outfitColor);
    CpuCopy16(objPal, &gPlttBufferFaded[OBJ_PLTT_ID(palSlot)], 16 * sizeof(u16));
}

static void SetPreviewSpriteVisibility(u8 selected)
{
    gSprites[gTasks[sCharCustomizeTaskId].data[2]].invisible = (selected != 0);
    gSprites[gTasks[sCharCustomizeTaskId].data[3]].invisible = (selected != 1);
    gSprites[gTasks[sCharCustomizeTaskId].data[4]].invisible = (selected != 2);
    gSprites[gTasks[sCharCustomizeTaskId].data[5]].invisible = (selected != 3);
    gSprites[gTasks[sCharCustomizeTaskId].data[6]].invisible = (selected != 4);
    gSprites[gTasks[sCharCustomizeTaskId].data[7]].invisible = (selected != 5);
    gSprites[gTasks[sCharCustomizeTaskId].data[8]].invisible = (selected != 6);
    gSprites[gTasks[sCharCustomizeTaskId].data[9]].invisible = (selected != 7);
    gSprites[gTasks[sCharCustomizeTaskId].data[11]].invisible = (selected != 8);
}

static void UpdateGenderBySprite(u8 spriteIndex)
{
    switch (spriteIndex)
    {
    case 1: // May
    case 3: // Leaf
    case 7: // Kris
        gCharCustomization.gender = FEMALE;
        break;
    default:
        gCharCustomization.gender = MALE;
        break;
    }
}

static void DrawCharInfo(u8 selection)
{
    u16 x, width;
    u16 platX = 19; 
    u16 platY = 13;
    u8 ix;
    const u8 *name = sSpriteNames[gCharCustomization.spriteIndex];
    
    // 1. Limpiar ventana
    FillWindowPixelBuffer(WIN_NAME_BOX, PIXEL_FILL(0));
    
    // 2. Dibujar Nombre del Personaje (Centrado)
    width = GetStringWidth(FONT_NORMAL, name, 0);
    x = (72 - width) / 2; 
    
    // Si el personaje está seleccionado, usar color cian
    if (selection == ITEM_SPRITE)
    {
        AddTextPrinterParameterized3(WIN_NAME_BOX, FONT_NORMAL, x, 14, sSelectedColors, TEXT_SKIP_DRAW, name);
        // Dibujar la flecha a la izquierda del nombre solo si el parpadeo está en fase visible
        if (gTasks[sCharCustomizeTaskId].data[7] < 15) // data[7] es nuestro tCursorTimer
            AddTextPrinterParameterized3(WIN_NAME_BOX, FONT_NORMAL, x - 10, 14, sSelectedColors, TEXT_SKIP_DRAW, gText_SelectorArrow3);
    }
    else
    {
        AddTextPrinterParameterized3(WIN_NAME_BOX, FONT_NORMAL, x, 14, sCharColors, TEXT_SKIP_DRAW, name);
    }
    
    PutWindowTilemap(WIN_NAME_BOX);
    
    // 4. Dibujar Plataforma en el BG 1
    for (ix = 0; ix < 4; ix++)
    {
        FillBgTilemapBufferRect(1, 0x200 + ix, platX + 2 + ix, platY, 1, 1, 14);
    }
    
    CopyBgTilemapBufferToVram(0);
    CopyBgTilemapBufferToVram(1);
    CopyWindowToVram(WIN_NAME_BOX, COPYWIN_FULL);
}

static void DrawMenu(u8 selection, u8 scrollOffset)
{
    u8 i, y;
    u8 textWithColon[32];
    FillWindowPixelBuffer(WIN_MENU, PIXEL_FILL(0));

    // Dibujamos el menú empezando desde ITEM_GENDER (1)
    // Pero la 'selection' puede ser 0 (ITEM_SPRITE)
    for (i = 0; i < 4; i++) 
    {
        u8 itemIdx = i + scrollOffset + 1; 
        if (itemIdx >= ITEM_COUNT) break;
        
        y = 12 + (i * 20); 
        
        // Usar colores cian si el ítem está seleccionado
        const u8 *colors = (itemIdx == selection) ? sSelectedColors : sMenuColors;
        
        // La flecha solo aparece si el cursor está en un elemento del menú (1-6) y en fase visible
        if (itemIdx == selection && gTasks[sCharCustomizeTaskId].data[7] < 15)
            AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 2, y, colors, TEXT_SKIP_DRAW, gText_SelectorArrow3);

        if (itemIdx < ITEM_RANDOM)
        {
            StringCopy(textWithColon, sText_Items[itemIdx]);
            StringAppend(textWithColon, COMPOUND_STRING(":"));
            // La etiqueta de la opción ("Sexo:", etc.) usa el color de selección (cian oscuro)
            AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 14, y, colors, TEXT_SKIP_DRAW, textWithColon);
            
            // El valor a la derecha usa cian claro si está seleccionado, si no negro
            const u8 *valColors = (itemIdx == selection) ? sValueSelectedColors : sMenuColors;

            if (itemIdx == ITEM_GENDER)
            {
                const u8 *genderText = (gCharCustomization.gender == MALE) ? sText_Male : sText_Female;
                AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 58, y, valColors, TEXT_SKIP_DRAW, genderText);
            }
            else if (itemIdx == ITEM_SKIN)
                AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 58, y, valColors, TEXT_SKIP_DRAW, sSkinNames[gCharCustomization.skinColor]);
            else if (itemIdx == ITEM_OUTFIT)
                AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 58, y, valColors, TEXT_SKIP_DRAW, sOutfitColorNames[gCharCustomization.outfitColor]);
            else if (itemIdx == ITEM_NAME)
                AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 58, y, valColors, TEXT_SKIP_DRAW, gSaveBlock2Ptr->playerName);
        }
        else 
        {
            // Opciones directas como "Aleatorio", "Nombre" o "Guardar"
            AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 14, y, colors, TEXT_SKIP_DRAW, sText_Items[itemIdx]);
        }
    }

    PutWindowTilemap(WIN_MENU);
    CopyWindowToVram(WIN_MENU, COPYWIN_FULL);
}

void CB2_InitCharCustomize(void)
{
    switch (gMain.state)
    {
    case 0:
        ResetPaletteFade();
        SetVBlankCallback(NULL);
        DmaFill16(3, 0, (void *)(VRAM), VRAM_SIZE);
        DmaClear32(3, (void *)OAM, OAM_SIZE);
        DmaClear16(3, (void *)PLTT, PLTT_SIZE);
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sBgTemplates, 2);
        ChangeBgX(0, 0, BG_COORD_SET);
        ChangeBgY(0, 0, BG_COORD_SET);
        ChangeBgX(1, 0, BG_COORD_SET);
        ChangeBgY(1, 0, BG_COORD_SET);
        SetGpuReg(REG_OFFSET_BLDCNT, 0); // Desactivar cualquier mezcla/transparencia previa
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        InitWindows(sCharCustomizeWinTemplates);
        SetBgTilemapBuffer(0, Alloc(0x800));
        SetBgTilemapBuffer(1, Alloc(0x800));
        FillBgTilemapBufferRect(1, 0, 0, 0, 32, 32, 0);
        FillBgTilemapBufferRect(0, 0, 0, 0, 32, 32, 0);
        
        // Limpiar nombre si tiene basura visual
        if (gSaveBlock2Ptr->playerName[0] == 0xFF || gSaveBlock2Ptr->playerName[0] == 0x00)
            gSaveBlock2Ptr->playerName[0] = EOS;
            
        ResetTasks();
        ResetSpriteData();
        gMain.state++;
        break;
    case 1:
        // Cargar marcos cian (Estilo 5)
        LoadBgTiles(1, GetWindowFrameTilesPal(4)->tiles, 0x120, CHAR_CUSTOMIZE_BORDER_TILE);
        LoadPalette(GetWindowFrameTilesPal(4)->pal, BG_PLTT_ID(2), 32);

        {
            u16 txtPal[16] = {0};
            txtPal[0] = 0;              // Transparente absoluto
            txtPal[1] = RGB_WHITE;      // Blanco para iconos (Color base)
            txtPal[2] = RGB(14, 14, 14);
            txtPal[3] = RGB_BLACK;      // Negro para el texto de los pads
            txtPal[4] = RGB(0, 16, 16); // Cian oscuro elegante (Etiquetas)
            txtPal[5] = RGB(0, 6, 6);   // Sombra cian oscuro
            txtPal[6] = RGB(0, 24, 24); // Cian claro vibrante (Valores)
            txtPal[7] = RGB(0, 10, 10); // Sombra cian claro
            LoadPalette(txtPal, BG_PLTT_ID(15), 32);
        }

        // Forzar fondo BLANCO puro en el backdrop global
        gPlttBufferUnfaded[0] = RGB_WHITE;
        gPlttBufferFaded[0] = RGB_WHITE;

        // Transparencia del marco cian
        gPlttBufferUnfaded[BG_PLTT_ID(2)] = 0;
        gPlttBufferFaded[BG_PLTT_ID(2)] = 0;

        DrawCharCustomizeOuterBorder();
        
        // "Dibujar" la plataforma en el BG 1 (Capa de marcos)
        // Cargar tiles en la VRAM de BG 1 (Base 2, desde offset 0x200)
        LoadBgTiles(1, sPlatformTiles, 128, 0x200); 
        LoadPalette(sPlatformPal, BG_PLTT_ID(14), 32);

        // Limpiar BG0
        FillBgTilemapBufferRect_Palette0(0, 0, 0, 0, 32, 32);
        
        u16 platX = 20; // Ajustado de 19 a 20 para centrar en x=188
        u16 platY = 13; 
        
        // Dibujar la sombra (4 tiles de ancho, 1 de alto)
        u8 ix;
        for (ix = 0; ix < 4; ix++)
        {
            FillBgTilemapBufferRect(0, 0x200 + ix, platX + 2 + ix, platY, 1, 1, 14);
        }
        
        // Ajuste fino para centrar la plataforma con el personaje en X=188
        ChangeBgX(0, -4 * 0x100, BG_COORD_SET); 
        
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(1);
        
        gMain.state++;
        break;
    case 2:
    {
        u8 taskId = CreateTask(Task_CharCustomize_Input, 0);
        sCharCustomizeTaskId = taskId;
        
        if (sReturnFromNaming)
        {
            gTasks[taskId].tSelection = ITEM_NAME;
            gTasks[taskId].tScrollOffset = 1; // Hacer que Nombre sea visible en la lista
            sReturnFromNaming = FALSE;
        }
        else
        {
            gTasks[taskId].tSelection = ITEM_SPRITE;
            gTasks[taskId].tScrollOffset = 0;
        }

        DrawMenu(gTasks[taskId].tSelection, gTasks[taskId].tScrollOffset);
        DrawCharInfo(gTasks[taskId].tSelection);

        gTasks[taskId].tSpriteId0 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_BRENDAN), 188, 80, 0, NULL);
        gTasks[taskId].tSpriteId1 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_MAY), 188, 80, 0, NULL);
        gTasks[taskId].tSpriteId2 = CreateTrainerSprite(TRAINER_PIC_FRONT_RED, 188, 80, 0, NULL);
        gTasks[taskId].tSpriteId3 = CreateTrainerSprite(TRAINER_PIC_FRONT_LEAF, 188, 80, 0, NULL);
        gTasks[taskId].tSpriteId4 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_MALAK), 188, 80, 0, NULL);
        gTasks[taskId].tSpriteId5 = CreateTrainerSprite(TRAINER_PIC_FRONT_RIVAL_LATE_FRLG, 188, 80, 0, NULL);
        gTasks[taskId].tSpriteId6 = CreateTrainerSprite(TRAINER_PIC_FRONT_GOLD, 188, 80, 0, NULL);
        gTasks[taskId].data[9]    = CreateTrainerSprite(TRAINER_PIC_FRONT_KRIS, 188, 80, 0, NULL);
        gTasks[taskId].data[11]   = CreateTrainerSprite(TRAINER_PIC_FRONT_SILVER, 188, 80, 0, NULL);

        for (u8 i = 0; i < 9; i++)
        {
            u8 ix = (i < 7) ? (2 + i) : (i == 7 ? 9 : 11);
            u8 spriteId = gTasks[taskId].data[ix];
            u8 palSlot = gSprites[spriteId].oam.paletteNum;
            sPaletteSlots[i] = palSlot;
            {
                u16 *dst = sBaseObjPalettes[i];
                CpuCopy16(&gPlttBufferUnfaded[OBJ_PLTT_ID(palSlot)], dst, 16 * sizeof(u16));
            }
            gSprites[spriteId].oam.priority = 0;
            gSprites[spriteId].invisible = TRUE;
        }

        UpdateGenderBySprite(gCharCustomization.spriteIndex);
        SetPreviewSpriteVisibility(gCharCustomization.spriteIndex);
        ApplyPreviewPalette(gCharCustomization.spriteIndex);
        
        FillWindowPixelBuffer(WIN_TITLE, PIXEL_FILL(0));
        {
            u8 x = GetStringCenterAlignXOffset(FONT_NORMAL, sText_Title, 112);
            AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, x, 1, sMenuColors, TEXT_SKIP_DRAW, sText_Title);
        }
        PutWindowTilemap(WIN_TITLE);
        CopyWindowToVram(WIN_TITLE, COPYWIN_FULL);
        
        // Footer de Controles (Al fondo de todo)
        FillWindowPixelBuffer(WIN_CONTROLS, PIXEL_FILL(0));
        AddTextPrinterParameterized3(WIN_CONTROLS, FONT_SMALL, 4, 2, sPadsColors, TEXT_SKIP_DRAW, sText_Controls);
        PutWindowTilemap(WIN_CONTROLS);
        CopyWindowToVram(WIN_CONTROLS, COPYWIN_FULL);
        CopyWindowToVram(WIN_TITLE, COPYWIN_FULL);

        ShowBg(0);
        ShowBg(1);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_BG0_ON | DISPCNT_BG1_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        
        SetVBlankCallback(VBlankCB_CharCustomize);
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 16, 0, RGB_BLACK);
        SetMainCallback2(MainCB2_CharCustomize);
        break;
    }
    }
}

static void MainCB2_CharCustomize(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void VBlankCB_CharCustomize(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

static void Task_CharCustomize_Input(u8 taskId)
{
    if (gPaletteFade.active)
        return;

    u8 oldSel = gTasks[taskId].tSelection;

    if (JOY_NEW(DPAD_UP))
    {
        if (gTasks[taskId].tSelection > 0)
        {
            gTasks[taskId].tSelection--;
            if (gTasks[taskId].tSelection < gTasks[taskId].tScrollOffset)
                gTasks[taskId].tScrollOffset--;
                
            PlaySE(SE_SELECT);
            DrawMenu(gTasks[taskId].tSelection, gTasks[taskId].tScrollOffset);
            DrawCharInfo(gTasks[taskId].tSelection);
        }
    }
    else if (JOY_NEW(DPAD_DOWN))
    {
        if (gTasks[taskId].tSelection < ITEM_COUNT - 1)
        {
            gTasks[taskId].tSelection++;
            // Tope de scroll: Si llegamos a la 4ta opción visible y no hemos superado el límite (6-4=2)
            if (gTasks[taskId].tSelection >= gTasks[taskId].tScrollOffset + 4)
            {
                if (gTasks[taskId].tScrollOffset < ITEM_COUNT - 5) 
                    gTasks[taskId].tScrollOffset++;
            }

            PlaySE(SE_SELECT);
            DrawMenu(gTasks[taskId].tSelection, gTasks[taskId].tScrollOffset);
            DrawCharInfo(gTasks[taskId].tSelection);
        }
    }

    if (gTasks[taskId].tSelection == ITEM_SPRITE)
    {
        if (JOY_NEW(DPAD_LEFT))
        {
            PlaySE(SE_SELECT);
            if (gCharCustomization.spriteIndex == 0) gCharCustomization.spriteIndex = CHAR_SPRITE_COUNT - 1;
            else gCharCustomization.spriteIndex--;
            UpdateGenderBySprite(gCharCustomization.spriteIndex);
            SetPreviewSpriteVisibility(gCharCustomization.spriteIndex);
            oldSel = 99;
        }
        if (JOY_NEW(DPAD_RIGHT))
        {
            PlaySE(SE_SELECT);
            if (gCharCustomization.spriteIndex == CHAR_SPRITE_COUNT - 1) gCharCustomization.spriteIndex = 0;
            else gCharCustomization.spriteIndex++;
            UpdateGenderBySprite(gCharCustomization.spriteIndex);
            SetPreviewSpriteVisibility(gCharCustomization.spriteIndex);
            PlaySE(SE_SELECT);
            oldSel = 99;
        }
    }
    else if (gTasks[taskId].tSelection == ITEM_SKIN)
    {
        if (JOY_NEW(DPAD_LEFT))
        {
            if (gCharCustomization.skinColor == 0) gCharCustomization.skinColor = SKIN_COLOR_COUNT - 1;
            else gCharCustomization.skinColor--;
            PlaySE(SE_SELECT);
            oldSel = 99;
        }
        if (JOY_NEW(DPAD_RIGHT))
        {
            if (gCharCustomization.skinColor == SKIN_COLOR_COUNT - 1) gCharCustomization.skinColor = 0;
            else gCharCustomization.skinColor++;
            PlaySE(SE_SELECT);
            oldSel = 99;
        }
    }
    else if (gTasks[taskId].tSelection == ITEM_OUTFIT)
    {
        if (JOY_NEW(DPAD_LEFT))
        {
            if (gCharCustomization.outfitColor == 0) gCharCustomization.outfitColor = OUTFIT_COLOR_COUNT - 1;
            else gCharCustomization.outfitColor--;
            PlaySE(SE_SELECT);
            oldSel = 99;
        }
        if (JOY_NEW(DPAD_RIGHT))
        {
            if (gCharCustomization.outfitColor == OUTFIT_COLOR_COUNT - 1) gCharCustomization.outfitColor = 0;
            else gCharCustomization.outfitColor++;
            PlaySE(SE_SELECT);
            oldSel = 99;
        }
    }



    if (JOY_NEW(A_BUTTON))
    {
        switch (gTasks[taskId].tSelection)
        {
        case ITEM_NAME:
            PlaySE(SE_SELECT);
            DoNamingScreen(NAMING_SCREEN_PLAYER, gSaveBlock2Ptr->playerName, gCharCustomization.gender, 0, 0, CB2_ReturnFromNaming);
            return;
        case ITEM_RANDOM:
            PlaySE(SE_SELECT);
            gCharCustomization.spriteIndex = Random() % CHAR_SPRITE_COUNT;
            UpdateGenderBySprite(gCharCustomization.spriteIndex);
            
            gCharCustomization.skinColor = Random() % SKIN_COLOR_COUNT;
            gCharCustomization.outfitColor = Random() % OUTFIT_COLOR_COUNT;
            
            SetPreviewSpriteVisibility(gCharCustomization.spriteIndex);
            ApplyPreviewPalette(gCharCustomization.spriteIndex);
            
            oldSel = 99; // Forzar redibujado de la UI completa
            break;
        case ITEM_SAVE:
            PlaySE(SE_SELECT);
            gSaveBlock2Ptr->playerGender = gCharCustomization.gender;
            gSaveBlock2Ptr->playerSpriteIndex = gCharCustomization.spriteIndex;
            gSaveBlock2Ptr->playerSkinColor = gCharCustomization.skinColor;
            gSaveBlock2Ptr->playerOutfitColor = gCharCustomization.outfitColor;
            gSkipBirchPlayerSetup = TRUE;
            if (gSaveBlock2Ptr->playerName[0] == EOS || gSaveBlock2Ptr->playerName[0] == 0xFF)
            {
                PlaySE(SE_FAILURE);
                DoNamingScreen(NAMING_SCREEN_PLAYER, gSaveBlock2Ptr->playerName, gCharCustomization.gender, 0, 0, CB2_ReturnFromNaming);
                return;
            }
            
            // Ocultar todo antes del fundido para evitar artefactos
            SetPreviewSpriteVisibility(9); 
            FillWindowPixelBuffer(WIN_MENU, PIXEL_FILL(0));
            FillWindowPixelBuffer(WIN_NAME_BOX, PIXEL_FILL(0));
            FillWindowPixelBuffer(WIN_CONTROLS, PIXEL_FILL(0));
            FillWindowPixelBuffer(WIN_TITLE, PIXEL_FILL(0));
            CopyWindowToVram(WIN_MENU, COPYWIN_FULL);
            CopyWindowToVram(WIN_TITLE, COPYWIN_FULL);
            CopyWindowToVram(WIN_NAME_BOX, COPYWIN_FULL);
            CopyWindowToVram(WIN_CONTROLS, COPYWIN_FULL);
            
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
            gTasks[taskId].func = Task_CharCustomize_FadeOut;
            return;
        }
    }

    // Actualizar temporizador de parpadeo del cursor
    gTasks[taskId].tCursorTimer++;
    if (gTasks[taskId].tCursorTimer >= 30)
        gTasks[taskId].tCursorTimer = 0;
    
    // Redibujar si cambia la fase del parpadeo (visible -> invisible o viceversa)
    if (gTasks[taskId].tCursorTimer == 0 || gTasks[taskId].tCursorTimer == 15)
    {
        DrawMenu(gTasks[taskId].tSelection, gTasks[taskId].tScrollOffset);
        DrawCharInfo(gTasks[taskId].tSelection);
    }

    if (oldSel != gTasks[taskId].tSelection)
    {
        gTasks[taskId].tCursorTimer = 0; // Reiniciar parpadeo al mover cursor
        DrawMenu(gTasks[taskId].tSelection, gTasks[taskId].tScrollOffset);
        DrawCharInfo(gTasks[taskId].tSelection);
    }
    
    // Si la visualización necesita actualizarse (Sprite, Piel o Ropa cambiada)
    if (gTasks[taskId].tSelection == ITEM_SPRITE || gTasks[taskId].tSelection == ITEM_SKIN || gTasks[taskId].tSelection == ITEM_OUTFIT)
    {
        ApplyPreviewPalette(gCharCustomization.spriteIndex);
    }
}
