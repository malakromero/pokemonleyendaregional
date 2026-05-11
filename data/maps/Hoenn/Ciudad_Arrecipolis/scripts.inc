Ciudad_Arrecipolis_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ciudad_Arrecipolis_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Arrecipolis_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, Ciudad_Arrecipolis_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Arrecipolis_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ciudad_Arrecipolis_OnWarp
	.byte 0

Ciudad_Arrecipolis_OnLoad:
	call_if_unset FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, Ciudad_Arrecipolis_EventScript_LockGymDoor
	goto_if_unset FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, Ciudad_Arrecipolis_EventScript_LegendariesNotArrived
	call_if_unset FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, Ciudad_Arrecipolis_EventScript_LockHouseDoors
	end

Ciudad_Arrecipolis_EventScript_LegendariesNotArrived::
	end

Ciudad_Arrecipolis_EventScript_LockHouseDoors::
	setmetatile 9, 6, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 9, 17, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 9, 26, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 44, 17, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 8, 35, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 53, 28, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 45, 6, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 48, 25, METATILE_Sootopolis_Door_Closed, TRUE
	setmetatile 51, 36, METATILE_Sootopolis_Door_Closed, TRUE
	return

Ciudad_Arrecipolis_EventScript_LockGymDoor::
	setmetatile 31, 32, METATILE_Sootopolis_GymDoor_Closed, TRUE
	return

Ciudad_Arrecipolis_OnTransition:
	setflag FLAG_VISITED_SOOTOPOLIS_CITY
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_HideMapNamePopup
	call_if_eq VAR_SKY_PILLAR_STATE, 1, Ciudad_Arrecipolis_EventScript_HideMapNamePopup
	call Ciudad_Arrecipolis_EventScript_SetWeather
	call Ciudad_Arrecipolis_EventScript_SetLayout
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_SetBattleSpectators
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 2, Ciudad_Arrecipolis_EventScript_SetBattleSpectators
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 3, Ciudad_Arrecipolis_EventScript_SetBattleSpectators
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 4, Ciudad_Arrecipolis_EventScript_SetBattleSpectators
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_SetBattleSpectators
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 2, Ciudad_Arrecipolis_EventScript_CheckSetEnterCaveOfOriginObjPos
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 3, Ciudad_Arrecipolis_EventScript_CheckSetEnterCaveOfOriginObjPos
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 4, Ciudad_Arrecipolis_EventScript_SetExitCaveOfOriginObjPos
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_SetOutsideGymObjPos
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_SetExpertBlockCaveEntrance
	end

Ciudad_Arrecipolis_EventScript_HideMapNamePopup::
	setflag FLAG_HIDE_MAP_NAME_POPUP
	return

Ciudad_Arrecipolis_EventScript_SetBattleSpectators::
	setobjectxyperm LOCALID_KIRI, 13, 48
	setobjectxyperm LOCALID_SOOTOPOLIS_BOY_1, 46, 32
	setobjectxyperm LOCALID_SOOTOPOLIS_NINJA_BOY, 48, 41
	setobjectxyperm LOCALID_SOOTOPOLIS_WOMAN_1, 45, 43
	setobjectmovementtype LOCALID_KIRI, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_SOOTOPOLIS_BOY_1, MOVEMENT_TYPE_FACE_LEFT
	setobjectmovementtype LOCALID_SOOTOPOLIS_NINJA_BOY, MOVEMENT_TYPE_FACE_LEFT
	setobjectmovementtype LOCALID_SOOTOPOLIS_WOMAN_1, MOVEMENT_TYPE_FACE_LEFT
	return

Ciudad_Arrecipolis_EventScript_SetLayout::
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 0, Ciudad_Arrecipolis_EventScript_SetNormalLayout
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_SetNormalLayout
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_SetLegendariesLayout
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 2, Ciudad_Arrecipolis_EventScript_SetLegendariesLayout
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 3, Ciudad_Arrecipolis_EventScript_SetLegendariesLayout
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 4, Ciudad_Arrecipolis_EventScript_SetLegendariesLayout
	goto_if_le VAR_SKY_PILLAR_STATE, 1, Ciudad_Arrecipolis_EventScript_SetLegendariesLayout
	return

Ciudad_Arrecipolis_EventScript_SetNormalLayout::
	return

Ciudad_Arrecipolis_EventScript_SetLegendariesLayout::
	setmaplayoutindex LAYOUT_SOOTOPOLIS_CITY_LEGENDS_BATTLE
	return

Ciudad_Arrecipolis_EventScript_SetWeather::
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 0, Ciudad_Arrecipolis_EventScript_SetNormalWeather
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_SetNormalWeather
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_SetDownpour
	goto_if_eq VAR_SKY_PILLAR_STATE, 1, Ciudad_Arrecipolis_EventScript_SetDownpour
	goto_if_le VAR_SKY_PILLAR_STATE, 1, Common_EventScript_SetAbnormalWeather
	return

Ciudad_Arrecipolis_EventScript_SetNormalWeather::
	return

Ciudad_Arrecipolis_EventScript_SetDownpour::
	setweather WEATHER_DOWNPOUR
	return

Ciudad_Arrecipolis_EventScript_CheckSetEnterCaveOfOriginObjPos::
	goto_if_set FLAG_STEVEN_GUIDES_TO_CAVE_OF_ORIGIN, Ciudad_Arrecipolis_EventScript_SetEnterCaveOfOriginObjPos
	return

Ciudad_Arrecipolis_EventScript_SetEnterCaveOfOriginObjPos::
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 30, 18
	setobjectxyperm LOCALID_SOOTOPOLIS_STEVEN, 32, 18
	return

Ciudad_Arrecipolis_EventScript_SetExitCaveOfOriginObjPos::
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 30, 18
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 31, 18
	setobjectxyperm LOCALID_SOOTOPOLIS_STEVEN, 32, 18
	end

