#include "global.h"
#include "bg.h"
#include "gpu_regs.h"
#include "palette.h"
#include "main.h"
#include "malloc.h"
#include "scanline_effect.h"
#include "task.h"
#include "window.h"
#include "text.h"
#include "menu.h"
#include "sprite.h"
#include "trainer_pokemon_sprites.h"
#include "field_effect.h"
#include "random.h"
#include "char_customize.h"
#include "constants/rgb.h"
#include "naming_screen.h"
#include "new_game.h"
#include "main_menu.h"
#include "sound.h"
#include "string_util.h"
#include "constants/songs.h"
#include "field_player_avatar.h"
#include "event_data.h"
#include "fondo_azul_pokeball.h"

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

static EWRAM_DATA u16 sBaseObjPalettes[7][16] = {0};
static EWRAM_DATA u8 sPaletteSlots[7] = {0};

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

static void Task_CharCustomize_FadeOut(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetVBlankCallback(NULL);
        ResetBgsAndClearDma3BusyFlags(0);
        DmaFill16(3, 0, (void *)(VRAM), VRAM_SIZE);
        FreeAllWindowBuffers();
        DestroyTask(taskId);
        SetMainCallback2(CB2_StartNewGameBirchSpeech);
    }
}

// Configuración de Fondos
static const struct BgTemplate sBgTemplates[] =
{
    {
        .bg = 0,
        .charBaseIndex = 2,
        .mapBaseIndex = 31,
        .priority = 3,
    },
    {
        .bg = 1,
        .charBaseIndex = 0,
        .mapBaseIndex = 30,
        .priority = 0,
    },
};

static const struct WindowTemplate sCharCustomizeWinTemplates[] =
{
    [WIN_TITLE] = {
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 0,    // Subido al borde
        .width = 14,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x10, 
    },
    [WIN_MENU] = {
        .bg = 1,
        .tilemapLeft = 1,   // Movido todo el menú a la izquierda (8px)
        .tilemapTop = 2,
        .width = 15,
        .height = 14,
        .paletteNum = 15,
        .baseBlock = 0x30,
    },
    [WIN_NAME_BOX] = {
        .bg = 1,
        .tilemapLeft = 14,  // Centrado en el marco metálico
        .tilemapTop = 15,
        .width = 16,
        .height = 4,
        .paletteNum = 15,
        .baseBlock = 0x100,
    },
    [WIN_CONTROLS] = {
        .bg = 1,
        .tilemapLeft = 0,
        .tilemapTop = 18,   // Al pie de la pantalla
        .width = 30,
        .height = 2,
        .paletteNum = 15,
        .baseBlock = 0x140,
    },
    DUMMY_WIN_TEMPLATE,
};

static const u8 sText_Title[] = _("P e r s o n a l i z a r");
static const u8 sText_Selector[] = _(">");
static const u8 sText_Item0[] = _(""); // Borrada la palabra "Sprite"
static const u8 sText_Item1[] = _("Sexo");
static const u8 sText_Item2[] = _("Piel");
static const u8 sText_Item3[] = _("Ropa");
static const u8 sText_Item4[] = _("Nombre");
static const u8 sText_Item5[] = _("Aleatorio");
static const u8 sText_Item6[] = _("Guardar");

static const u8 *const sText_Items[ITEM_COUNT] = {
    sText_Item0, sText_Item1, sText_Item2, sText_Item3, sText_Item4, sText_Item5, sText_Item6
};

static const u8 sText_Sprite_Brendan[] = _("Brendan");
static const u8 sText_Sprite_May[] = _("May");
static const u8 sText_Sprite_Red[] = _("Red");
static const u8 sText_Sprite_Green[] = _("Green");
static const u8 sText_Sprite_Malak[] = _("Malak");
static const u8 sText_Sprite_Blue[] = _("Blue");
static const u8 sText_Sprite_Chris[] = _("Chris");

