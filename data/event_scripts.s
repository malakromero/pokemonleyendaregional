#include "config/general.h"
#include "config/battle.h"
#include "config/item.h"
#include "constants/global.h"
#include "constants/johto_scripts.h"
#include "constants/apprentice.h"
#include "constants/apricorn_tree.h"
#include "constants/battle.h"
#include "constants/battle_arena.h"
#include "constants/battle_dome.h"
#include "constants/battle_factory.h"
#include "constants/battle_frontier.h"
#include "constants/battle_palace.h"
#include "constants/battle_pike.h"
#include "constants/battle_pyramid.h"
#include "constants/battle_setup.h"
#include "constants/battle_special.h"
#include "constants/battle_tent.h"
#include "constants/battle_tower.h"
#include "constants/berry.h"
#include "constants/cable_club.h"
#include "constants/coins.h"
#include "constants/contest.h"
#include "constants/daycare.h"
#include "constants/decorations.h"
#include "constants/difficulty.h"
#include "constants/easy_chat.h"
#include "constants/event_objects.h"
#include "constants/event_object_movement.h"
#include "constants/fame_checker.h"
#include "constants/field_effects.h"
#include "constants/field_move.h"
#include "constants/field_poison.h"
#include "constants/field_specials.h"
#include "constants/field_tasks.h"
#include "constants/field_weather.h"
#include "constants/flags.h"
#include "constants/follower_npc.h"
#include "constants/frontier_util.h"
#include "constants/game_stat.h"
#include "constants/item.h"
#include "constants/items.h"
#include "constants/heal_locations.h"
#include "constants/layouts.h"
#include "constants/lilycove_lady.h"
#include "constants/map_scripts.h"
#include "constants/maps.h"
#include "constants/mauville_old_man.h"
#include "constants/metatile_labels.h"
#include "constants/move_relearner.h"
#include "constants/moves.h"
#include "constants/mystery_gift.h"
#include "constants/party_menu.h"
#include "constants/pokeball.h"
#include "constants/pokedex.h"
#include "constants/pokemon.h"
#include "constants/rtc.h"
#include "constants/roulette.h"
#include "constants/script_menu.h"
#include "constants/seagallop.h"
#include "constants/secret_bases.h"
#include "constants/siirtc.h"
#include "constants/songs.h"
#include "constants/sound.h"
#include "constants/species.h"
#include "constants/trade.h"
#include "constants/trainer_hill.h"
#include "constants/trainer_tower.h"
#include "constants/trainers.h"
#include "constants/trainer_card.h"
#include "constants/tv.h"
#include "constants/union_room.h"
#include "constants/vars.h"
#include "constants/weather.h"
#include "constants/speaker_names.h"
#include "asm/macros.inc"
#include "asm/macros/event.inc"
#include "asm/macros/johto.inc"
#include "constants/constants.inc"

	.section script_data, "aw", %progbits

	.set ALLOCATE_SCRIPT_CMD_TABLE, 1
	#include "data/script_cmd_table.inc"

.align 2
gSpecialVars::
	.4byte gSpecialVar_0x8000
	.4byte gSpecialVar_0x8001
	.4byte gSpecialVar_0x8002
	.4byte gSpecialVar_0x8003
	.4byte gSpecialVar_0x8004
	.4byte gSpecialVar_0x8005
	.4byte gSpecialVar_0x8006
	.4byte gSpecialVar_0x8007
	.4byte gSpecialVar_0x8008
	.4byte gSpecialVar_0x8009
	.4byte gSpecialVar_0x800A
	.4byte gSpecialVar_0x800B
	.4byte gSpecialVar_Facing
	.4byte gSpecialVar_Result
	.4byte gSpecialVar_ItemId
	.4byte gSpecialVar_LastTalked
	.4byte gSpecialVar_ContestRank
	.4byte gSpecialVar_ContestCategory
	.4byte gSpecialVar_MonBoxId
	.4byte gSpecialVar_MonBoxPos
	.4byte gSpecialVar_Unused_0x8014
	.4byte gTrainerBattleParameter + 2 // gTrainerBattleParameter.params.opponentA

	.include "data/specials.inc"

gStdScripts::
	.4byte Std_ObtainItem              @ STD_OBTAIN_ITEM
	.4byte Std_FindItem                @ STD_FIND_ITEM
	.4byte Std_MsgboxNPC               @ MSGBOX_NPC
	.4byte Std_MsgboxSign              @ MSGBOX_SIGN
	.4byte Std_MsgboxDefault           @ MSGBOX_DEFAULT
	.4byte Std_MsgboxYesNo             @ MSGBOX_YESNO
	.4byte Std_MsgboxAutoclose         @ MSGBOX_AUTOCLOSE
	.4byte Std_ObtainDecoration        @ STD_OBTAIN_DECORATION
	.4byte Std_RegisteredInMatchCall   @ STD_REGISTER_MATCH_CALL
	.4byte Std_MsgboxGetPoints         @ MSGBOX_GETPOINTS
	.4byte Std_MsgboxPokenav           @ MSGBOX_POKENAV
	.4byte Std_PutItemAway             @ STD_PUT_ITEM_AWAY
	.4byte Std_ReceivedItem            @ STD_RECEIVED_ITEM
gStdScripts_End::


