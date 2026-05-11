.equ SIGN_LADY_READY, VAR_TEMP_2

.global Pueblo_Paleta_MapScripts
Pueblo_Paleta_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Paleta_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Pueblo_Paleta_OnFrame
	.byte 0

.global Pueblo_Paleta_OnTransition
Pueblo_Paleta_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_PUEBLO_PALETA
	call_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, Pueblo_Paleta_EventScript_TryReadySignLady
	call_if_eq VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 0, Pueblo_Paleta_EventScript_SetSignLadyPos
	call_if_eq VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 1, Pueblo_Paleta_EventScript_SetSignLadyDone
	end

.global Pueblo_Paleta_EventScript_TryReadySignLady
Pueblo_Paleta_EventScript_TryReadySignLady::
	goto_if_unset FLAG_OPENED_START_MENU, EventScript_Return
	goto_if_ge VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 1, EventScript_Return
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 1
	return

.global Pueblo_Paleta_EventScript_SetSignLadyDone
Pueblo_Paleta_EventScript_SetSignLadyDone::
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 2
	return

.global Pueblo_Paleta_EventScript_SetSignLadyPos
Pueblo_Paleta_EventScript_SetSignLadyPos::
	goto_if_set FLAG_PALLET_LADY_NOT_BLOCKING_SIGN, Pueblo_Paleta_EventScript_MoveSignLadyToRutaEntrance
	setobjectxyperm LOCALID_PALLET_SIGN_LADY, 5, 15
	setobjectmovementtype LOCALID_PALLET_SIGN_LADY, MOVEMENT_TYPE_FACE_UP
	return

.global Pueblo_Paleta_EventScript_MoveSignLadyToRutaEntrance
Pueblo_Paleta_EventScript_MoveSignLadyToRutaEntrance::
	setobjectxyperm LOCALID_PALLET_SIGN_LADY, 12, 2
	setobjectmovementtype LOCALID_PALLET_SIGN_LADY, MOVEMENT_TYPE_FACE_DOWN
	setvar SIGN_LADY_READY, TRUE
	return

.global Pueblo_Paleta_OnFrame
Pueblo_Paleta_OnFrame::
	map_script_2 VAR_MAP_SCENE_PALETA_PUEBLO_OAK, 2, Pueblo_Paleta_EventScript_OakRatingScene
	.2byte 0

@ Oak approaches player after exiting their house post Elite Four to check if they should receieve the National Dex
.global Pueblo_Paleta_EventScript_OakRatingScene
Pueblo_Paleta_EventScript_OakRatingScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	setobjectxyperm LOCALID_PALLET_PROF_OAK, 14, 14
	setobjectmovementtype LOCALID_PALLET_PROF_OAK, MOVEMENT_TYPE_FACE_LEFT
	addobject LOCALID_PALLET_PROF_OAK
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakWalkToPlayersDoor
	waitmovement 0
	goto_if_unset FLAG_WORLD_MAP_KANTO_ONE_ISLA, Pueblo_Paleta_EventScript_NotBeenToOne_IslaYet
	msgbox Pueblo_Paleta_Text_OakLetMeSeePokedex
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetPokedexCount
	copyvar VAR_0x8008, VAR_0x8005
	copyvar VAR_0x8009, VAR_0x8006
	buffernumberstring STR_VAR_1, VAR_0x8008
	buffernumberstring STR_VAR_2, VAR_0x8009
	goto_if_lt VAR_0x8009, 60, Pueblo_Paleta_EventScript_NotEnoughMonsForNationalDex
	msgbox Pueblo_Paleta_Text_CaughtXImpressiveFollowMe
	closemessage
	playbgm MUS_FOLLOW_ME, 0
	applymovement LOCALID_PLAYER, Pueblo_Paleta_Movement_PlayerWalkToLabFromCasa
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakWalkToLabFromCasa
	waitmovement 0
	opendoor 16, 13
	waitdooranim
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakEnterLab
	applymovement LOCALID_PLAYER, Pueblo_Paleta_Movement_PlayerEnterLab
	waitmovement 0
	closedoor 16, 13
	waitdooranim
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_PROFESSOR_OAK_LABORATORIO, 7
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_OAK, 3
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
	warp MAP_KANTO_PUEBLO_PALETA_PROFESSOR_OAK_LABORATORIO, 6, 12
	waitstate
	releaseall
	end

