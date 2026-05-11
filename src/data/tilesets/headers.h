#include "fieldmap.h"

// Whether a palette has a night version, located at ((x + 9) % 16).pal
#define SWAP_PAL(x) ((x) < NUM_PALS_IN_PRIMARY ? 1 << (x) : 1 << ((x) - NUM_PALS_IN_PRIMARY))

const struct Tileset gTileset_SecretBase =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_SecretBase,
    .palettes = gTilesetPalettes_SecretBase,
    .metatiles = gMetatiles_SecretBasePrimary,
    .metatileAttributes = gMetatileAttributes_SecretBasePrimary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseRedCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseRedCave,
    .palettes = gTilesetPalettes_SecretBaseRedCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset *const gTilesetPointer_SecretBase = &gTileset_SecretBase;
const struct Tileset *const gTilesetPointer_SecretBaseRedCave = &gTileset_SecretBaseRedCave;


const struct Tileset gTileset_General =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General,
    .palettes = gTilesetPalettes_General,
    .metatiles = gMetatiles_General,
    .metatileAttributes = gMetatileAttributes_General,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_JohtoGeneral =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_JohtoGeneral,
    .palettes = gTilesetPalettes_JohtoGeneral,
    .metatiles = gMetatiles_JohtoGeneral,
    .metatileAttributes = gMetatileAttributes_JohtoGeneral,
    .callback = NULL,
};

const struct Tileset gTileset_Petalburg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Petalburg,
    .palettes = gTilesetPalettes_Petalburg,
    .metatiles = gMetatiles_Petalburg,
    .metatileAttributes = gMetatileAttributes_Petalburg,
    .callback = InitTilesetAnim_Petalburg,
};

const struct Tileset gTileset_Rustboro =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Rustboro,
    .palettes = gTilesetPalettes_Rustboro,
    .metatiles = gMetatiles_Rustboro,
    .metatileAttributes = gMetatileAttributes_Rustboro,
    .callback = InitTilesetAnim_Rustboro,
};

const struct Tileset gTileset_Dewford =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Dewford,
    .palettes = gTilesetPalettes_Dewford,
    .metatiles = gMetatiles_Dewford,
    .metatileAttributes = gMetatileAttributes_Dewford,
    .callback = InitTilesetAnim_Dewford,
};

const struct Tileset gTileset_Slateport =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Slateport,
    .palettes = gTilesetPalettes_Slateport,
    .metatiles = gMetatiles_Slateport,
    .metatileAttributes = gMetatileAttributes_Slateport,
    .callback = InitTilesetAnim_Slateport,
};

const struct Tileset gTileset_Mauville =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mauville,
    .palettes = gTilesetPalettes_Mauville,
    .metatiles = gMetatiles_Mauville,
    .metatileAttributes = gMetatileAttributes_Mauville,
    .callback = InitTilesetAnim_Mauville,
};

const struct Tileset gTileset_Lavaridge =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lavaridge,
    .palettes = gTilesetPalettes_Lavaridge,
    .metatiles = gMetatiles_Lavaridge,
    .metatileAttributes = gMetatileAttributes_Lavaridge,
    .callback = InitTilesetAnim_Lavaridge,
};

const struct Tileset gTileset_Fallarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fallarbor,
    .palettes = gTilesetPalettes_Fallarbor,
    .metatiles = gMetatiles_Fallarbor,
    .metatileAttributes = gMetatileAttributes_Fallarbor,
    .callback = InitTilesetAnim_Fallarbor,
};

const struct Tileset gTileset_Fortree =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fortree,
    .palettes = gTilesetPalettes_Fortree,
    .metatiles = gMetatiles_Fortree,
    .metatileAttributes = gMetatileAttributes_Fortree,
    .callback = InitTilesetAnim_Fortree,
};

const struct Tileset gTileset_Lilycove =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lilycove,
    .palettes = gTilesetPalettes_Lilycove,
    .metatiles = gMetatiles_Lilycove,
    .metatileAttributes = gMetatileAttributes_Lilycove,
    .callback = InitTilesetAnim_Lilycove,
};

const struct Tileset gTileset_Mossdeep =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mossdeep,
    .palettes = gTilesetPalettes_Mossdeep,
    .metatiles = gMetatiles_Mossdeep,
    .metatileAttributes = gMetatileAttributes_Mossdeep,
    .callback = InitTilesetAnim_Mossdeep,
};

const struct Tileset gTileset_EverGrande =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EverGrande,
    .palettes = gTilesetPalettes_EverGrande,
    .metatiles = gMetatiles_EverGrande,
    .metatileAttributes = gMetatileAttributes_EverGrande,
    .callback = InitTilesetAnim_EverGrande,
};

const struct Tileset gTileset_Pacifidlog =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Pacifidlog,
    .palettes = gTilesetPalettes_Pacifidlog,
    .metatiles = gMetatiles_Pacifidlog,
    .metatileAttributes = gMetatileAttributes_Pacifidlog,
    .callback = InitTilesetAnim_Pacifidlog,
};

const struct Tileset gTileset_Sootopolis =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Sootopolis,
    .palettes = gTilesetPalettes_Sootopolis,
    .metatiles = gMetatiles_Sootopolis,
    .metatileAttributes = gMetatileAttributes_Sootopolis,
    .callback = InitTilesetAnim_Sootopolis,
};

const struct Tileset gTileset_BattleFrontierOutsideWest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideWest,
    .palettes = gTilesetPalettes_BattleFrontierOutsideWest,
    .metatiles = gMetatiles_BattleFrontierOutsideWest,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideWest,
    .callback = InitTilesetAnim_BattleFrontierOutsideWest,
};

const struct Tileset gTileset_BattleFrontierOutsideEast =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideEast,
    .palettes = gTilesetPalettes_BattleFrontierOutsideEast,
    .metatiles = gMetatiles_BattleFrontierOutsideEast,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideEast,
    .callback = InitTilesetAnim_BattleFrontierOutsideEast,
};

const struct Tileset gTileset_Building =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_InsideBuilding,
    .palettes = gTilesetPalettes_InsideBuilding,
    .metatiles = gMetatiles_InsideBuilding,
    .metatileAttributes = gMetatileAttributes_InsideBuilding,
    .callback = InitTilesetAnim_Building,
};

const struct Tileset gTileset_Shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Shop,
    .palettes = gTilesetPalettes_Shop,
    .metatiles = gMetatiles_Shop,
    .metatileAttributes = gMetatileAttributes_Shop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenter =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter,
    .palettes = gTilesetPalettes_PokemonCenter,
    .metatiles = gMetatiles_PokemonCenter,
    .metatileAttributes = gMetatileAttributes_PokemonCenter,
    .callback = NULL,
};

const struct Tileset gTileset_Cave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave,
    .palettes = gTilesetPalettes_Cave,
    .metatiles = gMetatiles_Cave,
    .metatileAttributes = gMetatileAttributes_Cave,
    .callback = InitTilesetAnim_Cave,
};

const struct Tileset gTileset_PokemonSchool =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonSchool,
    .palettes = gTilesetPalettes_PokemonSchool,
    .metatiles = gMetatiles_PokemonSchool,
    .metatileAttributes = gMetatileAttributes_PokemonSchool,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonFanClub =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonFanClub,
    .palettes = gTilesetPalettes_PokemonFanClub,
    .metatiles = gMetatiles_PokemonFanClub,
    .metatileAttributes = gMetatileAttributes_PokemonFanClub,
    .callback = NULL,
};

const struct Tileset gTileset_Unused1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused1,
    .palettes = gTilesetPalettes_Unused1,
    .metatiles = gMetatiles_Unused1,
    .metatileAttributes = gMetatileAttributes_Unused1,
    .callback = NULL,
};

const struct Tileset gTileset_MeteorFalls =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MeteorFalls,
    .palettes = gTilesetPalettes_MeteorFalls,
    .metatiles = gMetatiles_MeteorFalls,
    .metatileAttributes = gMetatileAttributes_MeteorFalls,
    .callback = NULL,
};

const struct Tileset gTileset_OceanicMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_OceanicMuseum,
    .palettes = gTilesetPalettes_OceanicMuseum,
    .metatiles = gMetatiles_OceanicMuseum,
    .metatileAttributes = gMetatileAttributes_OceanicMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_CableClub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub,
    .palettes = gTilesetPalettes_CableClub,
    .metatiles = gMetatiles_CableClub,
    .metatileAttributes = gMetatileAttributes_CableClub,
    .callback = NULL,
};

const struct Tileset gTileset_SeashoreHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeashoreHouse,
    .palettes = gTilesetPalettes_SeashoreHouse,
    .metatiles = gMetatiles_SeashoreHouse,
    .metatileAttributes = gMetatileAttributes_SeashoreHouse,
    .callback = NULL,
};

const struct Tileset gTileset_PrettyPetalFlowerShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PrettyPetalFlowerShop,
    .palettes = gTilesetPalettes_PrettyPetalFlowerShop,
    .metatiles = gMetatiles_PrettyPetalFlowerShop,
    .metatileAttributes = gMetatileAttributes_PrettyPetalFlowerShop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonDayCare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonDayCare,
    .palettes = gTilesetPalettes_PokemonDayCare,
    .metatiles = gMetatiles_PokemonDayCare,
    .metatileAttributes = gMetatileAttributes_PokemonDayCare,
    .callback = NULL,
};

const struct Tileset gTileset_Facility =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Facility,
    .palettes = gTilesetPalettes_Facility,
    .metatiles = gMetatiles_Facility,
    .metatileAttributes = gMetatileAttributes_Facility,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop,
    .palettes = gTilesetPalettes_BikeShop,
    .metatiles = gMetatiles_BikeShop,
    .metatileAttributes = gMetatileAttributes_BikeShop,
    .callback = InitTilesetAnim_BikeShop,
};

const struct Tileset gTileset_RusturfTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RusturfTunnel,
    .palettes = gTilesetPalettes_RusturfTunnel,
    .metatiles = gMetatiles_RusturfTunnel,
    .metatileAttributes = gMetatileAttributes_RusturfTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBrownCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBrownCave,
    .palettes = gTilesetPalettes_SecretBaseBrownCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseTree =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseTree,
    .palettes = gTilesetPalettes_SecretBaseTree,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseShrub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseShrub,
    .palettes = gTilesetPalettes_SecretBaseShrub,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBlueCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBlueCave,
    .palettes = gTilesetPalettes_SecretBaseBlueCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseYellowCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseYellowCave,
    .palettes = gTilesetPalettes_SecretBaseYellowCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_InsideOfTruck =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideOfTruck,
    .palettes = gTilesetPalettes_InsideOfTruck,
    .metatiles = gMetatiles_InsideOfTruck,
    .metatileAttributes = gMetatileAttributes_InsideOfTruck,
    .callback = NULL,
};

