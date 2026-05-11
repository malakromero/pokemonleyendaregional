#include "global.h"
#include "trainer_pokemon_sprites.h"
#include "bg.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "constants/trainers.h"
#include "data.h"
#include "decompress.h"
#include "event_data.h"
#include "field_effect.h"
#include "gpu_regs.h"
#include "graphics.h"
#include "international_string_util.h"
#include "link.h"
#include "main.h"
#include "main_menu.h"
#include "menu.h"
#include "list_menu.h"
#include "mystery_event_menu.h"
#include "naming_screen.h"
#include "oak_speech.h"
#include "option_menu.h"
#include "char_customize.h"
#include "overworld.h"
#include "palette.h"
#include "pokeball.h"
#include "pokedex.h"
#include "pokemon.h"
#include "multiregion_selection.h"
#include "random.h"
#include "rtc.h"
#include "save.h"
#include "scanline_effect.h"
#include "sound.h"
#include "sprite.h"
#include "strings.h"
#include "string_util.h"
#include "task.h"
#include "text.h"
#include "text_window.h"
#include "title_screen.h"
#include "window.h"
#include "mystery_gift_menu.h"
#include "malloc.h"


#define MAIN_MENU_BORDER_TILE   0x1D5
#define BIRCH_DLG_BASE_TILE_NUM 0xFC

#define OPTION_MENU_FLAG (1 << 15)

// Static RAM declarations
static EWRAM_DATA bool8 sStartedPokeBallTask = 0;
static EWRAM_DATA u16 sCurrItemAndOptionMenuCheck = 0;
static u8 sBirchSpeechMainTaskId;
static u8 sYesNoWindowId;

// Static ROM declarations
static u32 InitMainMenu(bool8);
static void Task_MainMenuCheckSaveFile(u8);
static void Task_MainMenuCheckBattery(u8);
static void Task_WaitForSaveFileErrorWindow(u8);
static void CreateMainMenuErrorWindow(const u8 *);
static void ClearMainMenuWindowTilemap(const struct WindowTemplate *);
static void Task_DisplayMainMenu(u8);
static void Task_WaitForBatteryDryErrorWindow(u8);
static void MainMenu_FormatSavegameText(void);
static void HighlightSelectedMainMenuItem(u8, u8, s16);
static void Task_HandleMainMenuInput(u8);
static void Task_HandleMainMenuAPressed(u8);
static void Task_HandleMainMenuBPressed(u8);
static void Task_NewGameBirchSpeech_Init(u8);
static void AddBirchSpeechObjects(u8);
static void Task_NewGameBirchSpeech_WaitToShowBirch(u8);
static void NewGameBirchSpeech_StartFadeInTarget1OutTarget2(u8, u8);
static void NewGameBirchSpeech_StartFadePlatformOut(u8, u8);
static void Task_NewGameBirchSpeech_WaitForSpriteFadeInWelcome(u8);
static void Task_NewGameBirchSpeech_ThisIsAPokemon(u8);
static void Task_NewGameBirchSpeech_MainSpeech(u8);
static void NewGameBirchSpeech_WaitForThisIsPokemonText(struct TextPrinterTemplate *, u16);
static void Task_NewGameBirchSpeech_AndYouAre(u8);
static void Task_NewGameBirchSpeechSub_WaitForLotad(u8);
static void NewGameBirchSpeech_StartFadeOutTarget1InTarget2(u8, u8);
static void NewGameBirchSpeech_StartFadePlatformIn(u8, u8);
static void Task_NewGameBirchSpeech_AreYouReady(u8);
static void Task_NewGameBirchSpeech_ShrinkPlayer(u8);
static void SpriteCB_MovePlayerDownWhileShrinking(struct Sprite *);
static void Task_NewGameBirchSpeech_WaitForPlayerShrink(u8);
static void Task_NewGameBirchSpeech_FadePlayerToWhite(u8);
static void Task_NewGameBirchSpeech_Cleanup(u8);
static void SpriteCB_Null(struct Sprite *);
static void MainMenu_FormatSavegamePlayer(void);
static void MainMenu_FormatSavegamePokedex(void);
static void MainMenu_FormatSavegameTime(void);
static void MainMenu_FormatSavegameBadges(void);
static void Task_HighlightSelectedMainMenuItem(u8 taskId);
static void Task_NewGameBirchSpeechSub_InitPokeBall(u8 taskId);
static void CB2_NewGameBirchRunner(void);
static void VBlankCB_NewGameBirchRunner(void);
void CB2_StartNewGameBirchSpeech(void);

// Helper functions defined early
static void DrawMainMenuWindowBorder(const struct WindowTemplate *template, u16 baseTileNum)
{
    FillBgTilemapBufferRect(template->bg, baseTileNum, template->tilemapLeft - 1, template->tilemapTop - 1, 1, 1, 2);
    FillBgTilemapBufferRect(template->bg, baseTileNum + 1, template->tilemapLeft, template->tilemapTop - 1, template->width, 1, 2);
    FillBgTilemapBufferRect(template->bg, baseTileNum + 2, template->tilemapLeft + template->width, template->tilemapTop - 1, 1, 1, 2);
    FillBgTilemapBufferRect(template->bg, baseTileNum + 3, template->tilemapLeft - 1, template->tilemapTop, 1, template->height, 2);
    FillBgTilemapBufferRect(template->bg, baseTileNum + 5, template->tilemapLeft + template->width, template->tilemapTop, 1, template->height, 2);
    FillBgTilemapBufferRect(template->bg, baseTileNum + 6, template->tilemapLeft - 1, template->tilemapTop + template->height, 1, 1, 2);
    FillBgTilemapBufferRect(template->bg, baseTileNum + 7, template->tilemapLeft, template->tilemapTop + template->height, template->width, 1, 2);
    FillBgTilemapBufferRect(template->bg, baseTileNum + 8, template->tilemapLeft + template->width, template->tilemapTop + template->height, 1, 1, 2);
    CopyBgTilemapBufferToVram(template->bg);
}

static void DrawMainMenuOuterBorder(void)
{
    // Esquinas
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 0, 0, 0, 1, 1, 2);
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 2, 29, 0, 1, 1, 2);
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 6, 0, 19, 1, 1, 2);
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 8, 29, 19, 1, 1, 2);
    // Bordes horizontales
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 1, 1, 0, 28, 1, 2);
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 7, 1, 19, 28, 1, 2);
    // Bordes verticales
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 3, 0, 1, 1, 18, 2);
    FillBgTilemapBufferRect(0, MAIN_MENU_BORDER_TILE + 5, 29, 1, 1, 18, 2);
    CopyBgTilemapBufferToVram(0);
}