Ciudad_Arrecipolis_EventScript_SetOutsideGymObjPos::
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 31, 18
	setobjectxyperm LOCALID_SOOTOPOLIS_STEVEN, 29, 33
	setobjectxyperm LOCALID_SOOTOPOLIS_MAXIE, 33, 35
	setobjectxyperm LOCALID_SOOTOPOLIS_ARCHIE, 34, 35
	call_if_eq VAR_SOOTOPOLIS_WALLACE_STATE, 0, Ciudad_Arrecipolis_EventScript_SetWallaceMiddle
	call_if_eq VAR_SOOTOPOLIS_WALLACE_STATE, 1, Ciudad_Arrecipolis_EventScript_SetWallaceRight
	call_if_eq VAR_SOOTOPOLIS_WALLACE_STATE, 2, Ciudad_Arrecipolis_EventScript_SetWallaceLeft
	return

Ciudad_Arrecipolis_EventScript_SetWallaceMiddle::
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 31, 33
	setobjectmovementtype LOCALID_SOOTOPOLIS_WALLACE, MOVEMENT_TYPE_FACE_DOWN
	return

Ciudad_Arrecipolis_EventScript_SetWallaceRight::
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 32, 33
	setobjectmovementtype LOCALID_SOOTOPOLIS_WALLACE, MOVEMENT_TYPE_FACE_DOWN
	return

Ciudad_Arrecipolis_EventScript_SetWallaceLeft::
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 30, 33
	setobjectmovementtype LOCALID_SOOTOPOLIS_WALLACE, MOVEMENT_TYPE_FACE_DOWN
	return

Ciudad_Arrecipolis_EventScript_SetExpertBlockCaveEntrance::
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 31, 18
	return

Ciudad_Arrecipolis_OnWarp:
	map_script_2 VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_PlayerFaceLegendaries
	.2byte 0

Ciudad_Arrecipolis_EventScript_PlayerFaceLegendaries::
	call_if_eq VAR_SKY_PILLAR_STATE, 1, Ciudad_Arrecipolis_EventScript_PlayerFaceLegendaries1
	call_if_eq VAR_SKY_PILLAR_STATE, 2, Ciudad_Arrecipolis_EventScript_PlayerFaceLegendaries2
	end

Ciudad_Arrecipolis_EventScript_PlayerFaceLegendaries1::
	turnobject LOCALID_PLAYER, DIR_NORTH
	return

Ciudad_Arrecipolis_EventScript_PlayerFaceLegendaries2::
	turnobject LOCALID_PLAYER, DIR_NORTH
	setvar VAR_SKY_PILLAR_STATE, 3
	return

Ciudad_Arrecipolis_OnResume:
	setdivewarp MAP_HOENN_UNDERWATER_CIUDAD_ARRECIPOLIS, 9, 6
	end

Ciudad_Arrecipolis_OnFrame:
	map_script_2 VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_StartLegendariesScene
	map_script_2 VAR_SKY_PILLAR_STATE, 1, Ciudad_Arrecipolis_EventScript_StartRayquazaScene
	.2byte 0

@ If not at PokeCenter, assumed to have arrived via Dive
Ciudad_Arrecipolis_EventScript_StartLegendariesScene::
	lockall
	special StorePlayerCoordsInVars
	goto_if_ne VAR_0x8004, 43, Ciudad_Arrecipolis_EventScript_LegendariesSceneFromDive
	goto_if_ne VAR_0x8005, 32, Ciudad_Arrecipolis_EventScript_LegendariesSceneFromDive
	goto Ciudad_Arrecipolis_EventScript_LegendariesSceneFromPokeCenter
	end

Ciudad_Arrecipolis_EventScript_LegendariesSceneFromPokeCenter::
	delay 60
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanToActionFromPokeCenter
	waitmovement 0
	special RemoveCameraObject
	delay 60
	fadescreenspeed FADE_TO_BLACK, 8
	setweather WEATHER_ABNORMAL
	doweather
	setvar VAR_0x8004, FALSE @ Just do Groudon/Kyogre fight scene
	special Script_DoRayquazaScene
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 60
	waitse
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreAttack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonDefend
	waitmovement 0
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreMoveBack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonMoveBack
	waitmovement 0
	waitse
	playmoncry SPECIES_GROUDON, CRY_MODE_ENCOUNTER
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreDefend
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonAttack
	waitmovement 0
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreMoveBack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonMoveBack
	waitmovement 0
	waitse
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreAttack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonDefend
	waitmovement 0
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreMoveBack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonMoveBack
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreIdle
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonIdle
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanBackToPokeCenter
	waitmovement 0
	special RemoveCameraObject
	setvar VAR_SOOTOPOLIS_CITY_STATE, 2
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	releaseall
	end

Ciudad_Arrecipolis_Movement_PanToActionFromPokeCenter:
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	step_end

Ciudad_Arrecipolis_Movement_PanBackToPokeCenter:
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	step_end

Ciudad_Arrecipolis_EventScript_LegendariesSceneFromDive::
	delay 60
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanToActionFromDive
	waitmovement 0
	special RemoveCameraObject
	delay 60
	fadescreenspeed FADE_TO_BLACK, 8
	setweather WEATHER_ABNORMAL
	doweather
	setvar VAR_0x8004, FALSE @ Just do Groudon/Kyogre fight scene
	special Script_DoRayquazaScene
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 60
	waitse
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreAttack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonDefend
	waitmovement 0
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreMoveBack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonMoveBack
	waitmovement 0
	waitse
	playmoncry SPECIES_GROUDON, CRY_MODE_ENCOUNTER
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreDefend
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonAttack
	waitmovement 0
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreMoveBack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonMoveBack
	waitmovement 0
	waitse
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreAttack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonDefend
	waitmovement 0
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreMoveBack
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonMoveBack
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Ciudad_Arrecipolis_Movement_KyogreIdle
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Ciudad_Arrecipolis_Movement_GroudonIdle
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanBackToDive
	waitmovement 0
	special RemoveCameraObject
	setvar VAR_SOOTOPOLIS_CITY_STATE, 2
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	releaseall
	end

Ciudad_Arrecipolis_Movement_PanToActionFromDive:
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ciudad_Arrecipolis_Movement_PanBackToDive:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	step_end

Ciudad_Arrecipolis_Movement_KyogreAttack:
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	delay_16
	delay_16
	delay_16
	init_affine_anim
	walk_left_affine
	clear_affine_anim
	step_end

Ciudad_Arrecipolis_Movement_KyogreDefend:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	init_affine_anim
	walk_left_affine
	clear_affine_anim
	step_end

