#include "global.h"
#include "main.h"
#include "bg.h"
#include "gpu_regs.h"
#include "palette.h"
#include "task.h"
#include "window.h"
#include "decompress.h"
#include "malloc.h"
#include "sound.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "strings.h"
#include "text.h"
#include "overworld.h"
#include "menu.h"
#include "international_string_util.h"
#include "sprite.h"
#include "main_menu.h"
#include "event_data.h"
#include "constants/vars.h"

// Assets (Native gbagfx 8bpp + Sequential Tilemap)
static const u32 sKantoTiles[] = INCBIN_U32("Seleccion_Mapas/KANTOHGSSVERSIONMARCO.8bpp");
static const u16 sKantoMap[]   = INCBIN_U16("Seleccion_Mapas/KANTOHGSS.bin.raw");
static const u16 sKantoPal[]   = INCBIN_U16("Seleccion_Mapas/KANTOHGSSVERSIONMARCO.gbapal");

static const u32 sJohtoTiles[] = INCBIN_U32("Seleccion_Mapas/JOHTOHGSSVERSIONMARCO.8bpp");
static const u16 sJohtoMap[]   = INCBIN_U16("Seleccion_Mapas/JOHTOHGSS.bin.raw");
static const u16 sJohtoPal[]   = INCBIN_U16("Seleccion_Mapas/JOHTOHGSSVERSIONMARCO.gbapal");

static const u32 sHoennTiles[] = INCBIN_U32("Seleccion_Mapas/HOENHGSSVERSIONMARCOS.8bpp");
static const u16 sHoennMap[]   = INCBIN_U16("Seleccion_Mapas/HOENHGSS.bin.raw");
static const u16 sHoennPal[]   = INCBIN_U16("Seleccion_Mapas/HOENHGSSVERSIONMARCOS.gbapal");

struct RegionSelection {
    const u32 *gfx;
    const u16 *tilemap;
    const u16 *palette;
};

static const struct RegionSelection sRegionData[] = {
    [0] = {sKantoTiles, sKantoMap, sKantoPal},
    [1] = {sJohtoTiles, sJohtoMap, sJohtoPal},
    [2] = {sHoennTiles, sHoennMap, sHoennPal},
};

static u8 sSelectedRegionIndex;
static u8 sUiState;
static u8 sSelectedCityIndex;
static u8 sCursorSpriteId;

#define CURSOR_SIZE_16    0
#define CURSOR_SIZE_32H   1
#define CURSOR_SIZE_24x12 2
#define CURSOR_SIZE_21x12 3
#define CURSOR_SIZE_32_ALT 4
#define CURSOR_SIZE_32_TRIGAL 5
#define CURSOR_SIZE_32_ORQUIDEA 6
#define CURSOR_SIZE_16_RAIZ 7
#define CURSOR_SIZE_32_PORTUAL 8

struct CityInfo {
    const u8 *nameLine1;
    const u8 *nameLine2;
    u16 mapX;
    u16 mapY;
    u8 size;
    u32 startLoc;
};

