#include "global.h"
#include "bg.h"
#include "gpu_regs.h"
#include "palette.h"
#include "main.h"
#include "malloc.h"
#include "task.h"
#include "window.h"
#include "text.h"
#include "menu.h"
#include "sprite.h"
#include "pokemon.h"
#include "trainer_pokemon_sprites.h"
#include "sound.h"
#include "constants/songs.h"
#include "constants/rgb.h"
#include "constants/species.h"
#include "event_data.h"
#include "random.h"
#include "decompress.h"
#include "string_util.h"
#include "text_window.h"
#include "international_string_util.h"

void CB2_StartNewGameBirchSpeech(void);

#define PREVIEW_X   188
#define PREVIEW_Y   68

#define BORDER_TILE_OFFSET 0x250
#define PLATFORM_TILE_START 0x1F0

extern const u8 gText_SelectorArrow3[];

static const u32 sPlatformTiles[] = INCBIN_U32("graphics/battle_interface/enemy_mon_shadow.4bpp");
static const u16 sPlatformPal[16] = { 
    RGB_WHITE,
    RGB(31, 28, 10), RGB(31, 24, 0), RGB(24, 18, 0), // Dorado
    RGB(20, 14, 0),  RGB(15, 10, 0), RGB(13, 13, 13),
    RGB(13, 13, 13), RGB(13, 13, 13), RGB(13, 13, 13),
    RGB(13, 13, 13), RGB(13, 13, 13), RGB(13, 13, 13),
    RGB(13, 13, 13), RGB(13, 13, 13), RGB(13, 13, 13)
};

enum {
    WIN_TITLE,
    WIN_MENU,
    WIN_MON_NAME,
    WIN_CONTROLS,
    WIN_COUNT
};

enum {
    CAT_KANTO, CAT_JOHTO, CAT_HOENN, CAT_ESPECIAL, CAT_ALEATORIO, CAT_COUNT
};

struct StarterSelectionData {
    u8 category;
    u8 cursor;
    u8 scrollOffset;
    u8 windowIds[WIN_COUNT];
    u8 spriteId;
    u8 blinkTimer;
};

static EWRAM_DATA struct StarterSelectionData *sData = NULL;

static const u8 sText_Title[] = _("E l i g e  t u  a m i g o");
static const u8 sText_Prev[] = _("{LEFT_ARROW}");
static const u8 sText_Next[] = _("{RIGHT_ARROW}");
static const u8 sText_CatKanto[] = _("Kanto");
static const u8 sText_CatJohto[] = _("Johto");
static const u8 sText_CatHoenn[] = _("Hoenn");
static const u8 sText_CatSpec[]  = _("Especial");
static const u8 sText_CatRandom[] = _("Aleatorio");
static const u8 sText_QuestionMarks[] = _("???");
static const u8 sText_Controls[] = _("{A_BUTTON} Seleccionar   {DPAD_UPDOWN} Mover   {DPAD_LEFTRIGHT} Cambiar");

static const u16 sKantoStarters[] = { SPECIES_BULBASAUR, SPECIES_CHARMANDER, SPECIES_SQUIRTLE };
static const u16 sJohtoStarters[] = { SPECIES_CHIKORITA, SPECIES_CYNDAQUIL, SPECIES_TOTODILE };
static const u16 sHoennStarters[] = { SPECIES_TREECKO, SPECIES_TORCHIC, SPECIES_MUDKIP };
static const u16 sEggStarters[] = { 
    SPECIES_PICHU, SPECIES_TOGEPI, SPECIES_RIOLU, SPECIES_MUNCHLAX, 
    SPECIES_ELEKID, SPECIES_MAGBY, SPECIES_SMOOCHUM, SPECIES_AZURILL,
    SPECIES_CLEFFA, SPECIES_IGGLYBUFF, SPECIES_TYROGUE, SPECIES_WYNAUT
};

struct CategoryInfo {
    const u8 *name;
    const u16 *speciesList;
    u8 count;
};

