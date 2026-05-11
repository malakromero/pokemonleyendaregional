#include "global.h"
#include "new_game.h"
#include "random.h"
#include "pokemon.h"
#include "roamer.h"
#include "pokemon_size_record.h"
#include "script.h"
#include "lottery_corner.h"
#include "play_time.h"
#include "mauville_old_man.h"
#include "match_call.h"
#include "lilycove_lady.h"
#include "load_save.h"
#include "pokeblock.h"
#include "dewford_trend.h"
#include "berry.h"
#include "rtc.h"
#include "easy_chat.h"
#include "event_data.h"
#include "money.h"
#include "trainer_hill.h"
#include "trainer_tower.h"
#include "tv.h"
#include "coins.h"
#include "text.h"
#include "overworld.h"
#include "mail.h"
#include "battle_records.h"
#include "item.h"
#include "pokedex.h"
#include "apprentice.h"
#include "frontier_util.h"
#include "pokedex.h"
#include "save.h"
#include "link_rfu.h"
#include "main.h"
#include "contest.h"
#include "item_menu.h"
#include "pokemon_storage_system.h"
#include "pokemon_jump.h"
#include "decoration_inventory.h"
#include "secret_base.h"
#include "string_util.h"
#include "player_pc.h"
#include "field_specials.h"
#include "berry_powder.h"
#include "mystery_gift.h"
#include "union_room_chat.h"
#include "constants/map_groups.h"
#include "constants/maps.h"
#include "constants/items.h"
#include "difficulty.h"
#include "follower_npc.h"

extern const u8 EventScript_ResetAllMapFlags[];
extern const u8 EventScript_ResetAllMapFlagsFrlg[];

static void ClearFrontierRecord(void);
static void WarpToTruck(void);
static void ResetMiniGamesRecords(void);
static void ResetItemFlags(void);
static void ResetDexNav(void);

EWRAM_DATA bool8 gDifferentSaveFile = FALSE;
EWRAM_DATA bool8 gEnableContestDebugging = FALSE;

static const struct ContestWinner sContestWinnerPicDummy =
{
    .monName = _(""),
    .trainerName = _("")
};

void SetTrainerId(u32 trainerId, u8 *dst)
{
    dst[0] = trainerId;
    dst[1] = trainerId >> 8;
    dst[2] = trainerId >> 16;
    dst[3] = trainerId >> 24;
}

u32 GetTrainerId(u8 *trainerId)
{
    return (trainerId[3] << 24) | (trainerId[2] << 16) | (trainerId[1] << 8) | (trainerId[0]);
}

void CopyTrainerId(u8 *dst, u8 *src)
{
    s32 i;
    for (i = 0; i < TRAINER_ID_LENGTH; i++)
        dst[i] = src[i];
}

static void InitPlayerTrainerId(void)
{
    u32 trainerId = (Random() << 16) | GetGeneratedTrainerIdLower();
    SetTrainerId(trainerId, gSaveBlock2Ptr->playerTrainerId);
}

// L=A isnt set here for some reason.
static void SetDefaultOptions(void)
{
    gSaveBlock2Ptr->optionsTextSpeed = OPTIONS_TEXT_SPEED_MID;
    gSaveBlock2Ptr->optionsWindowFrameType = 0;
    gSaveBlock2Ptr->optionsSound = OPTIONS_SOUND_MONO;
    gSaveBlock2Ptr->optionsBattleStyle = OPTIONS_BATTLE_STYLE_SHIFT;
    gSaveBlock2Ptr->optionsBattleSceneOff = FALSE;
    gSaveBlock2Ptr->regionMapZoom = FALSE;
}

static void ClearPokedexFlags(void)
{
    gUnusedPokedexU8 = 0;
    memset(&gSaveBlock1Ptr->dexCaught, 0, sizeof(gSaveBlock1Ptr->dexCaught));
    memset(&gSaveBlock1Ptr->dexSeen, 0, sizeof(gSaveBlock1Ptr->dexSeen));
}

void ClearAllContestWinnerPics(void)
{
    s32 i;

    ClearContestWinnerPicsInContestHall();

    // Clear Museum paintings
    for (i = MUSEUM_CONTEST_WINNERS_START; i < NUM_CONTEST_WINNERS; i++)
        gSaveBlock1Ptr->contestWinners[i] = sContestWinnerPicDummy;
}

static void ClearFrontierRecord(void)
{
    CpuFill32(0, &gSaveBlock2Ptr->frontier, sizeof(gSaveBlock2Ptr->frontier));

    gSaveBlock2Ptr->frontier.opponentNames[0][0] = EOS;
    gSaveBlock2Ptr->frontier.opponentNames[1][0] = EOS;
}

struct WarpLocation {
    s8 group;
    s8 map;
    s8 warp;
    s16 x;
    s16 y;
};