static const u8 *const sSpriteNames[] = {
    sText_Sprite_Brendan, sText_Sprite_May, sText_Sprite_Red,
    sText_Sprite_Green, sText_Sprite_Malak, sText_Sprite_Blue, sText_Sprite_Chris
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

static const u8 sText_Outfit_Default[] = _("Base");
static const u8 sText_Outfit_Red[] = _("Rojo");
static const u8 sText_Outfit_Blue[] = _("Azul");
static const u8 sText_Outfit_Green[] = _("Verde");
static const u8 sText_Outfit_Yellow[] = _("Amarillo");

static const u8 *const sOutfitNames[OUTFIT_COLOR_COUNT] = {
    sText_Outfit_Default,
    sText_Outfit_Red,
    sText_Outfit_Blue,
    sText_Outfit_Green,
    sText_Outfit_Yellow,
};

// Texto de Controles al pie (Más separados)
static const u8 sText_Controls[] = _("{A_BUTTON} Elige      {B_BUTTON} Salir      {DPAD_UPDOWN} Navega      {DPAD_LEFTRIGHT} Cambio");

static const u8 sColors[3] = {TEXT_COLOR_TRANSPARENT, TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY};
static const u8 sNameColors[3] = {TEXT_COLOR_TRANSPARENT, 3, 4}; // Nombre negro, sombra gris claro
static const u8 sTitleColors[3] = {TEXT_COLOR_TRANSPARENT, TEXT_COLOR_WHITE, 3}; // Título blanco
static const u8 sBlackTextColors[3] = {TEXT_COLOR_TRANSPARENT, 3, 3}; // Para crear bordes negros puros

// { Brillo, Base, Sombra }
static const u8 sSkinIndices[7][3] = {
    [0] = {1, 2, 3}, // Brendan
    [1] = {1, 2, 3}, // May
    [2] = {1, 2, 3}, // Red
    [3] = {1, 2, 3}, // Green
    [4] = {1, 2, 3}, // Malak
    [5] = {1, 2, 3}, // Blue
    [6] = {1, 2, 3}, // Chris
};

// Apuntando específicamente a la falda (Índices 12 y 13)
static const u8 sOutfitIndices[7][2] = {
    [0] = {12, 13}, // Brendan 
    [1] = {12, 13}, // May 
    [2] = {12, 13}, // Red 
    [3] = {12, 13}, // Green
    [4] = {12, 13}, // Malak
    [5] = {12, 13}, // Blue
    [6] = {12, 13}, // Chris
};


static void ApplyPreviewPalette(u8 spriteIndex)
{
    u8 i;
    u8 palSlot = sPaletteSlots[spriteIndex];
    u16 *objPal = &gPlttBufferUnfaded[OBJ_PLTT_ID(palSlot)];
    const u16 *basePal = sBaseObjPalettes[spriteIndex];

    for (i = 0; i < 16; i++)
        objPal[i] = basePal[i];

    // Explicit Skin Shades: { Highlight, Base, Shadow }
    const u16 skinTones[SKIN_COLOR_COUNT][3] = {
        [0] = { RGB(31, 28, 25), RGB(31, 26, 20), RGB(28, 22, 17) }, // Muy Claro
        [1] = { RGB(31, 26, 20), RGB(28, 22, 17), RGB(23, 16, 12) }, // Claro
        [2] = { RGB(28, 20, 15), RGB(24, 16, 10), RGB(18, 10,  6) }, // Medio
        [3] = { RGB(20, 14, 10), RGB(16, 10,  6), RGB(10,  6,  4) }, // Oscuro
        [4] = { RGB(16, 10,  6), RGB(12,  6,  4), RGB( 6,  4,  2) }, // Muy Oscuro
    };

    u8 skinSel = gCharCustomization.skinColor;
    if (skinSel < SKIN_COLOR_COUNT) {
        u8 hlight = sSkinIndices[spriteIndex][0];
        u8 base   = sSkinIndices[spriteIndex][1];
        u8 shadow = sSkinIndices[spriteIndex][2];
        
        objPal[hlight] = skinTones[skinSel][0];
        objPal[base]   = skinTones[skinSel][1];
        objPal[shadow] = skinTones[skinSel][2];
    }

    // Colores de ropa filtrados (Falda): { Principal, Sombra }
    const u16 outfitTones[OUTFIT_COLOR_COUNT][2] = {
        [OUTFIT_COLOR_DEFAULT] = { RGB(21, 21, 21), RGB(10, 10, 10) },
        [OUTFIT_COLOR_RED]     = { RGB(28,  8,  8), RGB(16,  4,  4) },
        [OUTFIT_COLOR_BLUE]    = { RGB( 8, 12, 28), RGB( 4,  6, 16) },
        [OUTFIT_COLOR_GREEN]   = { RGB( 8, 20, 10), RGB( 4, 12,  6) },
        [OUTFIT_COLOR_YELLOW]  = { RGB(30, 26,  5), RGB(24, 18,  2) }, // Amarillo ocre, menos neón
    };

    u8 outfitSel = gCharCustomization.outfitColor;
    if (outfitSel < OUTFIT_COLOR_COUNT) {
        objPal[sOutfitIndices[spriteIndex][0]] = outfitTones[outfitSel][0];
        objPal[sOutfitIndices[spriteIndex][1]] = outfitTones[outfitSel][1];
    }

    CpuCopy16(objPal, &gPlttBufferFaded[OBJ_PLTT_ID(palSlot)], 16 * sizeof(u16));
}

static void SetPreviewSpriteVisibility(u8 selected)
{
    gSprites[gTasks[sCharCustomizeTaskId].tSpriteId0].invisible = (selected != 0);
    gSprites[gTasks[sCharCustomizeTaskId].tSpriteId1].invisible = (selected != 1);
    gSprites[gTasks[sCharCustomizeTaskId].tSpriteId2].invisible = (selected != 2);
    gSprites[gTasks[sCharCustomizeTaskId].tSpriteId3].invisible = (selected != 3);
    gSprites[gTasks[sCharCustomizeTaskId].tSpriteId4].invisible = (selected != 4);
    gSprites[gTasks[sCharCustomizeTaskId].tSpriteId5].invisible = (selected != 5);
    gSprites[gTasks[sCharCustomizeTaskId].tSpriteId6].invisible = (selected != 6);
}

static void UpdateGenderBySprite(u8 spriteIndex)
{
    switch (spriteIndex)
    {
    case 1: // May
    case 3: // Green
        gCharCustomization.gender = FEMALE;
        break;
    default:
        gCharCustomization.gender = MALE;
        break;
    }
}

static void DrawNameBox(u8 selection)
{
    const u8 *name;
    u32 width;
    u32 x;

    FillWindowPixelBuffer(WIN_NAME_BOX, PIXEL_FILL(0));
    
    name = sSpriteNames[gCharCustomization.spriteIndex];
    width = GetStringWidth(FONT_NORMAL, name, 0);
    
    // Centrar en el ancho de la ventana (16 tiles = 128 píxeles)
    x = (128 - width) / 2;
    
    // Dibujar nombre centrado en negro
    AddTextPrinterParameterized3(WIN_NAME_BOX, FONT_NORMAL, x, 8, sNameColors, TEXT_SKIP_DRAW, name);
    
    // Dibujar flecha en el recuadro si la opción Sprite está seleccionada (también en negro para que combine)
    if (selection == ITEM_SPRITE)
    {
        AddTextPrinterParameterized3(WIN_NAME_BOX, FONT_NORMAL, x - 12, 8, sNameColors, TEXT_SKIP_DRAW, sText_Selector);
    }
    
    PutWindowTilemap(WIN_NAME_BOX);
    CopyWindowToVram(WIN_NAME_BOX, COPYWIN_FULL);
}

static void DrawMenu(u8 selection)
{
    u8 i;
    u8 y = 0;
    FillWindowPixelBuffer(WIN_MENU, PIXEL_FILL(0));

    for (i = 0; i < ITEM_COUNT; i++)
    {
        // Solo dibujar la flecha en el menú si NO es ITEM_SPRITE
        // (ya que esa flecha se dibuja dentro de DrawNameBox)
        if (i == selection && i != ITEM_SPRITE)
            AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 0, y, sColors, TEXT_SKIP_DRAW, sText_Selector);

        AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 10, y, sColors, TEXT_SKIP_DRAW, sText_Items[i]);

        if (i == ITEM_GENDER)
        {
            const u8 *genderText = (gCharCustomization.gender == MALE) ? sText_Male : sText_Female;
            AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 52, y, sColors, TEXT_SKIP_DRAW, genderText);
        }
        else if (i == ITEM_SKIN)
        {
            AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 52, y, sColors, TEXT_SKIP_DRAW, sSkinNames[gCharCustomization.skinColor]);
        }
        else if (i == ITEM_OUTFIT)
        {
            AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 52, y, sColors, TEXT_SKIP_DRAW, sOutfitNames[gCharCustomization.outfitColor]);
        }
        else if (i == ITEM_NAME)
        {
            if (gSaveBlock2Ptr->playerName[0] != 0xFF && gSaveBlock2Ptr->playerName[0] != 0x00)
                AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 52, y, sColors, TEXT_SKIP_DRAW, gSaveBlock2Ptr->playerName);
            else
                AddTextPrinterParameterized3(WIN_MENU, FONT_NORMAL, 52, y, sColors, TEXT_SKIP_DRAW, sText_Item0); // Blanco
        }

        y += 16;
    }

    PutWindowTilemap(WIN_MENU);
    CopyWindowToVram(WIN_MENU, COPYWIN_FULL);
}

