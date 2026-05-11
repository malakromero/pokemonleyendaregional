.global One_Isla_Harbor_MapScripts
One_Isla_Harbor_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, One_Isla_Harbor_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, One_Isla_Harbor_OnFrame
	.byte 0

.global One_Isla_Harbor_OnWarp
One_Isla_Harbor_OnWarp::
	map_script_2 VAR_MAP_SCENE_ONE_ISLA_HARBOR, 1, One_Isla_Harbor_EventScript_TurnPlayerNorth
	.2byte 0

.global One_Isla_Harbor_EventScript_TurnPlayerNorth
One_Isla_Harbor_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

.global One_Isla_Harbor_OnFrame
One_Isla_Harbor_OnFrame::
	map_script_2 VAR_MAP_SCENE_ONE_ISLA_HARBOR, 1, One_Isla_Harbor_EventScript_PlayerEnterHarborFirstTime
	.2byte 0

.global One_Isla_Harbor_EventScript_PlayerEnterHarborFirstTime
One_Isla_Harbor_EventScript_PlayerEnterHarborFirstTime::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, One_Isla_Harbor_Movement_PlayerExitHarbor
	waitmovement 0
	setvar VAR_MAP_SCENE_ONE_ISLA_HARBOR, 2
	warp MAP_KANTO_ONE_ISLA, 12, 18
	waitstate
	releaseall
	end

.global One_Isla_Harbor_Movement_PlayerExitHarbor
One_Isla_Harbor_Movement_PlayerExitHarbor::
	walk_up
	walk_up
	walk_up
	step_end

.global One_Isla_Harbor_EventScript_Sailor
One_Isla_Harbor_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_ONE_ISLAND
	goto EventScript_ChooseDestFromOne_Isla
	end