static const struct WarpLocation sHoennCityWarps[] = {
    {MAP_GROUP(MAP_HOENN_VILLA_RAIZ), MAP_NUM(MAP_HOENN_VILLA_RAIZ), -1, 4, 4},
    {MAP_GROUP(MAP_HOENN_PUEBLO_ESCASO), MAP_NUM(MAP_HOENN_PUEBLO_ESCASO), -1, 7, 10},
    {MAP_GROUP(MAP_HOENN_CIUDAD_PETALIA), MAP_NUM(MAP_HOENN_CIUDAD_PETALIA), -1, 11, 10},
    {MAP_GROUP(MAP_HOENN_CIUDAD_FERRICA), MAP_NUM(MAP_HOENN_CIUDAD_FERRICA), -1, 14, 30},
    {MAP_GROUP(MAP_HOENN_PUEBLO_AZULIZA), MAP_NUM(MAP_HOENN_PUEBLO_AZULIZA), -1, 3, 7},
    {MAP_GROUP(MAP_HOENN_CIUDAD_PORTUAL), MAP_NUM(MAP_HOENN_CIUDAD_PORTUAL), -1, 13, 22},
    {MAP_GROUP(MAP_HOENN_CIUDAD_MALVALONA), MAP_NUM(MAP_HOENN_CIUDAD_MALVALONA), -1, 22, 10},
    {MAP_GROUP(MAP_HOENN_PUEBLO_VERDEGAL), MAP_NUM(MAP_HOENN_PUEBLO_VERDEGAL), -1, 10, 7},
    {MAP_GROUP(MAP_HOENN_PUEBLO_LAVACALDA), MAP_NUM(MAP_HOENN_PUEBLO_LAVACALDA), -1, 11, 8},
    {MAP_GROUP(MAP_HOENN_PUEBLO_PARDAL), MAP_NUM(MAP_HOENN_PUEBLO_PARDAL), -1, 10, 10},
    {MAP_GROUP(MAP_HOENN_CIUDAD_ARBORADA), MAP_NUM(MAP_HOENN_CIUDAD_ARBORADA), -1, 14, 11},
    {MAP_GROUP(MAP_HOENN_CIUDAD_CALAGUA), MAP_NUM(MAP_HOENN_CIUDAD_CALAGUA), -1, 22, 14},
    {MAP_GROUP(MAP_HOENN_CIUDAD_ALGARIA), MAP_NUM(MAP_HOENN_CIUDAD_ALGARIA), -1, 28, 14},
    {MAP_GROUP(MAP_HOENN_CIUDAD_ARRECIPOLIS), MAP_NUM(MAP_HOENN_CIUDAD_ARRECIPOLIS), -1, 31, 30},
    {MAP_GROUP(MAP_HOENN_PUEBLO_OROMAR), MAP_NUM(MAP_HOENN_PUEBLO_OROMAR), -1, 11, 10},
};

static const struct WarpLocation sJohtoCityWarps[] = {
    {MAP_GROUP(MAP_JOHTO_PUEBLO_PRIMAVERA), MAP_NUM(MAP_JOHTO_PUEBLO_PRIMAVERA), -1, 16, 10},
    {MAP_GROUP(MAP_JOHTO_CIUDAD_CEREZO), MAP_NUM(MAP_JOHTO_CIUDAD_CEREZO), -1, 18, 5},
    {MAP_GROUP(MAP_JOHTO_CIUDAD_MALVA), MAP_NUM(MAP_JOHTO_CIUDAD_MALVA), -1, 31, 25},
    {MAP_GROUP(MAP_JOHTO_PUEBLO_AZALEA), MAP_NUM(MAP_JOHTO_PUEBLO_AZALEA), -1, 15, 8},
    {MAP_GROUP(MAP_JOHTO_CIUDAD_TRIGAL), MAP_NUM(MAP_JOHTO_CIUDAD_TRIGAL), -1, 30, 15},
    {MAP_GROUP(MAP_JOHTO_PUEBLO_PRIMAVERA), MAP_NUM(MAP_JOHTO_PUEBLO_PRIMAVERA), -1, 23, 28}, // CIUDAD_IRIS
    {MAP_GROUP(MAP_JOHTO_PUEBLO_PRIMAVERA), MAP_NUM(MAP_JOHTO_PUEBLO_PRIMAVERA), -1, 13, 17}, // CIUDAD_OLIVO
    {MAP_GROUP(MAP_JOHTO_PUEBLO_PRIMAVERA), MAP_NUM(MAP_JOHTO_PUEBLO_PRIMAVERA), -1, 23, 38}, // CIUDAD_ORQUIDEA
    {MAP_GROUP(MAP_JOHTO_PUEBLO_PRIMAVERA), MAP_NUM(MAP_JOHTO_PUEBLO_PRIMAVERA), -1, 15, 9}, // PUEBLO_CAOBA
    {MAP_GROUP(MAP_JOHTO_PUEBLO_PRIMAVERA), MAP_NUM(MAP_JOHTO_PUEBLO_PRIMAVERA), -1, 23, 14}, // CIUDAD_ENDRINO
};