static const struct CategoryInfo sCategories[] = {
    [CAT_KANTO]    = { sText_CatKanto, sKantoStarters, ARRAY_COUNT(sKantoStarters) },
    [CAT_JOHTO]    = { sText_CatJohto, sJohtoStarters, ARRAY_COUNT(sJohtoStarters) },
    [CAT_HOENN]    = { sText_CatHoenn, sHoennStarters, ARRAY_COUNT(sHoennStarters) },
    [CAT_ESPECIAL] = { sText_CatSpec,  sEggStarters,   ARRAY_COUNT(sEggStarters) },
    [CAT_ALEATORIO] = { sText_CatRandom, NULL, 0 },
};

struct StarterOffset {
    u16 species;
    s8 x;
    s8 y;
};

static const struct StarterOffset sStarterOffsets[] = {
    { SPECIES_BULBASAUR,    0,    0 },
    { SPECIES_CHARMANDER,   2,   -1 },
    { SPECIES_SQUIRTLE,     2,   -1 },
    { SPECIES_CHIKORITA,    4,    0 },
    { SPECIES_CYNDAQUIL,    2,   -1 },
    { SPECIES_TOTODILE,     1,   -1 },
    { SPECIES_TREECKO,      4,    1 },
    { SPECIES_TORCHIC,      4,   -1 },
    { SPECIES_MUDKIP,       2,   -2 },
    { SPECIES_PICHU,        3,    3 },
    { SPECIES_RIOLU,        2,   -1 },
    { SPECIES_TOGEPI,       3,    1 },
    { SPECIES_MUNCHLAX,     6,   -1 },
    { SPECIES_ELEKID,       4,   -1 },
    { SPECIES_MAGBY,        4,   -1 },
    { SPECIES_SMOOCHUM,     4,   -1 },
    { SPECIES_AZURILL,      6,   -1 },
    { SPECIES_CLEFFA,       4,   -1 },
    { SPECIES_IGGLYBUFF,    4,   -1 },
    { SPECIES_TYROGUE,      4,   -1 },
    { SPECIES_WYNAUT,       4,   -1 },
    { SPECIES_NONE,         4,    5 },
};

static void MainCB2_StarterSelection(void);
static void VBlankCB_StarterSelection(void);
static void Task_StarterSelection(u8 taskId);
static void DrawUI(void);

static void GetStarterOffset(u16 species, s8 *x, s8 *y)
{
    u32 i;
    *x = 0;
    *y = 0;
    for (i = 0; i < ARRAY_COUNT(sStarterOffsets); i++)
    {
        if (sStarterOffsets[i].species == species)
        {
            *x = sStarterOffsets[i].x;
            *y = sStarterOffsets[i].y;
            break;
        }
    }
}

static void UpdateMonPreview(void)
{
    u16 species;
    s8 offsetX, offsetY;

    if (sData->category == CAT_ALEATORIO) species = SPECIES_NONE;
    else species = sCategories[sData->category].speciesList[sData->cursor];
    
    if (sData->spriteId != 0xFF) FreeAndDestroyMonPicSprite(sData->spriteId);
    if (species != SPECIES_NONE || sData->category == CAT_ALEATORIO)
    {
        GetStarterOffset(species, &offsetX, &offsetY);
        if (sData->category == CAT_ALEATORIO) {
            sData->spriteId = CreateMonPicSprite(SPECIES_NONE, FALSE, 0, TRUE, PREVIEW_X + offsetX, PREVIEW_Y + offsetY, 14, 0xFFFF);
        } else {
            sData->spriteId = CreateMonPicSprite(species, FALSE, 0, TRUE, PREVIEW_X + offsetX, PREVIEW_Y + offsetY + gSpeciesInfo[species].frontPicYOffset, 14, 0xFFFF);
        }
    }
    else
    {
        sData->spriteId = 0xFF;
    }
}

