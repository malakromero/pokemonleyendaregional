Ciudad_Colosalia_Hall4_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ciudad_Colosalia_Hall4_OnWarp
	.byte 0

Ciudad_Colosalia_Hall4_OnWarp:
	map_script_2 VAR_TEMP_1, 0, Ciudad_Colosalia_Hall4_EventScript_TurnPlayerNorth
	.2byte 0

Ciudad_Colosalia_Hall4_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