static void ClearMainMenuWindowTilemap(const struct WindowTemplate *template)
{
    FillBgTilemapBufferRect(template->bg, 0, template->tilemapLeft - 1, template->tilemapTop - 1, template->tilemapLeft + template->width + 1, template->tilemapTop + template->height + 1, 2);
    CopyBgTilemapBufferToVram(template->bg);
}

// .rodata
static const struct MenuAction sYesNoActions[] =
{
    { gText_Yes, {NULL} },
    { gText_No, {NULL} }
};

static const u16 sBirchSpeechBgPals[][16] = {
    INCBIN_U16("graphics/birch_speech/bg0.gbapal"),
    INCBIN_U16("graphics/birch_speech/bg1.gbapal")
};

static const u32 sBirchSpeechShadowGfx[] = INCBIN_U32("graphics/birch_speech/shadow.4bpp");
static const u32 sBirchSpeechBgMap[] = INCBIN_U32("graphics/birch_speech/map.bin");
static const u16 sBirchSpeechBgGradientPal[] = INCBIN_U16("graphics/birch_speech/bg2.gbapal");

// Datos generados por grit en barco_data.c
extern const unsigned int barco_dataTiles[];
extern const unsigned short barco_dataMap[];
extern const unsigned short barco_dataPal[];
#define barco_dataTilesLen 19840
#define barco_dataMapLen 2048



static const u8 gText_SaveFileCorrupted[] = _("La partida guardada está corrupta.\nSe cargará la partida anterior.");
static const u8 gText_SaveFileErased[] = _("La partida guardada se ha borrado\ndebido a corrupción o daños.");
static const u8 gJPText_No1MSubCircuit[] = _("1Mサブきばんが ささっていません！");
static const u8 gText_BatteryRunDry[] = _("La batería interna se ha agotado.\nSe puede jugar al juego.\pSin embargo, no ocurrirán eventos\nbasados en el reloj.");

static const u8 gText_MainMenuNewGame[] = _("NUEVA LEYENDA REGIONAL");
static const u8 gText_MainMenuContinue[] = _("CONTINUAR");
static const u8 gText_MainMenuOption[] = _("OPCIONES");

static const u8 gText_ContinueMenuPlayer[] = _("JUGADOR");
static const u8 gText_ContinueMenuTime[] = _("TIEMPO");
static const u8 gText_ContinueMenuPokedex[] = _("POKéDEX");
static const u8 gText_ContinueMenuBadges[] = _("MEDALLAS");

#define MENU_LEFT 2
#define MENU_TOP_WIN0 2
#define MENU_TOP_WIN1 6
#define MENU_TOP_WIN2 2
#define MENU_TOP_WIN3 10
#define MENU_TOP_WIN4 14
#define MENU_WIDTH 26
#define MENU_HEIGHT_WIN0 2
#define MENU_HEIGHT_WIN1 2
#define MENU_HEIGHT_WIN2 6
#define MENU_HEIGHT_WIN3 2
#define MENU_HEIGHT_WIN4 2

#define MENU_LEFT_ERROR 2
#define MENU_TOP_ERROR 15
#define MENU_WIDTH_ERROR 26
#define MENU_HEIGHT_ERROR 4

#define MENU_SHADOW_PADDING 1

#define MENU_WIN_HCOORDS WIN_RANGE(((MENU_LEFT - 1) * 8) + MENU_SHADOW_PADDING, (MENU_LEFT + MENU_WIDTH + 1) * 8 - MENU_SHADOW_PADDING)
#define MENU_WIN_VCOORDS(n) WIN_RANGE(((MENU_TOP_WIN##n - 1) * 8) + MENU_SHADOW_PADDING, (MENU_TOP_WIN##n + MENU_HEIGHT_WIN##n + 1) * 8 - MENU_SHADOW_PADDING)

static const struct WindowTemplate sWindowTemplates_MainMenu[] =
{
    { .bg = 0, .tilemapLeft = MENU_LEFT, .tilemapTop = MENU_TOP_WIN0, .width = MENU_WIDTH, .height = MENU_HEIGHT_WIN0, .paletteNum = 15, .baseBlock = 1 },
    { .bg = 0, .tilemapLeft = MENU_LEFT, .tilemapTop = MENU_TOP_WIN1, .width = MENU_WIDTH, .height = MENU_HEIGHT_WIN1, .paletteNum = 15, .baseBlock = 0x35 },
    { .bg = 0, .tilemapLeft = MENU_LEFT, .tilemapTop = MENU_TOP_WIN2, .width = MENU_WIDTH, .height = MENU_HEIGHT_WIN2, .paletteNum = 15, .baseBlock = 1 },
    { .bg = 0, .tilemapLeft = MENU_LEFT, .tilemapTop = MENU_TOP_WIN3, .width = MENU_WIDTH, .height = MENU_HEIGHT_WIN3, .paletteNum = 15, .baseBlock = 0x9D },
    { .bg = 0, .tilemapLeft = MENU_LEFT, .tilemapTop = MENU_TOP_WIN4, .width = MENU_WIDTH, .height = MENU_HEIGHT_WIN4, .paletteNum = 15, .baseBlock = 0xD1 },
    { .bg = 0, .tilemapLeft = MENU_LEFT_ERROR, .tilemapTop = MENU_TOP_ERROR, .width = MENU_WIDTH_ERROR, .height = MENU_HEIGHT_ERROR, .paletteNum = 15, .baseBlock = 0x16D },
    DUMMY_WIN_TEMPLATE
};

static const struct WindowTemplate sNewGameBirchSpeechTextWindows[] =
{
    { .bg = 0, .tilemapLeft = 2, .tilemapTop = 15, .width = 27, .height = 4, .paletteNum = 1, .baseBlock = 1 },
    DUMMY_WIN_TEMPLATE
};

static const u16 sMainMenuBgPal[] = INCBIN_U16("graphics/interface/main_menu_bg.gbapal");
static const u16 sMainMenuTextPal[] = INCBIN_U16("graphics/interface/main_menu_text.gbapal");

static const u8 sTextColor_Headers[] = {TEXT_DYNAMIC_COLOR_1, TEXT_DYNAMIC_COLOR_2, TEXT_DYNAMIC_COLOR_3};
static const u8 sTextColor_MenuInfo[] = {TEXT_DYNAMIC_COLOR_1, TEXT_COLOR_WHITE, TEXT_DYNAMIC_COLOR_3};