static const struct WarpLocation sKantoCityWarps[] = {
    {MAP_GROUP(MAP_KANTO_PUEBLO_PALETA), MAP_NUM(MAP_KANTO_PUEBLO_PALETA), -1, 6, 6},
    {MAP_GROUP(MAP_KANTO_CIUDAD_VERDE), MAP_NUM(MAP_KANTO_CIUDAD_VERDE), -1, 23, 25},
    {MAP_GROUP(MAP_KANTO_CIUDAD_PLATEADA), MAP_NUM(MAP_KANTO_CIUDAD_PLATEADA), -1, 18, 19},
    {MAP_GROUP(MAP_KANTO_CIUDAD_CELESTE), MAP_NUM(MAP_KANTO_CIUDAD_CELESTE), -1, 25, 18},
    {MAP_GROUP(MAP_KANTO_CIUDAD_CARMIN), MAP_NUM(MAP_KANTO_CIUDAD_CARMIN), -1, 16, 12},
    {MAP_GROUP(MAP_KANTO_PUEBLO_LAVANDA), MAP_NUM(MAP_KANTO_PUEBLO_LAVANDA), -1, 7, 6},
    {MAP_GROUP(MAP_KANTO_CIUDAD_AZULONA), MAP_NUM(MAP_KANTO_CIUDAD_AZULONA), -1, 34, 13},
    {MAP_GROUP(MAP_KANTO_CIUDAD_FUCSIA), MAP_NUM(MAP_KANTO_CIUDAD_FUCSIA), -1, 23, 23},
    {MAP_GROUP(MAP_KANTO_CIUDAD_AZAFRAN), MAP_NUM(MAP_KANTO_CIUDAD_AZAFRAN), -1, 25, 33},
    {MAP_GROUP(MAP_KANTO_ISLA_CANELA), MAP_NUM(MAP_KANTO_ISLA_CANELA), -1, 17, 13},
};

void EstablecerDestinoWarpDesdeSeleccion(void)
{
    u8 region = gSaveBlock2Ptr->selectedRegion;
    u8 city = gSaveBlock2Ptr->selectedCity;
    struct WarpLocation warp;

    switch (region)
    {
    case 0: // KANTO
        if (city < ARRAY_COUNT(sKantoCityWarps))
            warp = sKantoCityWarps[city];
        else
            warp = sKantoCityWarps[0];
        break;
    case 1: // JOHTO
        if (city < ARRAY_COUNT(sJohtoCityWarps))
            warp = sJohtoCityWarps[city];
        else
            warp = sJohtoCityWarps[0];
        break;
    case 2: // HOENN
    default:
        if (city < ARRAY_COUNT(sHoennCityWarps))
            warp = sHoennCityWarps[city];
        else
            warp = sHoennCityWarps[0];
        break;
    }
    
    SetDynamicWarpWithCoords(0, warp.group, warp.map, warp.warp, warp.x, warp.y);
}

static void WarpToTruck(void)
{
    // Establecemos el destino del camión a la oficina del camión
    SetWarpDestination(MAP_GROUP(MAP_HOENN_INSIDE_OF_TRUCK), MAP_NUM(MAP_HOENN_INSIDE_OF_TRUCK), -1, 3, 2);
    WarpIntoMap();
}

void Special_SetDynamicWarpDesdeSeleccion(void)
{
    EstablecerDestinoWarpDesdeSeleccion();
}

void Sav2_ClearSetDefault(void)
{
    ClearSav2();
    SetDefaultOptions();
}

void ResetMenuAndMonGlobals(void)
{
    gDifferentSaveFile = FALSE;
    ResetPokedexScrollPositions();
    ZeroPlayerPartyMons();
    ZeroEnemyPartyMons();
    ResetBagScrollPositions();
    ResetPokeblockScrollPositions();
}