const struct Tileset gTileset_Unused2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused2,
    .palettes = gTilesetPalettes_Unused2,
    .metatiles = gMetatiles_Unused2,
    .metatileAttributes = gMetatileAttributes_Unused2,
    .callback = NULL,
};

const struct Tileset gTileset_Contest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Contest,
    .palettes = gTilesetPalettes_Contest,
    .metatiles = gMetatiles_Contest,
    .metatileAttributes = gMetatileAttributes_Contest,
    .callback = NULL,
};

const struct Tileset gTileset_LilycoveMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LilycoveMuseum,
    .palettes = gTilesetPalettes_LilycoveMuseum,
    .metatiles = gMetatiles_LilycoveMuseum,
    .metatileAttributes = gMetatileAttributes_LilycoveMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_BrendansMaysHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BrendansMaysHouse,
    .palettes = gTilesetPalettes_BrendansMaysHouse,
    .metatiles = gMetatiles_BrendansMaysHouse,
    .metatileAttributes = gMetatileAttributes_BrendansMaysHouse,
    .callback = NULL,
};

const struct Tileset gTileset_Lab =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab,
    .palettes = gTilesetPalettes_Lab,
    .metatiles = gMetatiles_Lab,
    .metatileAttributes = gMetatileAttributes_Lab,
    .callback = NULL,
};

const struct Tileset gTileset_Underwater =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Underwater,
    .palettes = gTilesetPalettes_Underwater,
    .metatiles = gMetatiles_Underwater,
    .metatileAttributes = gMetatileAttributes_Underwater,
    .callback = InitTilesetAnim_Underwater,
};

const struct Tileset gTileset_PetalburgGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PetalburgGym,
    .palettes = gTilesetPalettes_PetalburgGym,
    .metatiles = gMetatiles_PetalburgGym,
    .metatileAttributes = gMetatileAttributes_PetalburgGym,
    .callback = NULL,
};

const struct Tileset gTileset_SootopolisGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SootopolisGym,
    .palettes = gTilesetPalettes_SootopolisGym,
    .metatiles = gMetatiles_SootopolisGym,
    .metatileAttributes = gMetatileAttributes_SootopolisGym,
    .callback = InitTilesetAnim_SootopolisGym,
};

const struct Tileset gTileset_GenericBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding,
    .palettes = gTilesetPalettes_GenericBuilding,
    .metatiles = gMetatiles_GenericBuilding,
    .metatileAttributes = gMetatileAttributes_GenericBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGameCorner,
    .palettes = gTilesetPalettes_MauvilleGameCorner,
    .metatiles = gMetatiles_MauvilleGameCorner,
    .metatileAttributes = gMetatileAttributes_MauvilleGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_RustboroGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RustboroGym,
    .palettes = gTilesetPalettes_RustboroGym,
    .metatiles = gMetatiles_RustboroGym,
    .metatileAttributes = gMetatileAttributes_RustboroGym,
    .callback = NULL,
};

const struct Tileset gTileset_DewfordGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DewfordGym,
    .palettes = gTilesetPalettes_DewfordGym,
    .metatiles = gMetatiles_DewfordGym,
    .metatileAttributes = gMetatileAttributes_DewfordGym,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGym,
    .palettes = gTilesetPalettes_MauvilleGym,
    .metatiles = gMetatiles_MauvilleGym,
    .metatileAttributes = gMetatileAttributes_MauvilleGym,
    .callback = InitTilesetAnim_MauvilleGym,
};

const struct Tileset gTileset_LavaridgeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavaridgeGym,
    .palettes = gTilesetPalettes_LavaridgeGym,
    .metatiles = gMetatiles_LavaridgeGym,
    .metatileAttributes = gMetatileAttributes_LavaridgeGym,
    .callback = NULL,
};

const struct Tileset gTileset_TrickHousePuzzle =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrickHousePuzzle,
    .palettes = gTilesetPalettes_TrickHousePuzzle,
    .metatiles = gMetatiles_TrickHousePuzzle,
    .metatileAttributes = gMetatileAttributes_TrickHousePuzzle,
    .callback = NULL,
};

const struct Tileset gTileset_FortreeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FortreeGym,
    .palettes = gTilesetPalettes_FortreeGym,
    .metatiles = gMetatiles_FortreeGym,
    .metatileAttributes = gMetatileAttributes_FortreeGym,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGym,
    .palettes = gTilesetPalettes_MossdeepGym,
    .metatiles = gMetatiles_MossdeepGym,
    .metatileAttributes = gMetatileAttributes_MossdeepGym,
    .callback = NULL,
};

const struct Tileset gTileset_InsideShip =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideShip,
    .palettes = gTilesetPalettes_InsideShip,
    .metatiles = gMetatiles_InsideShip,
    .metatileAttributes = gMetatileAttributes_InsideShip,
    .callback = NULL,
};

const struct Tileset gTileset_EliteFour =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EliteFour,
    .palettes = gTilesetPalettes_EliteFour,
    .metatiles = gMetatiles_EliteFour,
    .metatileAttributes = gMetatileAttributes_EliteFour,
    .callback = InitTilesetAnim_EliteFour,
};

const struct Tileset gTileset_BattleFrontier =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontier,
    .palettes = gTilesetPalettes_BattleFrontier,
    .metatiles = gMetatiles_BattleFrontier,
    .metatileAttributes = gMetatileAttributes_BattleFrontier,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePalace =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePalace,
    .palettes = gTilesetPalettes_BattlePalace,
    .metatiles = gMetatiles_BattlePalace,
    .metatileAttributes = gMetatileAttributes_BattlePalace,
    .callback = NULL,
};

const struct Tileset gTileset_BattleDome =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleDome,
    .palettes = gTilesetPalettes_BattleDome,
    .metatiles = gMetatiles_BattleDome,
    .metatileAttributes = gMetatileAttributes_BattleDome,
    .callback = InitTilesetAnim_BattleDome,
};

const struct Tileset gTileset_BattleFactory =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFactory,
    .palettes = gTilesetPalettes_BattleFactory,
    .metatiles = gMetatiles_BattleFactory,
    .metatileAttributes = gMetatileAttributes_BattleFactory,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePike =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePike,
    .palettes = gTilesetPalettes_BattlePike,
    .metatiles = gMetatiles_BattlePike,
    .metatileAttributes = gMetatileAttributes_BattlePike,
    .callback = NULL,
};

const struct Tileset gTileset_BattleArena =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleArena,
    .palettes = gTilesetPalettes_BattleArena,
    .metatiles = gMetatiles_BattleArena,
    .metatileAttributes = gMetatileAttributes_BattleArena,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePyramid =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePyramid,
    .palettes = gTilesetPalettes_BattlePyramid,
    .metatiles = gMetatiles_BattlePyramid,
    .metatileAttributes = gMetatileAttributes_BattlePyramid,
    .callback = InitTilesetAnim_BattlePyramid,
};

const struct Tileset gTileset_MirageTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirageTower,
    .palettes = gTilesetPalettes_MirageTower,
    .metatiles = gMetatiles_MirageTower,
    .metatileAttributes = gMetatileAttributes_MirageTower,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGameCorner,
    .palettes = gTilesetPalettes_MossdeepGameCorner,
    .metatiles = gMetatiles_MossdeepGameCorner,
    .metatileAttributes = gMetatileAttributes_MossdeepGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_IslandHarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor,
    .palettes = gTilesetPalettes_IslandHarbor,
    .metatiles = gMetatiles_IslandHarbor,
    .metatileAttributes = gMetatileAttributes_IslandHarbor,
    .callback = NULL,
};

const struct Tileset gTileset_TrainerHill =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerHill,
    .palettes = gTilesetPalettes_TrainerHill,
    .metatiles = gMetatiles_TrainerHill,
    .metatileAttributes = gMetatileAttributes_TrainerHill,
    .callback = NULL,
};

const struct Tileset gTileset_NavelRock =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock,
    .palettes = gTilesetPalettes_NavelRock,
    .metatiles = gMetatiles_NavelRock,
    .metatileAttributes = gMetatileAttributes_NavelRock,
    .callback = NULL,
};

const struct Tileset gTileset_BattleFrontierRankingHall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierRankingHall,
    .palettes = gTilesetPalettes_BattleFrontierRankingHall,
    .metatiles = gMetatiles_BattleFrontierRankingHall,
    .metatileAttributes = gMetatileAttributes_BattleFrontierRankingHall,
    .callback = NULL,
};

const struct Tileset gTileset_BattleTent =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleTent,
    .palettes = gTilesetPalettes_BattleTent,
    .metatiles = gMetatiles_BattleTent,
    .metatileAttributes = gMetatileAttributes_BattleTent,
    .callback = NULL,
};

const struct Tileset gTileset_MysteryEventsHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MysteryEventsHouse,
    .palettes = gTilesetPalettes_MysteryEventsHouse,
    .metatiles = gMetatiles_MysteryEventsHouse,
    .metatileAttributes = gMetatileAttributes_MysteryEventsHouse,
    .callback = NULL,
};

const struct Tileset gTileset_UnionRoom =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnionRoom,
    .palettes = gTilesetPalettes_UnionRoom,
    .metatiles = gMetatiles_UnionRoom,
    .metatileAttributes = gMetatileAttributes_UnionRoom,
    .callback = NULL,
};


// FRLG tilesets
const struct Tileset gTileset_BuildingFrlg =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Building_Frlg,
    .palettes = gTilesetPalettes_Building_Frlg,
    .metatiles = gMetatiles_Building_Frlg,
    .metatileAttributes = gMetatileAttributes_Building_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_General_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General_Frlg,
    .palettes = gTilesetPalettes_General_Frlg,
    .metatiles = gMetatiles_General_Frlg,
    .metatileAttributes = gMetatileAttributes_General_Frlg,
    .callback = InitTilesetAnim_General_Frlg,
};