static const struct BgTemplate sMainMenuBgTemplates[] = {
    { .bg = 0, .charBaseIndex = 2, .mapBaseIndex = 30, .screenSize = 0, .paletteMode = 0, .priority = 0, .baseTile = 0 },
    { .bg = 1, .charBaseIndex = 0, .mapBaseIndex = 7, .screenSize = 0, .paletteMode = 0, .priority = 3, .baseTile = 0 }
};

static const struct BgTemplate sBirchBgTemplates[] = {
    { .bg = 0, .charBaseIndex = 2, .mapBaseIndex = 31, .screenSize = 0, .paletteMode = 0, .priority = 0, .baseTile = 0 },
    { .bg = 1, .charBaseIndex = 0, .mapBaseIndex = 30, .screenSize = 0, .paletteMode = 1, .priority = 2, .baseTile = 0 }
};

static const union AffineAnimCmd sSpriteAffineAnim_PlayerShrink[] = {
    AFFINEANIMCMD_FRAME(-2, -2, 0, 0x30),
    AFFINEANIMCMD_END
};

static const union AffineAnimCmd *const sSpriteAffineAnimTable_PlayerShrink[] = { sSpriteAffineAnim_PlayerShrink };

enum { HAS_NO_SAVED_GAME, HAS_SAVED_GAME };
enum { ACTION_NEW_GAME, ACTION_CONTINUE, ACTION_OPTION };

// Mapeo de índices de personalización a IDs de Trainer Pic
static const u16 sCustomTrainerPics[] = {
    TRAINER_PIC_FRONT_BRENDAN, 
    TRAINER_PIC_FRONT_MAY, 
    TRAINER_PIC_FRONT_RED,
    TRAINER_PIC_FRONT_LEAF, 
    TRAINER_PIC_FRONT_MALAK, 
    TRAINER_PIC_FRONT_RIVAL_LATE_FRLG, // Blue
    TRAINER_PIC_FRONT_GOLD, 
    TRAINER_PIC_FRONT_KRIS, 
    TRAINER_PIC_FRONT_SILVER
};

// Tablas de personalización removidas (usando char_customize.h)


static void ApplyCustomPaletteToTrainer(u8 spriteId)
{
    u8 spriteIndex = gCharCustomization.spriteIndex;
    u8 palSlot = gSprites[spriteId].oam.paletteNum;
    u16 *objPal = &gPlttBufferUnfaded[OBJ_PLTT_ID(palSlot)];

    ApplyPlayerCustomColorsToPalette(objPal, spriteIndex, gCharCustomization.skinColor, gCharCustomization.outfitColor);
    CpuCopy16(objPal, &gPlttBufferFaded[OBJ_PLTT_ID(palSlot)], 32);
}



static void CB2_MainMenu(void) { RunTasks(); AnimateSprites(); BuildOamBuffer(); UpdatePaletteFade(); }
static void VBlankCB_MainMenu(void) { LoadOam(); ProcessSpriteCopyRequests(); TransferPlttBuffer(); }

static void CB2_NewGameBirchRunner(void) { RunTasks(); AnimateSprites(); BuildOamBuffer(); UpdatePaletteFade(); }
static void VBlankCB_NewGameBirchRunner(void) { 
    LoadOam(); 
    ProcessSpriteCopyRequests(); 
    TransferPlttBuffer(); 
}

void CB2_StartNewGameBirchSpeech(void)
{
    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    ResetBgsAndClearDma3BusyFlags(0);
    ResetTasks();
    ResetSpriteData();
    FreeAllSpritePalettes();
    SetVBlankCallback(VBlankCB_NewGameBirchRunner);
    SetMainCallback2(CB2_NewGameBirchRunner);
    CreateTask(Task_NewGameBirchSpeech_Init, 0);
}

void CB2_InitMainMenu(void) { InitMainMenu(FALSE); }
void CB2_ReinitMainMenu(void) { InitMainMenu(TRUE); }

static u32 InitMainMenu(bool8 returningFromOptionsMenu)
{
    SetVBlankCallback(NULL); SetGpuReg(REG_OFFSET_DISPCNT, 0);
    DmaFill16(3, 0, (void *)VRAM, VRAM_SIZE); DmaFill32(3, 0, (void *)OAM, OAM_SIZE); DmaFill16(3, 0, (void *)(PLTT + 2), PLTT_SIZE - 2);
    ResetPaletteFade(); LoadPalette(sMainMenuBgPal, BG_PLTT_ID(0), 32); 
    // Forzar fondo azul marino oscuro para que resalte el cian
    gPlttBufferUnfaded[0] = RGB(2, 4, 8); 
    gPlttBufferFaded[0] = RGB(2, 4, 8);
    LoadPalette(sMainMenuTextPal, BG_PLTT_ID(15), 32);
    ScanlineEffect_Stop(); ResetTasks(); ResetSpriteData(); FreeAllSpritePalettes();
    if (returningFromOptionsMenu) BeginNormalPaletteFade(PALETTES_ALL, 0, 0x10, 0, RGB_BLACK);
    else BeginNormalPaletteFade(PALETTES_ALL, 0, 0x10, 0, RGB_WHITEALPHA);
    ResetBgsAndClearDma3BusyFlags(0); InitBgsFromTemplates(0, sMainMenuBgTemplates, 2);
    InitWindows(sWindowTemplates_MainMenu); DeactivateAllTextPrinters();
    LoadBgTiles(0, GetWindowFrameTilesPal(4)->tiles, 0x120, MAIN_MENU_BORDER_TILE);
    LoadPalette(GetWindowFrameTilesPal(4)->pal, BG_PLTT_ID(2), 32);
    DrawMainMenuOuterBorder();
    EnableInterrupts(1); SetVBlankCallback(VBlankCB_MainMenu); SetMainCallback2(CB2_MainMenu);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
    ShowBg(0); HideBg(1); CreateTask(Task_MainMenuCheckSaveFile, 0);
    return 0;
}

