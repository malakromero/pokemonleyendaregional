Mt_Chimney_Cable_Car_Station_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Mt_Chimney_Cable_Car_Station_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Mt_Chimney_Cable_Car_Station_OnFrame
	.byte 0

Mt_Chimney_Cable_Car_Station_OnTransition:
	call_if_eq VAR_CABLE_CAR_STATION_STATE, 1, Mt_Chimney_Cable_Car_Station_EventScript_MoveAttendantAside
	end

Mt_Chimney_Cable_Car_Station_EventScript_MoveAttendantAside::
	setobjectxyperm LOCALID_MT_CHIMNEY_CABLE_CAR_ATTENDANT, 5, 4
	setobjectmovementtype LOCALID_MT_CHIMNEY_CABLE_CAR_ATTENDANT, MOVEMENT_TYPE_FACE_RIGHT
	return

Mt_Chimney_Cable_Car_Station_OnFrame:
	map_script_2 VAR_CABLE_CAR_STATION_STATE, 1, Mt_Chimney_Cable_Car_Station_EventScript_ExitCableCar
	.2byte 0

Mt_Chimney_Cable_Car_Station_EventScript_ExitCableCar::
	lockall
	applymovement LOCALID_PLAYER, Mt_Chimney_Cable_Car_Station_Movement_ExitCableCar
	applymovement LOCALID_MT_CHIMNEY_CABLE_CAR_ATTENDANT, Mt_Chimney_Cable_Car_Station_Movement_FollowPlayerOutFromCableCar
	waitmovement 0
	setvar VAR_CABLE_CAR_STATION_STATE, 0
	setobjectxyperm LOCALID_MT_CHIMNEY_CABLE_CAR_ATTENDANT, 6, 7
	setobjectmovementtype LOCALID_MT_CHIMNEY_CABLE_CAR_ATTENDANT, MOVEMENT_TYPE_FACE_DOWN
	releaseall
	end

Mt_Chimney_Cable_Car_Station_EventScript_Attendant::
	lock
	faceplayer
	msgbox Mt_Chimney_Cable_Car_Station_Text_CableCarReadyGetOn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Mt_Chimney_Cable_Car_Station_EventScript_RideCableCar
	goto_if_eq VAR_RESULT, NO, Mt_Chimney_Cable_Car_Station_EventScript_DeclineRide
	end

Mt_Chimney_Cable_Car_Station_EventScript_RideCableCar::
	msgbox Mt_Chimney_Cable_Car_Station_Text_StepThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MT_CHIMNEY_CABLE_CAR_ATTENDANT, Mt_Chimney_Cable_Car_Station_Movement_LeadPlayerToCableCar
	applymovement LOCALID_PLAYER, Mt_Chimney_Cable_Car_Station_Movement_BoardCableCar
	waitmovement 0
	setvar VAR_0x8004, TRUE  @ Going down
	setvar VAR_CABLE_CAR_STATION_STATE, 2
	incrementgamestat GAME_STAT_RODE_CABLE_CAR
	special CableCarWarp
	special CableCar
	waitstate
	release
	end

Mt_Chimney_Cable_Car_Station_EventScript_DeclineRide::
	msgbox Mt_Chimney_Cable_Car_Station_Text_RideAnotherTime, MSGBOX_DEFAULT
	release
	end

Mt_Chimney_Cable_Car_Station_Movement_LeadPlayerToCableCar:
	walk_up
	walk_up
	walk_left
	walk_in_place_faster_right
	step_end

Mt_Chimney_Cable_Car_Station_Movement_FollowPlayerOutFromCableCar:
	delay_16
	walk_right
	walk_down
	walk_down
	step_end

Mt_Chimney_Cable_Car_Station_Movement_BoardCableCar:
	walk_up
	walk_up
	walk_up
	delay_16
	step_end

Mt_Chimney_Cable_Car_Station_Movement_ExitCableCar:
	walk_down
	walk_down
	walk_down
	delay_16
	step_end

Mt_Chimney_Cable_Car_Station_Text_CableCarReadyGetOn:
	.string "The CABLE CAR is ready to go down.\n"
	.string "Would you like to be on it?$"

Mt_Chimney_Cable_Car_Station_Text_StepThisWay:
	.string "Please step this way.$"

Mt_Chimney_Cable_Car_Station_Text_RideAnotherTime:
	.string "Please ride with us another time.$"