const struct Tileset gTileset_PalletTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PalletTown,
    .palettes = gTilesetPalettes_PalletTown,
    .metatiles = gMetatiles_PalletTown,
    .metatileAttributes = gMetatileAttributes_PalletTown,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianCity,
    .palettes = gTilesetPalettes_ViridianCity,
    .metatiles = gMetatiles_ViridianCity,
    .metatileAttributes = gMetatileAttributes_ViridianCity,
    .callback = NULL,
};

const struct Tileset gTileset_PewterCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PewterCity,
    .palettes = gTilesetPalettes_PewterCity,
    .metatiles = gMetatiles_PewterCity,
    .metatileAttributes = gMetatileAttributes_PewterCity,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanCity,
    .palettes = gTilesetPalettes_CeruleanCity,
    .metatiles = gMetatiles_CeruleanCity,
    .metatileAttributes = gMetatileAttributes_CeruleanCity,
    .callback = NULL,
};

const struct Tileset gTileset_LavenderTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavenderTown,
    .palettes = gTilesetPalettes_LavenderTown,
    .metatiles = gMetatiles_LavenderTown,
    .metatileAttributes = gMetatileAttributes_LavenderTown,
    .callback = NULL,
};

const struct Tileset gTileset_VermilionCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_VermilionCity,
    .palettes = gTilesetPalettes_VermilionCity,
    .metatiles = gMetatiles_VermilionCity,
    .metatileAttributes = gMetatileAttributes_VermilionCity,
    .callback = NULL,
};

const struct Tileset gTileset_CeladonCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeladonCity,
    .palettes = gTilesetPalettes_CeladonCity,
    .metatiles = gMetatiles_CeladonCity,
    .metatileAttributes = gMetatileAttributes_CeladonCity,
    .callback = InitTilesetAnim_CeladonCity,
};

const struct Tileset gTileset_FuchsiaCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FuchsiaCity,
    .palettes = gTilesetPalettes_FuchsiaCity,
    .metatiles = gMetatiles_FuchsiaCity,
    .metatileAttributes = gMetatileAttributes_FuchsiaCity,
    .callback = NULL,
};

const struct Tileset gTileset_CinnabarIsland =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CinnabarIsland,
    .palettes = gTilesetPalettes_CinnabarIsland,
    .metatiles = gMetatiles_CinnabarIsland,
    .metatileAttributes = gMetatileAttributes_CinnabarIsland,
    .callback = NULL,
};

const struct Tileset gTileset_IndigoPlateau =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IndigoPlateau,
    .palettes = gTilesetPalettes_IndigoPlateau,
    .metatiles = gMetatiles_IndigoPlateau,
    .metatileAttributes = gMetatileAttributes_IndigoPlateau,
    .callback = NULL,
};

const struct Tileset gTileset_SaffronCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SaffronCity,
    .palettes = gTilesetPalettes_SaffronCity,
    .metatiles = gMetatiles_SaffronCity,
    .metatileAttributes = gMetatileAttributes_SaffronCity,
    .callback = NULL,
};

const struct Tileset gTileset_Mart =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mart,
    .palettes = gTilesetPalettes_Mart,
    .metatiles = gMetatiles_Mart,
    .metatileAttributes = gMetatileAttributes_Mart,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenterFrlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter_Frlg,
    .palettes = gTilesetPalettes_PokemonCenter_Frlg,
    .metatiles = gMetatiles_PokemonCenter_Frlg,
    .metatileAttributes = gMetatileAttributes_PokemonCenter_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_Cave_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave_Frlg,
    .palettes = gTilesetPalettes_Cave_Frlg,
    .metatiles = gMetatiles_Cave_Frlg,
    .metatileAttributes = gMetatileAttributes_Cave_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_Museum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Museum,
    .palettes = gTilesetPalettes_Museum,
    .metatiles = gMetatiles_Museum,
    .metatileAttributes = gMetatileAttributes_Museum,
    .callback = NULL,
};

const struct Tileset gTileset_CableClub_Frlg =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub_Frlg,
    .palettes = gTilesetPalettes_CableClub_Frlg,
    .metatiles = gMetatiles_CableClub_Frlg,
    .metatileAttributes = gMetatileAttributes_CableClub_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop_Frlg,
    .palettes = gTilesetPalettes_BikeShop_Frlg,
    .metatiles = gMetatiles_BikeShop_Frlg,
    .metatileAttributes = gMetatileAttributes_BikeShop_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_GenericBuilding1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding1,
    .palettes = gTilesetPalettes_GenericBuilding1,
    .metatiles = gMetatiles_GenericBuilding1,
    .metatileAttributes = gMetatileAttributes_GenericBuilding1,
    .callback = NULL,
};

const struct Tileset gTileset_Lab_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab_Frlg,
    .palettes = gTilesetPalettes_Lab_Frlg,
    .metatiles = gMetatiles_Lab_Frlg,
    .metatileAttributes = gMetatileAttributes_Lab_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_FuchsiaGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FuchsiaGym,
    .palettes = gTilesetPalettes_FuchsiaGym,
    .metatiles = gMetatiles_FuchsiaGym,
    .metatileAttributes = gMetatileAttributes_FuchsiaGym,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianGym,
    .palettes = gTilesetPalettes_ViridianGym,
    .metatiles = gMetatiles_ViridianGym,
    .metatileAttributes = gMetatileAttributes_ViridianGym,
    .callback = NULL,
};

const struct Tileset gTileset_HoennBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HoennBuilding,
    .palettes = gTilesetPalettes_HoennBuilding,
    .metatiles = gMetatiles_HoennBuilding,
    .metatileAttributes = gMetatileAttributes_HoennBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_GameCorner_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GameCorner_Frlg,
    .palettes = gTilesetPalettes_GameCorner_Frlg,
    .metatiles = gMetatiles_GameCorner_Frlg,
    .metatileAttributes = gMetatileAttributes_GameCorner_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_PewterGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PewterGym,
    .palettes = gTilesetPalettes_PewterGym,
    .metatiles = gMetatiles_PewterGym,
    .metatileAttributes = gMetatileAttributes_PewterGym,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanGym,
    .palettes = gTilesetPalettes_CeruleanGym,
    .metatiles = gMetatiles_CeruleanGym,
    .metatileAttributes = gMetatileAttributes_CeruleanGym,
    .callback = NULL,
};

const struct Tileset gTileset_VermilionGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_VermilionGym,
    .palettes = gTilesetPalettes_VermilionGym,
    .metatiles = gMetatiles_VermilionGym,
    .metatileAttributes = gMetatileAttributes_VermilionGym,
    .callback = InitTilesetAnim_VermilionGym,
};

const struct Tileset gTileset_CeladonGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeladonGym,
    .palettes = gTilesetPalettes_CeladonGym,
    .metatiles = gMetatiles_CeladonGym,
    .metatileAttributes = gMetatileAttributes_CeladonGym,
    .callback = InitTilesetAnim_CeladonGym,
};

const struct Tileset gTileset_SaffronGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SaffronGym,
    .palettes = gTilesetPalettes_SaffronGym,
    .metatiles = gMetatiles_SaffronGym,
    .metatileAttributes = gMetatileAttributes_SaffronGym,
    .callback = NULL,
};

const struct Tileset gTileset_CinnabarGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CinnabarGym,
    .palettes = gTilesetPalettes_CinnabarGym,
    .metatiles = gMetatiles_CinnabarGym,
    .metatileAttributes = gMetatileAttributes_CinnabarGym,
    .callback = NULL,
};

const struct Tileset gTileset_SSAnne =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SSAnne,
    .palettes = gTilesetPalettes_SSAnne,
    .metatiles = gMetatiles_SSAnne,
    .metatileAttributes = gMetatileAttributes_SSAnne,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianForest,
    .palettes = gTilesetPalettes_ViridianForest,
    .metatiles = gMetatiles_ViridianForest,
    .metatileAttributes = gMetatileAttributes_ViridianForest,
    .callback = NULL,
};

const struct Tileset gTileset_UnusedGatehouse1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnusedGatehouse1,
    .palettes = gTilesetPalettes_UnusedGatehouse1,
    .metatiles = gMetatiles_UnusedGatehouse1,
    .metatileAttributes = gMetatileAttributes_UnusedGatehouse1,
    .callback = NULL,
};

const struct Tileset gTileset_RockTunnel_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RockTunnel_Frlg,
    .palettes = gTilesetPalettes_RockTunnel_Frlg,
    .metatiles = gMetatiles_RockTunnel_Frlg,
    .metatileAttributes = gMetatileAttributes_RockTunnel_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_DiglettsCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DiglettsCave,
    .palettes = gTilesetPalettes_DiglettsCave,
    .metatiles = gMetatiles_DiglettsCave,
    .metatileAttributes = gMetatileAttributes_DiglettsCave,
    .callback = NULL,
};

const struct Tileset gTileset_SeafoamIslands =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeafoamIslands,
    .palettes = gTilesetPalettes_SeafoamIslands,
    .metatiles = gMetatiles_SeafoamIslands,
    .metatileAttributes = gMetatileAttributes_SeafoamIslands,
    .callback = NULL,
};

const struct Tileset gTileset_UnusedGatehouse2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnusedGatehouse2,
    .palettes = gTilesetPalettes_UnusedGatehouse2,
    .metatiles = gMetatiles_UnusedGatehouse2,
    .metatileAttributes = gMetatileAttributes_UnusedGatehouse2,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanCave,
    .palettes = gTilesetPalettes_CeruleanCave,
    .metatiles = gMetatiles_CeruleanCave,
    .metatileAttributes = gMetatileAttributes_CeruleanCave,
    .callback = NULL,
};

const struct Tileset gTileset_DepartmentStore_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DepartmentStore_Frlg,
    .palettes = gTilesetPalettes_DepartmentStore_Frlg,
    .metatiles = gMetatiles_DepartmentStore_Frlg,
    .metatileAttributes = gMetatileAttributes_DepartmentStore_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_GenericBuilding2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding2,
    .palettes = gTilesetPalettes_GenericBuilding2,
    .metatiles = gMetatiles_GenericBuilding2,
    .metatileAttributes = gMetatileAttributes_GenericBuilding2,
    .callback = NULL,
};