static void Task_MainMenuCheckSaveFile(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_BG0 | WININ_WIN0_OBJ);
        SetGpuReg(REG_OFFSET_WINOUT, WINOUT_WIN01_BG0 | WINOUT_WIN01_OBJ | WINOUT_WIN01_CLR);
        SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_EFFECT_DARKEN | BLDCNT_TGT1_BG0);
        SetGpuReg(REG_OFFSET_BLDY, 7);
        if (gSaveFileStatus == SAVE_STATUS_OK) { gTasks[taskId].data[0] = HAS_SAVED_GAME; gTasks[taskId].func = Task_MainMenuCheckBattery; }
        else if (gSaveFileStatus == SAVE_STATUS_CORRUPT) { CreateMainMenuErrorWindow(gText_SaveFileErased); gTasks[taskId].data[0] = HAS_NO_SAVED_GAME; gTasks[taskId].func = Task_WaitForSaveFileErrorWindow; }
        else { gTasks[taskId].data[0] = HAS_NO_SAVED_GAME; gTasks[taskId].func = Task_MainMenuCheckBattery; }
        gTasks[taskId].data[1] = sCurrItemAndOptionMenuCheck & ~OPTION_MENU_FLAG;
        gTasks[taskId].data[12] = gTasks[taskId].data[0] + 2;
    }
}

static void Task_WaitForSaveFileErrorWindow(u8 taskId)
{
    RunTextPrinters();
    if (!IsTextPrinterActiveOnWindow(5) && (JOY_NEW(A_BUTTON))) { ClearWindowTilemap(5); ClearMainMenuWindowTilemap(&sWindowTemplates_MainMenu[5]); gTasks[taskId].func = Task_MainMenuCheckBattery; }
}

static void Task_MainMenuCheckBattery(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        if (!(RtcGetErrorStatus() & RTC_ERR_FLAG_MASK)) gTasks[taskId].func = Task_DisplayMainMenu;
        else { CreateMainMenuErrorWindow(gText_BatteryRunDry); gTasks[taskId].func = Task_WaitForBatteryDryErrorWindow; }
    }
}

static void Task_WaitForBatteryDryErrorWindow(u8 taskId)
{
    RunTextPrinters();
    if (!IsTextPrinterActiveOnWindow(5) && (JOY_NEW(A_BUTTON))) { ClearWindowTilemap(5); ClearMainMenuWindowTilemap(&sWindowTemplates_MainMenu[5]); gTasks[taskId].func = Task_DisplayMainMenu; }
}

static void Task_DisplayMainMenu(u8 taskId)
{
    u16 palette;
    if (!gPaletteFade.active)
    {
        palette = RGB_BLACK; LoadPalette(&palette, BG_PLTT_ID(15) + 14, 2);
        palette = RGB_WHITE; LoadPalette(&palette, BG_PLTT_ID(15) + 10, 2);
        palette = RGB(12, 12, 12); LoadPalette(&palette, BG_PLTT_ID(15) + 11, 2);
        palette = RGB(26, 26, 25); LoadPalette(&palette, BG_PLTT_ID(15) + 12, 2);
        palette = (gSaveBlock2Ptr->playerGender == MALE) ? RGB(4, 16, 31) : RGB(31, 3, 21); LoadPalette(&palette, BG_PLTT_ID(15) + 1, 2);
        if (gTasks[taskId].data[0] == HAS_NO_SAVED_GAME)
        {
            FillWindowPixelBuffer(0, PIXEL_FILL(0xA)); FillWindowPixelBuffer(1, PIXEL_FILL(0xA));
            AddTextPrinterParameterized3(0, FONT_NORMAL, 0, 1, sTextColor_Headers, TEXT_SKIP_DRAW, gText_MainMenuNewGame);
            AddTextPrinterParameterized3(1, FONT_NORMAL, 0, 1, sTextColor_Headers, TEXT_SKIP_DRAW, gText_MainMenuOption);
            PutWindowTilemap(0); PutWindowTilemap(1); CopyWindowToVram(0, COPYWIN_GFX); CopyWindowToVram(1, COPYWIN_GFX);
            DrawMainMenuWindowBorder(&sWindowTemplates_MainMenu[0], MAIN_MENU_BORDER_TILE); DrawMainMenuWindowBorder(&sWindowTemplates_MainMenu[1], MAIN_MENU_BORDER_TILE);
        }
        else
        {
            FillWindowPixelBuffer(2, PIXEL_FILL(0xA)); FillWindowPixelBuffer(3, PIXEL_FILL(0xA)); FillWindowPixelBuffer(4, PIXEL_FILL(0xA));
            AddTextPrinterParameterized3(2, FONT_NORMAL, 0, 1, sTextColor_Headers, TEXT_SKIP_DRAW, gText_MainMenuContinue);
            AddTextPrinterParameterized3(3, FONT_NORMAL, 0, 1, sTextColor_Headers, TEXT_SKIP_DRAW, gText_MainMenuNewGame);
            AddTextPrinterParameterized3(4, FONT_NORMAL, 0, 1, sTextColor_Headers, TEXT_SKIP_DRAW, gText_MainMenuOption);
            MainMenu_FormatSavegameText(); PutWindowTilemap(2); PutWindowTilemap(3); PutWindowTilemap(4);
            CopyWindowToVram(2, COPYWIN_GFX); CopyWindowToVram(3, COPYWIN_GFX); CopyWindowToVram(4, COPYWIN_GFX);
            DrawMainMenuWindowBorder(&sWindowTemplates_MainMenu[2], MAIN_MENU_BORDER_TILE); DrawMainMenuWindowBorder(&sWindowTemplates_MainMenu[3], MAIN_MENU_BORDER_TILE); DrawMainMenuWindowBorder(&sWindowTemplates_MainMenu[4], MAIN_MENU_BORDER_TILE);
        }
        gTasks[taskId].func = Task_HighlightSelectedMainMenuItem;
    }
}

static void Task_HighlightSelectedMainMenuItem(u8 taskId) { HighlightSelectedMainMenuItem(gTasks[taskId].data[0], gTasks[taskId].data[1], 0); gTasks[taskId].func = Task_HandleMainMenuInput; }

static void Task_HandleMainMenuInput(u8 taskId)
{
    if (JOY_NEW(A_BUTTON)) { PlaySE(SE_SELECT); BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK); gTasks[taskId].func = Task_HandleMainMenuAPressed; }
    else if (JOY_NEW(B_BUTTON)) { PlaySE(SE_SELECT); BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_WHITEALPHA); gTasks[taskId].func = Task_HandleMainMenuBPressed; }
    else if ((JOY_NEW(DPAD_UP)) && gTasks[taskId].data[1] > 0) { gTasks[taskId].data[1]--; gTasks[taskId].func = Task_HighlightSelectedMainMenuItem; }
    else if ((JOY_NEW(DPAD_DOWN)) && gTasks[taskId].data[1] < gTasks[taskId].data[12] - 1) { gTasks[taskId].data[1]++; gTasks[taskId].func = Task_HighlightSelectedMainMenuItem; }
}