static void DrawStarterSelectionOuterBorder(void)
{
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 0, 0, 0, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 2, 29, 0, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 6, 0, 19, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 8, 29, 19, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 1, 1, 0, 28, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 7, 1, 19, 28, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 3, 0, 1, 1, 18, 2); 
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 5, 29, 1, 1, 18, 2);

    // Marco del Pokémon (Derecha)
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 0, 18, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 1, 19, 5, 9, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 2, 28, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 3, 18, 6, 1, 10, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 5, 28, 6, 1, 10, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 6, 18, 16, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 7, 19, 16, 9, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 8, 28, 16, 1, 1, 2);

    // Marco del Menú (Izquierda)
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 0, 1, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 1, 2, 5, 15, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 2, 17, 5, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 3, 1, 6, 1, 10, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 5, 17, 6, 1, 10, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 6, 1, 16, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 7, 2, 16, 15, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 8, 17, 16, 1, 1, 2);

    // Marco del Título
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 0, 7, 1, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 1, 8, 1, 14, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 2, 22, 1, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 3, 7, 2, 1, 2, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 5, 22, 2, 1, 2, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 6, 7, 4, 1, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 7, 8, 4, 14, 1, 2);
    FillBgTilemapBufferRect(1, BORDER_TILE_OFFSET + 8, 22, 4, 1, 1, 2);
    
    // Plataforma debajo del Pokemon (Centrada en fila 12)
    u8 ix;
    for (ix = 0; ix < 4; ix++)
    {
        FillBgTilemapBufferRect(1, PLATFORM_TILE_START + ix, 22 + ix, 12, 1, 1, 14);
    }
}

static void DrawUI(void)
{
    u32 i;
    static const u8 sColorsLabels[] = { 0, 2, 3 }; // Negro (Base 2, Sombra 3)
    static const u8 sColorsValues[] = { 0, 6, 7 }; // Cian (Base 6, Sombra 7)
    static const u8 sColorsBlack[] = { 0, 2, 3 };  // Negro (Base 2, Sombra 3)

    for (i = 0; i < WIN_COUNT; i++) FillWindowPixelBuffer(sData->windowIds[i], PIXEL_FILL(0));
    
    {
        u8 x = GetStringCenterAlignXOffset(FONT_NORMAL, sText_Title, 112);
        AddTextPrinterParameterized3(sData->windowIds[WIN_TITLE], FONT_NORMAL, x, 1, sColorsBlack, 0, sText_Title);
    }

    // Dibujar menú con Scroll (4 items visibles)
    for (i = 0; i < 4; i++) {
        u8 itemIdx = i + sData->scrollOffset;
        if (itemIdx >= CAT_COUNT) break;
        
        const u8 *colors = (sData->category == itemIdx) ? sColorsValues : sColorsLabels;
        AddTextPrinterParameterized3(sData->windowIds[WIN_MENU], FONT_NORMAL, 14, 4 + i * 20, colors, 0, sCategories[itemIdx].name);
        if (sData->category == itemIdx && sData->blinkTimer < 15)
            AddTextPrinterParameterized3(sData->windowIds[WIN_MENU], FONT_NORMAL, 2, 4 + i * 20, colors, 0, gText_SelectorArrow3);
    }

    if (sData->category == CAT_ALEATORIO)
    {
        AddTextPrinterParameterized3(sData->windowIds[WIN_MON_NAME], FONT_NORMAL, 26, 2, sColorsValues, 0, sText_QuestionMarks);
    }
    else
    {
        u16 species = sCategories[sData->category].speciesList[sData->cursor];
        const u8 *monName = GetSpeciesName(species);
        u32 nameWidth = GetStringWidth(FONT_SMALL, monName, 0);
        u32 x = (72 - nameWidth) / 2;
        AddTextPrinterParameterized3(sData->windowIds[WIN_MON_NAME], FONT_SMALL, x, 4, sColorsValues, 0, monName);
        
        if (sData->blinkTimer < 15) {
            AddTextPrinterParameterized3(sData->windowIds[WIN_MON_NAME], FONT_NORMAL, 0, 2, sColorsLabels, 0, sText_Prev);
            AddTextPrinterParameterized3(sData->windowIds[WIN_MON_NAME], FONT_NORMAL, 64, 2, sColorsLabels, 0, sText_Next);
        }
    }

    AddTextPrinterParameterized3(sData->windowIds[WIN_CONTROLS], FONT_SMALL, 12, 3, sColorsBlack, 0, sText_Controls);
    for (i = 0; i < WIN_COUNT; i++) CopyWindowToVram(sData->windowIds[i], COPYWIN_FULL);
}