const struct Tileset gTileset_PowerPlant =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PowerPlant,
    .palettes = gTilesetPalettes_PowerPlant,
    .metatiles = gMetatiles_PowerPlant,
    .metatileAttributes = gMetatileAttributes_PowerPlant,
    .callback = NULL,
};

const struct Tileset gTileset_SeaCottage =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeaCottage,
    .palettes = gTilesetPalettes_SeaCottage,
    .metatiles = gMetatiles_SeaCottage,
    .metatileAttributes = gMetatileAttributes_SeaCottage,
    .callback = NULL,
};

const struct Tileset gTileset_SilphCo =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Condominiums,
    .palettes = gTilesetPalettes_Condominiums,
    .metatiles = gMetatiles_SilphCo,
    .metatileAttributes = gMetatileAttributes_SilphCo,
    .callback = InitTilesetAnim_SilphCo,
};

const struct Tileset gTileset_UndergroundPath =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UndergroundPath,
    .palettes = gTilesetPalettes_UndergroundPath,
    .metatiles = gMetatiles_UndergroundPath,
    .metatileAttributes = gMetatileAttributes_UndergroundPath,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonTower,
    .palettes = gTilesetPalettes_PokemonTower,
    .metatiles = gMetatiles_PokemonTower,
    .metatileAttributes = gMetatileAttributes_PokemonTower,
    .callback = NULL,
};

const struct Tileset gTileset_SafariZoneBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SafariZoneBuilding,
    .palettes = gTilesetPalettes_SafariZoneBuilding,
    .metatiles = gMetatiles_SafariZoneBuilding,
    .metatileAttributes = gMetatileAttributes_SafariZoneBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonMansion =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonMansion,
    .palettes = gTilesetPalettes_PokemonMansion,
    .metatiles = gMetatiles_PokemonMansion,
    .metatileAttributes = gMetatileAttributes_PokemonMansion,
    .callback = NULL,
};

const struct Tileset gTileset_RestaurantHotel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RestaurantHotel,
    .palettes = gTilesetPalettes_RestaurantHotel,
    .metatiles = gMetatiles_RestaurantHotel,
    .metatileAttributes = gMetatileAttributes_RestaurantHotel,
    .callback = NULL,
};

const struct Tileset gTileset_School =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_School,
    .palettes = gTilesetPalettes_School,
    .metatiles = gMetatiles_School,
    .metatileAttributes = gMetatileAttributes_School,
    .callback = NULL,
};

const struct Tileset gTileset_FanClubDaycare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FanClubDaycare,
    .palettes = gTilesetPalettes_FanClubDaycare,
    .metatiles = gMetatiles_FanClubDaycare,
    .metatileAttributes = gMetatileAttributes_FanClubDaycare,
    .callback = NULL,
};

const struct Tileset gTileset_Condominiums =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Condominiums,
    .palettes = gTilesetPalettes_Condominiums,
    .metatiles = gMetatiles_Condominiums,
    .metatileAttributes = gMetatileAttributes_Condominiums,
    .callback = NULL,
};

const struct Tileset gTileset_BurgledHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BurgledHouse,
    .palettes = gTilesetPalettes_BurgledHouse,
    .metatiles = gMetatiles_BurgledHouse,
    .metatileAttributes = gMetatileAttributes_BurgledHouse,
    .callback = NULL,
};

const struct Tileset gTileset_MtEmber =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MtEmber,
    .palettes = gTilesetPalettes_MtEmber,
    .metatiles = gMetatiles_MtEmber,
    .metatileAttributes = gMetatileAttributes_MtEmber,
    .callback = InitTilesetAnim_MtEmber,
};

const struct Tileset gTileset_BerryForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BerryForest,
    .palettes = gTilesetPalettes_BerryForest,
    .metatiles = gMetatiles_BerryForest,
    .metatileAttributes = gMetatileAttributes_BerryForest,
    .callback = NULL,
};

const struct Tileset gTileset_NavelRock_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock_Frlg,
    .palettes = gTilesetPalettes_NavelRock_Frlg,
    .metatiles = gMetatiles_NavelRock_Frlg,
    .metatileAttributes = gMetatileAttributes_NavelRock_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_TanobyRuins =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TanobyRuins,
    .palettes = gTilesetPalettes_TanobyRuins,
    .metatiles = gMetatiles_TanobyRuins,
    .metatileAttributes = gMetatileAttributes_TanobyRuins,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands123 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands123,
    .palettes = gTilesetPalettes_SeviiIslands123,
    .metatiles = gMetatiles_SeviiIslands123,
    .metatileAttributes = gMetatileAttributes_SeviiIslands123,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands45 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands45,
    .palettes = gTilesetPalettes_SeviiIslands45,
    .metatiles = gMetatiles_SeviiIslands45,
    .metatileAttributes = gMetatileAttributes_SeviiIslands45,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands67 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands67,
    .palettes = gTilesetPalettes_SeviiIslands67,
    .metatiles = gMetatiles_SeviiIslands67,
    .metatileAttributes = gMetatileAttributes_SeviiIslands67,
    .callback = NULL,
};

const struct Tileset gTileset_TrainerTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerTower,
    .palettes = gTilesetPalettes_TrainerTower,
    .metatiles = gMetatiles_TrainerTower,
    .metatileAttributes = gMetatileAttributes_TrainerTower,
    .callback = NULL,
};

const struct Tileset gTileset_IslandHarbor_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor_Frlg,
    .palettes = gTilesetPalettes_IslandHarbor_Frlg,
    .metatiles = gMetatiles_IslandHarbor_Frlg,
    .metatileAttributes = gMetatileAttributes_IslandHarbor_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonLeague =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonLeague,
    .palettes = gTilesetPalettes_PokemonLeague,
    .metatiles = gMetatiles_PokemonLeague,
    .metatileAttributes = gMetatileAttributes_PokemonLeague,
    .callback = NULL,
};

const struct Tileset gTileset_HallOfFame =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HallOfFame,
    .palettes = gTilesetPalettes_HallOfFame,
    .metatiles = gMetatiles_HallOfFame,
    .metatileAttributes = gMetatileAttributes_HallOfFame,
    .callback = NULL,
};


// Johto Tileset Headers
const struct Tileset gTileset_Azalea =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Azalea,
    .palettes = gTilesetPalettes_Azalea,
    .metatiles = gMetatiles_Azalea,
    .metatileAttributes = gMetatileAttributes_Azalea,
    .callback = NULL,
};

const struct Tileset gTileset_AzaleaGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AzaleaGym,
    .palettes = gTilesetPalettes_AzaleaGym,
    .metatiles = gMetatiles_AzaleaGym,
    .metatileAttributes = gMetatileAttributes_AzaleaGym,
    .callback = NULL,
};

const struct Tileset gTileset_DepartmentStore =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DepartmentStore,
    .palettes = gTilesetPalettes_DepartmentStore,
    .metatiles = gMetatiles_DepartmentStore,
    .metatileAttributes = gMetatileAttributes_DepartmentStore,
    .callback = NULL,
};

const struct Tileset gTileset_Forest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Forest,
    .palettes = gTilesetPalettes_Forest,
    .metatiles = gMetatiles_Forest,
    .metatileAttributes = gMetatileAttributes_Forest,
    .callback = NULL,
};

const struct Tileset gTileset_GameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GameCorner,
    .palettes = gTilesetPalettes_GameCorner,
    .metatiles = gMetatiles_GameCorner,
    .metatileAttributes = gMetatileAttributes_GameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_Gatehouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Gatehouse,
    .palettes = gTilesetPalettes_Gatehouse,
    .metatiles = gMetatiles_Gatehouse,
    .metatileAttributes = gMetatileAttributes_Gatehouse,
    .callback = NULL,
};

const struct Tileset gTileset_Goldenrod =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Goldenrod,
    .palettes = gTilesetPalettes_Goldenrod,
    .metatiles = gMetatiles_Goldenrod,
    .metatileAttributes = gMetatileAttributes_Goldenrod,
    .callback = NULL,
};

const struct Tileset gTileset_GoldenrodGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GoldenrodGym,
    .palettes = gTilesetPalettes_GoldenrodGym,
    .metatiles = gMetatiles_GoldenrodGym,
    .metatileAttributes = gMetatileAttributes_GoldenrodGym,
    .callback = NULL,
};

const struct Tileset gTileset_MagnetTrain =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MagnetTrain,
    .palettes = gTilesetPalettes_MagnetTrain,
    .metatiles = gMetatiles_MagnetTrain,
    .metatileAttributes = gMetatileAttributes_MagnetTrain,
    .callback = NULL,
};

const struct Tileset gTileset_NationalPark =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NationalPark,
    .palettes = gTilesetPalettes_NationalPark,
    .metatiles = gMetatiles_NationalPark,
    .metatileAttributes = gMetatileAttributes_NationalPark,
    .callback = NULL,
};

const struct Tileset gTileset_NewBark =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NewBark,
    .palettes = gTilesetPalettes_NewBark,
    .metatiles = gMetatiles_NewBark,
    .metatileAttributes = gMetatileAttributes_NewBark,
    .callback = NULL,
};

const struct Tileset gTileset_PagodaTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PagodaTower,
    .palettes = gTilesetPalettes_PagodaTower,
    .metatiles = gMetatiles_PagodaTower,
    .metatileAttributes = gMetatileAttributes_PagodaTower,
    .callback = NULL,
};

const struct Tileset gTileset_PlayersHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PlayersHouse,
    .palettes = gTilesetPalettes_PlayersHouse,
    .metatiles = gMetatiles_PlayersHouse,
    .metatileAttributes = gMetatileAttributes_PlayersHouse,
    .callback = NULL,
};

const struct Tileset gTileset_RadioTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RadioTower,
    .palettes = gTilesetPalettes_RadioTower,
    .metatiles = gMetatiles_RadioTower,
    .metatileAttributes = gMetatileAttributes_RadioTower,
    .callback = NULL,
};

const struct Tileset gTileset_RockTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RockTunnel,
    .palettes = gTilesetPalettes_RockTunnel,
    .metatiles = gMetatiles_RockTunnel,
    .metatileAttributes = gMetatileAttributes_RockTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_RuinsOfAlph =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RuinsOfAlph,
    .palettes = gTilesetPalettes_RuinsOfAlph,
    .metatiles = gMetatiles_RuinsOfAlph,
    .metatileAttributes = gMetatileAttributes_RuinsOfAlph,
    .callback = NULL,
};

