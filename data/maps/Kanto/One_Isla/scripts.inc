.global One_Isla_MapScripts
One_Isla_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, One_Isla_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, One_Isla_OnFrame
	.byte 0

.global One_Isla_OnTransition
One_Isla_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_ONE_ISLA
	end

.global One_Isla_OnFrame
One_Isla_OnFrame::
	map_script_2 VAR_MAP_SCENE_ONE_ISLA_HARBOR, 2, One_Isla_EventScript_EnterOne_IslaFirstTime
	.2byte 0

.global One_Isla_EventScript_EnterOne_IslaFirstTime
One_Isla_EventScript_EnterOne_IslaFirstTime::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, One_Isla_Movement_PlayerExitHarbor
	waitmovement 0
	msgbox One_Isla_Text_BillLetsGoSeeCelio
	closemessage
	applymovement LOCALID_ONE_ISLAND_BILL, One_Isla_Movement_BillWalkToPokeCenter
	applymovement LOCALID_PLAYER, One_Isla_Movement_PlayerWalkToPokeCenter
	waitmovement 0
	opendoor 14, 5
	waitdooranim
	applymovement LOCALID_ONE_ISLAND_BILL, One_Isla_Movement_BillEnterPokeCenter
	applymovement LOCALID_PLAYER, One_Isla_Movement_PlayerEnterPokeCenter
	waitmovement 0
	closedoor 14, 5
	waitdooranim
	removeobject LOCALID_ONE_ISLAND_BILL
	setvar VAR_MAP_SCENE_ONE_ISLA_HARBOR, 3
	warp MAP_KANTO_ONE_ISLA_CENTRO_POKEMON_1_F, 9, 9
	waitstate
	releaseall
	end

	.macro walk_to_pokecenter
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	.endm

.global One_Isla_Movement_PlayerWalkToPokeCenter
One_Isla_Movement_PlayerWalkToPokeCenter::
	walk_up
	walk_to_pokecenter
	step_end

.global One_Isla_Movement_PlayerEnterPokeCenter
One_Isla_Movement_PlayerEnterPokeCenter::
	walk_up
	walk_up
	set_invisible
	step_end

.global One_Isla_Movement_PlayerExitHarbor
One_Isla_Movement_PlayerExitHarbor::
	walk_up
	step_end

.global One_Isla_Movement_BillWalkToPokeCenter
One_Isla_Movement_BillWalkToPokeCenter::
	walk_to_pokecenter
	walk_up
	step_end

.global One_Isla_Movement_BillEnterPokeCenter
One_Isla_Movement_BillEnterPokeCenter::
	walk_up
	set_invisible
	step_end

.global One_Isla_EventScript_OldMan
One_Isla_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, One_Isla_EventScript_OldManLinkHoenn
	goto_if_set FLAG_SEVII_DETOUR_FINISHED, One_Isla_EventScript_OldManLinkKanto
	msgbox One_Isla_Text_LuckyToHaveCelioHere
	release
	end

.global One_Isla_EventScript_OldManLinkKanto
One_Isla_EventScript_OldManLinkKanto::
	msgbox One_Isla_Text_HavePCLinkageWithKanto
	release
	end

.global One_Isla_EventScript_OldManLinkHoenn
One_Isla_EventScript_OldManLinkHoenn::
	msgbox One_Isla_Text_HavePCLinkageWithHoenn
	release
	end

.global One_Isla_EventScript_BaldingMan
One_Isla_EventScript_BaldingMan::
	msgbox One_Isla_Text_IsntWarmClimateHereGreat, MSGBOX_NPC
	end

.global One_Isla_EventScript_IslandSign
One_Isla_EventScript_IslandSign::
	msgbox One_Isla_Text_IslandSign, MSGBOX_SIGN
	end

.global One_Isla_EventScript_PokemonNetCenterSign
One_Isla_EventScript_PokemonNetCenterSign::
	msgbox One_Isla_Text_PokemonNetCenterSign, MSGBOX_SIGN
	end

.global One_Isla_Text_BillLetsGoSeeCelio
One_Isla_Text_BillLetsGoSeeCelio::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Text_WhereDoYouWantToSail
Text_WhereDoYouWantToSail::
	.string  "..."
	.string  "..."

.global One_Isla_Text_LuckyToHaveCelioHere
One_Isla_Text_LuckyToHaveCelioHere::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global One_Isla_Text_HavePCLinkageWithKanto
One_Isla_Text_HavePCLinkageWithKanto::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global One_Isla_Text_HavePCLinkageWithHoenn
One_Isla_Text_HavePCLinkageWithHoenn::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global One_Isla_Text_IslandSign
One_Isla_Text_IslandSign::
	.string  "..."
	.string  "..."

.global One_Isla_Text_PokemonNetCenterSign
One_Isla_Text_PokemonNetCenterSign::
	.string  "..."
	.string  "..."

@ Unused
.global One_Isla_Text_ReturnToCinnabar
One_Isla_Text_ReturnToCinnabar::
	.string  "..."

.global One_Isla_Text_IsntWarmClimateHereGreat
One_Isla_Text_IsntWarmClimateHereGreat::
	.string  "..."
	.string  "..."