static const u8 sText_Villa[] = _("Villa");
static const u8 sText_Raiz[] = _("Raíz");
static const u8 sText_Pueblo[] = _("Pueblo");
static const u8 sText_Paleta[] = _("Paleta");
static const u8 sText_Primavera[] = _("Primav.");
static const u8 sText_Cerezo[]    = _("Cerezo");
static const u8 sText_Malva[]     = _("Malva");
static const u8 sText_Azalea[]    = _("Azalea");
static const u8 sText_Trigal[]    = _("Trigal");
static const u8 sText_Iris[]      = _("Iris");
static const u8 sText_Olivo[]     = _("Olivo");
static const u8 sText_Orquidea[]  = _("Orquíd.");
static const u8 sText_Caoba[]     = _("Caoba");
static const u8 sText_Endrino[]   = _("Endrino");
static const u8 sText_Ciudad[] = _("Ciudad");
static const u8 sText_Verde[]  = _("Verde");
static const u8 sText_Plateada[] = _("Platead.");
static const u8 sText_Celeste[]  = _("Celeste");
static const u8 sText_Carmin[]   = _("Carmín");
static const u8 sText_Lavanda[]  = _("Lavanda");
static const u8 sText_Azulona[]  = _("Azulona");
static const u8 sText_Azafran[]  = _("Azafrán");
static const u8 sText_Fucsia[]   = _("Fucsia");
static const u8 sText_Isla[]     = _("Isla");
static const u8 sText_Canela[]   = _("Canela");
static const u8 sText_Escaso[]   = _("Escaso");
static const u8 sText_Petalia[]  = _("Petalia");
static const u8 sText_Ferrica[]  = _("Férrica");
static const u8 sText_Azuliza[]  = _("Azuliza");
static const u8 sText_Portual[]  = _("Portual");
static const u8 sText_Malvalona[] = _("Malvalona");
static const u8 sText_Verdegal[] = _("Verdegal");
static const u8 sText_Lavacalda[] = _("Lavacalda");
static const u8 sText_Pardal[]    = _("Pardal");
static const u8 sText_Arborada[]  = _("Arborada");
static const u8 sText_Calagua[]   = _("Calagua");
static const u8 sText_Algaria[]   = _("Algaria");
static const u8 sText_Arrecipolis[] = _("Arrecíp.");
static const u8 sText_Oromar[]    = _("Oromar");

// Las coordenadas X e Y apuntan a donde aparece la flecha blanca en el mapa
static const struct CityInfo sCitiesHoenn[] = {
    { sText_Villa,   sText_Raiz,       44, 119, CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Pueblo,  sText_Escaso,     44, 100, CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Ciudad,  sText_Petalia,     8, 102, CURSOR_SIZE_32_ALT, 0},
    { sText_Ciudad,  sText_Ferrica,     8, 75,  CURSOR_SIZE_32_ALT, 0 },
    { sText_Pueblo,  sText_Azuliza,    30, 136, CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Ciudad,  sText_Portual,    67, 116, CURSOR_SIZE_32_PORTUAL, 0 },
    { sText_Ciudad,  sText_Malvalona,  67, 80,  CURSOR_SIZE_32_TRIGAL, 0},
    { sText_Pueblo,  sText_Verdegal,   44, 80,  CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Pueblo,  sText_Lavacalda,  49, 58,  CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Pueblo,  sText_Pardal,     35, 35,  CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Ciudad,  sText_Arborada,  105, 36,  CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Ciudad,  sText_Calagua,   145, 59,  CURSOR_SIZE_32_TRIGAL, 0},
    { sText_Ciudad,  sText_Algaria,   189, 71,  CURSOR_SIZE_32_TRIGAL, 0},
    { sText_Ciudad,  sText_Arrecipolis,170, 86,  CURSOR_SIZE_16_RAIZ,  0 },
    { sText_Pueblo,  sText_Oromar,    140, 108, CURSOR_SIZE_16,  0 },
};
static const struct CityInfo sCitiesJohto[] = {
    { sText_Pueblo, sText_Primavera, 186, 119, CURSOR_SIZE_16, 0 },
    { sText_Ciudad, sText_Cerezo,    137, 111, CURSOR_SIZE_24x12, 0 },
    { sText_Ciudad, sText_Malva,     121, 86,  CURSOR_SIZE_32_ALT, 0 },
    { sText_Pueblo, sText_Azalea,    102, 126, CURSOR_SIZE_24x12, 0 },
    { sText_Ciudad, sText_Trigal,     79, 109, CURSOR_SIZE_32_TRIGAL, 0 },
    { sText_Ciudad, sText_Iris,       94, 64,  CURSOR_SIZE_32_ALT, 0 },
    { sText_Ciudad, sText_Olivo,      67, 86,  CURSOR_SIZE_32_ALT, 0 },
    { sText_Ciudad, sText_Orquidea,   40, 109, CURSOR_SIZE_32_ORQUIDEA, 0 },
    { sText_Pueblo, sText_Caoba,     141, 66,  CURSOR_SIZE_16, 0 },
    { sText_Ciudad, sText_Endrino,   174, 64,  CURSOR_SIZE_32_ALT, 0 },
};
static const struct CityInfo sCitiesKanto[] = {
    { sText_Pueblo, sText_Paleta, 99, 112, CURSOR_SIZE_16, 0 },
    { sText_Ciudad, sText_Verde,  86, 87, CURSOR_SIZE_32H, 0 },
    { sText_Ciudad, sText_Plateada, 95, 49, CURSOR_SIZE_32H, 0 },
    { sText_Ciudad, sText_Celeste, 176, 57, CURSOR_SIZE_32H, 0 },
    { sText_Ciudad, sText_Carmin, 176, 102, CURSOR_SIZE_32H, 0 },
    { sText_Pueblo, sText_Lavanda, 220, 82, CURSOR_SIZE_16, 0 },
    { sText_Ciudad, sText_Azulona, 146, 88, CURSOR_SIZE_32H, 0 },
    { sText_Ciudad, sText_Fucsia, 146, 126, CURSOR_SIZE_32H, 0 },
    { sText_Ciudad, sText_Azafran, 176, 80, CURSOR_SIZE_32H, 0 },
    { sText_Isla,   sText_Canela, 99, 142, CURSOR_SIZE_16, 0 },
};