.global Pueblo_Paleta_EventScript_EndOakRatingScene
Pueblo_Paleta_EventScript_EndOakRatingScene::
	closemessage
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakExit
	waitmovement 0
	removeobject LOCALID_PALLET_PROF_OAK
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_OAK, 3
	releaseall
	end

.global Pueblo_Paleta_EventScript_NotEnoughMonsForNationalDex
Pueblo_Paleta_EventScript_NotEnoughMonsForNationalDex::
	msgbox Pueblo_Paleta_Text_CaughtXPuttingInHonestEffort
	goto Pueblo_Paleta_EventScript_EndOakRatingScene
	end

.global Pueblo_Paleta_EventScript_NotBeenToOne_IslaYet
Pueblo_Paleta_EventScript_NotBeenToOne_IslaYet::
	msgbox Pueblo_Paleta_Text_OakYouEnjoyingTraveling
	goto Pueblo_Paleta_EventScript_EndOakRatingScene
	end

.global Pueblo_Paleta_Movement_OakWalkToPlayersDoor
Pueblo_Paleta_Movement_OakWalkToPlayersDoor::
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

.global Pueblo_Paleta_Movement_OakExit
Pueblo_Paleta_Movement_OakExit::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

.global Pueblo_Paleta_Movement_OakWalkToLabFromCasa
Pueblo_Paleta_Movement_OakWalkToLabFromCasa::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

.global Pueblo_Paleta_Movement_PlayerWalkToLabFromCasa
Pueblo_Paleta_Movement_PlayerWalkToLabFromCasa::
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
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

.global Pueblo_Paleta_EventScript_OakTriggerLeft
Pueblo_Paleta_EventScript_OakTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto Pueblo_Paleta_EventScript_OakTrigger
	end

.global Pueblo_Paleta_EventScript_OakTriggerRight
Pueblo_Paleta_EventScript_OakTriggerRight::
	lockall
	setvar VAR_TEMP_1, 1
	goto Pueblo_Paleta_EventScript_OakTrigger
	end

.global Pueblo_Paleta_EventScript_OakTrigger
Pueblo_Paleta_EventScript_OakTrigger::
	famechecker FAMECHECKER_OAK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	textcolor NPC_TEXT_COLOR_MALE
	delay 30
	playbgm MUS_OAK, 0
	message Pueblo_Paleta_Text_OakDontGoOut
	waitmessage
	delay 85
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	delay 30
	addobject LOCALID_PALLET_PROF_OAK
	call_if_eq VAR_TEMP_1, 0, Pueblo_Paleta_EventScript_OakEnterLeft
	call_if_eq VAR_TEMP_1, 1, Pueblo_Paleta_EventScript_OakEnterRight
	delay 30
	msgbox Pueblo_Paleta_Text_OakGrassUnsafeNeedMon
	closemessage
	delay 30
	call_if_eq VAR_TEMP_1, 0, Pueblo_Paleta_EventScript_OakLeadPlayerToLabLeft
	call_if_eq VAR_TEMP_1, 1, Pueblo_Paleta_EventScript_OakLeadPlayerToLabRight
	opendoor 16, 13
	waitdooranim
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakEnterLab
	applymovement LOCALID_PLAYER, Pueblo_Paleta_Movement_PlayerEnterLab
	waitmovement 0
	closedoor 16, 13
	waitdooranim
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_PROFESSOR_OAK_LABORATORIO, 1
	clearflag FLAG_HIDE_OAK_IN_HIS_LAB
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_OAK, 1
	setflag FLAG_HIDE_OAK_IN_PALLET_TOWN
	setflag FLAG_DONT_TRANSITION_MUSIC
	warp MAP_KANTO_PUEBLO_PALETA_PROFESSOR_OAK_LABORATORIO, 6, 12
	waitstate
	releaseall
	end

.global Pueblo_Paleta_EventScript_OakEnterLeft
Pueblo_Paleta_EventScript_OakEnterLeft::
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakEnterLeft
	waitmovement 0
	return

.global Pueblo_Paleta_EventScript_OakEnterRight
Pueblo_Paleta_EventScript_OakEnterRight::
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakEnterRight
	waitmovement 0
	return

.global Pueblo_Paleta_EventScript_OakLeadPlayerToLabLeft
Pueblo_Paleta_EventScript_OakLeadPlayerToLabLeft::
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakWalkToLabLeft
	applymovement LOCALID_PLAYER, Pueblo_Paleta_Movement_PlayerWalkToLabLeft
	waitmovement 0
	return

