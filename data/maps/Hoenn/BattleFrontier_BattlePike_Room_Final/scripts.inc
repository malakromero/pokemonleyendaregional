BattleFrontier_BattlePike_Room_Final_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattlePike_Room_Final_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, BattleFrontier_BattlePike_Room_Final_OnWarp
	.byte 0

BattleFrontier_BattlePike_Room_Final_OnFrame:
	map_script_2 VAR_TEMP_0, 0, BattleFrontier_BattlePike_Room_Final_EventScript_EnterRoom
	.2byte 0

BattleFrontier_BattlePike_Room_Final_EventScript_EnterRoom::
	delay 16
	applymovement LOCALID_PIKE_FINAL_ROOM_ATTENDANT, BattleFrontier_BattlePike_Room_Final_Movement_AttendantApproachPlayer
	waitmovement 0
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_WON
	lockall
	msgbox BattleFrontier_BattlePike_Room_Final_Text_CongratsThisWayPlease, MSGBOX_DEFAULT
	closemessage
	releaseall
	warp MAP_HOENN_BATTLE_FRONTIER_PIKE_LOBBY, 5, 6
	waitstate
	end

BattleFrontier_BattlePike_Room_Final_Movement_AttendantApproachPlayer:
	walk_down
	walk_down
	step_end

BattleFrontier_BattlePike_Room_Final_OnWarp:
	map_script_2 VAR_TEMP_4, 0, BattleFrontier_BattlePike_Room_Final_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattlePike_Room_Final_EventScript_TurnPlayerNorth::
	setvar VAR_TEMP_4, 1
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattlePike_Room_Final_Text_CongratsThisWayPlease:
	.string "Congratulations…\n"
	.string "Now, this way, please…$"