const struct Tileset gTileset_Underground =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Underground,
    .palettes = gTilesetPalettes_Underground,
    .metatiles = gMetatiles_Underground,
    .metatileAttributes = gMetatileAttributes_Underground,
    .callback = NULL,
};

const struct Tileset gTileset_Violet =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Violet,
    .palettes = gTilesetPalettes_Violet,
    .metatiles = gMetatiles_Violet,
    .metatileAttributes = gMetatileAttributes_Violet,
    .callback = NULL,
};

const struct Tileset gTileset_VioletGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_VioletGym,
    .palettes = gTilesetPalettes_VioletGym,
    .metatiles = gMetatiles_VioletGym,
    .metatileAttributes = gMetatileAttributes_VioletGym,
    .callback = NULL,
};


const struct Tileset gTileset_Primavera_01 =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Primavera_01,
    .palettes = gTilesetPalettes_Primavera_01,
    .metatiles = gMetatiles_Primavera_01,
    .metatileAttributes = gMetatileAttributes_Primavera_01,
    .callback = NULL,
};

const struct Tileset gTileset_Primavera_02 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Primavera_02,
    .palettes = gTilesetPalettes_Primavera_02,
    .metatiles = gMetatiles_Primavera_02,
    .metatileAttributes = gMetatileAttributes_Primavera_02,
    .callback = NULL,
};

const struct Tileset gTileset_Primavera =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Primavera,
    .palettes = gTilesetPalettes_Primavera,
    .metatiles = gMetatiles_Primavera,
    .metatileAttributes = gMetatileAttributes_Primavera,
    .callback = NULL,
};

const struct Tileset *const gTilesetPointer_Primavera = &gTileset_Primavera;


const struct Tileset gTileset_azalea =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_azalea,
    .palettes = gTilesetPalettes_azalea,
    .metatiles = gMetatiles_azalea,
    .metatileAttributes = gMetatileAttributes_azalea,
    .callback = NULL,
};


const struct Tileset gTileset_azalea_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_azalea_gym,
    .palettes = gTilesetPalettes_azalea_gym,
    .metatiles = gMetatiles_azalea_gym,
    .metatileAttributes = gMetatileAttributes_azalea_gym,
    .callback = NULL,
};


const struct Tileset gTileset_battle_arena =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_arena,
    .palettes = gTilesetPalettes_battle_arena,
    .metatiles = gMetatiles_battle_arena,
    .metatileAttributes = gMetatileAttributes_battle_arena,
    .callback = NULL,
};


const struct Tileset gTileset_battle_dome =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_dome,
    .palettes = gTilesetPalettes_battle_dome,
    .metatiles = gMetatiles_battle_dome,
    .metatileAttributes = gMetatileAttributes_battle_dome,
    .callback = NULL,
};


const struct Tileset gTileset_battle_factory =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_factory,
    .palettes = gTilesetPalettes_battle_factory,
    .metatiles = gMetatiles_battle_factory,
    .metatileAttributes = gMetatileAttributes_battle_factory,
    .callback = NULL,
};


const struct Tileset gTileset_battle_frontier =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_frontier,
    .palettes = gTilesetPalettes_battle_frontier,
    .metatiles = gMetatiles_battle_frontier,
    .metatileAttributes = gMetatileAttributes_battle_frontier,
    .callback = NULL,
};


const struct Tileset gTileset_battle_frontier_outside_east =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_frontier_outside_east,
    .palettes = gTilesetPalettes_battle_frontier_outside_east,
    .metatiles = gMetatiles_battle_frontier_outside_east,
    .metatileAttributes = gMetatileAttributes_battle_frontier_outside_east,
    .callback = NULL,
};


const struct Tileset gTileset_battle_frontier_outside_west =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_frontier_outside_west,
    .palettes = gTilesetPalettes_battle_frontier_outside_west,
    .metatiles = gMetatiles_battle_frontier_outside_west,
    .metatileAttributes = gMetatileAttributes_battle_frontier_outside_west,
    .callback = NULL,
};


const struct Tileset gTileset_battle_frontier_ranking_hall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_frontier_ranking_hall,
    .palettes = gTilesetPalettes_battle_frontier_ranking_hall,
    .metatiles = gMetatiles_battle_frontier_ranking_hall,
    .metatileAttributes = gMetatileAttributes_battle_frontier_ranking_hall,
    .callback = NULL,
};


const struct Tileset gTileset_battle_palace =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_palace,
    .palettes = gTilesetPalettes_battle_palace,
    .metatiles = gMetatiles_battle_palace,
    .metatileAttributes = gMetatileAttributes_battle_palace,
    .callback = NULL,
};


const struct Tileset gTileset_battle_pike =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_pike,
    .palettes = gTilesetPalettes_battle_pike,
    .metatiles = gMetatiles_battle_pike,
    .metatileAttributes = gMetatileAttributes_battle_pike,
    .callback = NULL,
};


const struct Tileset gTileset_battle_pyramid =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_pyramid,
    .palettes = gTilesetPalettes_battle_pyramid,
    .metatiles = gMetatiles_battle_pyramid,
    .metatileAttributes = gMetatileAttributes_battle_pyramid,
    .callback = NULL,
};


const struct Tileset gTileset_battle_tent =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_battle_tent,
    .palettes = gTilesetPalettes_battle_tent,
    .metatiles = gMetatiles_battle_tent,
    .metatileAttributes = gMetatileAttributes_battle_tent,
    .callback = NULL,
};


const struct Tileset gTileset_berry_forest_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_berry_forest_frlg,
    .palettes = gTilesetPalettes_berry_forest_frlg,
    .metatiles = gMetatiles_berry_forest_frlg,
    .metatileAttributes = gMetatileAttributes_berry_forest_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_bike_shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_bike_shop,
    .palettes = gTilesetPalettes_bike_shop,
    .metatiles = gMetatiles_bike_shop,
    .metatileAttributes = gMetatileAttributes_bike_shop,
    .callback = NULL,
};


const struct Tileset gTileset_bike_shop_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_bike_shop_frlg,
    .palettes = gTilesetPalettes_bike_shop_frlg,
    .metatiles = gMetatiles_bike_shop_frlg,
    .metatileAttributes = gMetatileAttributes_bike_shop_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_brendans_mays_house =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_brendans_mays_house,
    .palettes = gTilesetPalettes_brendans_mays_house,
    .metatiles = gMetatiles_brendans_mays_house,
    .metatileAttributes = gMetatileAttributes_brendans_mays_house,
    .callback = NULL,
};


const struct Tileset gTileset_burgled_house_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_burgled_house_frlg,
    .palettes = gTilesetPalettes_burgled_house_frlg,
    .metatiles = gMetatiles_burgled_house_frlg,
    .metatileAttributes = gMetatileAttributes_burgled_house_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_cable_club =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cable_club,
    .palettes = gTilesetPalettes_cable_club,
    .metatiles = gMetatiles_cable_club,
    .metatileAttributes = gMetatileAttributes_cable_club,
    .callback = NULL,
};


const struct Tileset gTileset_cable_club_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cable_club_frlg,
    .palettes = gTilesetPalettes_cable_club_frlg,
    .metatiles = gMetatiles_cable_club_frlg,
    .metatileAttributes = gMetatileAttributes_cable_club_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_cave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cave,
    .palettes = gTilesetPalettes_cave,
    .metatiles = gMetatiles_cave,
    .metatileAttributes = gMetatileAttributes_cave,
    .callback = NULL,
};


const struct Tileset gTileset_cave_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cave_frlg,
    .palettes = gTilesetPalettes_cave_frlg,
    .metatiles = gMetatiles_cave_frlg,
    .metatileAttributes = gMetatileAttributes_cave_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_celadon_city_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_celadon_city_frlg,
    .palettes = gTilesetPalettes_celadon_city_frlg,
    .metatiles = gMetatiles_celadon_city_frlg,
    .metatileAttributes = gMetatileAttributes_celadon_city_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_celadon_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_celadon_gym_frlg,
    .palettes = gTilesetPalettes_celadon_gym_frlg,
    .metatiles = gMetatiles_celadon_gym_frlg,
    .metatileAttributes = gMetatileAttributes_celadon_gym_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_cerulean_cave_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cerulean_cave_frlg,
    .palettes = gTilesetPalettes_cerulean_cave_frlg,
    .metatiles = gMetatiles_cerulean_cave_frlg,
    .metatileAttributes = gMetatileAttributes_cerulean_cave_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_cerulean_city_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cerulean_city_frlg,
    .palettes = gTilesetPalettes_cerulean_city_frlg,
    .metatiles = gMetatiles_cerulean_city_frlg,
    .metatileAttributes = gMetatileAttributes_cerulean_city_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_cerulean_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cerulean_gym_frlg,
    .palettes = gTilesetPalettes_cerulean_gym_frlg,
    .metatiles = gMetatiles_cerulean_gym_frlg,
    .metatileAttributes = gMetatileAttributes_cerulean_gym_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_cinnabar_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cinnabar_gym_frlg,
    .palettes = gTilesetPalettes_cinnabar_gym_frlg,
    .metatiles = gMetatiles_cinnabar_gym_frlg,
    .metatileAttributes = gMetatileAttributes_cinnabar_gym_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_cinnabar_island_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_cinnabar_island_frlg,
    .palettes = gTilesetPalettes_cinnabar_island_frlg,
    .metatiles = gMetatiles_cinnabar_island_frlg,
    .metatileAttributes = gMetatileAttributes_cinnabar_island_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_condominiums_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_condominiums_frlg,
    .palettes = gTilesetPalettes_condominiums_frlg,
    .metatiles = gMetatiles_condominiums_frlg,
    .metatileAttributes = gMetatileAttributes_condominiums_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_contest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_contest,
    .palettes = gTilesetPalettes_contest,
    .metatiles = gMetatiles_contest,
    .metatileAttributes = gMetatileAttributes_contest,
    .callback = NULL,
};


const struct Tileset gTileset_department_store =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_department_store,
    .palettes = gTilesetPalettes_department_store,
    .metatiles = gMetatiles_department_store,
    .metatileAttributes = gMetatileAttributes_department_store,
    .callback = NULL,
};