#include "data/maps/Hoenn/Ciudad_Petalia/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar/scripts.inc"
#include "data/maps/Hoenn/Ruta_101/scripts.inc"
#include "data/maps/Hoenn/Ruta_102/scripts.inc"
#include "data/maps/Hoenn/Ruta_103/scripts.inc"
#include "data/maps/Hoenn/Ruta_104/scripts.inc"
#include "data/maps/Hoenn/Ruta_105/scripts.inc"
#include "data/maps/Hoenn/Ruta_106/scripts.inc"
#include "data/maps/Hoenn/Ruta_107/scripts.inc"
#include "data/maps/Hoenn/Ruta_108/scripts.inc"
#include "data/maps/Hoenn/Ruta_109/scripts.inc"
#include "data/maps/Hoenn/Ruta_110/scripts.inc"
#include "data/maps/Hoenn/Ruta_111/scripts.inc"
#include "data/maps/Hoenn/Ruta_112/scripts.inc"
#include "data/maps/Hoenn/Ruta_113/scripts.inc"
#include "data/maps/Hoenn/Ruta_114/scripts.inc"
#include "data/maps/Hoenn/Ruta_115/scripts.inc"
#include "data/maps/Hoenn/Ruta_116/scripts.inc"
#include "data/maps/Hoenn/Ruta_117/scripts.inc"
#include "data/maps/Hoenn/Ruta_118/scripts.inc"
#include "data/maps/Hoenn/Ruta_119/scripts.inc"
#include "data/maps/Hoenn/Ruta_120/scripts.inc"
#include "data/maps/Hoenn/Ruta_121/scripts.inc"
#include "data/maps/Hoenn/Ruta_122/scripts.inc"
#include "data/maps/Hoenn/Ruta_123/scripts.inc"
#include "data/maps/Hoenn/Ruta_124/scripts.inc"
#include "data/maps/Hoenn/Ruta_125/scripts.inc"
#include "data/maps/Hoenn/Ruta_126/scripts.inc"
#include "data/maps/Hoenn/Ruta_127/scripts.inc"
#include "data/maps/Hoenn/Ruta_128/scripts.inc"
#include "data/maps/Hoenn/Ruta_129/scripts.inc"
#include "data/maps/Hoenn/Ruta_130/scripts.inc"
#include "data/maps/Hoenn/Ruta_131/scripts.inc"
#include "data/maps/Hoenn/Ruta_132/scripts.inc"
#include "data/maps/Hoenn/Ruta_133/scripts.inc"
#include "data/maps/Hoenn/Ruta_134/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_124/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_126/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_127/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_128/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_129/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_105/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_125/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Brendans_Casa1F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Brendans_Casa2F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Mays_Casa1F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Mays_Casa2F/scripts.inc"
#include "data/maps/Hoenn/Villa_Raiz_Professor_Birchs_Lab/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Casa1/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Casa2/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Escaso_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Casa1/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Gym/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Hall/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Azuliza_Casa2/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Herb_Shop/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Gym1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Gym_B1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Lavacalda_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Battle_Tent_Lobby/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Battle_Tent_Corridor/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Battle_Tent_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Cozmos_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Pardal_Move_Relearners_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Battle_Tent_Lobby/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Battle_Tent_Corridor/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Battle_Tent_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Mart/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Wandas_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Friendship_Raters_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Verdegal_Casa/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa1/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa2/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa3/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa4/scripts.inc"
#include "data/maps/Hoenn/Pueblo_Oromar_Casa5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Wallys_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Petalia_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Sterns_Shipyard1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Sterns_Shipyard2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Battle_Tent_Lobby/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Battle_Tent_Corridor/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Battle_Tent_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Name_Raters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Pokemon_Fan_Club/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Oceanic_Museum1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Oceanic_Museum2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Harbor/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Portual_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Bike_Shop/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Game_Corner/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Malvalona_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Devon_Corp1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Devon_Corp2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Devon_Corp3F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Pokemon_School/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat11F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat12F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Cutters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat21F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat22F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Flat23F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Ferrica_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Casa5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arborada_Decoration_Shop/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Cove_Lily_Motel1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Cove_Lily_Motel2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Lilycove_Museum1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Lilycove_Museum2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Contest_Lobby/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Contest_Hall/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Unused_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Pokemon_Trainer_Fan_Club/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Harbor/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Move_Deleters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store3F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store4F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store5F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store_Rooftop/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Calagua_Department_Store_Elevator/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Gym/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Stevens_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Space_Center1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Space_Center2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Game_Corner1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Algaria_Game_Corner_B1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Gym1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Gym_B1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Mart/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa6/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Casa7/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Lotad_And_Seedot_Casa/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Mystery_Events_Casa1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Arrecipolis_Mystery_Events_Casa_B1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Sidneys_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Phoebes_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Glacias_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Drakes_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Champions_Room/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall1/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall2/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall3/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall4/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall5/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Liga_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Hall_Of_Fame/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ciudad_Colosalia_Liga_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Mr_Brineys_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Pretty_Petal_Flower_Shop/scripts.inc"
#include "data/maps/Hoenn/Ruta_111Winstrate_Familys_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_111Old_Ladys_Rest_Stop/scripts.inc"
#include "data/maps/Hoenn/Ruta_112Cable_Car_Station/scripts.inc"
#include "data/maps/Hoenn/Mt_Chimney_Cable_Car_Station/scripts.inc"
#include "data/maps/Hoenn/Ruta_114Fossil_Maniacs_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_114Fossil_Maniacs_Tunnel/scripts.inc"
#include "data/maps/Hoenn/Ruta_114Lanettes_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_116Tunnelers_Rest_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_117Pokemon_Day_Care/scripts.inc"
#include "data/maps/Hoenn/Ruta_121Zona_Safari_Entrance/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls1F1R/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls1F2R/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls_B1F1R/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls_B1F2R/scripts.inc"
#include "data/maps/Hoenn/Rusturf_Tunnel/scripts.inc"
#include "data/maps/Hoenn/Underwater_Sootopolis_City/scripts.inc"
#include "data/maps/Hoenn/Desert_Ruins/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave1F/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave_B1F/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave_B2F/scripts.inc"
#include "data/maps/Hoenn/Granite_Cave_Stevens_Room/scripts.inc"
#include "data/maps/Hoenn/Petalburg_Woods/scripts.inc"
#include "data/maps/Hoenn/Mt_Chimney/scripts.inc"
#include "data/maps/Hoenn/Jagged_Pass/scripts.inc"
#include "data/maps/Hoenn/Fiery_Path/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre1F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre2F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre3F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre4F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre5F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre6F/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre_Exterior/scripts.inc"
#include "data/maps/Hoenn/Mt_Pyre_Summit/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout1F/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_B1F/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_B2F/scripts.inc"
#include "data/maps/Hoenn/Underwater_Seafloor_Cavern/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Entrance/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room1/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room2/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room3/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room4/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room5/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room6/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room7/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room8/scripts.inc"
#include "data/maps/Hoenn/Seafloor_Cavern_Room9/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Entrance/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin1F/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Unused_Ruby_Sapphire_Map1/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Unused_Ruby_Sapphire_Map2/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_Unused_Ruby_Sapphire_Map3/scripts.inc"
#include "data/maps/Hoenn/Cave_Of_Origin_B1F/scripts.inc"
#include "data/maps/Hoenn/Calle_Victoria1F/scripts.inc"
#include "data/maps/Hoenn/Calle_Victoria_B1F/scripts.inc"
#include "data/maps/Hoenn/Calle_Victoria_B2F/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Entrance_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Inner_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Stairs_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Lower_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_High_Tide_Entrance_Room/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_High_Tide_Inner_Room/scripts.inc"
#include "data/maps/Hoenn/New_Mauville_Entrance/scripts.inc"
#include "data/maps/Hoenn/New_Mauville_Inside/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Deck/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Corridors1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Corridors_B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms_B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms2B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Underwater1/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Room_B1F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Rooms21F/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Captains_Office/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Underwater2/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Hidden_Floor_Corridors/scripts.inc"
#include "data/maps/Hoenn/Abandoned_Ship_Hidden_Floor_Rooms/scripts.inc"
#include "data/maps/Hoenn/Isla_Cave/scripts.inc"
#include "data/maps/Hoenn/Ancient_Tomb/scripts.inc"
#include "data/maps/Hoenn/Underwater_Ruta_134/scripts.inc"
#include "data/maps/Hoenn/Underwater_Sealed_Chamber/scripts.inc"
#include "data/maps/Hoenn/Sealed_Chamber_Outer_Room/scripts.inc"
#include "data/maps/Hoenn/Sealed_Chamber_Inner_Room/scripts.inc"
#include "data/maps/Hoenn/Scorched_Slab/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_Unused_Ruby_Map1/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_Unused_Ruby_Map2/scripts.inc"
#include "data/maps/Hoenn/Aqua_Hideout_Unused_Ruby_Map3/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar_Entrance/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar_Outside/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar1F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar2F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar3F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar4F/scripts.inc"
#include "data/maps/Hoenn/Shoal_Cave_Low_Tide_Ice_Room/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar5F/scripts.inc"
#include "data/maps/Hoenn/Sky_Pillar_Top/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout1F/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout2F1R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout2F2R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout3F1R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout3F2R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout4F/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout3F3R/scripts.inc"
#include "data/maps/Hoenn/Magma_Hideout2F3R/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower1F/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower2F/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower3F/scripts.inc"
#include "data/maps/Hoenn/Mirage_Tower4F/scripts.inc"
#include "data/maps/Hoenn/Desert_Underpass/scripts.inc"
#include "data/maps/Hoenn/Artisan_Cave_B1F/scripts.inc"
#include "data/maps/Hoenn/Artisan_Cave1F/scripts.inc"
#include "data/maps/Hoenn/Underwater_Marine_Cave/scripts.inc"
#include "data/maps/Hoenn/Marine_Cave_Entrance/scripts.inc"
#include "data/maps/Hoenn/Marine_Cave_End/scripts.inc"
#include "data/maps/Hoenn/Terra_Cave_Entrance/scripts.inc"
#include "data/maps/Hoenn/Terra_Cave_End/scripts.inc"
#include "data/maps/Hoenn/Altering_Cave/scripts.inc"
#include "data/maps/Hoenn/Meteor_Falls_Stevens_Cave/scripts.inc"
#include "data/scripts/shared_secret_base.inc"
#include "data/maps/Hoenn/Battle_Colosseum2P/scripts.inc"
#include "data/maps/Hoenn/Trade_Center/scripts.inc"
#include "data/maps/Hoenn/Record_Corner/scripts.inc"
#include "data/maps/Hoenn/Battle_Colosseum4P/scripts.inc"
#include "data/maps/Hoenn/Contest_Hall/scripts.inc"
#include "data/maps/Hoenn/Inside_Of_Truck/scripts.inc"
#include "data/maps/Hoenn/SSTidal_Corridor/scripts.inc"
#include "data/maps/Hoenn/SSTidal_Lower_Deck/scripts.inc"
#include "data/maps/Hoenn/SSTidal_Rooms/scripts.inc"
#include "data/maps/Hoenn/Battle_Pyramid_Square01/scripts.inc"
#include "data/maps/Hoenn/Union_Room/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Northwest/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_North/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Southwest/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_South/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_OutsideWest/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleTowerLobby/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleTower_Elevator/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleTower_Corridor/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleTowerBattleRoom/scripts.inc"
#include "data/maps/Hoenn/Southern_Isla_Exterior/scripts.inc"
#include "data/maps/Hoenn/Southern_Isla_Interior/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Rest_Casa/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Northeast/scripts.inc"
#include "data/maps/Hoenn/Zona_Safari_Southeast/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_OutsideEast/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleTower_Multi_Partner_Room/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleTower_Multi_Corridor/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleTower_Multi_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleDomeLobby/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleDome_Corridor/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleDome_Pre_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleDomeBattleRoom/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePalaceLobby/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePalace_Corridor/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePalaceBattleRoom/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePyramidLobby/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePyramid_Floor/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePyramid_Top/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleArenaLobby/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleArena_Corridor/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleArenaBattleRoom/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleFactoryLobby/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleFactory_Pre_Battle_Room/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattleFactoryBattleRoom/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePikeLobby/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePike_Corridor/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePike_Three_Path_Room/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePike_Room_Normal/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePike_Room_Final/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_BattlePike_Room_Wild_Mons/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Ranking_Hall/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge1/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Exchange_Service_Corner/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge2/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge3/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge4/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Scotts_Casa/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge5/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge6/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge7/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Reception_Gate/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge8/scripts.inc"
#include "data/maps/Hoenn/BattleFrontier_Lounge9/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Hoenn/Battle_Frontier_Mart/scripts.inc"
#include "data/maps/Hoenn/Faraway_Isla_Entrance/scripts.inc"
#include "data/maps/Hoenn/Faraway_Isla_Interior/scripts.inc"
#include "data/maps/Hoenn/Birth_Isla_Exterior/scripts.inc"
#include "data/maps/Hoenn/Birth_Isla_Harbor/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill_Entrance/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill1F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill2F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill3F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill4F/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill_Roof/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Exterior/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Harbor/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Entrance/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_B1F/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Fork/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up1/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up2/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up3/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Up4/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Top/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down01/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down02/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down03/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down04/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down05/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down06/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down07/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down08/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down09/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down10/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Down11/scripts.inc"
#include "data/maps/Hoenn/Navel_Rock_Bottom/scripts.inc"
#include "data/maps/Hoenn/Trainer_Hill_Elevator/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Prototype/scripts.inc"
#include "data/maps/Hoenn/Ruta_104Prototype_Pretty_Petal_Flower_Shop/scripts.inc"
#include "data/maps/Hoenn/Ruta_109Seashore_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Entrance/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_End/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Corridor/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle1/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle2/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle3/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle4/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle5/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle6/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle7/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Trick_Casa_Puzzle8/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Seaside_Cycling_Road_South_Entrance/scripts.inc"
#include "data/maps/Hoenn/Ruta_110Seaside_Cycling_Road_North_Entrance/scripts.inc"
#include "data/maps/Hoenn/Ruta_113Glass_Workshop/scripts.inc"
#include "data/maps/Hoenn/Ruta_123Berry_Masters_Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_119Weather_Institute1F/scripts.inc"
#include "data/maps/Hoenn/Ruta_119Weather_Institute2F/scripts.inc"
#include "data/maps/Hoenn/Ruta_119Casa/scripts.inc"
#include "data/maps/Hoenn/Ruta_124Diving_Treasure_Hunters_Casa/scripts.inc"


