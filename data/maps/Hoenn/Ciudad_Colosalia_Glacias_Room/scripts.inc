Ciudad_Colosalia_Glacias_Room_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Colosalia_Glacias_Room_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, Ciudad_Colosalia_Glacias_Room_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ciudad_Colosalia_Glacias_Room_OnWarp
	.byte 0

Ciudad_Colosalia_Glacias_Room_OnWarp:
	map_script_2 VAR_TEMP_1, 0, Ciudad_Colosalia_Glacias_Room_EventScript_PlayerTurnNorth
	.2byte 0

Ciudad_Colosalia_Glacias_Room_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

Ciudad_Colosalia_Glacias_Room_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 2, Ciudad_Colosalia_Glacias_Room_EventScript_WalkInCloseDoor
	.2byte 0

Ciudad_Colosalia_Glacias_Room_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 3
	releaseall
	end

Ciudad_Colosalia_Glacias_Room_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_GLACIA, Ciudad_Colosalia_Glacias_Room_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 3, Ciudad_Colosalia_Glacias_Room_EventScript_CloseDoor
	end

Ciudad_Colosalia_Glacias_Room_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

Ciudad_Colosalia_Glacias_Room_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

Ciudad_Colosalia_Glacias_Room_EventScript_Glacia::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_GLACIA, Ciudad_Colosalia_Glacias_Room_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox Ciudad_Colosalia_Glacias_Room_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GLACIA, Ciudad_Colosalia_Glacias_Room_Text_Defeat
	goto Ciudad_Colosalia_Glacias_Room_EventScript_Defeated
	end

Ciudad_Colosalia_Glacias_Room_EventScript_PostBattleSpeech::
	msgbox Ciudad_Colosalia_Glacias_Room_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

Ciudad_Colosalia_Glacias_Room_EventScript_Defeated::
	setflag FLAG_DEFEATED_ELITE_4_GLACIA
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox Ciudad_Colosalia_Glacias_Room_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

Ciudad_Colosalia_Glacias_Room_Text_IntroSpeech:
	.string "Welcome, my name is GLACIA\n"
	.string "of the ELITE FOUR.\p"
	.string "I've traveled from afar to HOENN\n"
	.string "so that I may hone my ice skills.\p"
	.string "But all I have seen are challenges by\n"
	.string "weak TRAINERS and their POKéMON.\p"
	.string "What about you?\p"
	.string "It would please me to no end if I could\n"
	.string "go all out against you!$"

Ciudad_Colosalia_Glacias_Room_Text_Defeat:
	.string "You and your POKéMON…\n"
	.string "How hot your spirits burn!\p"
	.string "The all-consuming heat overwhelms.\p"
	.string "It's no surprise that my icy skills\n"
	.string "failed to harm you.$"

Ciudad_Colosalia_Glacias_Room_Text_PostBattleSpeech:
	.string "Advance to the next room.\p"
	.string "And there, confirm the truly fearsome\n"
	.string "side of the POKéMON LEAGUE.$"