static const struct CityInfo *const sRegionsCities[] = {
    sCitiesKanto,
    sCitiesJohto,
    sCitiesHoenn
};

static const u8 sRegionsCityCounts[] = {
    ARRAY_COUNT(sCitiesKanto),
    ARRAY_COUNT(sCitiesJohto),
    ARRAY_COUNT(sCitiesHoenn)
};

extern void CB2_InitCharCustomize(void); 

static const struct BgTemplate sBgTemplates[] =
{
    {
        .bg = 0,
        .charBaseIndex = 2,  // Base de 32KB
        .mapBaseIndex = 31,  // Final de VRAM (62KB)
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 0,
    },
    {
        .bg = 2,
        .charBaseIndex = 0,  // Base de 0KB
        .mapBaseIndex = 29,  // Ubicado seguro en 58KB (Bloque 29)
        .screenSize = 0,
        .paletteMode = 1,
        .priority = 2,
    },
};

static const struct WindowTemplate sWindowTemplates[] =
{
    {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 0,
        .width = 30,
        .height = 20,
        .paletteNum = 2,
        // Al usar charBaseIndex 2, los primeros 5.6KB están pisados por el map de 38.4KB.
        // 5632 bytes / 32 = 176 tiles. Iniciamos el texto en el tile 180.
        .baseBlock = 180, 
    },
    DUMMY_WIN_TEMPLATE
};

static const u8 sTextColor[] = {TEXT_COLOR_TRANSPARENT, 2, TEXT_COLOR_TRANSPARENT};
static const u8 sPadColor[]  = {TEXT_COLOR_TRANSPARENT, 1, TEXT_COLOR_TRANSPARENT};

static const u8 sText_TitleRegion[] = _("¿En que Region quieres Iniciar?");
static const u8 sText_TitleCity[]   = _("¿En que Ciudad quieres Iniciar?"); 
static const u8 sText_DPad[]    = _("{DPAD_LEFTRIGHT}");
static const u8 sText_Mover[]   = _("Mover");
static const u8 sText_Aceptar[] = _("Aceptar");
static const u8 sText_AButton[] = _("{A_BUTTON}");