@ Johto scripts
#include "data/maps/Johto/Ciudad_Cerezo/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Casa1/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Casa2/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Guide_Gents_Casa/scripts.inc"
#include "data/maps/Johto/Ciudad_Cerezo_Mart/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Casa1/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Casa2/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Earls_Academy/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Gym/scripts.inc"
#include "data/maps/Johto/Ciudad_Malva_Mart/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Bike_Shop/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Bills_Familys_Casa/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Casa1/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Casa2/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store2F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store3F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store4F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store5F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store6F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_StoreB1F/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store_Elevator/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Dept_Store_Rooftop/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Flower_Shop/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Game_Corner/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Gym/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Magnet_Train_Station/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Name_Raters_Casa/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Pokecom_Center_Admin_Room/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Underground/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Underground_North_Entrance/scripts.inc"
#include "data/maps/Johto/Ciudad_Trigal_Underground_South_Entrance/scripts.inc"
#include "data/maps/Johto/Dark_Cave_B1F/scripts.inc"
#include "data/maps/Johto/Dark_Cave_South/scripts.inc"
#include "data/maps/Johto/Ilex_Forest/scripts.inc"
#include "data/maps/Johto/National_Park/scripts.inc"
#include "data/maps/Johto/National_Park_Bug_Catching_Contest/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Charcoal_Kiln/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Gym/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Kurts_Casa/scripts.inc"
#include "data/maps/Johto/Pueblo_Azalea_Mart/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Elms_Casa/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Neighbors_Casa/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Players_Casa1F/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Players_Casa2F/scripts.inc"
#include "data/maps/Johto/Pueblo_Primavera_Professor_Elms_Lab/scripts.inc"
#include "data/maps/Johto/Radio_Tower1F/scripts.inc"
#include "data/maps/Johto/Radio_Tower2F/scripts.inc"
#include "data/maps/Johto/Radio_Tower3F/scripts.inc"
#include "data/maps/Johto/Radio_Tower4F/scripts.inc"
#include "data/maps/Johto/Radio_Tower5F/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Aerodactyl_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Aerodactyl_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Ho_Oh_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Ho_Oh_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Inner_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Kabuto_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Kabuto_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Kabuto_Word_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Omanyte_Chamber/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Omanyte_Item_Room/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Outside/scripts.inc"
#include "data/maps/Johto/Ruins_Of_Alph_Research_Center/scripts.inc"
#include "data/maps/Johto/Ruta_29/scripts.inc"
#include "data/maps/Johto/Ruta_29Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_30/scripts.inc"
#include "data/maps/Johto/Ruta_30Berry_Mans_Casa/scripts.inc"
#include "data/maps/Johto/Ruta_30Mr_Pokemons_Casa/scripts.inc"
#include "data/maps/Johto/Ruta_31/scripts.inc"
#include "data/maps/Johto/Ruta_31Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_32/scripts.inc"
#include "data/maps/Johto/Ruta_32Centro_Pokemon1F/scripts.inc"
#include "data/maps/Johto/Ruta_32Centro_Pokemon2F/scripts.inc"
#include "data/maps/Johto/Ruta_32Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_33/scripts.inc"
#include "data/maps/Johto/Ruta_34/scripts.inc"
#include "data/maps/Johto/Ruta_34Day_Care/scripts.inc"
#include "data/maps/Johto/Ruta_34Ilex_East_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_34Ilex_North_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_35/scripts.inc"
#include "data/maps/Johto/Ruta_35Goldenrod_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_35National_Park_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_36/scripts.inc"
#include "data/maps/Johto/Ruta_36National_Park_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_36Ruins_Of_Alph_Gatehouse/scripts.inc"
#include "data/maps/Johto/Ruta_45/scripts.inc"
#include "data/maps/Johto/Ruta_46/scripts.inc"
#include "data/maps/Johto/Slowpoke_Well_B1F/scripts.inc"
#include "data/maps/Johto/Sprout_Tower1F/scripts.inc"
#include "data/maps/Johto/Sprout_Tower2F/scripts.inc"
#include "data/maps/Johto/Sprout_Tower3F/scripts.inc"
#include "data/maps/Johto/Union_Cave1F/scripts.inc"
#include "data/maps/Johto/Union_Cave_B1F/scripts.inc"
#include "data/maps/Johto/Union_Cave_B2F/scripts.inc"