Ciudad_Arrecipolis_Movement_KyogreMoveBack:
	lock_facing_direction
	walk_right
	delay_16
	delay_16
	delay_16
	unlock_facing_direction
	step_end

Ciudad_Arrecipolis_Movement_KyogreIdle:
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	walk_in_place_slow_left
	step_end

Ciudad_Arrecipolis_Movement_GroudonAttack:
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	delay_16
	delay_16
	delay_16
	walk_fast_right
	step_end

Ciudad_Arrecipolis_Movement_GroudonDefend:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_fast_right
	step_end

Ciudad_Arrecipolis_Movement_GroudonMoveBack:
	lock_facing_direction
	walk_left
	delay_16
	delay_16
	delay_16
	unlock_facing_direction
	step_end

Ciudad_Arrecipolis_Movement_GroudonIdle:
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	walk_in_place_slow_right
	step_end

@ If not at PokeCenter, assumed to have arrived via Dive
Ciudad_Arrecipolis_EventScript_StartRayquazaScene::
	lockall
	special StorePlayerCoordsInVars
	goto_if_ne VAR_0x8004, 43, Ciudad_Arrecipolis_EventScript_RayquazaSceneFromDive
	goto_if_ne VAR_0x8005, 32, Ciudad_Arrecipolis_EventScript_RayquazaSceneFromDive
	goto Ciudad_Arrecipolis_EventScript_RayquazaSceneFromPokeCenter
	end

Ciudad_Arrecipolis_EventScript_RayquazaSceneFromPokeCenter::
	delay 60
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanToActionFromPokeCenter
	waitmovement 0
	special RemoveCameraObject
	delay 60
	fadescreenspeed FADE_TO_BLACK, 8
	call Ciudad_Arrecipolis_EventScript_SetRoughWater
	removeobject LOCALID_SOOTOPOLIS_GROUDON
	removeobject LOCALID_SOOTOPOLIS_KYOGRE
	addobject LOCALID_SOOTOPOLIS_RAYQUAZA
	hideobjectat LOCALID_SOOTOPOLIS_RAYQUAZA, MAP_HOENN_CIUDAD_ARRECIPOLIS
	setvar VAR_0x8004, TRUE
	special Script_DoRayquazaScene
	waitstate
	playse SE_THUNDER
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanUp
	waitmovement 0
	waitse
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 3  @ shake delay
	special ShakeCamera
	waitstate
	waitse
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 2  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	waitmoncry
	setweather WEATHER_NONE
	doweather
	applymovement LOCALID_SOOTOPOLIS_RAYQUAZA, Ciudad_Arrecipolis_Movement_RayquazaFlyOff
	waitmovement 0
	removeobject LOCALID_SOOTOPOLIS_RAYQUAZA
	special WaitWeather
	waitstate
	clearflag FLAG_SYS_WEATHER_CTRL
	setvar VAR_SKY_PILLAR_STATE, 3
	clearflag FLAG_LEGENDARIES_IN_SOOTOPOLIS
	fadenewbgm MUS_SOOTOPOLIS
	delay 120
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	warpwhitefade MAP_HOENN_CIUDAD_ARRECIPOLIS, 43, 32
	waitstate
	end

Ciudad_Arrecipolis_EventScript_RayquazaSceneFromDive::
	delay 60
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanToActionFromDive
	waitmovement 0
	special RemoveCameraObject
	delay 60
	fadescreenspeed FADE_TO_BLACK, 8
	call Ciudad_Arrecipolis_EventScript_SetRoughWater
	removeobject LOCALID_SOOTOPOLIS_GROUDON
	removeobject LOCALID_SOOTOPOLIS_KYOGRE
	addobject LOCALID_SOOTOPOLIS_RAYQUAZA
	setvar VAR_0x8004, TRUE
	special Script_DoRayquazaScene
	waitstate
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Ciudad_Arrecipolis_Movement_PanUp
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Movement_PlayerApproachLegendaries
	waitmovement 0
	waitse
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 3  @ shake delay
	special ShakeCamera
	waitstate
	waitse
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 2  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	waitmoncry
	setweather WEATHER_NONE
	doweather
	applymovement LOCALID_SOOTOPOLIS_RAYQUAZA, Ciudad_Arrecipolis_Movement_RayquazaFlyOff
	waitmovement 0
	removeobject LOCALID_SOOTOPOLIS_RAYQUAZA
	special WaitWeather
	waitstate
	clearflag FLAG_SYS_WEATHER_CTRL
	setvar VAR_SKY_PILLAR_STATE, 2
	clearflag FLAG_LEGENDARIES_IN_SOOTOPOLIS
	fadenewbgm MUS_SURF
	delay 120
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	warpwhitefade MAP_HOENN_CIUDAD_ARRECIPOLIS, 29, 53
	waitstate
	end

Ciudad_Arrecipolis_EventScript_SetRoughWater::
	setmetatile 27, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 28, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 29, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 30, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 27, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 28, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 29, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 30, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 27, 45, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 28, 45, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 29, 45, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 30, 45, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 32, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 33, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 34, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 35, 43, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 32, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 33, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 34, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 35, 44, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 32, 45, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 33, 45, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 34, 45, METATILE_Sootopolis_RoughWater, FALSE
	setmetatile 35, 45, METATILE_Sootopolis_RoughWater, FALSE
	return

Ciudad_Arrecipolis_Movement_RayquazaFlyOff:
	walk_fast_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	step_end

Ciudad_Arrecipolis_Movement_PanUp:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ciudad_Arrecipolis_Movement_PlayerApproachLegendaries:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

@ Unused
Ciudad_Arrecipolis_Movement_PlayerApproachLegendariesDown:
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

@ Unused
Ciudad_Arrecipolis_Movement_UnusedPanUp:
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_slow_diag_northeast
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

@ Unused
Ciudad_Arrecipolis_Movement_UnusedPanBack:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_slow_diag_southwest
	walk_slow_diag_southwest
	step_end