static void Task_HandleMainMenuAPressed(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        u8 action; FreeAllWindowBuffers();
        if (gTasks[taskId].data[0] == HAS_NO_SAVED_GAME) action = (gTasks[taskId].data[1] == 0) ? ACTION_NEW_GAME : ACTION_OPTION;
        else action = (gTasks[taskId].data[1] == 0) ? ACTION_CONTINUE : (gTasks[taskId].data[1] == 1 ? ACTION_NEW_GAME : ACTION_OPTION);
        if (action == ACTION_NEW_GAME) { SetMainCallback2(CB2_InitMultiregionSelection); DestroyTask(taskId); }
        else if (action == ACTION_CONTINUE) { SetMainCallback2(CB2_ContinueSavedGame); DestroyTask(taskId); }
        else { gMain.savedCallback = CB2_ReinitMainMenu; SetMainCallback2(CB2_InitOptionMenu); DestroyTask(taskId); }
    }
}

static void Task_HandleMainMenuBPressed(u8 taskId) { if (!gPaletteFade.active) { FreeAllWindowBuffers(); SetMainCallback2(CB2_InitTitleScreen); DestroyTask(taskId); } }

static void HighlightSelectedMainMenuItem(u8 menuType, u8 selectedMenuItem, s16 isScrolled)
{
    SetGpuReg(REG_OFFSET_WIN0H, MENU_WIN_HCOORDS);
    if (menuType == HAS_NO_SAVED_GAME)
    {
        if (selectedMenuItem == 0) SetGpuReg(REG_OFFSET_WIN0V, MENU_WIN_VCOORDS(0));
        else SetGpuReg(REG_OFFSET_WIN0V, MENU_WIN_VCOORDS(1));
    }
    else
    {
        if (selectedMenuItem == 0) SetGpuReg(REG_OFFSET_WIN0V, MENU_WIN_VCOORDS(2));
        else if (selectedMenuItem == 1) SetGpuReg(REG_OFFSET_WIN0V, MENU_WIN_VCOORDS(3));
        else SetGpuReg(REG_OFFSET_WIN0V, MENU_WIN_VCOORDS(4));
    }
}

static void Task_NewGameBirchSpeech_Init(u8 taskId)
{
    // CARGA GLITCHEADA INMEDIATA: Lo primero es romper los colores antes de que se vea nada
    {
        u16 i;
        u16 glitchPal[256];
        for (i = 0; i < 256; i++) glitchPal[i] = barco_dataPal[i] ^ 0x7FFF;
        LoadPalette(glitchPal, 0, 512);
        CpuCopy16(glitchPal, gPlttBufferFaded, 512);
    }

    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_DISPCNT, 0); 
    ResetBgsAndClearDma3BusyFlags(0);
    
    // Inicializar capas BG0 (texto) y BG1 (fondo)
    InitBgsFromTemplates(0, sBirchBgTemplates, ARRAY_COUNT(sBirchBgTemplates));
    
    // Cargar Sombras
    CpuCopy16(sBirchSpeechShadowGfx, (void *)OBJ_VRAM0, 0x800); 
    
    ResetSpriteData(); 
    FreeAllSpritePalettes(); 
    ResetAllPicSprites(); 
    sStartedPokeBallTask = FALSE; // Resetear flag de Mew
    AddBirchSpeechObjects(taskId);
    
    SetBgAttribute(1, BG_ATTR_PALETTEMODE, 1);
    LoadPalette(gStandardMenuPalette, BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    ShowBg(1);
    PlayBGM(MUS_RUTA122); 
    
    // CARGA DE GRÁFICOS
    DmaCopy16(3, barco_dataTiles, (void *)(BG_CHAR_ADDR(0)), barco_dataTilesLen);
    DmaCopy16(3, barco_dataMap, (void *)(BG_SCREEN_ADDR(30)), barco_dataMapLen);
    
    SetVBlankCallback(VBlankCB_NewGameBirchRunner);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP | DISPCNT_BG0_ON | DISPCNT_BG1_ON); 
    
    gTasks[taskId].data[7] = 60; 
    gTasks[taskId].func = Task_NewGameBirchSpeech_WaitToShowBirch;
}

static void Task_NewGameBirchSpeech_WaitToShowBirch(u8 taskId)
{
    if (gTasks[taskId].data[7]) 
    {
        gTasks[taskId].data[7]--;
    }
    else
    {
        // Restauración total y avance
        LoadPalette(barco_dataPal, 0, 512);
        CpuCopy16(barco_dataPal, gPlttBufferFaded, 512);
        
        u8 spriteId = gTasks[taskId].data[8]; 
        gSprites[spriteId].x = 136; 
        gSprites[spriteId].y = 52; 
        gSprites[spriteId].invisible = FALSE; 
        gSprites[spriteId].oam.objMode = ST_OAM_OBJ_BLEND;
        
        NewGameBirchSpeech_StartFadeInTarget1OutTarget2(taskId, 10); 
        NewGameBirchSpeech_StartFadePlatformOut(taskId, 20); 
        
        gTasks[taskId].data[7] = 80; 
        gTasks[taskId].func = Task_NewGameBirchSpeech_WaitForSpriteFadeInWelcome;
    }
}

static void Task_NewGameBirchSpeech_WaitForSpriteFadeInWelcome(u8 taskId)
{
    if (gTasks[taskId].data[5])
    {
        gSprites[gTasks[taskId].data[8]].oam.objMode = ST_OAM_OBJ_NORMAL;
        if (gTasks[taskId].data[7]) gTasks[taskId].data[7]--;
        else
        {
            InitWindows(sNewGameBirchSpeechTextWindows); 
            
            // Primero cargamos el barco completo (256 colores)
            LoadPalette(barco_dataPal, 0, 512);
            // Y luego inyectamos el cuadro de texto en el Slot 1 (índices 16-31)
            // Esto sobrescribe el hueco vacío del barco sin romper nada
            LoadMessageBoxGfx(0, BIRCH_DLG_BASE_TILE_NUM, BG_PLTT_ID(1)); 
            
            DrawDialogFrameWithCustomTile(0, TRUE, BIRCH_DLG_BASE_TILE_NUM);
            {
                const u8 *welcomeText;
                switch (VarGet(VAR_REGION_SELECCIONADA))
                {
                    case 0: welcomeText = gText_Malak_Welcome_Kanto; break;
                    case 1: welcomeText = gText_Malak_Welcome_Johto; break;
                    case 2: welcomeText = gText_Malak_Welcome_Hoenn; break;
                    default: welcomeText = gText_Malak_Welcome; break;
                }
                StringExpandPlaceholders(gStringVar4, welcomeText); 
            }
            AddTextPrinterForMessage(TRUE); 
            gTasks[taskId].func = Task_NewGameBirchSpeech_ThisIsAPokemon;
        }
    }
}