@ FRLG scripts
#include "data/maps/Kanto/Kanto_Union_Sala/scripts.inc"
#include "data/maps/Kanto/Bosque_Verde/scripts.inc"
#include "data/maps/Kanto/Monte_Moon1F/scripts.inc"
#include "data/maps/Kanto/Monte_Moon_B1F/scripts.inc"
#include "data/maps/Kanto/Monte_Moon_B2F/scripts.inc"
#include "data/maps/Kanto/SSAnne_Exterior/scripts.inc"
#include "data/maps/Kanto/SSAnne1FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne2FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne3FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FPasillo/scripts.inc"
#include "data/maps/Kanto/SSAnne_Deck/scripts.inc"
#include "data/maps/Kanto/SSAnne_Kitchen/scripts.inc"
#include "data/maps/Kanto/SSAnne_Captains_Office/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala1/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala2/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala3/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala4/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala5/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala7/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala1/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala2/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala3/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala4/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala5/scripts.inc"
#include "data/maps/Kanto/SSAnne2FSala6/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala1/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala2/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala3/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala4/scripts.inc"
#include "data/maps/Kanto/SSAnne_B1FSala5/scripts.inc"
#include "data/maps/Kanto/SSAnne1FSala6/scripts.inc"
#include "data/maps/Kanto/Underground_Path_North_Entrada/scripts.inc"
#include "data/maps/Kanto/Underground_Path_North_South_Tunnel/scripts.inc"
#include "data/maps/Kanto/Underground_Path_South_Entrada/scripts.inc"
#include "data/maps/Kanto/Underground_Path_West_Entrada/scripts.inc"
#include "data/maps/Kanto/Underground_Path_East_West_Tunnel/scripts.inc"
#include "data/maps/Kanto/Underground_Path_East_Entrada/scripts.inc"
#include "data/maps/Kanto/Cueva_Diglett_North_Entrance/scripts.inc"
#include "data/maps/Kanto/Cueva_Diglett_B1F/scripts.inc"
#include "data/maps/Kanto/Cueva_Diglett_South_Entrance/scripts.inc"
#include "data/maps/Kanto/Kanto_Calle_Victoria1F/scripts.inc"
#include "data/maps/Kanto/Kanto_Calle_Victoria2F/scripts.inc"
#include "data/maps/Kanto/Kanto_Calle_Victoria3F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B1F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B2F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B3F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_B4F/scripts.inc"
#include "data/maps/Kanto/Guarida_Rocket_Elevator/scripts.inc"
#include "data/maps/Kanto/Silph_Co1F/scripts.inc"
#include "data/maps/Kanto/Silph_Co2F/scripts.inc"
#include "data/maps/Kanto/Silph_Co3F/scripts.inc"
#include "data/maps/Kanto/Silph_Co4F/scripts.inc"
#include "data/maps/Kanto/Silph_Co5F/scripts.inc"
#include "data/maps/Kanto/Silph_Co6F/scripts.inc"
#include "data/maps/Kanto/Silph_Co7F/scripts.inc"
#include "data/maps/Kanto/Silph_Co8F/scripts.inc"
#include "data/maps/Kanto/Silph_Co9F/scripts.inc"
#include "data/maps/Kanto/Silph_Co10F/scripts.inc"
#include "data/maps/Kanto/Silph_Co11F/scripts.inc"
#include "data/maps/Kanto/Silph_Co_Elevator/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon3F/scripts.inc"
#include "data/maps/Kanto/Mansion_Pokemon_B1F/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_Center/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_East/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_North/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_West/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_Center_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_East_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_North_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_West_Rest_Casa/scripts.inc"
#include "data/maps/Kanto/Kanto_Zona_Safari_Secret_Casa/scripts.inc"
#include "data/maps/Kanto/Cueva_Celeste1F/scripts.inc"
#include "data/maps/Kanto/Cueva_Celeste2F/scripts.inc"
#include "data/maps/Kanto/Cueva_Celeste_B1F/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Loreleis_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Brunos_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Agathas_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Lances_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Champions_Sala/scripts.inc"
#include "data/maps/Kanto/Liga_Pokemon_Hall_Of_Fame/scripts.inc"
#include "data/maps/Kanto/Tunel_Roca1F/scripts.inc"
#include "data/maps/Kanto/Tunel_Roca_B1F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma1F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B1F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B2F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B3F/scripts.inc"
#include "data/maps/Kanto/Islas_Espuma_B4F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon3F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon4F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon5F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon6F/scripts.inc"
#include "data/maps/Kanto/Torre_Pokemon7F/scripts.inc"
#include "data/maps/Kanto/Central_Energia/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B4F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Exterior/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit_Path1F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit_Path2F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit_Path3F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Summit/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B5F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path1F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B1F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B2F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B3F/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B1FStairs/scripts.inc"
#include "data/maps/Kanto/Mt_Ember_Ruby_Path_B2FStairs/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Berry_Forest/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave_Entrada/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave1F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave_B1F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Icefall_Cave_Back/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Rocket_Warehouse/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole1F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B1F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B2F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B3F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_B4F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Dotted_Hole_Sapphire_Sala/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Pattern_Bush/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Altering_Cave/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower1F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower2F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower3F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower4F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower5F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower6F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower7F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower8F/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower_Roof/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower_Lobby/scripts.inc"
#include "data/maps/Kanto/Trainer_Tower_Elevator/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Entrada/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala1/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala2/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala3/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala4/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala5/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala6/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala7/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala8/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala9/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala10/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala11/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala12/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala13/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Lost_Cave_Sala14/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Monean_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Liptoo_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Weepth_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Dilford_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Scufib_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Rixy_Chamber/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins_Viapois_Chamber/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Dunsparce_Tunnel/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon_Tanoby_Key/scripts.inc"
#include "data/maps/Kanto/Navel_Rock1F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path2F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path3F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path4F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Summit_Path5F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B1F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B2F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B3F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B4F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B5F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B6F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B7F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B8F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B9F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B10F/scripts.inc"
#include "data/maps/Kanto/Navel_Rock_Base_Path_B11F/scripts.inc"
#include "data/maps/Kanto/Kanto_Birth_Isla_Exterior/scripts.inc"
#include "data/maps/Kanto/One_Isla_Kindle_Road_Ember_Spa/scripts.inc"
#include "data/maps/Kanto/Kanto_Birth_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia/scripts.inc"
#include "data/maps/Kanto/Isla_Canela/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Connection/scripts.inc"
#include "data/maps/Kanto/One_Isla/scripts.inc"
#include "data/maps/Kanto/Two_Isla/scripts.inc"
#include "data/maps/Kanto/Three_Isla/scripts.inc"
#include "data/maps/Kanto/Four_Isla/scripts.inc"
#include "data/maps/Kanto/Five_Isla/scripts.inc"
#include "data/maps/Kanto/Seven_Isla/scripts.inc"
#include "data/maps/Kanto/Six_Isla/scripts.inc"
#include "data/maps/Kanto/Ruta_1/scripts.inc"
#include "data/maps/Kanto/Ruta_2/scripts.inc"
#include "data/maps/Kanto/Ruta_3/scripts.inc"
#include "data/maps/Kanto/Ruta_4/scripts.inc"
#include "data/maps/Kanto/Ruta_5/scripts.inc"
#include "data/maps/Kanto/Ruta_6/scripts.inc"
#include "data/maps/Kanto/Ruta_7/scripts.inc"
#include "data/maps/Kanto/Ruta_8/scripts.inc"
#include "data/maps/Kanto/Ruta_9/scripts.inc"
#include "data/maps/Kanto/Ruta_10/scripts.inc"
#include "data/maps/Kanto/Ruta_11/scripts.inc"
#include "data/maps/Kanto/Ruta_12/scripts.inc"
#include "data/maps/Kanto/Ruta_13/scripts.inc"
#include "data/maps/Kanto/Ruta_14/scripts.inc"
#include "data/maps/Kanto/Ruta_15/scripts.inc"
#include "data/maps/Kanto/Ruta_16/scripts.inc"
#include "data/maps/Kanto/Ruta_17/scripts.inc"
#include "data/maps/Kanto/Ruta_18/scripts.inc"
#include "data/maps/Kanto/Ruta_19/scripts.inc"
#include "data/maps/Kanto/Ruta_20/scripts.inc"
#include "data/maps/Kanto/Ruta_21North/scripts.inc"
#include "data/maps/Kanto/Ruta_21South/scripts.inc"
#include "data/maps/Kanto/Ruta_22/scripts.inc"
#include "data/maps/Kanto/Ruta_23/scripts.inc"
#include "data/maps/Kanto/Ruta_24/scripts.inc"
#include "data/maps/Kanto/Ruta_25/scripts.inc"
#include "data/maps/Kanto/One_Isla_Kindle_Road/scripts.inc"
#include "data/maps/Kanto/One_Isla_Treasure_Beach/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Cape_Brink/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Bond_Bridge/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Port/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Resort_Gorgeous/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Water_Labyrinth/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Meadow/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Memorial_Pillar/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Outcast_Isla/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Green_Path/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Water_Path/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Ruin_Valley/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Trainer_Tower/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon_Entrada/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tanoby_Ruins/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Players_Casa1F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Players_Casa2F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Rivals_Casa/scripts.inc"
#include "data/maps/Kanto/Pueblo_Paleta_Professor_Oaks_Lab/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_School/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Verde_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Museum1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Museum2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Plateada_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa3/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Bike_Shop/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa4/scripts.inc"
#include "data/maps/Kanto/Ciudad_Celeste_Casa5/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Volunteer_Pokemon_Casa/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Casa1/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Casa2/scripts.inc"
#include "data/maps/Kanto/Pueblo_Lavanda_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Pokemon_Fan_Club/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Carmin_Casa3/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_1_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_2_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_3_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_4_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_5_F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_Roof/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Department_Store_Elevator/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums3F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums_Roof/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Condominiums_Roof_Sala/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Game_Corner/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Game_Corner_Prize_Sala/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Restaurant/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azulona_Hotel/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Zona_Safari_Entrada/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Zona_Safari_Office/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Casa1/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Wardens_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Casa2/scripts.inc"
#include "data/maps/Kanto/Ciudad_Fucsia_Casa3/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Entrada/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Lounge/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Research_Sala/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Pokemon_Lab_Experiment_Sala/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Isla_Canela_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Copycats_Casa1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Copycats_Casa2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Dojo/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Gimnasio/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Tienda/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Mr_Psychics_Casa/scripts.inc"
#include "data/maps/Kanto/Ciudad_Azafran_Pokemon_Trainer_Fan_Club/scripts.inc"
#include "data/maps/Kanto/Ruta_2Bosque_Verde_South_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_2Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_2East_Building/scripts.inc"
#include "data/maps/Kanto/Ruta_2Bosque_Verde_North_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_4Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ruta_4Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ruta_5Pokemon_Day_Care/scripts.inc"
#include "data/maps/Kanto/Ruta_5South_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_6North_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_6Unused_Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_7East_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_8West_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_10Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Ruta_10Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Ruta_11East_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_11East_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_12North_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_12North_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_12Fishing_Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_15West_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_15West_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_16Casa/scripts.inc"
#include "data/maps/Kanto/Ruta_16North_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_16North_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_18East_Entrada1F/scripts.inc"
#include "data/maps/Kanto/Ruta_18East_Entrada2F/scripts.inc"
#include "data/maps/Kanto/Ruta_22North_Entrada/scripts.inc"
#include "data/maps/Kanto/Ruta_25Sea_Cottage/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Casa_Sala1/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Casa_Sala2/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/One_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/One_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/One_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/One_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/One_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Joyful_Game_Corner/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Casa/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa3/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa4/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Casa5/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Pokemon_Day_Care/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Loreleis_Casa/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/Four_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Casa1/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Casa2/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Centro_Pokemon2F/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Casa/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Tienda/scripts.inc"
#include "data/maps/Kanto/Three_Isla_Harbor/scripts.inc"
#include "data/maps/Kanto/Five_Isla_Resort_Gorgeous_Casa/scripts.inc"
#include "data/maps/Kanto/Two_Isla_Cape_Brink_Casa/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Water_Path_Casa1/scripts.inc"
#include "data/maps/Kanto/Six_Isla_Water_Path_Casa2/scripts.inc"
#include "data/maps/Kanto/Seven_Isla_Sevault_Canyon_Casa/scripts.inc"