Ciudad_Arrecipolis_EventScript_CaveOfOriginExpert::
	lock
	faceplayer
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_ExpertPostLegendaries
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_ExpertLegendaries
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 2, Ciudad_Arrecipolis_EventScript_ExpertLeadToCave
	msgbox Ciudad_Arrecipolis_Text_CaveOfOriginPleaseLeave, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_ExpertLeadToCave::
	msgbox Ciudad_Arrecipolis_Text_LeadSuperiorTrainerToCave, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_ExpertPostLegendaries::
	msgbox Ciudad_Arrecipolis_Text_CaveOfOriginSleepsToo, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_ExpertLegendaries::
	msgbox Ciudad_Arrecipolis_Text_AwakenedPokemonClash, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Kiri::
	lock
	faceplayer
	goto_if_le VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_KiriGiveBerry
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_KiriGiveBerry
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_KiriRayquaza
	msgbox Ciudad_Arrecipolis_Text_BigPokemonFighting, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_KIRI, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Arrecipolis_EventScript_KiriRayquaza::
	msgbox Ciudad_Arrecipolis_Text_PrettyMonCameFromSky, MSGBOX_DEFAULT
	closemessage
	release
	end

@ Gives 2 berries daily. First ranges from FIRST_KIRI_BERRY to LAST_KIRI_BERRY, second is always Figy or Iapapa
Ciudad_Arrecipolis_EventScript_KiriGiveBerry::
	dotimebasedevents
	special GetPlayerBigGuyGirlString
	goto_if_set FLAG_DAILY_SOOTOPOLIS_RECEIVED_BERRY, Ciudad_Arrecipolis_EventScript_KiriReceivedBerry
	msgbox Ciudad_Arrecipolis_Text_NameIsKiriHaveOneOfThese, MSGBOX_DEFAULT
	random NUM_KIRI_BERRIES
	addvar VAR_RESULT, NUM_KIRI_BERRIES_SKIPPED
	addvar VAR_RESULT, FIRST_BERRY_INDEX
	giveitem VAR_RESULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_SOOTOPOLIS_RECEIVED_BERRY
	msgbox Ciudad_Arrecipolis_Text_GiveYouThisBerryToo, MSGBOX_DEFAULT
	random 2
	goto_if_eq VAR_RESULT, 0, Ciudad_Arrecipolis_EventScript_GiveFigyBerry
	goto_if_eq VAR_RESULT, 1, Ciudad_Arrecipolis_EventScript_GiveIapapaBerry
	end

Ciudad_Arrecipolis_EventScript_GiveFigyBerry::
	giveitem ITEM_FIGY_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Ciudad_Arrecipolis_Text_WhatKindOfWishInYourName, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_GiveIapapaBerry::
	giveitem ITEM_IAPAPA_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Ciudad_Arrecipolis_Text_WhatKindOfWishInYourName, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_KiriReceivedBerry::
	msgbox Ciudad_Arrecipolis_Text_LikeSeasonBornIn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Arrecipolis_EventScript_KiriLikeSeasonBornIn
	msgbox Ciudad_Arrecipolis_Text_OhDoesntMatter, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_KiriLikeSeasonBornIn::
	msgbox Ciudad_Arrecipolis_Text_ThenILoveAutumn, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Woman2::
	lockall
	applymovement LOCALID_SOOTOPOLIS_WOMAN_2, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_Woman2Rayquaza
	msgbox Ciudad_Arrecipolis_Text_WeatherWentWild, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_WOMAN_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Arrecipolis_EventScript_Woman2Rayquaza::
	msgbox Ciudad_Arrecipolis_Text_YouBroughtFlyingMon, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arrecipolis_EventScript_Man::
	lock
	faceplayer
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_ManPostLegendaries
	msgbox Ciudad_Arrecipolis_Text_NoOrdinaryTourist, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_ManPostLegendaries::
	msgbox Ciudad_Arrecipolis_Text_CityRegainedCalm, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Woman1::
	lock
	faceplayer
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_Woman1PostLegendaries
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_Woman1Rayquaza
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 2, Ciudad_Arrecipolis_EventScript_Woman1Legendaries
	msgbox Ciudad_Arrecipolis_Text_SootopolisSkyBeautiful, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Woman1Legendaries::
	msgbox Ciudad_Arrecipolis_Text_GiganticPokemonFight, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_WOMAN_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Arrecipolis_EventScript_Woman1PostLegendaries::
	msgbox Ciudad_Arrecipolis_Text_NightSkyFavoriteScenery, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Woman1Rayquaza::
	msgbox Ciudad_Arrecipolis_Text_FearedWorstWhenPokemonFlewDown, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_NinjaBoy::
	lockall
	applymovement LOCALID_SOOTOPOLIS_NINJA_BOY, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_NinjaBoyRayquaza
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_NinjaBoyNormal
	goto_if_le VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_NinjaBoyNormal
	msgbox Ciudad_Arrecipolis_Text_ThisIsWicked, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_NINJA_BOY, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Arrecipolis_EventScript_NinjaBoyNormal::
	msgbox Ciudad_Arrecipolis_Text_WonderWhatWorldIsLike, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_NinjaBoyRayquaza::
	msgbox Ciudad_Arrecipolis_Text_ThatWasWicked, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Boy1::
	lockall
	applymovement LOCALID_SOOTOPOLIS_BOY_1, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_Boy1Rayquaza
	goto_if_set FLAG_SYS_GAME_CLEAR, Ciudad_Arrecipolis_EventScript_Boy1GameClear
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, Ciudad_Arrecipolis_EventScript_Boy1Normal
	goto_if_le VAR_SOOTOPOLIS_CITY_STATE, 1, Ciudad_Arrecipolis_EventScript_Boy1Normal
	msgbox Ciudad_Arrecipolis_Text_GiantPokemonSuddenlyAppeared, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_BOY_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Arrecipolis_EventScript_Boy1Rayquaza::
	msgbox Ciudad_Arrecipolis_Text_WhatIsThatGreenPokemon, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Boy1GameClear::
	msgbox Ciudad_Arrecipolis_Text_WhereDidLegendariesGo, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_Boy1Normal::
	msgbox Ciudad_Arrecipolis_Text_PhysicallyFitLivingHere, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_GymSign::
	msgbox Ciudad_Arrecipolis_Text_GymSign, MSGBOX_SIGN
	end

Ciudad_Arrecipolis_EventScript_CitySign::
	msgbox Ciudad_Arrecipolis_Text_CitySign, MSGBOX_SIGN
	end

EventScript_ClosedSootopolisDoor::
	msgbox Ciudad_Arrecipolis_Text_DoorIsClosed, MSGBOX_SIGN
	end