// Dibujo nativo de un "Corchete" perfecto en 16x16 y 32x16 para evitar bugs de GBAGFX
static const u32 sCustomCursorGfx[] = {
    // [0-31] Tile 16x16 - ANCHO MAX / ALTO MAX
    // Arriba Izquierda (Tile 0)
    0x00000000, 0x00000000, 0x11111111, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001,
    // Arriba Derecha (Tile 1)
    0x00000000, 0x00000000, 0x11111111, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000,
    // Abajo Izquierda (Tile 2)
    0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x11111111, 0x00000000,
    // Abajo Derecha (Tile 3)
    0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x11111111, 0x00000000,
    // [32-159] Tile 32x32 (16 tiles) - REDUCIDO 1PX TOP/BOT/RIGHT
    // FILA 0: Inicio vertical (fila 6) y techo
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111100, 0x00000100, // T0
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T1
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T2
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00011111, 0x00010000, // T3
    // FILA 1: Laterales
    0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, // T4
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T5
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T6
    0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, // T7 (Pix 4)
    // FILA 2: Laterales continuacion
    0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, // T8
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T9
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T10
    0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, // T11 (Pix 4)
    // FILA 3: Fin vertical (fila 1) y suelo
    0x00000100, 0x11111100, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T12
    0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T13
    0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T14
    0x00010000, 0x00011111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T15
    // [160-287] Tile 24x12 (Dibujado en area de 32x32) - Tiles indices 20-35
    // FILA 0: Vacía
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T20
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T21
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T22
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T23
    // FILA 1: Inicio y Techo (Y=10 -> Fila 1, Row 2)
    0x0, 0x0, 0x11110000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, // T24 (L)
    0x0, 0x0, 0x11111111, 0x0, 0x0, 0x0, 0x0, 0x0, // T25 (Mid L)
    0x0, 0x0, 0x11111111, 0x0, 0x0, 0x0, 0x0, 0x0, // T26 (Mid R)
    0x0, 0x0, 0x00001111, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, // T27 (R)
    // FILA 2: Laterales y Suelo (Y=22 -> Fila 2, Row 6)
    0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x11110000, 0x0, // T28 (L)
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x11111111, 0x0, // T29 (Mid L)
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x11111111, 0x0, // T30 (Mid R)
    0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001111, 0x0, // T31 (R)
    // FILA 3: Vacía
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T32
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T33
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T34
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T35
    // [288-415] Tile 21x12 (Y=10 a 22, X=4 a 24) - Tiles 36-51
    // FILA 0: Vacía
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T36
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T37
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T38
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T39
    // FILA 1: Techo (Y=10)
    0x0, 0x0, 0x11110000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, // T40 (L)
    0x0, 0x0, 0x11111111, 0x0, 0x0, 0x0, 0x0, 0x0, // T41 (Mid)
    0x0, 0x0, 0x11111111, 0x0, 0x0, 0x0, 0x0, 0x0, // T42 (Mid)
    0x0, 0x0, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, // T43 (R: Pix 0)
    // FILA 2: Laterales (Y=16) y Suelo (Y=22)
    0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x00010000, 0x11110000, 0x0, // T44 (L)
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x11111111, 0x0, // T45 (Mid)
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x11111111, 0x0, // T46 (Mid)
    0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x0, // T47 (R)
    // FILA 3: Vacía
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T48
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T49
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T50
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T51
    // [416-543] Tile 32x32 ALT (Copia del original) - Tiles indices 52-67
    // FILA 0
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111100, 0x00000100, // T52
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T53
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T54
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000011, 0x00000010, // T55
    // FILA 1
    0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, // T56
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T57
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T58
    0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, // T59
    // FILA 2
    0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, // T60
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T61
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T62
    0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, // T63
    // FILA 3
    0x00000100, 0x11111100, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T64
    0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T65
    0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T66
    0x00000010, 0x00000011, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T67
    // [544-671] Tile 32x32 TRIGAL (Copia del original 32H) - Tiles indices 68-83
    // FILA 0
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000001, // T68
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T69
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T70
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x10000000, // T71
    // FILA 1
    0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, // T72
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T73
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T74
    0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, // T75 (Vertical en pix 7)
    // FILA 2
    0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, // T76
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T77
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T78
    0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, // T79
    // FILA 3
    0x00000001, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T80
    0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T81
    0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T82
    0x10000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T83
    // [672-799] Tile 32x32 ORQUIDEA (Copia del original 32H) - Tiles indices 84-99
    // FILA 0
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111000, 0x00001000, // T84
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T85
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000011, 0x00000010, // T86
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T87
    // FILA 1
    0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, // T88
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T89
    0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, // T90
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T91
    // FILA 2
    0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, 0x00001000, // T92
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T93
    0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, // T94
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T95
    // FILA 3
    0x00001000, 0x11111000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T96
    0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T97
    0x00000010, 0x00000011, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T98
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, // T99
    // [800-927] Tile 16x16 RAIZ (Copia del original 16) - Tiles indices 100-103
    // Arriba Izquierda (Tile 100)
    0x00000000, 0x00000000, 0x11111110, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010,
    // Arriba Derecha (Tile 101)
    0x00000000, 0x00000000, 0x11111111, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000,
    // Abajo Izquierda (Tile 102)
    0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x00000010, 0x11111110, 0x00000000,
    // Abajo Derecha (Tile 103)
    0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x10000000, 0x11111111, 0x00000000,
    // [928-1055] Tile 32x32 PORTUAL (Copia del original 32H) - Tiles indices 104-119
    // FILA 0
    0x00000000, 0x00000000, 0x00000000, 0x11111100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, // T104
    0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T105
    0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T106
    0x00000000, 0x00000000, 0x00000000, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, // T107
    // FILA 1
    0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, // T108
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T109
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T110
    0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, // T111
    // FILA 2
    0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, // T112
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T113
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // T114
    0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, // T115
    // FILA 3
    0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x00000100, 0x11111100, 0x00000000, // T116
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T117
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x11111111, 0x00000000, // T118
    0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000001, 0x00000000, // T119
};

