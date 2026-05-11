Trainer_Hill_Elevator_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Trainer_Hill_Elevator_OnFrame
	.byte 0

Trainer_Hill_Elevator_OnFrame:
	map_script_2 VAR_TEMP_4, 0, Trainer_Hill_Elevator_EventScript_EnterElevator
	.2byte 0

Trainer_Hill_Elevator_EventScript_Attendant::
	end

Trainer_Hill_Elevator_EventScript_ExitToRoof::
	applymovement LOCALID_PLAYER, Trainer_Hill_Elevator_Movement_PlayerExitElevatorToRoof
	waitmovement 0
	releaseall
	warp MAP_HOENN_TRAINER_HILL_ROOF, 15, 5
	waitstate
	end

Trainer_Hill_Elevator_EventScript_EnterElevator::
	applymovement LOCALID_PLAYER, Trainer_Hill_Elevator_Movement_PlayerApproachAttendant
	waitmovement 0
	applymovement LOCALID_TRAINER_HILL_ELEVATOR_ATTENDANT, Trainer_Hill_Elevator_Movement_AttendantFacePlayer
	waitmovement 0
	lockall
	msgbox Trainer_Hill_Elevator_Text_ReturnToReception, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Trainer_Hill_Elevator_EventScript_ExitToRoof
	releaseall
	applymovement LOCALID_TRAINER_HILL_ELEVATOR_ATTENDANT, Trainer_Hill_Elevator_Movement_AttendantFaceDown
	waitmovement 0
	applymovement LOCALID_PLAYER, Trainer_Hill_Elevator_Movement_PlayerMoveToCenterOfElevator
	waitmovement 0
	call Trainer_Hill_Elevator_EventScript_MoveElevator
	delay 25
	applymovement LOCALID_PLAYER, Trainer_Hill_Elevator_Movement_PlayerExitElevator
	waitmovement 0
	warp MAP_HOENN_TRAINER_HILL_ENTRADA, 17, 8
	waitstate
	end

@ Unused
Trainer_Hill_Elevator_EventScript_ExitFloorSelect::
	goto Trainer_Hill_Elevator_EventScript_CloseFloorSelect
	end

@ Functionally unused
Trainer_Hill_Elevator_EventScript_CloseFloorSelect::
	special CloseDeptStoreElevatorWindow
	releaseall
	end

Trainer_Hill_Elevator_EventScript_MoveElevator::
	waitse
	special MoveElevator
	waitstate
	return

Trainer_Hill_Elevator_Movement_PlayerMoveToCenterOfElevator:
	walk_up
	walk_up
	walk_right
	face_down
	step_end

Trainer_Hill_Elevator_Movement_PlayerApproachAttendant:
	delay_16
	walk_left
	step_end

Trainer_Hill_Elevator_Movement_PlayerExitElevator:
	delay_16
	walk_down
	walk_down
	step_end

Trainer_Hill_Elevator_Movement_PlayerExitElevatorToRoof:
	face_down
	delay_16
	step_end

Trainer_Hill_Elevator_Movement_AttendantFacePlayer:
	face_right
	step_end

Trainer_Hill_Elevator_Movement_AttendantFaceDown:
	face_down
	step_end