#include "data/scripts/trainer_tower.inc"
#include "data/scripts/fame_checker_frlg.inc"
#include "data/text/fame_checker_frlg.inc"
#include "data/scripts/item_ball_scripts_frlg.inc"
#include "data/scripts/silphco_doors.inc"
#include "data/scripts/move_tutors_frlg.inc"
#include "data/scripts/cable_club_frlg.inc"
#include "data/scripts/trainer_card_frlg.inc"
#include "data/text/trainer_card_frlg.inc"
#include "data/scripts/mystery_event_club.inc"
#include "data/scripts/day_care_frlg.inc"
#include "data/text/day_care_frlg.inc"
#include "data/scripts/seagallop.inc"
#include "data/scripts/static_pokemon.inc"
#include "data/scripts/aide.inc"
#include "data/scripts/pokemon_mansion.inc"
#include "data/scripts/pokemon_league.inc"
#include "data/scripts/route23.inc"
#include "data/text/new_game_intro_frlg.inc"
#include "data/scripts/trainers_frlg.inc"
#include "data/text/trainers_frlg.inc"
#include "data/text/ingame_trade_frlg.inc"
#include "data/scripts/flavor_text.inc"
#include "data/scripts/pkmn_center_nurse_frlg.inc"


#include "data/scripts/std_msgbox.inc"
#include "data/scripts/trainer_battle.inc"
#include "data/scripts/new_game.inc"
#include "data/scripts/hall_of_fame.inc"
#include "data/scripts/hall_of_fame_frlg.inc"