static const u16 sCustomCursorPal[16] = {
    RGB_BLACK, // Transparente
    RGB_WHITE // Blanco puro
};

static const struct SpritePalette sCursorSpritePalette = {
    .data = sCustomCursorPal,
    .tag = 0xFACE
};

static const struct SpriteSheet sCursorSpriteSheet = {
    .data = sCustomCursorGfx,
    .size = 128 + 512 + 512 + 512 + 512 + 512 + 512 + 128 + 512, // +32x32 (PORTUAL)
    .tag = 0xFACE
};

static const struct OamData sCursorOam = {
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL, // Modo SPRITE normal
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(16x16),
    .x = 0,
    .size = SPRITE_SIZE(16x16),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
};

// Callback nativo para Titilar la Opacidad sin depender de Frames Complejos
static void SpriteCB_BlinkingBracket(struct Sprite *sprite)
{
    if (sprite->data[1] == 1) // Activo
    {
        sprite->data[0]++;
        if (sprite->data[0] > 14) // Frecuencia de parpadeo
        {
            sprite->data[0] = 0;
            sprite->invisible = !sprite->invisible;
        }
    }
    else
    {
        sprite->invisible = TRUE;
    }
}

static const struct SpriteTemplate sCursorSpriteTemplate = {
    .tileTag = 0xFACE,
    .paletteTag = 0xFACE,
    .oam = &sCursorOam,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCB_BlinkingBracket,
};