Ciudad_Arrecipolis_EventScript_Steven::
	lockall
	applymovement LOCALID_SOOTOPOLIS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	call_if_unset FLAG_STEVEN_GUIDES_TO_CAVE_OF_ORIGIN, Ciudad_Arrecipolis_EventScript_StevenLeadPlayerCaveOfOrigin
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 2, Ciudad_Arrecipolis_EventScript_StevenHelpWallace
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 3, Ciudad_Arrecipolis_EventScript_StevenHelpedWallace
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 4, Ciudad_Arrecipolis_EventScript_StevenHelpedWallace
	goto_if_set FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, Ciudad_Arrecipolis_EventScript_StevenMaxieArchieLeft
	msgbox Ciudad_Arrecipolis_Text_SoThatsRayquaza, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arrecipolis_EventScript_StevenHelpWallace::
	msgbox Ciudad_Arrecipolis_Text_KnowWhatsNeededToHelpHim, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arrecipolis_EventScript_StevenMaxieArchieLeft::
	msgbox Ciudad_Arrecipolis_Text_MaxieArchieLeft, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arrecipolis_EventScript_StevenHelpedWallace::
	msgbox Ciudad_Arrecipolis_Text_NeverBeenToSkyPillar, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arrecipolis_EventScript_StevenLeadPlayerCaveOfOrigin::
	msgbox Ciudad_Arrecipolis_Text_InvolvedWithCrisisComeWithMe, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_WEST, Ciudad_Arrecipolis_EventScript_StartWalkToCaveOfOriginWest
	call_if_eq VAR_FACING, DIR_NORTH, Ciudad_Arrecipolis_EventScript_StartWalkToCaveOfOriginNorth
	msgbox Ciudad_Arrecipolis_Text_DoesThisMakeYourFearPokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_STEVEN, Ciudad_Arrecipolis_Movement_StevenWalkToCaveOfOrigin
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Movement_PlayerWalkToCaveOfOrigin
	waitmovement 0
	delay 120
	applymovement LOCALID_SOOTOPOLIS_EXPERT, Ciudad_Arrecipolis_Movement_ExpertMoveAside
	waitmovement 0
	applymovement LOCALID_SOOTOPOLIS_STEVEN, Ciudad_Arrecipolis_Movement_StevenArriveCaveEntrance
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Movement_PlayerArriveCaveEntrance
	waitmovement 0
	msgbox Ciudad_Arrecipolis_Text_HereWereAreHelpWallace, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_STEVEN_GUIDES_TO_CAVE_OF_ORIGIN
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Movement_PlayerEnterCaveOfOrigin
	waitmovement 0
	warp MAP_HOENN_CAVE_OF_ORIGIN_ENTRADA, 9, 20
	waitstate
	end

Ciudad_Arrecipolis_EventScript_StartWalkToCaveOfOriginWest::
	applymovement LOCALID_SOOTOPOLIS_STEVEN, Ciudad_Arrecipolis_Movement_StevenStartWalkToCaveOfOrigin
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Movement_PlayerStartWalkToCaveOfOriginWest
	waitmovement 0
	return

Ciudad_Arrecipolis_EventScript_StartWalkToCaveOfOriginNorth::
	applymovement LOCALID_SOOTOPOLIS_STEVEN, Ciudad_Arrecipolis_Movement_StevenStartWalkToCaveOfOrigin
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Movement_PlayerStartWalkToCaveOfOriginNorth
	waitmovement 0
	return

Ciudad_Arrecipolis_Movement_StevenStartWalkToCaveOfOrigin:
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

Ciudad_Arrecipolis_Movement_PlayerStartWalkToCaveOfOriginWest:
	walk_left
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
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

Ciudad_Arrecipolis_Movement_PlayerStartWalkToCaveOfOriginNorth:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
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

Ciudad_Arrecipolis_Movement_StevenWalkToCaveOfOrigin:
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	delay_4
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	walk_up
	walk_up
	step_end

Ciudad_Arrecipolis_Movement_PlayerWalkToCaveOfOrigin:
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

Ciudad_Arrecipolis_Movement_ExpertMoveAside:
	walk_slow_left
	walk_in_place_faster_right
	step_end

Ciudad_Arrecipolis_Movement_StevenArriveCaveEntrance:
	walk_down
	walk_down
	walk_left
	delay_8
	walk_right
	walk_up
	walk_up
	walk_up
	walk_right
	walk_in_place_faster_left
	step_end

Ciudad_Arrecipolis_Movement_PlayerArriveCaveEntrance:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

Ciudad_Arrecipolis_Movement_PlayerEnterCaveOfOrigin:
	walk_up
	walk_up
	step_end

Ciudad_Arrecipolis_EventScript_Boy2::
	lockall
	applymovement LOCALID_SOOTOPOLIS_BOY_2, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_Boy2Rayquaza
	msgbox Ciudad_Arrecipolis_Text_TwoPokemonArentAngry, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_BOY_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Arrecipolis_EventScript_Boy2Rayquaza::
	msgbox Ciudad_Arrecipolis_Text_FlyingMonStoppedRampage, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Ciudad_Arrecipolis_EventScript_BlackBelt::
	lockall
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_BlackBeltRayquaza
	msgbox Ciudad_Arrecipolis_Text_GoRedAndBlueMon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_BLACK_BELT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Arrecipolis_Text_DoYouKnowMonNames, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_BLACK_BELT, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Arrecipolis_EventScript_BlackBeltRayquaza::
	applymovement LOCALID_SOOTOPOLIS_BLACK_BELT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Arrecipolis_Text_GreenOneSettlesThings, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arrecipolis_EventScript_Girl::
	lockall
	applymovement LOCALID_SOOTOPOLIS_GIRL, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_GirlRayquaza
	msgbox Ciudad_Arrecipolis_Text_SootopolisWillBeWrecked, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_GIRL, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Arrecipolis_EventScript_GirlRayquaza::
	msgbox Ciudad_Arrecipolis_Text_SootopolisDidntGetWrecked, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Ciudad_Arrecipolis_EventScript_Maniac::
	lockall
	applymovement LOCALID_SOOTOPOLIS_MANIAC, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_ManiacRayquaza
	msgbox Ciudad_Arrecipolis_Text_SeeingLegendWithOwnEyes, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SOOTOPOLIS_MANIAC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Arrecipolis_EventScript_ManiacRayquaza::
	msgbox Ciudad_Arrecipolis_Text_SawLegendWithOwnEyes, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arrecipolis_EventScript_Wallace::
	lock
	faceplayer
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 4, Ciudad_Arrecipolis_EventScript_GoToSkyPillar
	goto_if_set FLAG_RECEIVED_HM_WATERFALL, Ciudad_Arrecipolis_EventScript_GoToGym
	goto_if_set FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, Ciudad_Arrecipolis_EventScript_GiveWaterfall
	msgbox Ciudad_Arrecipolis_Text_AquaMagmaDidntMeanHarm, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_GiveWaterfall::
	msgbox Ciudad_Arrecipolis_Text_ThankYouForHelpAcceptThis, MSGBOX_DEFAULT
	giveitem ITEM_HM_WATERFALL
	setflag FLAG_RECEIVED_HM_WATERFALL
	msgbox Ciudad_Arrecipolis_Text_ExplainWaterfallGoToGym, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, Ciudad_Arrecipolis_EventScript_WallaceMoveFromGym
	call_if_eq VAR_FACING, DIR_EAST, Ciudad_Arrecipolis_EventScript_WallaceMoveFromGym
	call_if_eq VAR_FACING, DIR_WEST, Ciudad_Arrecipolis_EventScript_WallaceMoveFromGymWest
	release
	end