static void Task_NewGameBirchSpeech_ThisIsAPokemon(u8 taskId)
{
    if (!gPaletteFade.active && !RunTextPrintersAndIsPrinter0Active()) { gTasks[taskId].func = Task_NewGameBirchSpeech_MainSpeech; StringExpandPlaceholders(gStringVar4, gText_Malak_Pokemon); AddTextPrinterWithCallbackForMessage(TRUE, NewGameBirchSpeech_WaitForThisIsPokemonText); sBirchSpeechMainTaskId = taskId; }
}

static void Task_NewGameBirchSpeech_MainSpeech(u8 taskId) { if (!RunTextPrintersAndIsPrinter0Active()) { StringExpandPlaceholders(gStringVar4, gText_Malak_MainSpeech); AddTextPrinterForMessage(TRUE); gTasks[taskId].func = Task_NewGameBirchSpeech_AndYouAre; } }

static void Task_NewGameBirchSpeechSub_InitPokeBall(u8 taskId) 
{ 
    u8 spriteId = gTasks[sBirchSpeechMainTaskId].data[9]; 
    gSprites[spriteId].x = 100; 
    gSprites[spriteId].y = 65; // Consistente con AddBirchSpeechObjects
    gSprites[spriteId].invisible = FALSE; 
    CreatePokeballSpriteToReleaseMon(spriteId, gSprites[spriteId].oam.paletteNum, 112, 58, 0, 0, 32, PALETTES_BG, SPECIES_MEW); 
    gTasks[taskId].func = Task_NewGameBirchSpeechSub_WaitForLotad; 
}

static void Task_NewGameBirchSpeechSub_WaitForLotad(u8 taskId) { if (gSprites[gTasks[sBirchSpeechMainTaskId].data[9]].callback == SpriteCallbackDummy) DestroyTask(taskId); }

static void Task_NewGameBirchSpeech_AndYouAre(u8 taskId) 
{ 
    if (!RunTextPrintersAndIsPrinter0Active()) 
    { 
        gSkipBirchPlayerSetup = TRUE; 
        StringExpandPlaceholders(gStringVar4, gText_Malak_AreYouReady); 
        AddTextPrinterForMessage(TRUE); 
        
        // Iniciar desvanecimiento de Malak y Mew
        gSprites[gTasks[taskId].data[8]].oam.objMode = ST_OAM_OBJ_BLEND; 
        gSprites[gTasks[taskId].data[9]].oam.objMode = ST_OAM_OBJ_BLEND; 
        
        NewGameBirchSpeech_StartFadeOutTarget1InTarget2(taskId, 2); 
        NewGameBirchSpeech_StartFadePlatformIn(taskId, 1); 
        
        gTasks[taskId].data[7] = 64; 
        gTasks[taskId].func = Task_NewGameBirchSpeech_AreYouReady; 
    } 
}

static void Task_NewGameBirchSpeech_AreYouReady(u8 taskId)
{
    if (gTasks[taskId].data[5]) 
    { 
        // Malak y Mew ya terminaron de desvanecerse. Los ocultamos definitivamente.
        gSprites[gTasks[taskId].data[8]].invisible = TRUE; 
        gSprites[gTasks[taskId].data[9]].invisible = TRUE; 
        
        if (gTasks[taskId].data[7]) 
        { 
            gTasks[taskId].data[7]--; 
            return; 
        }
        
        // Ahora sí, mostramos al jugador seleccionado
        u8 spriteId = gTasks[taskId].data[10]; 
        gSprites[spriteId].x = 120; 
        gSprites[spriteId].y = 52; 
        gSprites[spriteId].invisible = FALSE; 
        gSprites[spriteId].oam.objMode = ST_OAM_OBJ_BLEND; 
        gTasks[taskId].data[2] = spriteId; 
        
        NewGameBirchSpeech_StartFadeInTarget1OutTarget2(taskId, 2); 
        NewGameBirchSpeech_StartFadePlatformOut(taskId, 1); 
        gTasks[taskId].func = Task_NewGameBirchSpeech_ShrinkPlayer; 
    }
}

static void Task_NewGameBirchSpeech_ShrinkPlayer(u8 taskId)
{
    if (gTasks[taskId].data[5])
    {
        if (!RunTextPrintersAndIsPrinter0Active()) 
        { 
            u8 spriteId = gTasks[taskId].data[2]; 
            
            // Forzar modo afín y asignar animación
            gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
            gSprites[spriteId].affineAnims = sSpriteAffineAnimTable_PlayerShrink;
            
            // Inicializar y comenzar
            InitSpriteAffineAnim(&gSprites[spriteId]);
            StartSpriteAffineAnim(&gSprites[spriteId], 0);
            
            gSprites[spriteId].callback = SpriteCB_MovePlayerDownWhileShrinking; 
            BeginNormalPaletteFade(PALETTES_BG, 0, 0, 16, RGB_BLACK); 
            FadeOutBGM(4); 
            gTasks[taskId].func = Task_NewGameBirchSpeech_WaitForPlayerShrink; 
        }
    }
}

static void Task_NewGameBirchSpeech_WaitForPlayerShrink(u8 taskId) 
{ 
    if (gSprites[gTasks[taskId].data[2]].affineAnimEnded) 
        gTasks[taskId].func = Task_NewGameBirchSpeech_FadePlayerToWhite; 
}

static void Task_NewGameBirchSpeech_FadePlayerToWhite(u8 taskId) 
{ 
    if (!gPaletteFade.active) 
    { 
        gSprites[gTasks[taskId].data[2]].callback = SpriteCB_Null; 
        BeginNormalPaletteFade(PALETTES_OBJECTS, 0, 0, 16, RGB_WHITEALPHA); 
        gTasks[taskId].func = Task_NewGameBirchSpeech_Cleanup; 
    } 
}