.global Pueblo_Paleta_EventScript_OakLeadPlayerToLabRight
Pueblo_Paleta_EventScript_OakLeadPlayerToLabRight::
	applymovement LOCALID_PALLET_PROF_OAK, Pueblo_Paleta_Movement_OakWalkToLabRight
	applymovement LOCALID_PLAYER, Pueblo_Paleta_Movement_PlayerWalkToLabRight
	waitmovement 0
	return

.global Pueblo_Paleta_Movement_OakEnterLeft
Pueblo_Paleta_Movement_OakEnterLeft::
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	step_end

.global Pueblo_Paleta_Movement_OakEnterRight
Pueblo_Paleta_Movement_OakEnterRight::
	walk_right
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	step_end

	.macro walk_to_lab
	walk_left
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
	walk_right
	walk_right
	walk_right
	walk_right
	.endm

.global Pueblo_Paleta_Movement_OakWalkToLabLeft
Pueblo_Paleta_Movement_OakWalkToLabLeft::
	walk_down
	walk_to_lab
	walk_right
	walk_in_place_faster_up
	step_end

.global Pueblo_Paleta_Movement_OakWalkToLabRight
Pueblo_Paleta_Movement_OakWalkToLabRight::
	walk_down
	walk_left
	walk_to_lab
	walk_right
	walk_in_place_faster_up
	step_end

.global Pueblo_Paleta_Movement_OakEnterLab
Pueblo_Paleta_Movement_OakEnterLab::
	walk_up
	set_invisible
	step_end

.global Pueblo_Paleta_Movement_PlayerWalkToLabLeft
Pueblo_Paleta_Movement_PlayerWalkToLabLeft::
	walk_down
	walk_down
	walk_to_lab
	step_end

.global Pueblo_Paleta_Movement_PlayerWalkToLabRight
Pueblo_Paleta_Movement_PlayerWalkToLabRight::
	walk_down
	walk_down
	walk_left
	walk_to_lab
	step_end

.global Pueblo_Paleta_Movement_PlayerEnterLab
Pueblo_Paleta_Movement_PlayerEnterLab::
	walk_right
	walk_up
	set_invisible
	step_end

.global Pueblo_Paleta_EventScript_SignLady
Pueblo_Paleta_EventScript_SignLady::
	lock
	goto_if_eq VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 2, Pueblo_Paleta_EventScript_SignLadyDone
	goto_if_eq VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 1, Pueblo_Paleta_EventScript_SignLadyJustShowedSign
	goto_if_eq SIGN_LADY_READY, TRUE, Pueblo_Paleta_EventScript_SignLadyStartShowSign
	goto_if_set FLAG_TEMP_2, Pueblo_Paleta_EventScript_SignLadyGoReadSign
	msgbox Pueblo_Paleta_Text_HmmIsThatRight
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_Delay48
	waitmovement 0
	msgbox Pueblo_Paleta_Text_OhLookLook
	closemessage
	call_if_eq VAR_FACING, DIR_EAST, Pueblo_Paleta_EventScript_SignLadyMoveOutOfWayRight
	call_if_ne VAR_FACING, DIR_EAST, Pueblo_Paleta_EventScript_SignLadyMoveOutOfWayLeft
	copyobjectxytoperm LOCALID_PALLET_SIGN_LADY
	setflag FLAG_TEMP_2
	release
	end

.global Pueblo_Paleta_EventScript_SignLadyMoveOutOfWayRight
Pueblo_Paleta_EventScript_SignLadyMoveOutOfWayRight::
	applymovement LOCALID_PALLET_SIGN_LADY, Pueblo_Paleta_Movement_SignLadyMoveOutOfWayRight
	waitmovement 0
	return

.global Pueblo_Paleta_EventScript_SignLadyMoveOutOfWayLeft
Pueblo_Paleta_EventScript_SignLadyMoveOutOfWayLeft::
	applymovement LOCALID_PALLET_SIGN_LADY, Pueblo_Paleta_Movement_SignLadyMoveOutOfWayLeft
	waitmovement 0
	return

.global Pueblo_Paleta_EventScript_SignLadyDone
Pueblo_Paleta_EventScript_SignLadyDone::
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Pueblo_Paleta_Text_RaisingMonsToo
	release
	end