Ciudad_Arrecipolis_EventScript_WallaceMoveFromGym::
	applymovement LOCALID_SOOTOPOLIS_WALLACE, Ciudad_Arrecipolis_Movement_WallaceMoveFromGym
	waitmovement 0
	copyobjectxytoperm LOCALID_SOOTOPOLIS_WALLACE
	setvar VAR_SOOTOPOLIS_WALLACE_STATE, 1
	return

Ciudad_Arrecipolis_EventScript_WallaceMoveFromGymWest::
	applymovement LOCALID_SOOTOPOLIS_WALLACE, Ciudad_Arrecipolis_Movement_WallaceMoveFromGymWest
	waitmovement 0
	copyobjectxytoperm LOCALID_SOOTOPOLIS_WALLACE
	setvar VAR_SOOTOPOLIS_WALLACE_STATE, 2
	return

Ciudad_Arrecipolis_EventScript_GoToSkyPillar::
	msgbox Ciudad_Arrecipolis_Text_HaventYouScaledSkyPillar, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_EventScript_GoToGym::
	msgbox Ciudad_Arrecipolis_Text_DazzledByMentor, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_Movement_WallaceMoveFromGym:
	walk_right
	walk_in_place_faster_down
	step_end

Ciudad_Arrecipolis_Movement_WallaceMoveFromGymWest:
	walk_left
	walk_in_place_faster_down
	step_end

Ciudad_Arrecipolis_EventScript_Maxie::
	lockall
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_MaxieRayquaza
	msgbox Ciudad_Arrecipolis_Text_GroudonPleaseStop, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Ciudad_Arrecipolis_EventScript_MaxieRayquaza::
	msgbox Ciudad_Arrecipolis_Text_AfterAllOurScheming, MSGBOX_DEFAULT
	setflag FLAG_MET_MAXIE_SOOTOPOLIS
	goto_if_set FLAG_MET_ARCHIE_SOOTOPOLIS, Ciudad_Arrecipolis_EventScript_MaxieArchieLeave
	releaseall
	end

Ciudad_Arrecipolis_EventScript_Archie::
	lockall
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, Ciudad_Arrecipolis_EventScript_ArchieRayquaza
	msgbox Ciudad_Arrecipolis_Text_KyogreCalmDown, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Ciudad_Arrecipolis_EventScript_ArchieRayquaza::
	msgbox Ciudad_Arrecipolis_Text_TryingMeaninglessToPokemon, MSGBOX_DEFAULT
	setflag FLAG_MET_ARCHIE_SOOTOPOLIS
	goto_if_set FLAG_MET_MAXIE_SOOTOPOLIS, Ciudad_Arrecipolis_EventScript_MaxieArchieLeave
	releaseall
	end

Ciudad_Arrecipolis_EventScript_MaxieArchieLeave::
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_MAXIE
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_ARCHIE
	setflag FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE
	clearflag FLAG_HIDE_MT_PYRE_SUMMIT_MAXIE
	clearflag FLAG_HIDE_MT_PYRE_SUMMIT_ARCHIE
	setvar VAR_MT_PYRE_STATE, 2
	warpsilent MAP_HOENN_CIUDAD_ARRECIPOLIS, 31, 34
	waitstate
	releaseall
	end

@ Unused
Ciudad_Arrecipolis_Movement_Levitate::
	levitate
	step_end

@ Unused
Ciudad_Arrecipolis_Movement_DestroyTask::
	destroy_extra_task
	step_end

Ciudad_Arrecipolis_Text_GymSign:
	.string "SOOTOPOLIS CITY POKéMON GYM\n"
	.string "LEADER: JUAN\p"
	.string "“The GYM LEADER with the beauty\n"
	.string "of pure water!”$"

Ciudad_Arrecipolis_Text_CitySign:
	.string "SOOTOPOLIS CITY\p"
	.string "“The mystical city where history\n"
	.string "slumbers.”$"

Ciudad_Arrecipolis_Text_DoorIsClosed:
	.string "The door is closed.$"

Ciudad_Arrecipolis_Text_PhysicallyFitLivingHere:
	.string "Diving in the sea. Climbing up and\n"
	.string "down stairs all the time…\p"
	.string "If you live in this town, you end up\n"
	.string "getting physically fit.$"

Ciudad_Arrecipolis_Text_GiantPokemonSuddenlyAppeared:
	.string "These giant POKéMON suddenly appeared\n"
	.string "in the middle of the city!\p"
	.string "And, I've never seen them before!\p"
	.string "Why are they smashing into each\n"
	.string "other like that?\p"
	.string "Why can't they be friends, those\n"
	.string "POKéMON?$"

Ciudad_Arrecipolis_Text_WhatIsThatGreenPokemon:
	.string "What? What? What?\n"
	.string "What is that green POKéMON?!$"

