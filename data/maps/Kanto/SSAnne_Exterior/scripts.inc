.global SSAnne_Exterior_MapScripts
SSAnne_Exterior_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SSAnne_Exterior_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SSAnne_Exterior_OnFrame
	.byte 0

.global SSAnne_Exterior_OnTransition
SSAnne_Exterior_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_SSANNE_EXTERIOR
	end

.global SSAnne_Exterior_OnFrame
SSAnne_Exterior_OnFrame::
	map_script_2 VAR_MAP_SCENE_CARMIN_CIUDAD, 1, SSAnne_Exterior_ExitSSAnne
	.2byte 0

.global SSAnne_Exterior_ExitSSAnne
SSAnne_Exterior_ExitSSAnne::
	lockall
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_le VAR_0x8005, 6, SSAnne_Exterior_WalkDown
	call_if_ge VAR_0x8005, 7, SSAnne_Exterior_WalkInPlaceDown
	fadenewbgm MUS_RG_SURF
	delay 50
	special DoSSAnneDepartureCutscene
	waitstate
	removeobject LOCALID_SS_ANNE
	applymovement LOCALID_PLAYER, SSAnne_Exterior_Movement_Exit
	waitmovement 0
	setvar VAR_MAP_SCENE_CARMIN_CIUDAD, 2
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
	warp MAP_KANTO_CIUDAD_CARMIN, 23, 34
	waitstate
	releaseall
	end

.global SSAnne_Exterior_WalkDown
SSAnne_Exterior_WalkDown::
	applymovement LOCALID_PLAYER, SSAnne_Exterior_Movement_WalkDown
	waitmovement 0
	return

.global SSAnne_Exterior_WalkInPlaceDown
SSAnne_Exterior_WalkInPlaceDown::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

.global SSAnne_Exterior_Movement_Exit
SSAnne_Exterior_Movement_Exit::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

.global SSAnne_Exterior_Movement_WalkDown
SSAnne_Exterior_Movement_WalkDown::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end