void CB2_InitCharCustomize(void)
{
    switch (gMain.state)
    {
    case 0:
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
        InitWindows(sCharCustomizeWinTemplates);
        SetBgTilemapBuffer(0, Alloc(0x800));
        SetBgTilemapBuffer(1, Alloc(0x800));
        FillBgTilemapBufferRect(1, 0, 0, 0, 32, 32, 15);
        FillBgTilemapBufferRect_Palette0(0, 0, 0, 0, 32, 32);
        
        // Limpiar nombre si tiene basura visual
        if (gSaveBlock2Ptr->playerName[0] == 0xFF || gSaveBlock2Ptr->playerName[0] == 0x00)
            gSaveBlock2Ptr->playerName[0] = EOS;
            
        ResetTasks();
        ResetSpriteData();
        gMain.state++;
        break;
    case 1:
        LZ77UnCompVram(fondo_azul_pokeballTiles, (void *)(BG_CHAR_ADDR(2)));
        LoadPalette(fondo_azul_pokeballPal, 0, 32);
        
        {
            u16 txtPal[16] = {0};
            txtPal[1] = RGB_WHITE;
            txtPal[2] = RGB(10, 10, 10);
            txtPal[3] = RGB_BLACK;
            txtPal[4] = RGB(15, 15, 15);
            LoadPalette(txtPal, BG_PLTT_ID(15), 32);
        }
        
        {
            u16 *buf0 = GetBgTilemapBuffer(0);
            u16 x, y;
            for (y = 0; y < 20; y++) {
                for (x = 0; x < 30; x++) {
                    buf0[y * 32 + x] = fondo_azul_pokeballMap[y * 30 + x];
                }
            }
        }
        CopyBgTilemapBufferToVram(0);
        
        gMain.state++;
        break;
    case 2:
    {
        u8 taskId = CreateTask(Task_CharCustomize_Input, 0);
        sCharCustomizeTaskId = taskId;
        
        if (sReturnFromNaming)
        {
            gTasks[taskId].tSelection = ITEM_NAME;
            sReturnFromNaming = FALSE;
        }
        else
        {
            gTasks[taskId].tSelection = 0;
        }

        gTasks[taskId].tSpriteId0 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_BRENDAN), PREVIEW_X, PREVIEW_Y, 0, NULL);
        gTasks[taskId].tSpriteId1 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_MAY), PREVIEW_X, PREVIEW_Y, 0, NULL);
        gTasks[taskId].tSpriteId2 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_RED), PREVIEW_X, PREVIEW_Y, 0, NULL);
        gTasks[taskId].tSpriteId3 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_LEAF), PREVIEW_X, PREVIEW_Y, 0, NULL);
        gTasks[taskId].tSpriteId4 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_MALAK), PREVIEW_X, PREVIEW_Y, 0, NULL);
        gTasks[taskId].tSpriteId5 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_BLUE_P), PREVIEW_X, PREVIEW_Y, 0, NULL);
        gTasks[taskId].tSpriteId6 = CreateTrainerSprite(FacilityClassToPicIndex(FACILITY_CLASS_CHRIS), PREVIEW_X, PREVIEW_Y, 0, NULL);

        for (u8 i = 0; i < 7; i++)
        {
            u8 spriteId = gTasks[taskId].data[2 + i];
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
        
        // Título espaciado con un bordeado negro perfecto (dibujando la sombra pura desplazada)
        AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 0, 1, sBlackTextColors, TEXT_SKIP_DRAW, sText_Title);
        AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 2, 1, sBlackTextColors, TEXT_SKIP_DRAW, sText_Title);
        AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 1, 0, sBlackTextColors, TEXT_SKIP_DRAW, sText_Title);
        AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 1, 2, sBlackTextColors, TEXT_SKIP_DRAW, sText_Title);
        // Texto final en blanco arriba para rellenar
        AddTextPrinterParameterized3(WIN_TITLE, FONT_NORMAL, 1, 1, sTitleColors, TEXT_SKIP_DRAW, sText_Title);
        
        PutWindowTilemap(WIN_TITLE);
        CopyWindowToVram(WIN_TITLE, COPYWIN_FULL);

        DrawMenu(gTasks[taskId].tSelection);
        DrawNameBox(gTasks[taskId].tSelection);

        // Footer de Controles (Al fondo de todo)
        FillWindowPixelBuffer(WIN_CONTROLS, PIXEL_FILL(0));
        AddTextPrinterParameterized3(WIN_CONTROLS, FONT_SMALL, 10, 4, sColors, TEXT_SKIP_DRAW, sText_Controls);
        PutWindowTilemap(WIN_CONTROLS);
        CopyWindowToVram(WIN_CONTROLS, COPYWIN_FULL);

        ShowBg(0);
        ShowBg(1);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_BG0_ON | DISPCNT_BG1_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        
        SetVBlankCallback(VBlankCB_CharCustomize);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0x10, 0, RGB_WHITE);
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
        if (gTasks[taskId].tSelection == 0) gTasks[taskId].tSelection = ITEM_COUNT - 1;
        else gTasks[taskId].tSelection--;
        
        // Saltarnos Sexo porque es automático
        if (gTasks[taskId].tSelection == ITEM_GENDER) gTasks[taskId].tSelection--; 
    }
    if (JOY_NEW(DPAD_DOWN))
    {
        if (gTasks[taskId].tSelection == ITEM_COUNT - 1) gTasks[taskId].tSelection = 0;
        else gTasks[taskId].tSelection++;
        
        // Saltarnos Sexo
        if (gTasks[taskId].tSelection == ITEM_GENDER) gTasks[taskId].tSelection++;
    }

    if (gTasks[taskId].tSelection == ITEM_SPRITE)
    {
        if (JOY_NEW(DPAD_LEFT))
        {
            if (gCharCustomization.spriteIndex == 0) gCharCustomization.spriteIndex = 6;
            else gCharCustomization.spriteIndex--;
            UpdateGenderBySprite(gCharCustomization.spriteIndex);
            SetPreviewSpriteVisibility(gCharCustomization.spriteIndex);
            oldSel = 99;
        }
        if (JOY_NEW(DPAD_RIGHT))
        {
            if (gCharCustomization.spriteIndex == 6) gCharCustomization.spriteIndex = 0;
            else gCharCustomization.spriteIndex++;
            UpdateGenderBySprite(gCharCustomization.spriteIndex);
            SetPreviewSpriteVisibility(gCharCustomization.spriteIndex);
            oldSel = 99;
        }
    }
    else if (gTasks[taskId].tSelection == ITEM_SKIN)
    {
        if (JOY_NEW(DPAD_LEFT))
        {
            if (gCharCustomization.skinColor == 0) gCharCustomization.skinColor = SKIN_COLOR_COUNT - 1;
            else gCharCustomization.skinColor--;
            oldSel = 99;
        }
        if (JOY_NEW(DPAD_RIGHT))
        {
            if (gCharCustomization.skinColor == SKIN_COLOR_COUNT - 1) gCharCustomization.skinColor = 0;
            else gCharCustomization.skinColor++;
            oldSel = 99;
        }
    }
    else if (gTasks[taskId].tSelection == ITEM_OUTFIT)
    {
        if (JOY_NEW(DPAD_LEFT))
        {
            if (gCharCustomization.outfitColor == 0) gCharCustomization.outfitColor = OUTFIT_COLOR_COUNT - 1;
            else gCharCustomization.outfitColor--;
            oldSel = 99;
        }
        if (JOY_NEW(DPAD_RIGHT))
        {
            if (gCharCustomization.outfitColor == OUTFIT_COLOR_COUNT - 1) gCharCustomization.outfitColor = 0;
            else gCharCustomization.outfitColor++;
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
            gCharCustomization.spriteIndex = Random() % 7;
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
            gSkipBirchPlayerSetup = TRUE;
            if (gSaveBlock2Ptr->playerName[0] == EOS || gSaveBlock2Ptr->playerName[0] == 0xFF)
                NewGameBirchSpeech_SetDefaultPlayerName(gSaveBlock2Ptr->playerGender);
            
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

    if (oldSel != gTasks[taskId].tSelection)
    {
        DrawMenu(gTasks[taskId].tSelection);
        DrawNameBox(gTasks[taskId].tSelection);
    }
    
    // Si la visualización necesita actualizarse (Sprite, Piel o Ropa cambiada)
    if (gTasks[taskId].tSelection == ITEM_SPRITE || gTasks[taskId].tSelection == ITEM_SKIN || gTasks[taskId].tSelection == ITEM_OUTFIT)
    {
        ApplyPreviewPalette(gCharCustomization.spriteIndex);
    }
}