static void UpdateCityCursorPosition(void)
{
    if (sUiState == 1) {
        const struct CityInfo *city = &sRegionsCities[sSelectedRegionIndex][sSelectedCityIndex];
        
        if (city->size == CURSOR_SIZE_32H || city->size == CURSOR_SIZE_24x12 || city->size == CURSOR_SIZE_21x12 || city->size == CURSOR_SIZE_32_ALT || city->size == CURSOR_SIZE_32_TRIGAL || city->size == CURSOR_SIZE_32_ORQUIDEA || city->size == CURSOR_SIZE_32_PORTUAL) {
            gSprites[sCursorSpriteId].oam.shape = SPRITE_SHAPE(32x32);
            gSprites[sCursorSpriteId].oam.size = SPRITE_SIZE(32x32);
            // Selección de tile base
            if (city->size == CURSOR_SIZE_32H) gSprites[sCursorSpriteId].oam.tileNum = 4;
            else if (city->size == CURSOR_SIZE_24x12) gSprites[sCursorSpriteId].oam.tileNum = 20;
            else if (city->size == CURSOR_SIZE_21x12) gSprites[sCursorSpriteId].oam.tileNum = 36;
            else if (city->size == CURSOR_SIZE_32_ALT) gSprites[sCursorSpriteId].oam.tileNum = 52;
            else if (city->size == CURSOR_SIZE_32_TRIGAL) gSprites[sCursorSpriteId].oam.tileNum = 68;
            else if (city->size == CURSOR_SIZE_32_ORQUIDEA) gSprites[sCursorSpriteId].oam.tileNum = 84;
            else gSprites[sCursorSpriteId].oam.tileNum = 104;
        } else {
            gSprites[sCursorSpriteId].oam.shape = SPRITE_SHAPE(16x16);
            gSprites[sCursorSpriteId].oam.size = SPRITE_SIZE(16x16);
            if (city->size == CURSOR_SIZE_16_RAIZ) gSprites[sCursorSpriteId].oam.tileNum = 100;
            else gSprites[sCursorSpriteId].oam.tileNum = 0;
        }

        gSprites[sCursorSpriteId].x = city->mapX;
        gSprites[sCursorSpriteId].y = city->mapY;

        // Ajuste fino de centrado por tamaño
        if (city->size == CURSOR_SIZE_32H || city->size == CURSOR_SIZE_32_ALT || city->size == CURSOR_SIZE_32_TRIGAL || city->size == CURSOR_SIZE_32_ORQUIDEA || city->size == CURSOR_SIZE_32_PORTUAL) {
            // El sprite de 32x32 requiere centrarse sobre la ciudad.
            // Revertimos a la posición anterior (-8) y compensamos X
            gSprites[sCursorSpriteId].x += 2;
            gSprites[sCursorSpriteId].y -= 8;
        } else { // 16x16
            gSprites[sCursorSpriteId].x += 1;
            gSprites[sCursorSpriteId].y += 1;
        }

        gSprites[sCursorSpriteId].data[1] = 1; // Encender
    } else {
        gSprites[sCursorSpriteId].data[1] = 0; // Apagar
    }
}
// Region and City names for UI

static const u8 sText_Hoenn[] = _("Hoenn");
static const u8 sText_Johto[] = _("Johto");
static const u8 sText_Kanto[] = _("Kanto");