#include "data/scripts/config.inc"
#include "data/scripts/debug.inc"

EventScript_WhiteOut::
	call EverGrandeCity_HallOfFame_EventScript_ResetEliteFour
	goto EventScript_ResetMrBriney
	end

EventScript_AfterWhiteOutHeal::
	lockall
	msgbox gText_FirstShouldRestoreMonsHealth
	call EventScript_PkmnCenterNurse_TakeAndHealPkmn
	call_if_unset FLAG_DEFEATED_RUSTBORO_GYM, EventScript_AfterWhiteOutHealMsgPreFirstBoss
	call_if_set FLAG_DEFEATED_RUSTBORO_GYM, EventScript_AfterWhiteOutHealMsg
	applymovement VAR_LAST_TALKED, Movement_PkmnCenterNurse_Bow
	waitmovement 0
	fadedefaultbgm
	releaseall
	end

EventScript_AfterWhiteOutHealMsgPreFirstBoss::
	msgbox gText_MonsHealedShouldBuyPotions
	return

EventScript_AfterWhiteOutHealMsg::
	msgbox gText_MonsHealed
	return

EventScript_AfterWhiteOutMomHeal::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox gText_HadQuiteAnExperienceTakeRest
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox gText_MomExplainHPGetPotions
	fadedefaultbgm
	releaseall
	end

EventScript_ResetMrBriney::
	goto_if_eq VAR_BRINEY_LOCATION, 1, EventScript_MoveMrBrineyToHouse
	goto_if_eq VAR_BRINEY_LOCATION, 2, EventScript_MoveMrBrineyToDewford
	goto_if_eq VAR_BRINEY_LOCATION, 3, EventScript_MoveMrBrineyToRoute109
	end

EventScript_MoveMrBrineyToHouse::
	setflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	clearflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	clearflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	clearflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	end

EventScript_MoveMrBrineyToDewford::
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	clearflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	clearflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	end

EventScript_MoveMrBrineyToRoute109::
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	clearflag FLAG_HIDE_RUTA_109_MR_BRINEY
	clearflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	end

EverGrandeCity_HallOfFame_EventScript_ResetEliteFour::
	clearflag FLAG_DEFEATED_ELITE_4_SIDNEY
	clearflag FLAG_DEFEATED_ELITE_4_PHOEBE
	clearflag FLAG_DEFEATED_ELITE_4_GLACIA
	clearflag FLAG_DEFEATED_ELITE_4_DRAKE
	setvar VAR_ELITE_4_STATE, 0
	return

Common_EventScript_UpdateBrineyLocation::
	goto_if_unset FLAG_RECEIVED_POKENAV, Common_EventScript_NopReturn
	goto_if_set FLAG_DEFEATED_PETALBURG_GYM, Common_EventScript_NopReturn
	goto_if_unset FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT, EventScript_SetBrineyLocation_House
	goto_if_unset FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN, EventScript_SetBrineyLocation_Dewford
	goto_if_unset FLAG_HIDE_RUTA_109_MR_BRINEY, EventScript_SetBrineyLocation_Route109
	return

EventScript_SetBrineyLocation_House::
	setvar VAR_BRINEY_LOCATION, 1
	return

EventScript_SetBrineyLocation_Dewford::
	setvar VAR_BRINEY_LOCATION, 2
	return

EventScript_SetBrineyLocation_Route109::
	setvar VAR_BRINEY_LOCATION, 3
	return

#include "data/scripts/pkmn_center_nurse.inc"
#include "data/scripts/obtain_item.inc"
#include "data/scripts/record_mix.inc"
#include "data/scripts/pc.inc"
#include "data/scripts/move_relearner.inc"

@ scripts/notices.inc? signs.inc? See comment about text/notices.inc
Common_EventScript_ShowPokemartSign::
	msgbox gText_PokemartSign, MSGBOX_SIGN
	end

Common_EventScript_ShowPokemonCenterSign::
	msgbox gText_PokemonCenterSign, MSGBOX_SIGN
	end

Common_ShowEasyChatScreen::
	fadescreen FADE_TO_BLACK
	special ShowEasyChatScreen
	fadescreen FADE_FROM_BLACK
	return

Common_EventScript_ReadyPetalburgGymForBattle::
	clearflag FLAG_HIDE_PETALBURG_GYM_GREETER
	setflag FLAG_PETALBURG_MART_EXPANDED_ITEMS
	return

Common_EventScript_BufferTrendyPhrase::
	dotimebasedevents
	setvar VAR_0x8004, 0
	special BufferTrendyPhraseString
	return

EventScript_BackupMrBrineyLocation::
	copyvar VAR_0x8008, VAR_BRINEY_LOCATION
	setvar VAR_BRINEY_LOCATION, 0
	return

#include "data/scripts/surf.inc"
#include "data/scripts/rival_graphics.inc"
#include "data/scripts/set_gym_trainers.inc"

EventScript_CancelMessageBox::
	special UseBlankMessageToCancelPokemonPic
	release
	end

Common_EventScript_ShowBagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end

Common_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	return

EventScript_BagIsFull::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox gText_TooBadBagIsFull
	release
	end

Common_EventScript_ShowNoRoomForDecor::
	msgbox gText_NoRoomLeftForAnother, MSGBOX_DEFAULT
	release
	end

Common_EventScript_NoRoomForDecor::
	msgbox gText_NoRoomLeftForAnother, MSGBOX_DEFAULT
	return

Common_EventScript_SetAbnormalWeather::
	setweather WEATHER_ABNORMAL
	return

Common_EventScript_PlayGymBadgeFanfare::
	playfanfare MUS_OBTAIN_BADGE
	waitfanfare
	return

Common_EventScript_OutOfCenterPartyHeal::
	fadescreenswapbuffers FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	fadescreenswapbuffers FADE_FROM_BLACK
	return

EventScript_RegionMap::
	lockall
	msgbox Common_Text_LookCloserAtMap, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	special FieldShowRegionMap
	waitstate
	releaseall
	end

Common_EventScript_PlayBrineysBoatMusic::
	setflag FLAG_DONT_TRANSITION_MUSIC
	playbgm MUS_SAILING, FALSE
	return

Common_EventScript_StopBrineysBoatMusic::
	clearflag FLAG_DONT_TRANSITION_MUSIC
	fadedefaultbgm
	return

#include "data/scripts/prof_birch.inc"

@ Below could be split as ferry.inc aside from the Rusturf tunnel script
Common_EventScript_FerryDepart::
	delay 60
	applymovement VAR_0x8004, Movement_FerryDepart
	waitmovement 0
	return

Movement_FerryDepart:
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

EventScript_HideMrBriney::
	setflag FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN
	setflag FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY
	setflag FLAG_HIDE_RUTA_109_MR_BRINEY_BOAT
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY
	setflag FLAG_HIDE_RUTA_104_MR_BRINEY_BOAT
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setvar VAR_BRINEY_LOCATION, 0
	return

RusturfTunnel_EventScript_SetRusturfTunnelOpen::
	removeobject LOCALID_RUSTURF_TUNNEL_WANDAS_BF
	removeobject LOCALID_RUSTURF_TUNNEL_WANDA
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDAS_BOYFRIEND
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDA
	setvar VAR_RUSTURF_TUNNEL_STATE, 6
	setflag FLAG_RUSTURF_TUNNEL_OPENED
	return