const struct Tileset gTileset_department_store_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_department_store_frlg,
    .palettes = gTilesetPalettes_department_store_frlg,
    .metatiles = gMetatiles_department_store_frlg,
    .metatileAttributes = gMetatileAttributes_department_store_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_dewford =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_dewford,
    .palettes = gTilesetPalettes_dewford,
    .metatiles = gMetatiles_dewford,
    .metatileAttributes = gMetatileAttributes_dewford,
    .callback = NULL,
};


const struct Tileset gTileset_dewford_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_dewford_gym,
    .palettes = gTilesetPalettes_dewford_gym,
    .metatiles = gMetatiles_dewford_gym,
    .metatileAttributes = gMetatileAttributes_dewford_gym,
    .callback = NULL,
};


const struct Tileset gTileset_digletts_cave_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_digletts_cave_frlg,
    .palettes = gTilesetPalettes_digletts_cave_frlg,
    .metatiles = gMetatiles_digletts_cave_frlg,
    .metatileAttributes = gMetatileAttributes_digletts_cave_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_elite_four =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_elite_four,
    .palettes = gTilesetPalettes_elite_four,
    .metatiles = gMetatiles_elite_four,
    .metatileAttributes = gMetatileAttributes_elite_four,
    .callback = NULL,
};


const struct Tileset gTileset_ever_grande =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ever_grande,
    .palettes = gTilesetPalettes_ever_grande,
    .metatiles = gMetatiles_ever_grande,
    .metatileAttributes = gMetatileAttributes_ever_grande,
    .callback = NULL,
};


const struct Tileset gTileset_facility =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_facility,
    .palettes = gTilesetPalettes_facility,
    .metatiles = gMetatiles_facility,
    .metatileAttributes = gMetatileAttributes_facility,
    .callback = NULL,
};


const struct Tileset gTileset_fallarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_fallarbor,
    .palettes = gTilesetPalettes_fallarbor,
    .metatiles = gMetatiles_fallarbor,
    .metatileAttributes = gMetatileAttributes_fallarbor,
    .callback = NULL,
};


const struct Tileset gTileset_fan_club_daycare_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_fan_club_daycare_frlg,
    .palettes = gTilesetPalettes_fan_club_daycare_frlg,
    .metatiles = gMetatiles_fan_club_daycare_frlg,
    .metatileAttributes = gMetatileAttributes_fan_club_daycare_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_forest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_forest,
    .palettes = gTilesetPalettes_forest,
    .metatiles = gMetatiles_forest,
    .metatileAttributes = gMetatileAttributes_forest,
    .callback = NULL,
};


const struct Tileset gTileset_fortree =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_fortree,
    .palettes = gTilesetPalettes_fortree,
    .metatiles = gMetatiles_fortree,
    .metatileAttributes = gMetatileAttributes_fortree,
    .callback = NULL,
};


const struct Tileset gTileset_fortree_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_fortree_gym,
    .palettes = gTilesetPalettes_fortree_gym,
    .metatiles = gMetatiles_fortree_gym,
    .metatileAttributes = gMetatileAttributes_fortree_gym,
    .callback = NULL,
};


const struct Tileset gTileset_fuchsia_city_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_fuchsia_city_frlg,
    .palettes = gTilesetPalettes_fuchsia_city_frlg,
    .metatiles = gMetatiles_fuchsia_city_frlg,
    .metatileAttributes = gMetatileAttributes_fuchsia_city_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_fuchsia_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_fuchsia_gym_frlg,
    .palettes = gTilesetPalettes_fuchsia_gym_frlg,
    .metatiles = gMetatiles_fuchsia_gym_frlg,
    .metatileAttributes = gMetatileAttributes_fuchsia_gym_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_game_corner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_game_corner,
    .palettes = gTilesetPalettes_game_corner,
    .metatiles = gMetatiles_game_corner,
    .metatileAttributes = gMetatileAttributes_game_corner,
    .callback = NULL,
};


const struct Tileset gTileset_game_corner_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_game_corner_frlg,
    .palettes = gTilesetPalettes_game_corner_frlg,
    .metatiles = gMetatiles_game_corner_frlg,
    .metatileAttributes = gMetatileAttributes_game_corner_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_gatehouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_gatehouse,
    .palettes = gTilesetPalettes_gatehouse,
    .metatiles = gMetatiles_gatehouse,
    .metatileAttributes = gMetatileAttributes_gatehouse,
    .callback = NULL,
};


const struct Tileset gTileset_generic_building =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_generic_building,
    .palettes = gTilesetPalettes_generic_building,
    .metatiles = gMetatiles_generic_building,
    .metatileAttributes = gMetatileAttributes_generic_building,
    .callback = NULL,
};


const struct Tileset gTileset_generic_building_1_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_generic_building_1_frlg,
    .palettes = gTilesetPalettes_generic_building_1_frlg,
    .metatiles = gMetatiles_generic_building_1_frlg,
    .metatileAttributes = gMetatileAttributes_generic_building_1_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_generic_building_2_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_generic_building_2_frlg,
    .palettes = gTilesetPalettes_generic_building_2_frlg,
    .metatiles = gMetatiles_generic_building_2_frlg,
    .metatileAttributes = gMetatileAttributes_generic_building_2_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_goldenrod =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_goldenrod,
    .palettes = gTilesetPalettes_goldenrod,
    .metatiles = gMetatiles_goldenrod,
    .metatileAttributes = gMetatileAttributes_goldenrod,
    .callback = NULL,
};


const struct Tileset gTileset_goldenrod_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_goldenrod_gym,
    .palettes = gTilesetPalettes_goldenrod_gym,
    .metatiles = gMetatiles_goldenrod_gym,
    .metatileAttributes = gMetatileAttributes_goldenrod_gym,
    .callback = NULL,
};


const struct Tileset gTileset_hall_of_fame_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_hall_of_fame_frlg,
    .palettes = gTilesetPalettes_hall_of_fame_frlg,
    .metatiles = gMetatiles_hall_of_fame_frlg,
    .metatileAttributes = gMetatileAttributes_hall_of_fame_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_hoenn_building_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_hoenn_building_frlg,
    .palettes = gTilesetPalettes_hoenn_building_frlg,
    .metatiles = gMetatiles_hoenn_building_frlg,
    .metatileAttributes = gMetatileAttributes_hoenn_building_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_indigo_plateau_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_indigo_plateau_frlg,
    .palettes = gTilesetPalettes_indigo_plateau_frlg,
    .metatiles = gMetatiles_indigo_plateau_frlg,
    .metatileAttributes = gMetatileAttributes_indigo_plateau_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_inside_of_truck =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_inside_of_truck,
    .palettes = gTilesetPalettes_inside_of_truck,
    .metatiles = gMetatiles_inside_of_truck,
    .metatileAttributes = gMetatileAttributes_inside_of_truck,
    .callback = NULL,
};


const struct Tileset gTileset_inside_ship =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_inside_ship,
    .palettes = gTilesetPalettes_inside_ship,
    .metatiles = gMetatiles_inside_ship,
    .metatileAttributes = gMetatileAttributes_inside_ship,
    .callback = NULL,
};


const struct Tileset gTileset_island_harbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_island_harbor,
    .palettes = gTilesetPalettes_island_harbor,
    .metatiles = gMetatiles_island_harbor,
    .metatileAttributes = gMetatileAttributes_island_harbor,
    .callback = NULL,
};


const struct Tileset gTileset_island_harbor_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_island_harbor_frlg,
    .palettes = gTilesetPalettes_island_harbor_frlg,
    .metatiles = gMetatiles_island_harbor_frlg,
    .metatileAttributes = gMetatileAttributes_island_harbor_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_lab =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_lab,
    .palettes = gTilesetPalettes_lab,
    .metatiles = gMetatiles_lab,
    .metatileAttributes = gMetatileAttributes_lab,
    .callback = NULL,
};


const struct Tileset gTileset_lab_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_lab_frlg,
    .palettes = gTilesetPalettes_lab_frlg,
    .metatiles = gMetatiles_lab_frlg,
    .metatileAttributes = gMetatileAttributes_lab_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_lavaridge =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_lavaridge,
    .palettes = gTilesetPalettes_lavaridge,
    .metatiles = gMetatiles_lavaridge,
    .metatileAttributes = gMetatileAttributes_lavaridge,
    .callback = NULL,
};


const struct Tileset gTileset_lavaridge_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_lavaridge_gym,
    .palettes = gTilesetPalettes_lavaridge_gym,
    .metatiles = gMetatiles_lavaridge_gym,
    .metatileAttributes = gMetatileAttributes_lavaridge_gym,
    .callback = NULL,
};


const struct Tileset gTileset_lavender_town_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_lavender_town_frlg,
    .palettes = gTilesetPalettes_lavender_town_frlg,
    .metatiles = gMetatiles_lavender_town_frlg,
    .metatileAttributes = gMetatileAttributes_lavender_town_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_lilycove =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_lilycove,
    .palettes = gTilesetPalettes_lilycove,
    .metatiles = gMetatiles_lilycove,
    .metatileAttributes = gMetatileAttributes_lilycove,
    .callback = NULL,
};


const struct Tileset gTileset_lilycove_museum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_lilycove_museum,
    .palettes = gTilesetPalettes_lilycove_museum,
    .metatiles = gMetatiles_lilycove_museum,
    .metatileAttributes = gMetatileAttributes_lilycove_museum,
    .callback = NULL,
};


const struct Tileset gTileset_magnet_train =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_magnet_train,
    .palettes = gTilesetPalettes_magnet_train,
    .metatiles = gMetatiles_magnet_train,
    .metatileAttributes = gMetatileAttributes_magnet_train,
    .callback = NULL,
};


const struct Tileset gTileset_mart_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mart_frlg,
    .palettes = gTilesetPalettes_mart_frlg,
    .metatiles = gMetatiles_mart_frlg,
    .metatileAttributes = gMetatileAttributes_mart_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_mauville =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mauville,
    .palettes = gTilesetPalettes_mauville,
    .metatiles = gMetatiles_mauville,
    .metatileAttributes = gMetatileAttributes_mauville,
    .callback = NULL,
};


const struct Tileset gTileset_mauville_game_corner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mauville_game_corner,
    .palettes = gTilesetPalettes_mauville_game_corner,
    .metatiles = gMetatiles_mauville_game_corner,
    .metatileAttributes = gMetatileAttributes_mauville_game_corner,
    .callback = NULL,
};