static void PrintRegionSelectionText(u8 regionIdx)
{
    u32 x;
    const u8 *regionName;
    const u8 *titleText;
    u32 w_abtn, w_dpad;

    FillWindowPixelBuffer(0, PIXEL_FILL(0));

    titleText = (sUiState == 0) ? sText_TitleRegion : sText_TitleCity;

    // Titulo Centrado (Ajustado verticalmente y achicado)
    x = GetStringCenterAlignXOffset(FONT_SMALL, titleText, 240);
    AddTextPrinterParameterized4(0, FONT_SMALL, x, 1, 0, 0, sTextColor, TEXT_SKIP_DRAW, titleText);

    // Ambos controles a la izquierda
    w_dpad  = GetStringWidth(FONT_NORMAL, sText_DPad, 0);
    w_abtn  = GetStringWidth(FONT_NORMAL, sText_AButton, 0);
    
    x = 4;
    // Grupo Mover
    AddTextPrinterParameterized4(0, FONT_NORMAL, x, 140, 0, 0, sPadColor, TEXT_SKIP_DRAW, sText_DPad);
    x += w_dpad + 1;
    AddTextPrinterParameterized4(0, FONT_SMALL, x, 140, 0, 0, sTextColor, TEXT_SKIP_DRAW, sText_Mover);
    
    x += GetStringWidth(FONT_SMALL, sText_Mover, 0) + 2; // Pegado casi al maximo para liberar la derecha
    
    // Grupo Aceptar
    AddTextPrinterParameterized4(0, FONT_NORMAL, x, 140, 0, 0, sPadColor, TEXT_SKIP_DRAW, sText_AButton);
    x += w_abtn + 1;
    AddTextPrinterParameterized4(0, FONT_SMALL, x, 140, 0, 0, sTextColor, TEXT_SKIP_DRAW, sText_Aceptar);

    x += GetStringWidth(FONT_SMALL, sText_Aceptar, 0) + 6;
    
    // Grupo Regresar (Oculto)

    if (sUiState == 0)
    {
        // Nombre de la región en la caja abajo derecha
        if (regionIdx == 0) regionName = sText_Kanto;
        else if (regionIdx == 1) regionName = sText_Johto;
        else regionName = sText_Hoenn;

        x = 192 + GetStringCenterAlignXOffset(FONT_NORMAL, regionName, 44) - 1;
        AddTextPrinterParameterized4(0, FONT_NORMAL, x, 131, 0, 0, sTextColor, TEXT_SKIP_DRAW, regionName);
    }
    else
    {
        const struct CityInfo *city = &sRegionsCities[regionIdx][sSelectedCityIndex];

        // Nombre de ciudad en dos líneas (Juntas y despegadas del techo)
        x = 192 + GetStringCenterAlignXOffset(FONT_SMALL, city->nameLine1, 44) - 1;
        AddTextPrinterParameterized4(0, FONT_SMALL, x, 126, 0, 0, sTextColor, TEXT_SKIP_DRAW, city->nameLine1);
        
        x = 192 + GetStringCenterAlignXOffset(FONT_SMALL, city->nameLine2, 44) - 1;
        AddTextPrinterParameterized4(0, FONT_SMALL, x, 136, 0, 0, sTextColor, TEXT_SKIP_DRAW, city->nameLine2);
    }

    PutWindowTilemap(0);
    CopyWindowToVram(0, COPYWIN_FULL);
}

static void LoadRegionGraphics(u8 regionIdx)
{
    const u32 *tiles = sRegionData[regionIdx].gfx;
    const u16 *map = sRegionData[regionIdx].tilemap;
    const u16 *pal = sRegionData[regionIdx].palette;

    SetGpuReg(REG_OFFSET_DISPCNT, GetGpuReg(REG_OFFSET_DISPCNT) | DISPCNT_FORCED_BLANK);

    DmaCopy16(3, tiles, (void *)(BG_CHAR_ADDR(0)), 38400);
    DmaCopy16(3, map, (void *)(BG_SCREEN_ADDR(29)), 2048);
    
    LoadPalette(pal, 0, 256 * sizeof(u16));
    CpuCopy16(pal, gPlttBufferUnfaded, 0x200);
    CpuCopy16(pal, gPlttBufferFaded, 0x200);

    PrintRegionSelectionText(regionIdx);

    SetGpuReg(REG_OFFSET_BG2HOFS, 0);
    SetGpuReg(REG_OFFSET_BG2VOFS, 0);

    SetGpuReg(REG_OFFSET_DISPCNT, (GetGpuReg(REG_OFFSET_DISPCNT) & ~DISPCNT_FORCED_BLANK) | DISPCNT_BG2_ON | DISPCNT_BG0_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
}

static void MainCB2(void) { RunTasks(); AnimateSprites(); BuildOamBuffer(); UpdatePaletteFade(); }
static void VBlankCB(void) { LoadOam(); ProcessSpriteCopyRequests(); TransferPlttBuffer(); }

static void Task_WaitFadeAndStartCharCustomize(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeAllWindowBuffers();
        DestroyTask(taskId);
        SetMainCallback2(CB2_InitCharCustomize);
    }
}