void CB2_InitStarterSelection(void)
{
    switch (gMain.state) {
    case 0:
    default:
        SetVBlankCallback(NULL);
        ResetTasks(); ResetSpriteData(); ResetAllPicSprites(); ResetBgsAndClearDma3BusyFlags(0);
        sData = Alloc(sizeof(struct StarterSelectionData));
        sData->category = 0; sData->cursor = 0; sData->scrollOffset = 0; sData->spriteId = 0xFF; sData->blinkTimer = 0;
        DmaFill16(3, 0, (void *)(VRAM), 0x10000); DmaFill32(3, 0, (void *)(PLTT), 0x400);
        
        static const struct BgTemplate bgTemplates[] = {
            { .bg = 0, .charBaseIndex = 2, .mapBaseIndex = 31, .priority = 2 },
            { .bg = 1, .charBaseIndex = 0, .mapBaseIndex = 30, .priority = 0 }
        };
        InitBgsFromTemplates(0, bgTemplates, 2);
        
        static const struct WindowTemplate winTemplates[] = {
            [WIN_TITLE]    = { .bg = 1, .tilemapLeft = 8, .tilemapTop = 2, .width = 14, .height = 2, .paletteNum = 15, .baseBlock = 0x01 },
            [WIN_MENU]     = { .bg = 1, .tilemapLeft = 2, .tilemapTop = 6, .width = 15, .height = 10, .paletteNum = 15, .baseBlock = 0x20 },
            [WIN_MON_NAME] = { .bg = 1, .tilemapLeft = 19, .tilemapTop = 13, .width = 9, .height = 3, .paletteNum = 15, .baseBlock = 0xC0 },
            [WIN_CONTROLS] = { .bg = 1, .tilemapLeft = 1, .tilemapTop = 17, .width = 28, .height = 2, .paletteNum = 15, .baseBlock = 0xF0 },
            DUMMY_WIN_TEMPLATE
        };
        InitWindows(winTemplates);
        SetBgTilemapBuffer(0, Alloc(0x800)); SetBgTilemapBuffer(1, Alloc(0x800));
        FillBgTilemapBufferRect(1, 0, 0, 0, 32, 32, 0);
        FillBgTilemapBufferRect(0, 0, 0, 0, 32, 32, 0);
        
        DmaFill16(3, 0, (void *)(BG_CHAR_ADDR(0)), 0x2000); 
        LoadBgTiles(1, GetWindowFrameTilesPal(4)->tiles, 0x120, BORDER_TILE_OFFSET);
        LoadPalette(GetWindowFrameTilesPal(4)->pal, BG_PLTT_ID(2), 32);
        
        LoadBgTiles(1, sPlatformTiles, 128, PLATFORM_TILE_START);
        LoadPalette(sPlatformPal, BG_PLTT_ID(14), 32);

        u16 txtPal[16] = {0};
        txtPal[0] = 0; 
        txtPal[1] = RGB_WHITE;
        txtPal[2] = RGB_BLACK;       // Letra Negra
        txtPal[3] = RGB(15, 15, 15); // Sombra Gris
        txtPal[4] = RGB(0, 16, 16);
        txtPal[5] = RGB(0, 6, 6);
        txtPal[6] = RGB(0, 24, 24);
        txtPal[7] = RGB(0, 10, 10);
        LoadPalette(txtPal, BG_PLTT_ID(15), 32);

        gPlttBufferUnfaded[0] = RGB_WHITE;
        gPlttBufferFaded[0] = RGB_WHITE;
        
        DrawStarterSelectionOuterBorder();
        CopyBgTilemapBufferToVram(1);
        
        ShowBg(0); ShowBg(1);
        gMain.state = 1; break;
    case 1:
        for (u8 i = 0; i < WIN_COUNT; i++) { sData->windowIds[i] = i; PutWindowTilemap(i); }
        UpdateMonPreview(); DrawUI();
        gMain.state = 2; break;
    case 2:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        SetVBlankCallback(VBlankCB_StarterSelection);
        SetMainCallback2(MainCB2_StarterSelection);
        CreateTask(Task_StarterSelection, 0); break;
    }
}

static void Task_StarterSelection_BackToCharCustomize(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        if (sData->spriteId != 0xFF) FreeAndDestroyMonPicSprite(sData->spriteId);
        if (GetBgTilemapBuffer(0)) Free(GetBgTilemapBuffer(0));
        if (GetBgTilemapBuffer(1)) Free(GetBgTilemapBuffer(1));
        FreeAllWindowBuffers();
        Free(sData);
        DestroyTask(taskId);
        extern void CB2_InitCharCustomize(void);
        SetMainCallback2(CB2_InitCharCustomize);
    }
}