Ciudad_Arrecipolis_Text_WhereDidLegendariesGo:
	.string "GROUDON and KYOGRE…\n"
	.string "Where did they go?\p"
	.string "Will they cause droughts or downpours\n"
	.string "somewhere else?$"

Ciudad_Arrecipolis_Text_TwoPokemonArentAngry:
	.string "I just get this sense somehow that\n"
	.string "the two POKéMON aren't angry.\p"
	.string "I think… They probably can't control\n"
	.string "their own power…$"

Ciudad_Arrecipolis_Text_FlyingMonStoppedRampage:
	.string "That flying POKéMON came down from\n"
	.string "the sky and stopped the rampaging\l"
	.string "POKéMON…$"

Ciudad_Arrecipolis_Text_WonderWhatWorldIsLike:
	.string "I… I've never been out of this city.\p"
	.string "I wonder what the world is like on\n"
	.string "the other side of this round sky?$"

Ciudad_Arrecipolis_Text_ThisIsWicked:
	.string "Wow!\n"
	.string "This is wicked!$"

Ciudad_Arrecipolis_Text_ThatWasWicked:
	.string "Wow!\n"
	.string "That was wicked!$"

Ciudad_Arrecipolis_Text_GoRedAndBlueMon:
	.string "Go for it, red POKéMON!\n"
	.string "Don't back off, blue POKéMON!$"

Ciudad_Arrecipolis_Text_DoYouKnowMonNames:
	.string "… … … … … …\p"
	.string "Hi, do you know the names of those\n"
	.string "POKéMON fighting over there?$"

Ciudad_Arrecipolis_Text_GreenOneSettlesThings:
	.string "I was wondering which one would win,\n"
	.string "the red one or the blue one, but, oh no,\l"
	.string "it's the green one that settles things!\p"
	.string "Talk about a huge turn of events!$"

Ciudad_Arrecipolis_Text_SeeingLegendWithOwnEyes:
	.string "There's an ancient legend that claims\n"
	.string "the land and sea were shaped by\l"
	.string "a colossal battle between POKéMON.\p"
	.string "Well, I'm seeing that happen with\n"
	.string "my very own eyes!\p"
	.string "Whoa! I never expected to be\n"
	.string "witness to something this huge!$"

Ciudad_Arrecipolis_Text_SawLegendWithOwnEyes:
	.string "There's an ancient legend that claims\n"
	.string "the land and sea were shaped by\l"
	.string "a colossal battle between POKéMON.\p"
	.string "Well, I saw that happen with\n"
	.string "my very own eyes!\p"
	.string "Whoa! I never expected to be\n"
	.string "witness to something this huge!$"

Ciudad_Arrecipolis_Text_BigPokemonFighting:
	.string "A big POKéMON is fighting with\n"
	.string "another big POKéMON!\p"
	.string "Please, someone make them stop!$"

Ciudad_Arrecipolis_Text_PrettyMonCameFromSky:
	.string "A pretty POKéMON came down from\n"
	.string "the sky…$"

Ciudad_Arrecipolis_Text_SootopolisWillBeWrecked:
	.string "Oh, no!\n"
	.string "SOOTOPOLIS CITY will get wrecked!$"

Ciudad_Arrecipolis_Text_SootopolisDidntGetWrecked:
	.string "SOOTOPOLIS CITY didn't get wrecked!$"

Ciudad_Arrecipolis_Text_NoOrdinaryTourist:
	.string "Hm!\n"
	.string "You've come all the way to SOOTOPOLIS?\l"
	.string "You're no ordinary tourist.\p"
	.string "But I suppose that doesn't make you\n"
	.string "an extraordinary tourist, either.$"

Ciudad_Arrecipolis_Text_CityRegainedCalm:
	.string "The city has regained its calm…$"

Ciudad_Arrecipolis_Text_CaveOfOriginPleaseLeave:
	.string "Who might you be?\p"
	.string "This is the CAVE OF ORIGIN.\p"
	.string "The spirits of POKéMON, becalmed at\n"
	.string "MT. PYRE, are said to be revived here.\p"
	.string "Please leave.$"

Ciudad_Arrecipolis_Text_LeadSuperiorTrainerToCave:
	.string "A person with a strong will and\n"
	.string "superior talent…\p"
	.string "A TRAINER who has knowledge and\n"
	.string "experience of many kinds of POKéMON…\p"
	.string "If such a person were to appear, I was\n"
	.string "instructed by WALLACE to lead that\l"
	.string "TRAINER to this CAVE.$"

Ciudad_Arrecipolis_Text_AwakenedPokemonClash:
	.string "Oh, my…\p"
	.string "The clash between the two awakened\n"
	.string "POKéMON was quelled by the awakening\l"
	.string "of a third POKéMON…$"

Ciudad_Arrecipolis_Text_CaveOfOriginSleepsToo:
	.string "This is the CAVE OF ORIGIN…\p"
	.string "With the passing of the crisis,\n"
	.string "the cave, too, shall sleep…$"

Ciudad_Arrecipolis_Text_SootopolisSkyBeautiful:
	.string "SOOTOPOLIS sprang up as a town in\n"
	.string "the crater of a volcano.\p"
	.string "If you look up at the sky, the lip of\n"
	.string "the crater is also visible.\l"
	.string "So, all you see is the sky in a circle.\p"
	.string "But that's what makes the sky above\n"
	.string "SOOTOPOLIS the most beautiful.$"

Ciudad_Arrecipolis_Text_GiganticPokemonFight:
	.string "When two POKéMON that gigantic\n"
	.string "are fighting that savagely, there's\l"
	.string "not much that we can do.$"

Ciudad_Arrecipolis_Text_FearedWorstWhenPokemonFlewDown:
	.string "When that third POKéMON flew down,\n"
	.string "I feared the worst.$"

Ciudad_Arrecipolis_Text_NightSkyFavoriteScenery:
	.string "A circle of a night sky framed by\n"
	.string "the crater of a volcano…\p"
	.string "And in that ring, stars flicker and\n"
	.string "blink as if they were alive…\l"
	.string "It's my favorite scenery.$"

Ciudad_Arrecipolis_Text_WeatherWentWild:
	.string "The weather was clear this morning,\n"
	.string "but…\p"
	.string "All of a sudden, dark clouds brewed up,\n"
	.string "rain started falling in sheets, and\l"
	.string "there was thunder and lightning, too.\p"
	.string "The weather just went completely\n"
	.string "wild!\p"
	.string "Is all of this because of those\n"
	.string "POKéMON?$"