const struct Tileset gTileset_mauville_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mauville_gym,
    .palettes = gTilesetPalettes_mauville_gym,
    .metatiles = gMetatiles_mauville_gym,
    .metatileAttributes = gMetatileAttributes_mauville_gym,
    .callback = NULL,
};


const struct Tileset gTileset_meteor_falls =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_meteor_falls,
    .palettes = gTilesetPalettes_meteor_falls,
    .metatiles = gMetatiles_meteor_falls,
    .metatileAttributes = gMetatileAttributes_meteor_falls,
    .callback = NULL,
};


const struct Tileset gTileset_mirage_tower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mirage_tower,
    .palettes = gTilesetPalettes_mirage_tower,
    .metatiles = gMetatiles_mirage_tower,
    .metatileAttributes = gMetatileAttributes_mirage_tower,
    .callback = NULL,
};


const struct Tileset gTileset_mossdeep =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mossdeep,
    .palettes = gTilesetPalettes_mossdeep,
    .metatiles = gMetatiles_mossdeep,
    .metatileAttributes = gMetatileAttributes_mossdeep,
    .callback = NULL,
};


const struct Tileset gTileset_mossdeep_game_corner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mossdeep_game_corner,
    .palettes = gTilesetPalettes_mossdeep_game_corner,
    .metatiles = gMetatiles_mossdeep_game_corner,
    .metatileAttributes = gMetatileAttributes_mossdeep_game_corner,
    .callback = NULL,
};


const struct Tileset gTileset_mossdeep_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mossdeep_gym,
    .palettes = gTilesetPalettes_mossdeep_gym,
    .metatiles = gMetatiles_mossdeep_gym,
    .metatileAttributes = gMetatileAttributes_mossdeep_gym,
    .callback = NULL,
};


const struct Tileset gTileset_mt_ember_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mt_ember_frlg,
    .palettes = gTilesetPalettes_mt_ember_frlg,
    .metatiles = gMetatiles_mt_ember_frlg,
    .metatileAttributes = gMetatileAttributes_mt_ember_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_museum_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_museum_frlg,
    .palettes = gTilesetPalettes_museum_frlg,
    .metatiles = gMetatiles_museum_frlg,
    .metatileAttributes = gMetatileAttributes_museum_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_mystery_events_house =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_mystery_events_house,
    .palettes = gTilesetPalettes_mystery_events_house,
    .metatiles = gMetatiles_mystery_events_house,
    .metatileAttributes = gMetatileAttributes_mystery_events_house,
    .callback = NULL,
};


const struct Tileset gTileset_national_park =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_national_park,
    .palettes = gTilesetPalettes_national_park,
    .metatiles = gMetatiles_national_park,
    .metatileAttributes = gMetatileAttributes_national_park,
    .callback = NULL,
};


const struct Tileset gTileset_navel_rock =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_navel_rock,
    .palettes = gTilesetPalettes_navel_rock,
    .metatiles = gMetatiles_navel_rock,
    .metatileAttributes = gMetatileAttributes_navel_rock,
    .callback = NULL,
};


const struct Tileset gTileset_navel_rock_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_navel_rock_frlg,
    .palettes = gTilesetPalettes_navel_rock_frlg,
    .metatiles = gMetatiles_navel_rock_frlg,
    .metatileAttributes = gMetatileAttributes_navel_rock_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_new_bark =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_new_bark,
    .palettes = gTilesetPalettes_new_bark,
    .metatiles = gMetatiles_new_bark,
    .metatileAttributes = gMetatileAttributes_new_bark,
    .callback = NULL,
};


const struct Tileset gTileset_oceanic_museum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_oceanic_museum,
    .palettes = gTilesetPalettes_oceanic_museum,
    .metatiles = gMetatiles_oceanic_museum,
    .metatileAttributes = gMetatileAttributes_oceanic_museum,
    .callback = NULL,
};


const struct Tileset gTileset_pacifidlog =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pacifidlog,
    .palettes = gTilesetPalettes_pacifidlog,
    .metatiles = gMetatiles_pacifidlog,
    .metatileAttributes = gMetatileAttributes_pacifidlog,
    .callback = NULL,
};


const struct Tileset gTileset_pagoda_tower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pagoda_tower,
    .palettes = gTilesetPalettes_pagoda_tower,
    .metatiles = gMetatiles_pagoda_tower,
    .metatileAttributes = gMetatileAttributes_pagoda_tower,
    .callback = NULL,
};


const struct Tileset gTileset_pallet_town_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pallet_town_frlg,
    .palettes = gTilesetPalettes_pallet_town_frlg,
    .metatiles = gMetatiles_pallet_town_frlg,
    .metatileAttributes = gMetatileAttributes_pallet_town_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_petalburg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_petalburg,
    .palettes = gTilesetPalettes_petalburg,
    .metatiles = gMetatiles_petalburg,
    .metatileAttributes = gMetatileAttributes_petalburg,
    .callback = NULL,
};


const struct Tileset gTileset_petalburg_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_petalburg_gym,
    .palettes = gTilesetPalettes_petalburg_gym,
    .metatiles = gMetatiles_petalburg_gym,
    .metatileAttributes = gMetatileAttributes_petalburg_gym,
    .callback = NULL,
};


const struct Tileset gTileset_pewter_city_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pewter_city_frlg,
    .palettes = gTilesetPalettes_pewter_city_frlg,
    .metatiles = gMetatiles_pewter_city_frlg,
    .metatileAttributes = gMetatileAttributes_pewter_city_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_pewter_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pewter_gym_frlg,
    .palettes = gTilesetPalettes_pewter_gym_frlg,
    .metatiles = gMetatiles_pewter_gym_frlg,
    .metatileAttributes = gMetatileAttributes_pewter_gym_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_players_house =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_players_house,
    .palettes = gTilesetPalettes_players_house,
    .metatiles = gMetatiles_players_house,
    .metatileAttributes = gMetatileAttributes_players_house,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_center =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_center,
    .palettes = gTilesetPalettes_pokemon_center,
    .metatiles = gMetatiles_pokemon_center,
    .metatileAttributes = gMetatileAttributes_pokemon_center,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_center_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_center_frlg,
    .palettes = gTilesetPalettes_pokemon_center_frlg,
    .metatiles = gMetatiles_pokemon_center_frlg,
    .metatileAttributes = gMetatileAttributes_pokemon_center_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_day_care =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_day_care,
    .palettes = gTilesetPalettes_pokemon_day_care,
    .metatiles = gMetatiles_pokemon_day_care,
    .metatileAttributes = gMetatileAttributes_pokemon_day_care,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_fan_club =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_fan_club,
    .palettes = gTilesetPalettes_pokemon_fan_club,
    .metatiles = gMetatiles_pokemon_fan_club,
    .metatileAttributes = gMetatileAttributes_pokemon_fan_club,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_league_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_league_frlg,
    .palettes = gTilesetPalettes_pokemon_league_frlg,
    .metatiles = gMetatiles_pokemon_league_frlg,
    .metatileAttributes = gMetatileAttributes_pokemon_league_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_mansion_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_mansion_frlg,
    .palettes = gTilesetPalettes_pokemon_mansion_frlg,
    .metatiles = gMetatiles_pokemon_mansion_frlg,
    .metatileAttributes = gMetatileAttributes_pokemon_mansion_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_school =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_school,
    .palettes = gTilesetPalettes_pokemon_school,
    .metatiles = gMetatiles_pokemon_school,
    .metatileAttributes = gMetatileAttributes_pokemon_school,
    .callback = NULL,
};


const struct Tileset gTileset_pokemon_tower_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pokemon_tower_frlg,
    .palettes = gTilesetPalettes_pokemon_tower_frlg,
    .metatiles = gMetatiles_pokemon_tower_frlg,
    .metatileAttributes = gMetatileAttributes_pokemon_tower_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_power_plant_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_power_plant_frlg,
    .palettes = gTilesetPalettes_power_plant_frlg,
    .metatiles = gMetatiles_power_plant_frlg,
    .metatileAttributes = gMetatileAttributes_power_plant_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_pretty_petal_flower_shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_pretty_petal_flower_shop,
    .palettes = gTilesetPalettes_pretty_petal_flower_shop,
    .metatiles = gMetatiles_pretty_petal_flower_shop,
    .metatileAttributes = gMetatileAttributes_pretty_petal_flower_shop,
    .callback = NULL,
};


const struct Tileset gTileset_primavera =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_primavera,
    .palettes = gTilesetPalettes_primavera,
    .metatiles = gMetatiles_primavera,
    .metatileAttributes = gMetatileAttributes_primavera,
    .callback = NULL,
};


const struct Tileset gTileset_primavera_02 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_primavera_02,
    .palettes = gTilesetPalettes_primavera_02,
    .metatiles = gMetatiles_primavera_02,
    .metatileAttributes = gMetatileAttributes_primavera_02,
    .callback = NULL,
};


const struct Tileset gTileset_radio_tower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_radio_tower,
    .palettes = gTilesetPalettes_radio_tower,
    .metatiles = gMetatiles_radio_tower,
    .metatileAttributes = gMetatileAttributes_radio_tower,
    .callback = NULL,
};


const struct Tileset gTileset_restaurant_hotel_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_restaurant_hotel_frlg,
    .palettes = gTilesetPalettes_restaurant_hotel_frlg,
    .metatiles = gMetatiles_restaurant_hotel_frlg,
    .metatileAttributes = gMetatileAttributes_restaurant_hotel_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_rock_tunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_rock_tunnel,
    .palettes = gTilesetPalettes_rock_tunnel,
    .metatiles = gMetatiles_rock_tunnel,
    .metatileAttributes = gMetatileAttributes_rock_tunnel,
    .callback = NULL,
};


const struct Tileset gTileset_rock_tunnel_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_rock_tunnel_frlg,
    .palettes = gTilesetPalettes_rock_tunnel_frlg,
    .metatiles = gMetatiles_rock_tunnel_frlg,
    .metatileAttributes = gMetatileAttributes_rock_tunnel_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_ruins_of_alph =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ruins_of_alph,
    .palettes = gTilesetPalettes_ruins_of_alph,
    .metatiles = gMetatiles_ruins_of_alph,
    .metatileAttributes = gMetatileAttributes_ruins_of_alph,
    .callback = NULL,
};