void NewGameInitData(void)
{
    u8 region = gSaveBlock2Ptr->selectedRegion;
    u8 city = gSaveBlock2Ptr->selectedCity;
    u8 spriteIndex = gSaveBlock2Ptr->playerSpriteIndex;
    u8 skinColor = gSaveBlock2Ptr->playerSkinColor;
    u8 outfitColor = gSaveBlock2Ptr->playerOutfitColor;
#if IS_FRLG
    u8 rivalName[PLAYER_NAME_LENGTH + 1];
#endif
    if (gSaveFileStatus == SAVE_STATUS_EMPTY || gSaveFileStatus == SAVE_STATUS_CORRUPT)
        RtcReset();

#if IS_FRLG
    StringCopy(rivalName, gSaveBlock1Ptr->rivalName);
#endif
    gDifferentSaveFile = TRUE;
    gSaveBlock2Ptr->encryptionKey = 0;
    ZeroPlayerPartyMons();
    ZeroEnemyPartyMons();
    ResetPokedex();
    ClearFrontierRecord();
    ClearSav1();
    ClearSav3();
    ClearAllMail();
    gSaveBlock2Ptr->specialSaveWarpFlags = 0;
    gSaveBlock2Ptr->gcnLinkFlags = 0;
    InitPlayerTrainerId();
    PlayTimeCounter_Reset();
    ClearPokedexFlags();
    
    InitEventData();
    
    gSaveBlock2Ptr->selectedRegion = region;
    gSaveBlock2Ptr->selectedCity = city;
    gSaveBlock2Ptr->playerSpriteIndex = spriteIndex;
    gSaveBlock2Ptr->playerSkinColor = skinColor;
    gSaveBlock2Ptr->playerOutfitColor = outfitColor;
    
    VarSet(VAR_REGION_SELECCIONADA, region);
    VarSet(VAR_CIUDAD_SELECCIONADA, city);
    
    // Give starter Pokémon if selected
    {
        u16 starterSpecies = VarGet(VAR_INICIAL_SELECCIONADO);
        if (starterSpecies != SPECIES_NONE && starterSpecies != 0)
        {
            CreateRandomMon(&gPlayerParty[0], starterSpecies, 5);
            gPlayerPartyCount = 1;
            // Set flag so Profs know you have it
            FlagSet(FLAG_SYS_POKEMON_GET);
            VarSet(VAR_STARTER_MON, starterSpecies);
        }
    }

    ClearTVShowData();
    ResetGabbyAndTy();
    ClearSecretBases();
    ClearBerryTrees();
    SetMoney(&gSaveBlock1Ptr->money, 3000);
    SetCoins(0);
    ResetLinkContestBoolean();
    ResetGameStats();
    ClearAllContestWinnerPics();
    ClearPlayerLinkBattleRecords();
    InitSeedotSizeRecord();
    InitLotadSizeRecord();
    gPlayerPartyCount = 0;
    ZeroPlayerPartyMons();
    ResetPokemonStorageSystem();
    DeactivateAllRoamers();
    gSaveBlock1Ptr->registeredItem = ITEM_NONE;
    ClearBag();
    NewGameInitPCItems();
    ClearPokeblocks();
    ClearDecorationInventories();
    InitEasyChatPhrases();
    SetMauvilleOldMan();
    InitDewfordTrend();
    ResetFanClub();
    ResetLotteryCorner();
    EstablecerDestinoWarpDesdeSeleccion();
    WarpToTruck();
    if (IS_FRLG)
        RunScriptImmediately(EventScript_ResetAllMapFlagsFrlg);
    else
        RunScriptImmediately(EventScript_ResetAllMapFlags);
#if IS_FRLG
        StringCopy(gSaveBlock1Ptr->rivalName, rivalName);
#endif
    ResetMiniGamesRecords();
    InitUnionRoomChatRegisteredTexts();
    InitLilycoveLady();
    ResetAllApprenticeData();
    ClearRankingHallRecords();
    InitMatchCallCounters();
    ClearMysteryGift();
    WipeTrainerNameRecords();
    ResetTrainerHillResults();
    ResetTrainerTowerResults();
    ResetContestLinkResults();
    SetCurrentDifficultyLevel(DIFFICULTY_NORMAL);
    ResetItemFlags();
    ResetDexNav();
    ClearFollowerNPCData();
}

static void ResetMiniGamesRecords(void)
{
    CpuFill16(0, &gSaveBlock2Ptr->berryCrush, sizeof(struct BerryCrush));
    SetBerryPowder(&gSaveBlock2Ptr->berryCrush.berryPowderAmount, 0);
    ResetPokemonJumpRecords();
    CpuFill16(0, &gSaveBlock2Ptr->berryPick, sizeof(struct BerryPickingResults));
}

static void ResetItemFlags(void)
{
#if OW_SHOW_ITEM_DESCRIPTIONS == OW_ITEM_DESCRIPTIONS_FIRST_TIME
    memset(&gSaveBlock3Ptr->itemFlags, 0, sizeof(gSaveBlock3Ptr->itemFlags));
#endif
}

static void ResetDexNav(void)
{
#if USE_DEXNAV_SEARCH_LEVELS == TRUE
    memset(gSaveBlock3Ptr->dexNavSearchLevels, 0, sizeof(gSaveBlock3Ptr->dexNavSearchLevels));
#endif
    gSaveBlock3Ptr->dexNavChain = 0;
}