Ciudad_Arrecipolis_Text_YouBroughtFlyingMon:
	.string "Oh?\p"
	.string "It was you who brought that flying\n"
	.string "POKéMON here?\p"
	.string "Well, aren't you amazing!$"

Ciudad_Arrecipolis_Text_GroudonPleaseStop:
	.string "MAXIE: G… GROUDON…\n"
	.string "Please! Stop what you're doing!\p"
	.string "I know the extent of your power now!\p"
	.string "If you keep going, all HOENN, not just\n"
	.string "SOOTOPOLIS, will be utterly ruined!$"

Ciudad_Arrecipolis_Text_AfterAllOurScheming:
	.string "MAXIE: So the super-ancient POKéMON\n"
	.string "weren't only GROUDON and KYOGRE…\p"
	.string "After all our fruitless scheming and\n"
	.string "frantic efforts, that one POKéMON's\l"
	.string "simple action puts everything right\l"
	.string "again as if nothing had happened…\p"
	.string "Fu…\n"
	.string "Fuhahaha…$"

Ciudad_Arrecipolis_Text_KyogreCalmDown:
	.string "ARCHIE: KYOGRE! What's wrong?!\n"
	.string "Look over here! It's the RED ORB!\l"
	.string "Calm down! KYOGRE!\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "It's no good!\n"
	.string "It's not responding at all!$"

Ciudad_Arrecipolis_Text_TryingMeaninglessToPokemon:
	.string "ARCHIE: KYOGRE and GROUDON both\n"
	.string "flew off to who knows where.\p"
	.string "The weather in HOENN has returned\n"
	.string "to its normal state…\p"
	.string "Haha…\n"
	.string "Hahaha…\p"
	.string "Maybe what we were trying to do was\n"
	.string "something small, even meaningless,\l"
	.string "to POKéMON…$"

Ciudad_Arrecipolis_Text_InvolvedWithCrisisComeWithMe:
	.string "STEVEN: Those POKéMON fighting…\n"
	.string "GROUDON… And KYOGRE…\p"
	.string "The two super-ancient POKéMON\n"
	.string "were awakened from a long sleep…\p"
	.string "And now they are smashing each other\n"
	.string "with their uncontrollable energy…\p"
	.string "…{PLAYER}{KUN}.\p"
	.string "You being here now I'll take to mean\n"
	.string "that you're prepared to become\l"
	.string "involved in this crisis.\p"
	.string "Well, then, there's someone that\n"
	.string "I'd like you to meet.\p"
	.string "Come with me, please.$"

Ciudad_Arrecipolis_Text_DoesThisMakeYourFearPokemon:
	.string "STEVEN: Listen, {PLAYER}{KUN}.\p"
	.string "Does seeing GROUDON and KYOGRE make\n"
	.string "you think POKéMON are to be feared?\p"
	.string "But that's not true.\n"
	.string "POKéMON are really more…\p"
	.string "…Why am I asking you this?\n"
	.string "You already know.$"

Ciudad_Arrecipolis_Text_HereWereAreHelpWallace:
	.string "STEVEN: Okay, here we are!\p"
	.string "Inside here you'll find someone named\n"
	.string "WALLACE.\p"
	.string "I think you have what's needed to\n"
	.string "help him…$"

Ciudad_Arrecipolis_Text_KnowWhatsNeededToHelpHim:
	.string "STEVEN: I think you have what's\n"
	.string "needed to help him…$"

Ciudad_Arrecipolis_Text_NeverBeenToSkyPillar:
	.string "STEVEN: The SKY PILLAR…\p"
	.string "I've never been there.\n"
	.string "I wonder where it could be?$"

Ciudad_Arrecipolis_Text_SoThatsRayquaza:
	.string "STEVEN: So that's RAYQUAZA…\p"
	.string "It's incredible how the two rampaging\n"
	.string "POKéMON would flee from it in fear…$"

Ciudad_Arrecipolis_Text_MaxieArchieLeft:
	.string "STEVEN: It looks like both MAXIE and\n"
	.string "ARCHIE have gone away somewhere.\p"
	.string "Perhaps they've gone to MT. PYRE to\n"
	.string "return those ORBS…$"

Ciudad_Arrecipolis_Text_HaventYouScaledSkyPillar:
	.string "WALLACE: Oh?\n"
	.string "{PLAYER}{KUN}?\p"
	.string "Haven't you scaled the SKY PILLAR\n"
	.string "yet?\p"
	.string "I'm sure that you can make it to\n"
	.string "the top of the SKY PILLAR…$"

Ciudad_Arrecipolis_Text_AquaMagmaDidntMeanHarm:
	.string "WALLACE: {PLAYER}{KUN}…\p"
	.string "The leaders of TEAM MAGMA and AQUA,\n"
	.string "I don't think they meant harm.\p"
	.string "It wouldn't hurt to hear what they\n"
	.string "have to say for themselves.$"

Ciudad_Arrecipolis_Text_ThankYouForHelpAcceptThis:
	.string "WALLACE: {PLAYER}{KUN}…\n"
	.string "My eyes didn't deceive me.\p"
	.string "Thanks to your help, SOOTOPOLIS…\n"
	.string "No, all of HOENN was saved.\p"
	.string "On behalf of the people, I thank you.\p"
	.string "This is a gift from me.\n"
	.string "Please accept it.$"

Ciudad_Arrecipolis_Text_ExplainWaterfallGoToGym:
	.string "That HIDDEN MACHINE contains\n"
	.string "WATERFALL.\p"
	.string "If you have the RAIN BADGE, a POKéMON\n"
	.string "that has learned that HM move can\l"
	.string "force its way up waterfalls.\p"
	.string "And where does one get the RAIN BADGE?\n"
	.string "You know, don't you?\p"
	.string "That's right! You have to beat\n"
	.string "the SOOTOPOLIS GYM LEADER.\p"
	.string "When you're all set to go, step through\n"
	.string "that door.$"

Ciudad_Arrecipolis_Text_DazzledByMentor:
	.string "WALLACE: I'm sure that you will be\n"
	.string "dazzled by my mentor's breathtakingly\l"
	.string "elegant battle style.$"