.global Pueblo_Paleta_EventScript_SignLadyGoReadSign
Pueblo_Paleta_EventScript_SignLadyGoReadSign::
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Pueblo_Paleta_Text_ReadItReadIt
	release
	end

.global Pueblo_Paleta_EventScript_SignLadyJustShowedSign
Pueblo_Paleta_EventScript_SignLadyJustShowedSign::
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Pueblo_Paleta_Text_SignsAreUsefulArentThey
	release
	end

.global Pueblo_Paleta_Movement_SignLadyMoveOutOfWayRight
Pueblo_Paleta_Movement_SignLadyMoveOutOfWayRight::
	walk_right
	walk_in_place_faster_left
	step_end

.global Pueblo_Paleta_Movement_SignLadyMoveOutOfWayLeft
Pueblo_Paleta_Movement_SignLadyMoveOutOfWayLeft::
	walk_left
	walk_in_place_faster_right
	step_end

.global Pueblo_Paleta_EventScript_FatMan
Pueblo_Paleta_EventScript_FatMan::
	msgbox Pueblo_Paleta_Text_CanStoreItemsAndMonsInPC, MSGBOX_NPC
	end

.global Pueblo_Paleta_EventScript_OaksLabSign
Pueblo_Paleta_EventScript_OaksLabSign::
	lockall
	famechecker FAMECHECKER_OAK, 0
	msgbox Pueblo_Paleta_Text_OakPokemonResearchLab
	releaseall
	end

.global Pueblo_Paleta_EventScript_PlayersHouseSign
Pueblo_Paleta_EventScript_PlayersHouseSign::
	msgbox Pueblo_Paleta_Text_PlayersCasa, MSGBOX_SIGN
	end

.global Pueblo_Paleta_EventScript_RivalsHouseSign
Pueblo_Paleta_EventScript_RivalsHouseSign::
	msgbox Pueblo_Paleta_Text_RivalsCasa, MSGBOX_SIGN
	end

.global Pueblo_Paleta_EventScript_TownSign
Pueblo_Paleta_EventScript_TownSign::
	msgbox Pueblo_Paleta_Text_TownSign, MSGBOX_SIGN
	end

.global Pueblo_Paleta_EventScript_TrainerTips
Pueblo_Paleta_EventScript_TrainerTips::
	lockall
	msgbox Pueblo_Paleta_Text_PressStartToOpenMenu
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 1
	releaseall
	end

.global Pueblo_Paleta_EventScript_SignLadyTrigger
Pueblo_Paleta_EventScript_SignLadyTrigger::
	lockall
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	call Pueblo_Paleta_EventScript_SignLadyShowSign
	releaseall
	end

.global Pueblo_Paleta_EventScript_SignLadyShowSign
Pueblo_Paleta_EventScript_SignLadyShowSign::
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Pueblo_Paleta_Text_LookCopiedTrainerTipsSign
	closemessage
	delay 20
	textcolor NPC_TEXT_COLOR_NEUTRAL
	setflag FLAG_OPENED_START_MENU
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_SIGN_LADY, 1
	setvar SIGN_LADY_READY, FALSE
	special SetWalkingIntoSignVars
	special DisableMsgBoxWalkaway
	signmsg
	msgbox Pueblo_Paleta_Text_PressStartToOpenMenuCopy
	normalmsg
	return

.global Pueblo_Paleta_EventScript_SignLadyStartShowSign
Pueblo_Paleta_EventScript_SignLadyStartShowSign::
	applymovement LOCALID_PALLET_SIGN_LADY, Common_Movement_FacePlayer
	waitmovement 0
	call Pueblo_Paleta_EventScript_SignLadyShowSign
	release
	end

	end


.global Pueblo_Paleta_EventScript_SignLady
.global Pueblo_Paleta_EventScript_FatMan
.global Pueblo_Paleta_EventScript_OakTriggerLeft
.global Pueblo_Paleta_EventScript_OakTriggerRight
.global Pueblo_Paleta_EventScript_SignLadyTrigger
.global Pueblo_Paleta_EventScript_OaksLabSign
.global Pueblo_Paleta_EventScript_PlayersHouseSign
.global Pueblo_Paleta_EventScript_RivalsHouseSign
.global Pueblo_Paleta_EventScript_TownSign
.global Pueblo_Paleta_EventScript_TrainerTips