static void Task_NewGameBirchSpeech_Cleanup(u8 taskId) 
{ 
    if (!gPaletteFade.active) 
    { 
        // 1. Detener todo proceso de dibujo de la intro
        SetVBlankCallback(NULL);
        ResetBgsAndClearDma3BusyFlags(0);
        
        // 2. Limpiar TODA la memoria de sprites y paletas de la intro
        ResetSpriteData();
        FreeAllSpritePalettes();
        ResetAllPicSprites(); 
        
        // 3. Limpiar buffers de ventanas
        FreeAllWindowBuffers(); 
        
        // 4. Saltar a la nueva partida
        SetMainCallback2(CB2_NewGame); 
        DestroyTask(taskId); 
    } 
}

static void SpriteCB_MovePlayerDownWhileShrinking(struct Sprite *sprite) 
{ 
    u32 y = (sprite->y << 16) + sprite->data[0] + 0xC000; 
    sprite->y = y >> 16; 
    sprite->data[0] = y; 
}

static void AddBirchSpeechObjects(u8 taskId)
{
    u8 spriteId; 
    
    // Malak
    spriteId = AddNewGameBirchObject(0x88, 0x3C, 1); 
    gSprites[spriteId].callback = SpriteCB_Null; 
    gSprites[spriteId].invisible = TRUE; 
    gTasks[taskId].data[8] = spriteId;
    
    // Mew (Subido de Y=75 a Y=65 para que no quede tan abajo)
    spriteId = CreateMonPicSprite_Affine(SPECIES_MEW, FALSE, 0, MON_PIC_AFFINE_FRONT, 100, 65, 14, TAG_NONE); 
    gSprites[spriteId].callback = SpriteCB_Null; 
    gSprites[spriteId].invisible = TRUE; 
    gTasks[taskId].data[9] = spriteId;
    
    // Personaje Seleccionado (Carga dinámica según personalización)
    u16 trainerPicId = sCustomTrainerPics[gCharCustomization.spriteIndex];
    spriteId = CreateTrainerSprite(trainerPicId, 120, 52, 0, NULL); 
    gSprites[spriteId].callback = SpriteCB_Null; 
    gSprites[spriteId].invisible = TRUE; 
    gTasks[taskId].data[10] = spriteId;
    
    // Aplicamos los colores personalizados al sprite recién creado
    ApplyCustomPaletteToTrainer(spriteId);
}

static void SpriteCB_Null(struct Sprite *sprite) {}

static void Task_NewGameBirchSpeech_FadeOutTarget1InTarget2(u8 taskId) 
{ 
    s16 *data = gTasks[taskId].data; 
    if (data[1] == 0) 
    { 
        gTasks[data[0]].data[5] = TRUE; 
        SetGpuReg(REG_OFFSET_BLDCNT, 0); 
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        DestroyTask(taskId); 
    } 
    else if (data[4]) data[4]--; 
    else 
    { 
        data[4] = data[3]; 
        data[1]--; 
        data[2]++; 
        SetGpuReg(REG_OFFSET_BLDALPHA, data[1] + (data[2] << 8)); 
    } 
}

static void NewGameBirchSpeech_StartFadeOutTarget1InTarget2(u8 taskId, u8 delay) { u8 taskId2; SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT2_BG1 | BLDCNT_EFFECT_BLEND | BLDCNT_TGT1_OBJ); SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(16, 0)); gTasks[taskId].data[5] = 0; taskId2 = CreateTask(Task_NewGameBirchSpeech_FadeOutTarget1InTarget2, 0); gTasks[taskId2].data[0] = taskId; gTasks[taskId2].data[1] = 16; gTasks[taskId2].data[2] = 0; gTasks[taskId2].data[3] = delay; gTasks[taskId2].data[4] = delay; }

static void Task_NewGameBirchSpeech_FadeInTarget1OutTarget2(u8 taskId) 
{ 
    s16 *data = gTasks[taskId].data; 
    
    // EFECTO UNIFICADO: Limpiar el barco mientras aparece el personaje
    // data[1] va de 0 a 16. Calculamos weight de 256 (Glitch) a 0 (Original).
    u16 weight = 256 - (data[1] * 16);
    u16 i, j;
    
    for (i = 0; i < 16; i++)
    {
        // NO tocar la paleta del cuadro de texto (Bank 1) ni de los bordes (Bank 15)
        if (i == 1 || i == 15) continue;
        
        u16 tempGlitch[16];
        for (j = 0; j < 16; j++) 
            tempGlitch[j] = barco_dataPal[i * 16 + j] ^ 0x7FFF;
            
        AvgPaletteWeighted(tempGlitch, (u16 *)barco_dataPal + (i * 16), gPlttBufferFaded + (i * 16), weight);
    }

    if (data[1] == 16) 
    { 
        gTasks[data[0]].data[5] = TRUE; 
        SetGpuReg(REG_OFFSET_BLDCNT, 0); 
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        DestroyTask(taskId); 
    } 
    else if (data[4]) data[4]--; 
    else 
    { 
        data[4] = data[3]; 
        data[1]++; 
        data[2]--; 
        SetGpuReg(REG_OFFSET_BLDALPHA, data[1] + (data[2] << 8)); 
    } 
}

static void NewGameBirchSpeech_StartFadeInTarget1OutTarget2(u8 taskId, u8 delay) { u8 taskId2; SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT2_BG1 | BLDCNT_EFFECT_BLEND | BLDCNT_TGT1_OBJ); SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(0, 16)); gTasks[taskId].data[5] = 0; taskId2 = CreateTask(Task_NewGameBirchSpeech_FadeInTarget1OutTarget2, 0); gTasks[taskId2].data[0] = taskId; gTasks[taskId2].data[1] = 0; gTasks[taskId2].data[2] = 16; gTasks[taskId2].data[3] = delay; gTasks[taskId2].data[4] = delay; }

static void Task_NewGameBirchSpeech_FadePlatformIn(u8 taskId) { s16 *data = gTasks[taskId].data; if (data[2]) data[2]--; else if (data[1] == 8) DestroyTask(taskId); else if (data[4]) data[4]--; else { data[4] = data[3]; data[1]++; LoadPalette(&sBirchSpeechBgGradientPal[data[1]], BG_PLTT_ID(0) + 1, 16); } }

static void NewGameBirchSpeech_StartFadePlatformIn(u8 taskId, u8 delay) { u8 taskId2 = CreateTask(Task_NewGameBirchSpeech_FadePlatformIn, 0); gTasks[taskId2].data[0] = taskId; gTasks[taskId2].data[1] = 0; gTasks[taskId2].data[2] = 8; gTasks[taskId2].data[3] = delay; gTasks[taskId2].data[4] = delay; }

