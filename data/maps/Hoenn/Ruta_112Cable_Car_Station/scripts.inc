Ruta_112Cable_Car_Station_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_112Cable_Car_Station_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ruta_112Cable_Car_Station_OnFrame
	.byte 0

Ruta_112Cable_Car_Station_OnTransition:
	setescapewarp MAP_HOENN_RUTA_112, 28, 28
	call_if_eq VAR_CABLE_CAR_STATION_STATE, 2, Ruta_112Cable_Car_Station_EventScript_MoveAttendantAside
	end

Ruta_112Cable_Car_Station_EventScript_MoveAttendantAside::
	setobjectxyperm LOCALID_RUTA112_CABLE_CAR_ATTENDANT, 7, 4
	setobjectmovementtype LOCALID_RUTA112_CABLE_CAR_ATTENDANT, MOVEMENT_TYPE_FACE_LEFT
	return

Ruta_112Cable_Car_Station_OnFrame:
	map_script_2 VAR_CABLE_CAR_STATION_STATE, 2, Ruta_112Cable_Car_Station_EventScript_ExitCableCar
	.2byte 0

Ruta_112Cable_Car_Station_EventScript_ExitCableCar::
	lockall
	applymovement LOCALID_PLAYER, Ruta_112Cable_Car_Station_Movement_ExitCableCar
	applymovement LOCALID_RUTA112_CABLE_CAR_ATTENDANT, Ruta_112Cable_Car_Station_Movement_FollowPlayerOutFromCableCar
	waitmovement 0
	setvar VAR_CABLE_CAR_STATION_STATE, 0
	setobjectxyperm LOCALID_RUTA112_CABLE_CAR_ATTENDANT, 6, 7
	setobjectmovementtype LOCALID_RUTA112_CABLE_CAR_ATTENDANT, MOVEMENT_TYPE_FACE_DOWN
	releaseall
	end

Ruta_112Cable_Car_Station_EventScript_Attendant::
	lock
	faceplayer
	msgbox Ruta_112Cable_Car_Station_Text_CableCarReadyGetOn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ruta_112Cable_Car_Station_EventScript_RideCableCar
	goto_if_eq VAR_RESULT, NO, Ruta_112Cable_Car_Station_EventScript_DeclineRide
	end

Ruta_112Cable_Car_Station_EventScript_RideCableCar::
	msgbox Ruta_112Cable_Car_Station_Text_StepThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RUTA112_CABLE_CAR_ATTENDANT, Ruta_112Cable_Car_Station_Movement_LeadPlayerToCableCar
	applymovement LOCALID_PLAYER, Ruta_112Cable_Car_Station_Movement_BoardCableCar
	waitmovement 0
	setvar VAR_0x8004, FALSE  @ Going up
	setvar VAR_CABLE_CAR_STATION_STATE, 1
	incrementgamestat GAME_STAT_RODE_CABLE_CAR
	special CableCarWarp
	special CableCar
	waitstate
	release
	end

Ruta_112Cable_Car_Station_EventScript_DeclineRide::
	msgbox Ruta_112Cable_Car_Station_Text_RideAnotherTime, MSGBOX_DEFAULT
	release
	end

Ruta_112Cable_Car_Station_Movement_LeadPlayerToCableCar:
	walk_up
	walk_up
	walk_right
	walk_in_place_faster_left
	step_end

Ruta_112Cable_Car_Station_Movement_FollowPlayerOutFromCableCar:
	delay_16
	walk_left
	walk_down
	walk_down
	step_end

Ruta_112Cable_Car_Station_Movement_BoardCableCar:
	walk_up
	walk_up
	walk_up
	delay_16
	step_end

Ruta_112Cable_Car_Station_Movement_ExitCableCar:
	walk_down
	walk_down
	walk_down
	delay_16
	step_end

Ruta_112Cable_Car_Station_Text_CableCarReadyGetOn:
	.string "The CABLE CAR is ready to go up.\n"
	.string "Would you like to be on it?$"

Ruta_112Cable_Car_Station_Text_StepThisWay:
	.string "Please step this way.$"

Ruta_112Cable_Car_Station_Text_RideAnotherTime:
	.string "Please ride with us another time.$"