EventScript_UnusedBoardFerry::
	delay 30
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	showplayer
	delay 30
	applymovement LOCALID_PLAYER, Movement_UnusedBoardFerry
	waitmovement 0
	delay 30
	return

Movement_UnusedBoardFerry:
	walk_up
	step_end

Common_EventScript_FerryDepartIsland::
	call_if_eq VAR_FACING, DIR_SOUTH, Ferry_EventScript_DepartIslandSouth
	call_if_eq VAR_FACING, DIR_WEST, Ferry_EventScript_DepartIslandWest
	delay 30
	hideplayer
	call Common_EventScript_FerryDepart
	return

#include "data/scripts/cave_of_origin.inc"
#include "data/scripts/kecleon.inc"

Common_EventScript_NameReceivedPartyMon::
	fadescreen FADE_TO_BLACK
	special ChangePokemonNickname
	waitstate
	return

Common_EventScript_PlayerHandedOverTheItem::
	bufferitemname STR_VAR_1, VAR_0x8004
	playfanfare MUS_OBTAIN_TMHM
	message gText_PlayerHandedOverTheItem
	waitmessage
	waitfanfare
	removeitem VAR_0x8004
	return

#include "data/scripts/elite_four.inc"
#include "data/scripts/movement.inc"
#include "data/scripts/check_furniture.inc"
#include "data/text/record_mix.inc"
#include "data/text/pc.inc"
#include "data/text/pkmn_center_nurse.inc"
#include "data/text/mart_clerk.inc"
#include "data/text/obtain_item.inc"
#include "data/text/move_relearner.inc"

@ The below and surf.inc could be split into some text/notices.inc
gText_PokemartSign::
	.string "“Selected items for your convenience!”\n"
	.string "POKéMON MART$"

gText_PokemonCenterSign::
	.string "“Rejuvenate your tired partners!”\n"
	.string "POKéMON CENTER$"

gText_MomOrDadMightLikeThisProgram::
	.string "{STR_VAR_1} might like this program.\n"
	.string "… … … … … … … … … … … … … … … …\p"
	.string "Better get going!$"

gText_WhichFloorWouldYouLike::
	.string "Welcome to LILYCOVE DEPARTMENT STORE.\p"
	.string "Which floor would you like?$"

gText_SandstormIsVicious::
	.string "The sandstorm is vicious.\n"
	.string "It's impossible to keep going.$"

gText_SelectWithoutRegisteredItem::
	.string "An item in the BAG can be\n"
	.string "registered to SELECT for easy use.$"

gText_PokemonTrainerSchoolEmail::
	.string "There's an e-mail from POKéMON TRAINER\n"
	.string "SCHOOL.\p"
	.string "… … … … … …\p"
	.string "A POKéMON may learn up to four moves.\p"
	.string "A TRAINER's expertise is tested on the\n"
	.string "move sets chosen for POKéMON.\p"
	.string "… … … … … …$"

gText_PlayerHouseBootPC::
	.string "{PLAYER} booted up the PC.$"

gText_PokeblockLinkCanceled::
	.string "The link was canceled.$"

gText_UnusedNicknameReceivedPokemon::
	.string "Want to give a nickname to\n"
	.string "the {STR_VAR_2} you received?$"

gText_PlayerWhitedOut::
	.string "{PLAYER} is out of usable\n"
	.string "POKéMON!\p{PLAYER} whited out!$"

gText_FirstShouldRestoreMonsHealth::
	.string "First, you should restore your\n"
	.string "POKéMON to full health.$"

gText_MonsHealedShouldBuyPotions::
	.string "Your POKéMON have been healed\n"
	.string "to perfect health.\p"
	.string "If your POKéMON's energy, HP,\n"
	.string "is down, please come see us.\p"
	.string "If you're planning to go far in the\n"
	.string "field, you should buy some POTIONS\l"
	.string "at the POKéMON MART.\p"
	.string "We hope you excel!$"

gText_MonsHealed::
	.string "Your POKéMON have been healed\n"
	.string "to perfect health.\p"
	.string "We hope you excel!$"

gText_HadQuiteAnExperienceTakeRest::
	.string "MOM: {PLAYER}!\n"
	.string "Welcome home.\p"
	.string "It sounds like you had quite\n"
	.string "an experience.\p"
	.string "Maybe you should take a quick\n"
	.string "rest.$"

gText_MomExplainHPGetPotions::
	.string "MOM: Oh, good! You and your\n"
	.string "POKéMON are looking great.\p"
	.string "I just heard from {STR_VAR_1}.\p"
	.string "He said that POKéMON's energy is\n"
	.string "measured in HP.\p"
	.string "If your POKéMON lose their HP,\n"
	.string "you can restore them at any\l"
	.string "POKéMON CENTER.\p"
	.string "If you're going to travel far away,\n"
	.string "the smart TRAINER stocks up on\l"
	.string "POTIONS at the POKéMON MART.\p"
	.string "Make me proud, honey!\p"
	.string "Take care!$"

gText_RegisteredTrainerinPokeNav::
	.string "Registered {STR_VAR_1} {STR_VAR_2}\n"
	.string "in the POKéNAV.$"

gText_ComeBackWithSecretPower::
	.string "Do you know the TM SECRET POWER?\p"
	.string "Our group, we love the TM SECRET\n"
	.string "POWER.\p"
	.string "One of our members will give it to you.\n"
	.string "Come back and show me if you get it.\p"
	.string "We'll accept you as a member and sell\n"
	.string "you good stuff in secrecy.$"

gText_PokerusExplanation::
	.string "Your POKéMON may be infected with\n"
	.string "POKéRUS.\p"
	.string "Little is known about the POKéRUS\n"
	.string "except that they are microscopic life-\l"
	.string "forms that attach to POKéMON.\p"
	.string "While infected, POKéMON are said to\n"
	.string "grow exceptionally well.$"

#include "data/text/surf.inc"

gText_DoorOpenedFarAway::
	.string "It sounded as if a door opened\n"
	.string "somewhere far away.$"

gText_BigHoleInTheWall::
	.string "There is a big hole in the wall.$"

gText_SorryWirelessClubAdjustments::
	.string "I'm terribly sorry.\n"
	.string "The POKéMON WIRELESS CLUB is\l"
	.string "undergoing adjustments now.$"

gText_UndergoingAdjustments::
	.string "It appears to be undergoing\n"
	.string "adjustments…$"

@ Unused
gText_SorryTradeCenterInspections::
	.string "I'm terribly sorry. The TRADE CENTER\n"
	.string "is undergoing inspections.$"

@ Unused
gText_SorryRecordCornerPreparation::
	.string "I'm terribly sorry. The RECORD CORNER\n"
	.string "is under preparation.$"

gText_PlayerHandedOverTheItem::
	.string "{PLAYER} handed over the\n"
	.string "{STR_VAR_1}.$"

gText_ThankYouForAccessingMysteryGift::
	.string "Thank you for accessing the\n"
	.string "MYSTERY GIFT System.$"

gText_PlayerFoundOneTMHM::
	.string "{PLAYER} found one {STR_VAR_1}\n"
	.string "{STR_VAR_2}!$"

gText_PlayerFoundTMHMs::
	.string "{PLAYER} found {STR_VAR_3} {STR_VAR_1}\n"
	.string "{STR_VAR_2}!$"

gText_Sudowoodo_Attacked::
	.string "The weird tree doesn't like the\n"
	.string "WAILMER PAIL!\p"
	.string "The weird tree attacked!$"