static void Task_NewGameBirchSpeech_FadePlatformOut(u8 taskId) { s16 *data = gTasks[taskId].data; if (data[2]) data[2]--; else if (data[1] == 0) DestroyTask(taskId); else if (data[4]) data[4]--; else { data[4] = data[3]; data[1]--; LoadPalette(&sBirchSpeechBgGradientPal[data[1]], BG_PLTT_ID(0) + 1, 16); } }

static void NewGameBirchSpeech_StartFadePlatformOut(u8 taskId, u8 delay) { u8 taskId2 = CreateTask(Task_NewGameBirchSpeech_FadePlatformOut, 0); gTasks[taskId2].data[0] = taskId; gTasks[taskId2].data[1] = 8; gTasks[taskId2].data[2] = 8; gTasks[taskId2].data[3] = delay; gTasks[taskId2].data[4] = delay; }

void CreateYesNoMenuParameterized(u8 x, u8 y, u16 borderTileNum, u16 windowTileNum, u8 borderPalette, u8 windowPalette)
{
    struct WindowTemplate sp;
    sp.bg = 0; sp.tilemapLeft = x; sp.tilemapTop = y; sp.width = 5; sp.height = 4; sp.paletteNum = windowPalette; sp.baseBlock = windowTileNum;
    sYesNoWindowId = AddWindow(&sp);
    DrawMainMenuWindowBorder(&sp, borderTileNum);
    PrintMenuActionTextsInUpperLeftCorner(sYesNoWindowId, 2, sYesNoActions, NULL);
    InitMenuInUpperLeftCornerNormal(sYesNoWindowId, 2, 0);
    CopyWindowToVram(sYesNoWindowId, COPYWIN_GFX);
}

static void NewGameBirchSpeech_WaitForThisIsPokemonText(struct TextPrinterTemplate *printer, u16 renderCmd) 
{ 
    // Detectar tanto el código de pausa original como el salto de página \p (0xFB)
    u8 prevChar = *(printer->currentChar - 2);
    if ((prevChar == EXT_CTRL_CODE_PAUSE || prevChar == CHAR_PROMPT_CLEAR) && !sStartedPokeBallTask) 
    { 
        sStartedPokeBallTask = TRUE; 
        CreateTask(Task_NewGameBirchSpeechSub_InitPokeBall, 0); 
    } 
}
static void MainMenu_FormatSavegameText(void) { MainMenu_FormatSavegamePlayer(); MainMenu_FormatSavegamePokedex(); MainMenu_FormatSavegameTime(); MainMenu_FormatSavegameBadges(); }
static void MainMenu_FormatSavegamePlayer(void) { StringExpandPlaceholders(gStringVar4, gText_ContinueMenuPlayer); AddTextPrinterParameterized3(2, FONT_NORMAL, 0, 17, sTextColor_MenuInfo, TEXT_SKIP_DRAW, gStringVar4); AddTextPrinterParameterized3(2, FONT_NORMAL, GetStringRightAlignXOffset(FONT_NORMAL, gSaveBlock2Ptr->playerName, 100), 17, sTextColor_MenuInfo, TEXT_SKIP_DRAW, gSaveBlock2Ptr->playerName); }
static void MainMenu_FormatSavegameTime(void) { u8 str[0x20], *ptr; StringExpandPlaceholders(gStringVar4, gText_ContinueMenuTime); AddTextPrinterParameterized3(2, FONT_NORMAL, 0x6C, 17, sTextColor_MenuInfo, TEXT_SKIP_DRAW, gStringVar4); ptr = ConvertIntToDecimalStringN(str, gSaveBlock2Ptr->playTimeHours, STR_CONV_MODE_LEFT_ALIGN, 3); *ptr = 0xF0; ConvertIntToDecimalStringN(ptr + 1, gSaveBlock2Ptr->playTimeMinutes, STR_CONV_MODE_LEADING_ZEROS, 2); AddTextPrinterParameterized3(2, FONT_NORMAL, GetStringRightAlignXOffset(FONT_NORMAL, str, 0xD0), 17, sTextColor_MenuInfo, TEXT_SKIP_DRAW, str); }
static void MainMenu_FormatSavegamePokedex(void) { u8 str[0x20]; u16 dexCount; if (FlagGet(FLAG_SYS_POKEDEX_GET)) { dexCount = IsNationalPokedexEnabled() ? GetNationalPokedexCount(FLAG_GET_CAUGHT) : GetRegionalPokedexCount(FLAG_GET_CAUGHT); StringExpandPlaceholders(gStringVar4, gText_ContinueMenuPokedex); AddTextPrinterParameterized3(2, FONT_NORMAL, 0, 33, sTextColor_MenuInfo, TEXT_SKIP_DRAW, gStringVar4); ConvertIntToDecimalStringN(str, dexCount, STR_CONV_MODE_LEFT_ALIGN, 4); AddTextPrinterParameterized3(2, FONT_NORMAL, GetStringRightAlignXOffset(FONT_NORMAL, str, 100), 33, sTextColor_MenuInfo, TEXT_SKIP_DRAW, str); } }
static void MainMenu_FormatSavegameBadges(void) { u8 str[0x20], badgeCount = 0; u32 i; for (i = FLAG_BADGE01_GET; i < FLAG_BADGE01_GET + NUM_BADGES; i++) if (FlagGet(i)) badgeCount++; StringExpandPlaceholders(gStringVar4, gText_ContinueMenuBadges); AddTextPrinterParameterized3(2, FONT_NORMAL, 0x6C, 33, sTextColor_MenuInfo, TEXT_SKIP_DRAW, gStringVar4); ConvertIntToDecimalStringN(str, badgeCount, STR_CONV_MODE_LEADING_ZEROS, 1); AddTextPrinterParameterized3(2, FONT_NORMAL, GetStringRightAlignXOffset(FONT_NORMAL, str, 0xD0), 33, sTextColor_MenuInfo, TEXT_SKIP_DRAW, str); }
static void CreateMainMenuErrorWindow(const u8 *str) { FillWindowPixelBuffer(5, PIXEL_FILL(1)); AddTextPrinterParameterized(5, FONT_NORMAL, str, 0, 1, 2, 0); PutWindowTilemap(5); CopyWindowToVram(5, COPYWIN_GFX); DrawMainMenuWindowBorder(&sWindowTemplates_MainMenu[5], MAIN_MENU_BORDER_TILE); SetGpuReg(REG_OFFSET_WIN0H, WIN_RANGE(9, DISPLAY_WIDTH - 9)); SetGpuReg(REG_OFFSET_WIN0V, WIN_RANGE(113, DISPLAY_HEIGHT - 1)); }