const struct Tileset gTileset_rustboro =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_rustboro,
    .palettes = gTilesetPalettes_rustboro,
    .metatiles = gMetatiles_rustboro,
    .metatileAttributes = gMetatileAttributes_rustboro,
    .callback = NULL,
};


const struct Tileset gTileset_rustboro_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_rustboro_gym,
    .palettes = gTilesetPalettes_rustboro_gym,
    .metatiles = gMetatiles_rustboro_gym,
    .metatileAttributes = gMetatileAttributes_rustboro_gym,
    .callback = NULL,
};


const struct Tileset gTileset_rusturf_tunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_rusturf_tunnel,
    .palettes = gTilesetPalettes_rusturf_tunnel,
    .metatiles = gMetatiles_rusturf_tunnel,
    .metatileAttributes = gMetatileAttributes_rusturf_tunnel,
    .callback = NULL,
};


const struct Tileset gTileset_safari_zone_building_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_safari_zone_building_frlg,
    .palettes = gTilesetPalettes_safari_zone_building_frlg,
    .metatiles = gMetatiles_safari_zone_building_frlg,
    .metatileAttributes = gMetatileAttributes_safari_zone_building_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_saffron_city_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_saffron_city_frlg,
    .palettes = gTilesetPalettes_saffron_city_frlg,
    .metatiles = gMetatiles_saffron_city_frlg,
    .metatileAttributes = gMetatileAttributes_saffron_city_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_saffron_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_saffron_gym_frlg,
    .palettes = gTilesetPalettes_saffron_gym_frlg,
    .metatiles = gMetatiles_saffron_gym_frlg,
    .metatileAttributes = gMetatileAttributes_saffron_gym_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_school_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_school_frlg,
    .palettes = gTilesetPalettes_school_frlg,
    .metatiles = gMetatiles_school_frlg,
    .metatileAttributes = gMetatileAttributes_school_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_sea_cottage_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_sea_cottage_frlg,
    .palettes = gTilesetPalettes_sea_cottage_frlg,
    .metatiles = gMetatiles_sea_cottage_frlg,
    .metatileAttributes = gMetatileAttributes_sea_cottage_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_seafoam_islands_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_seafoam_islands_frlg,
    .palettes = gTilesetPalettes_seafoam_islands_frlg,
    .metatiles = gMetatiles_seafoam_islands_frlg,
    .metatileAttributes = gMetatileAttributes_seafoam_islands_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_seashore_house =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_seashore_house,
    .palettes = gTilesetPalettes_seashore_house,
    .metatiles = gMetatiles_seashore_house,
    .metatileAttributes = gMetatileAttributes_seashore_house,
    .callback = NULL,
};


const struct Tileset gTileset_secret_base =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_secret_base,
    .palettes = gTilesetPalettes_secret_base,
    .metatiles = gMetatiles_secret_base,
    .metatileAttributes = gMetatileAttributes_secret_base,
    .callback = NULL,
};


const struct Tileset gTileset_sevii_islands_123_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_sevii_islands_123_frlg,
    .palettes = gTilesetPalettes_sevii_islands_123_frlg,
    .metatiles = gMetatiles_sevii_islands_123_frlg,
    .metatileAttributes = gMetatileAttributes_sevii_islands_123_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_sevii_islands_45_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_sevii_islands_45_frlg,
    .palettes = gTilesetPalettes_sevii_islands_45_frlg,
    .metatiles = gMetatiles_sevii_islands_45_frlg,
    .metatileAttributes = gMetatileAttributes_sevii_islands_45_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_sevii_islands_67_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_sevii_islands_67_frlg,
    .palettes = gTilesetPalettes_sevii_islands_67_frlg,
    .metatiles = gMetatiles_sevii_islands_67_frlg,
    .metatileAttributes = gMetatileAttributes_sevii_islands_67_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_shop,
    .palettes = gTilesetPalettes_shop,
    .metatiles = gMetatiles_shop,
    .metatileAttributes = gMetatileAttributes_shop,
    .callback = NULL,
};


const struct Tileset gTileset_silph_co_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_silph_co_frlg,
    .palettes = gTilesetPalettes_silph_co_frlg,
    .metatiles = gMetatiles_silph_co_frlg,
    .metatileAttributes = gMetatileAttributes_silph_co_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_slateport =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_slateport,
    .palettes = gTilesetPalettes_slateport,
    .metatiles = gMetatiles_slateport,
    .metatileAttributes = gMetatileAttributes_slateport,
    .callback = NULL,
};


const struct Tileset gTileset_sootopolis =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_sootopolis,
    .palettes = gTilesetPalettes_sootopolis,
    .metatiles = gMetatiles_sootopolis,
    .metatileAttributes = gMetatileAttributes_sootopolis,
    .callback = NULL,
};


const struct Tileset gTileset_sootopolis_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_sootopolis_gym,
    .palettes = gTilesetPalettes_sootopolis_gym,
    .metatiles = gMetatiles_sootopolis_gym,
    .metatileAttributes = gMetatileAttributes_sootopolis_gym,
    .callback = NULL,
};


const struct Tileset gTileset_ss_anne_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ss_anne_frlg,
    .palettes = gTilesetPalettes_ss_anne_frlg,
    .metatiles = gMetatiles_ss_anne_frlg,
    .metatileAttributes = gMetatileAttributes_ss_anne_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_tanoby_ruins_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_tanoby_ruins_frlg,
    .palettes = gTilesetPalettes_tanoby_ruins_frlg,
    .metatiles = gMetatiles_tanoby_ruins_frlg,
    .metatileAttributes = gMetatileAttributes_tanoby_ruins_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_trainer_hill =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_trainer_hill,
    .palettes = gTilesetPalettes_trainer_hill,
    .metatiles = gMetatiles_trainer_hill,
    .metatileAttributes = gMetatileAttributes_trainer_hill,
    .callback = NULL,
};


const struct Tileset gTileset_trainer_tower_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_trainer_tower_frlg,
    .palettes = gTilesetPalettes_trainer_tower_frlg,
    .metatiles = gMetatiles_trainer_tower_frlg,
    .metatileAttributes = gMetatileAttributes_trainer_tower_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_trick_house_puzzle =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_trick_house_puzzle,
    .palettes = gTilesetPalettes_trick_house_puzzle,
    .metatiles = gMetatiles_trick_house_puzzle,
    .metatileAttributes = gMetatileAttributes_trick_house_puzzle,
    .callback = NULL,
};


const struct Tileset gTileset_underground =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_underground,
    .palettes = gTilesetPalettes_underground,
    .metatiles = gMetatiles_underground,
    .metatileAttributes = gMetatileAttributes_underground,
    .callback = NULL,
};


const struct Tileset gTileset_underground_path_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_underground_path_frlg,
    .palettes = gTilesetPalettes_underground_path_frlg,
    .metatiles = gMetatiles_underground_path_frlg,
    .metatileAttributes = gMetatileAttributes_underground_path_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_underwater =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_underwater,
    .palettes = gTilesetPalettes_underwater,
    .metatiles = gMetatiles_underwater,
    .metatileAttributes = gMetatileAttributes_underwater,
    .callback = NULL,
};


const struct Tileset gTileset_union_room =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_union_room,
    .palettes = gTilesetPalettes_union_room,
    .metatiles = gMetatiles_union_room,
    .metatileAttributes = gMetatileAttributes_union_room,
    .callback = NULL,
};


const struct Tileset gTileset_unused_1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_unused_1,
    .palettes = gTilesetPalettes_unused_1,
    .metatiles = gMetatiles_unused_1,
    .metatileAttributes = gMetatileAttributes_unused_1,
    .callback = NULL,
};


const struct Tileset gTileset_unused_2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_unused_2,
    .palettes = gTilesetPalettes_unused_2,
    .metatiles = gMetatiles_unused_2,
    .metatileAttributes = gMetatileAttributes_unused_2,
    .callback = NULL,
};


const struct Tileset gTileset_unused_gatehouse_1_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_unused_gatehouse_1_frlg,
    .palettes = gTilesetPalettes_unused_gatehouse_1_frlg,
    .metatiles = gMetatiles_unused_gatehouse_1_frlg,
    .metatileAttributes = gMetatileAttributes_unused_gatehouse_1_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_unused_gatehouse_2_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_unused_gatehouse_2_frlg,
    .palettes = gTilesetPalettes_unused_gatehouse_2_frlg,
    .metatiles = gMetatiles_unused_gatehouse_2_frlg,
    .metatileAttributes = gMetatileAttributes_unused_gatehouse_2_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_vermilion_city_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_vermilion_city_frlg,
    .palettes = gTilesetPalettes_vermilion_city_frlg,
    .metatiles = gMetatiles_vermilion_city_frlg,
    .metatileAttributes = gMetatileAttributes_vermilion_city_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_vermilion_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_vermilion_gym_frlg,
    .palettes = gTilesetPalettes_vermilion_gym_frlg,
    .metatiles = gMetatiles_vermilion_gym_frlg,
    .metatileAttributes = gMetatileAttributes_vermilion_gym_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_violet =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_violet,
    .palettes = gTilesetPalettes_violet,
    .metatiles = gMetatiles_violet,
    .metatileAttributes = gMetatileAttributes_violet,
    .callback = NULL,
};


const struct Tileset gTileset_violet_gym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_violet_gym,
    .palettes = gTilesetPalettes_violet_gym,
    .metatiles = gMetatiles_violet_gym,
    .metatileAttributes = gMetatileAttributes_violet_gym,
    .callback = NULL,
};


const struct Tileset gTileset_viridian_city_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_viridian_city_frlg,
    .palettes = gTilesetPalettes_viridian_city_frlg,
    .metatiles = gMetatiles_viridian_city_frlg,
    .metatileAttributes = gMetatileAttributes_viridian_city_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_viridian_forest_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_viridian_forest_frlg,
    .palettes = gTilesetPalettes_viridian_forest_frlg,
    .metatiles = gMetatiles_viridian_forest_frlg,
    .metatileAttributes = gMetatileAttributes_viridian_forest_frlg,
    .callback = NULL,
};


const struct Tileset gTileset_viridian_gym_frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_viridian_gym_frlg,
    .palettes = gTilesetPalettes_viridian_gym_frlg,
    .metatiles = gMetatiles_viridian_gym_frlg,
    .metatileAttributes = gMetatileAttributes_viridian_gym_frlg,
    .callback = NULL,
};