gText_LegendaryFlewAway::
	.string "The {STR_VAR_1} flew away!$"

gText_WantWhichFloor::
	.string "Which floor do you want?$"

#include "data/text/pc_transfer.inc"
#include "data/text/questionnaire.inc"
#include "data/text/abnormal_weather.inc"

EventScript_GetInGameTradeSpeciesInfo::
	copyvar VAR_0x8005, VAR_0x8008
	specialvar VAR_0x8009, GetInGameTradeSpeciesInfo
	return

EventScript_ChooseMonForInGameTrade::
	special ChoosePartyMon
	waitstate
	lock
	faceplayer
	return

EventScript_GetInGameTradeSpecies::
	specialvar VAR_RESULT, GetTradeSpecies
	return

EventScript_DoInGameTrade::
	special CreateInGameTradePokemon
	special DoInGameTradeScene
	waitstate
	lock
	faceplayer
	return

EventScript_SelectWithoutRegisteredItem::
	msgbox gText_SelectWithoutRegisteredItem, MSGBOX_SIGN
	end

#include "data/scripts/field_poison.inc"

Common_EventScript_NopReturn::
	return

EventScript_SetResultTrue::
	setvar VAR_RESULT, TRUE
	return

EventScript_SetResultFalse::
	setvar VAR_RESULT, FALSE
	return

EventScript_GetElevatorFloor::
	special GetElevatorFloor
	return

@ Unused
EventScript_CableClub_SetVarResult1::
	setvar VAR_RESULT, 1
	return

EventScript_CableClub_SetVarResult0::
	setvar VAR_RESULT, 0
	return

Common_EventScript_UnionRoomAttendant::
#if IS_FRLG
	call CableClub_EventScript_UnionRoomAttendant_Frlg
#else
	call CableClub_EventScript_UnionRoomAttendant
#endif
	end

Common_EventScript_WirelessClubAttendant::
#if IS_FRLG
	call CableClub_EventScript_WirelessClubAttendant_Frlg
#else
	call CableClub_EventScript_WirelessClubAttendant
#endif
	end

Common_EventScript_DirectCornerAttendant::
#if IS_FRLG
	call CableClub_EventScript_DirectCornerAttendant_Frlg
#else
	call CableClub_EventScript_DirectCornerAttendant
#endif
	end

Common_EventScript_RemoveStaticPokemon::
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

Common_EventScript_LegendaryFlewAway::
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreenswapbuffers FADE_FROM_BLACK
	bufferspeciesname STR_VAR_1, VAR_0x8004
	msgbox gText_LegendaryFlewAway, MSGBOX_DEFAULT
	release
	end

EventScript_VsSeekerChargingDone::
	special VsSeekerFreezeObjectsAfterChargeComplete
	waitstate
	special VsSeekerResetObjectMovementAfterChargeComplete
	releaseall
	end

@ FRLG scripts

EventScript_SetExitingCyclingRoad::
	lockall
	clearflag FLAG_SYS_ON_CYCLING_ROAD
	setvar VAR_MAP_SCENE_RUTA_16, 0
	releaseall
	end

EventScript_SetEnteringCyclingRoad::
	lockall
	setvar VAR_MAP_SCENE_RUTA_16, 1
	releaseall
	end

EventScript_TryDarkenRuins::
	goto_if_set FLAG_SYS_UNLOCKED_TANOBY_RUINS, Common_EventScript_NopReturn
	setweather WEATHER_SHADE
	doweather
	return

Text_MonFlewAway::
	.string "The {STR_VAR_1} flew away!$"

@ Call for legendary bird trio
Text_Gyaoo::
	.string "Gyaoo!$"

EventScript_BrailleCursorWaitButton::
	special BrailleCursorToggle
	waitbuttonpress
	closebraillemessage
	playse SE_SELECT
	setvar VAR_0x8006, 1
	special BrailleCursorToggle
	return

EventScript_PalletTown_PlayersHouse_2F_ShutDownPC::
	setvar VAR_0x8004, PC_LOCATION_PLAYER_HOUSE_FRLG
	playse SE_PC_OFF
	special DoPCTurnOffEffect
	releaseall
	end

EventScript_PalletTown_PlayersHouse_2F_TurnOnPC::
	lockall
	setvar VAR_0x8004, PC_LOCATION_PLAYER_HOUSE_FRLG
	special DoPCTurnOnEffect
	playse SE_PC_ON
	msgbox gText_PlayerHouseBootPC
	special BedroomPC
	waitstate
	releaseall
	end


#include "data/scripts/pc_transfer.inc"
#include "data/scripts/questionnaire.inc"
	#include "data/scripts/abnormal_weather.inc"
#include "data/scripts/trainer_script.inc"
	#include "data/scripts/berry_tree.inc"
#include "data/scripts/secret_base.inc"
#include "data/scripts/cable_club.inc"
#include "data/text/cable_club.inc"
#include "data/scripts/contest_hall.inc"
#include "data/scripts/tv.inc"
#include "data/text/tv.inc"
#include "data/scripts/interview.inc"
#include "data/scripts/gabby_and_ty.inc"
#include "data/text/pokemon_news.inc"
#include "data/scripts/mauville_man.inc"
#include "data/scripts/field_move_scripts.inc"
#include "data/scripts/item_ball_scripts.inc"
#include "data/scripts/profile_man.inc"
#include "data/scripts/day_care.inc"
#include "data/scripts/flash.inc"
#include "data/scripts/players_house.inc"
#include "data/scripts/berry_blender.inc"
#include "data/text/mauville_man.inc"
#include "data/text/trainers.inc"
#include "data/scripts/repel.inc"
#include "data/scripts/safari_zone.inc"
#include "data/scripts/roulette.inc"
#include "data/scripts/pokedex_rating.inc"
#include "data/text/pokedex_rating.inc"
#include "data/text/lottery_corner.inc"
#include "data/text/event_ticket_1.inc"
#include "data/text/braille.inc"
#include "data/text/berries.inc"
#include "data/text/shoal_cave.inc"
#include "data/text/check_furniture.inc"
#include "data/scripts/cave_hole.inc"
#include "data/scripts/lilycove_lady.inc"
#include "data/text/match_call.inc"
#include "data/scripts/apprentice.inc"
#include "data/text/apprentice.inc"
#include "data/scripts/battle_pike.inc"
#include "data/text/blend_master.inc"
#include "data/text/battle_tent.inc"
#include "data/text/event_ticket_2.inc"
#include "data/text/move_tutors.inc"
#include "data/scripts/move_tutors.inc"
#include "data/scripts/trainer_hill.inc"
#include "data/scripts/test_signpost.inc"
#include "data/scripts/follower.inc"
#include "data/text/save.inc"
#include "data/text/birch_speech.inc"
#include "data/scripts/dexnav.inc"
#include "data/scripts/battle_frontier.inc"
#include "data/scripts/apricorn_tree.inc"
#include "hoenn_text_aliases.s"
#include "hoenn_find_item_aliases.s"
#include "battle_frontier_aliases.s"
#include "safari_zone_aliases.s"
#include "contest_hall_aliases.s"

#include "data/maps/Johto/Ciudad_Trigal_Pokemon_School/scripts.inc"
#include "data/maps/Kanto/Ruta_19Unused_Casa/scripts.inc"
#include "data/maps/Kanto/Meseta_Anil_Exterior/scripts.inc"
#include "data/maps/Kanto/Meseta_Anil_Centro_Pokemon1F/scripts.inc"
#include "data/maps/Kanto/Meseta_Anil_Centro_Pokemon2F/scripts.inc"