static void Task_HandleInput(u8 taskId)
{
    if (sUiState == 0)
    {
        if (gMain.newKeys & (DPAD_RIGHT))
        {
            sSelectedRegionIndex = (sSelectedRegionIndex + 1) % 3;
            LoadRegionGraphics(sSelectedRegionIndex);
            PlaySE(SE_SELECT);
        }
        else if (gMain.newKeys & (DPAD_LEFT))
        {
            sSelectedRegionIndex = (sSelectedRegionIndex == 0) ? 2 : sSelectedRegionIndex - 1;
            LoadRegionGraphics(sSelectedRegionIndex);
            PlaySE(SE_SELECT);
        }
        else if (gMain.newKeys & A_BUTTON)
        {
            sUiState = 1;
            sSelectedCityIndex = 0;
            PlaySE(SE_SELECT);
            PrintRegionSelectionText(sSelectedRegionIndex);
            UpdateCityCursorPosition();
        }

    }
    else if (sUiState == 1)
    {
        u8 maxCities = sRegionsCityCounts[sSelectedRegionIndex];
        
        if (gMain.newKeys & (DPAD_RIGHT | DPAD_DOWN))
        {
            sSelectedCityIndex = (sSelectedCityIndex + 1) % maxCities;
            PrintRegionSelectionText(sSelectedRegionIndex);
            UpdateCityCursorPosition();
            PlaySE(SE_SELECT);
        }
        else if (gMain.newKeys & (DPAD_LEFT | DPAD_UP))
        {
            sSelectedCityIndex = (sSelectedCityIndex == 0) ? (maxCities - 1) : sSelectedCityIndex - 1;
            PrintRegionSelectionText(sSelectedRegionIndex);
            UpdateCityCursorPosition();
            PlaySE(SE_SELECT);
        }

        else if (gMain.newKeys & A_BUTTON)
        {
            PlaySE(SE_SELECT);
            gSaveBlock2Ptr->selectedRegion = sSelectedRegionIndex;
            gSaveBlock2Ptr->selectedCity = sSelectedCityIndex;
            VarSet(VAR_REGION_SELECCIONADA, sSelectedRegionIndex);
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
            gTasks[taskId].func = Task_WaitFadeAndStartCharCustomize;
        }
    }
}

void CB2_InitMultiregionSelection(void)
{
    switch (gMain.state)
    {
    case 0:
    default:
        SetVBlankCallback(NULL);
        ResetTasks();
        ResetSpriteData();
        ResetBgsAndClearDma3BusyFlags(0);
        FreeAllSpritePalettes();
        sSelectedRegionIndex = 0;
        sUiState = 0;
        sSelectedCityIndex = 0;
        
        DmaFill16(3, 0, (void *)(VRAM), VRAM_SIZE);
        DmaFill16(3, 0, (void *)(PLTT), PLTT_SIZE);
        
        InitBgsFromTemplates(0, sBgTemplates, ARRAY_COUNT(sBgTemplates));
        InitWindows(sWindowTemplates);
        DeactivateAllTextPrinters();
        
        // Cargar paleta de texto premium (Blanco con sombra gris)
        u16 txtPal[16] = {0};
        txtPal[1] = RGB_WHITE; 
        txtPal[2] = RGB_BLACK; 
        txtPal[3] = RGB(15, 15, 15); // Gris oscuro para sombra
        LoadPalette(txtPal, BG_PLTT_ID(15), 32);

        LoadSpritePalette(&sCursorSpritePalette);
        LoadSpriteSheet(&sCursorSpriteSheet);
        sCursorSpriteId = CreateSprite(&sCursorSpriteTemplate, 0, 0, 0);
        UpdateCityCursorPosition();
        
        LoadRegionGraphics(sSelectedRegionIndex);
        PlayBGM(MUS_REGION_SELECT);
        CreateTask(Task_HandleInput, 0);
        gMain.state = 1;
        break;
    case 1:
        ShowBg(0);
        ShowBg(2);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_MODE_0 | DISPCNT_BG0_ON | DISPCNT_BG2_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        gMain.state = 2;
        break;
    case 2:
        SetVBlankCallback(VBlankCB);
        SetMainCallback2(MainCB2);
        break;
    }
}