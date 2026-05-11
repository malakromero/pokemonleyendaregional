Zona_Safari_South_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Zona_Safari_South_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Zona_Safari_South_OnFrame
	.byte 0

Zona_Safari_South_OnFrame:
	map_script_2 VAR_SAFARI_ZONE_STATE, 2, Zona_Safari_South_EventScript_EnterSafariZone
	.2byte 0

Zona_Safari_South_EventScript_EnterSafariZone::
	lockall
	applymovement LOCALID_PLAYER, Zona_Safari_South_Movement_PlayerEnter
	waitmovement 0
	applymovement LOCALID_SAFARI_EXIT_ATTENDANT, Zona_Safari_South_Movement_ExitAttendantBlockDoor
	waitmovement 0
	setobjectxyperm LOCALID_SAFARI_EXIT_ATTENDANT, 32, 34
	setvar VAR_SAFARI_ZONE_STATE, 0
	releaseall
	end

Zona_Safari_South_OnTransition:
	call_if_eq VAR_SAFARI_ZONE_STATE, 2, Zona_Safari_South_EventScript_SetExitAttendantAside
	end

Zona_Safari_South_EventScript_SetExitAttendantAside::
	setobjectxyperm LOCALID_SAFARI_EXIT_ATTENDANT, 31, 34
	return

Zona_Safari_South_Movement_PlayerEnter:
	walk_down
	step_end

Zona_Safari_South_Movement_ExitAttendantBlockDoor:
	walk_right
	walk_in_place_faster_down
	step_end

Zona_Safari_South_EventScript_Boy::
	msgbox Zona_Safari_South_Text_Boy, MSGBOX_NPC
	end

Zona_Safari_South_EventScript_Man::
	msgbox Zona_Safari_South_Text_Man, MSGBOX_NPC
	end

Zona_Safari_South_EventScript_Youngster::
	msgbox Zona_Safari_South_Text_Youngster, MSGBOX_NPC
	end

Zona_Safari_South_EventScript_ExitAttendant::
	lock
	faceplayer
	goto_if_unset FLAG_GOOD_LUCK_SAFARI_ZONE, Zona_Safari_South_EventScript_GoodLuck
	msgbox Zona_Safari_South_Text_StillHaveTimeExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Zona_Safari_South_EventScript_ExitEarly
	msgbox Zona_Safari_South_Text_EnjoyTheRestOfYourAdventure, MSGBOX_DEFAULT
	release
	end

Zona_Safari_South_EventScript_GoodLuck::
	setflag FLAG_GOOD_LUCK_SAFARI_ZONE
	msgbox Zona_Safari_South_Text_GoodLuck, MSGBOX_DEFAULT
	release
	end

Zona_Safari_South_EventScript_ExitEarly::
	msgbox Zona_Safari_South_Text_ExitEarlyThankYouForPlaying, MSGBOX_DEFAULT
	closemessage
	switch VAR_FACING
	case DIR_NORTH, Zona_Safari_South_EventScript_ExitEarlyNorth
	case DIR_EAST, Zona_Safari_South_EventScript_ExitEarlyEast
	end

Zona_Safari_South_EventScript_ExitEarlyNorth::
	applymovement LOCALID_SAFARI_EXIT_ATTENDANT, Zona_Safari_South_Movement_MoveExitAttendantNorth
	waitmovement 0
	applymovement LOCALID_PLAYER, Zona_Safari_South_Movement_PlayerExitNorth
	waitmovement 0
	goto Zona_Safari_South_EventScript_Exit
	end

Zona_Safari_South_EventScript_ExitEarlyEast::
	applymovement LOCALID_SAFARI_EXIT_ATTENDANT, Zona_Safari_South_Movement_MoveExitAttendantEast
	waitmovement 0
	applymovement LOCALID_PLAYER, Zona_Safari_South_Movement_PlayerExitEast
	waitmovement 0
	goto Zona_Safari_South_EventScript_Exit
	end

Zona_Safari_South_EventScript_Exit::
	setvar VAR_SAFARI_ZONE_STATE, 1
	special ExitSafariMode
	warpdoor MAP_HOENN_RUTA_121_ZONA_SAFARI_ENTRADA, 2, 5
	waitstate
	end

Zona_Safari_South_Movement_PlayerExitNorth:
	walk_up
	step_end

Zona_Safari_South_Movement_PlayerExitEast:
	walk_right
	walk_in_place_faster_up
	step_end

Zona_Safari_South_Movement_MoveExitAttendantNorth:
	walk_left
	walk_in_place_faster_right
	step_end

Zona_Safari_South_Movement_MoveExitAttendantEast:
	walk_down
	walk_in_place_faster_up
	step_end

Zona_Safari_South_EventScript_ConstructionWorker1::
	msgbox Zona_Safari_South_Text_AreaOffLimits1, MSGBOX_NPC
	end

Zona_Safari_Southeast_EventScript_ExpansionZoneAttendant::
	msgbox Zona_Safari_Southeast_Text_ExpansionIsFinished, MSGBOX_NPC
	end

Zona_Safari_South_EventScript_ConstructionWorker2::
	msgbox Zona_Safari_South_Text_AreaOffLimits2, MSGBOX_NPC
	end

Zona_Safari_Southeast_EventScript_LittleGirl::
	msgbox Zona_Safari_Southeast_Text_LittleGirl, MSGBOX_NPC
	end

Zona_Safari_Southeast_EventScript_FatMan::
	msgbox Zona_Safari_Southeast_Text_FatMan, MSGBOX_NPC
	end

Zona_Safari_Southeast_EventScript_RichBoy::
	msgbox Zona_Safari_Southeast_Text_RichBoy, MSGBOX_NPC
	end

SafariZone_Northeast_EventScript_Boy::
	msgbox SafariZone_Northeast_Text_Boy, MSGBOX_NPC
	end

SafariZone_Northeast_EventScript_Woman::
	msgbox SafariZone_Northeast_Text_Woman, MSGBOX_NPC
	end

SafariZone_Northeast_EventScript_Girl::
	msgbox SafariZone_Northeast_Text_Girl, MSGBOX_NPC
	end