static void Task_StarterSelection(u8 taskId)
{
    if (gPaletteFade.active) return;
    
    sData->blinkTimer++;
    if (sData->blinkTimer >= 30) sData->blinkTimer = 0;
    if (sData->blinkTimer == 0 || sData->blinkTimer == 15) DrawUI();

    if (JOY_NEW(DPAD_UP)) { 
        if (sData->category > 0) { 
            PlaySE(SE_SELECT); sData->category--; sData->cursor = 0; sData->blinkTimer = 0;
            if (sData->category < sData->scrollOffset) sData->scrollOffset = sData->category;
            UpdateMonPreview(); DrawUI(); 
        } 
    }
    else if (JOY_NEW(DPAD_DOWN)) { 
        if (sData->category < CAT_COUNT - 1) { 
            PlaySE(SE_SELECT); sData->category++; sData->cursor = 0; sData->blinkTimer = 0;
            if (sData->category >= sData->scrollOffset + 4) sData->scrollOffset = sData->category - 3;
            UpdateMonPreview(); DrawUI(); 
        } 
    }
    else if (JOY_NEW(DPAD_LEFT)) { if (sData->cursor > 0) { PlaySE(SE_SELECT); sData->cursor--; sData->blinkTimer = 0; UpdateMonPreview(); DrawUI(); } }
    else if (JOY_NEW(DPAD_RIGHT)) { if (sData->cursor < sCategories[sData->category].count - 1) { PlaySE(SE_SELECT); sData->cursor++; sData->blinkTimer = 0; UpdateMonPreview(); DrawUI(); } }
    else if (JOY_NEW(A_BUTTON)) { 
        u16 species;
        if (sData->category == CAT_ALEATORIO) {
            // Pick a random starter from all available (Bulbasaur to Wynaut range)
            u8 randCat = Random() % 4; // Kanto, Johto, Hoenn, Special
            species = sCategories[randCat].speciesList[Random() % sCategories[randCat].count];
        } else {
            species = sCategories[sData->category].speciesList[sData->cursor];
        }
        
        VarSet(VAR_STARTER_MON, species); // This will be used by scripts
        VarSet(VAR_INICIAL_SELECCIONADO, species); // Global tracking
        
        PlaySE(SE_SELECT); 
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK); gTasks[taskId].data[15] = 1; 
    }
    if (gTasks[taskId].data[15] == 1 && !gPaletteFade.active) {
        if (sData->spriteId != 0xFF) FreeAndDestroyMonPicSprite(sData->spriteId);
        if (GetBgTilemapBuffer(0)) Free(GetBgTilemapBuffer(0));
        if (GetBgTilemapBuffer(1)) Free(GetBgTilemapBuffer(1));
        FreeAllWindowBuffers(); 
        
        // Limpieza profunda de VRAM y registros para Birch
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        SetGpuReg(REG_OFFSET_BG0HOFS, 0);
        SetGpuReg(REG_OFFSET_BG0VOFS, 0);
        SetGpuReg(REG_OFFSET_BG1HOFS, 0);
        SetGpuReg(REG_OFFSET_BG1VOFS, 0);
        SetGpuReg(REG_OFFSET_BG2HOFS, 0);
        SetGpuReg(REG_OFFSET_BG2VOFS, 0);
        SetGpuReg(REG_OFFSET_BG3HOFS, 0);
        SetGpuReg(REG_OFFSET_BG3VOFS, 0);
        DmaFill16(3, 0, (void *)VRAM, VRAM_SIZE);
        DmaFill32(3, 0, (void *)PLTT, PLTT_SIZE);
        
        Free(sData); 
        DestroyTask(taskId); 
        SetMainCallback2(CB2_StartNewGameBirchSpeech);
    }
}

static void MainCB2_StarterSelection(void) { RunTasks(); AnimateSprites(); BuildOamBuffer(); UpdatePaletteFade(); }
static void VBlankCB_StarterSelection(void) { LoadOam(); ProcessSpriteCopyRequests(); TransferPlttBuffer(); }
