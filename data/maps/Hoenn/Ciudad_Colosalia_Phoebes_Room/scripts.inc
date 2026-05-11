Ciudad_Colosalia_Phoebes_Room_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ciudad_Colosalia_Phoebes_Room_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ciudad_Colosalia_Phoebes_Room_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Colosalia_Phoebes_Room_OnFrame
	.byte 0

Ciudad_Colosalia_Phoebes_Room_OnWarp:
	map_script_2 VAR_TEMP_1, 0, Ciudad_Colosalia_Phoebes_Room_EventScript_PlayerTurnNorth
	.2byte 0

Ciudad_Colosalia_Phoebes_Room_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

Ciudad_Colosalia_Phoebes_Room_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 1, Ciudad_Colosalia_Phoebes_Room_EventScript_WalkInCloseDoor
	.2byte 0

Ciudad_Colosalia_Phoebes_Room_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 2
	releaseall
	end

Ciudad_Colosalia_Phoebes_Room_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_PHOEBE, Ciudad_Colosalia_Phoebes_Room_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 2, Ciudad_Colosalia_Phoebes_Room_EventScript_CloseDoor
	end

Ciudad_Colosalia_Phoebes_Room_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

Ciudad_Colosalia_Phoebes_Room_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

Ciudad_Colosalia_Phoebes_Room_EventScript_Phoebe::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_PHOEBE, Ciudad_Colosalia_Phoebes_Room_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox Ciudad_Colosalia_Phoebes_Room_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PHOEBE, Ciudad_Colosalia_Phoebes_Room_Text_Defeat
	goto Ciudad_Colosalia_Phoebes_Room_EventScript_Defeated
	end

Ciudad_Colosalia_Phoebes_Room_EventScript_PostBattleSpeech::
	msgbox Ciudad_Colosalia_Phoebes_Room_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

Ciudad_Colosalia_Phoebes_Room_EventScript_Defeated::
	setflag FLAG_DEFEATED_ELITE_4_PHOEBE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox Ciudad_Colosalia_Phoebes_Room_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

Ciudad_Colosalia_Phoebes_Room_Text_IntroSpeech:
	.string "Ahahaha!\p"
	.string "I'm PHOEBE of the ELITE FOUR.\n"
	.string "I did my training on MT. PYRE.\p"
	.string "While I trained, I gained the ability\n"
	.string "to commune with GHOST-type POKéMON.\p"
	.string "Yes, the bond I developed with POKéMON\n"
	.string "is extremely tight.\p"
	.string "So, come on, just try and see if you can\n"
	.string "even inflict damage on my POKéMON!$"

Ciudad_Colosalia_Phoebes_Room_Text_Defeat:
	.string "Oh, darn.\n"
	.string "I've gone and lost.$"

Ciudad_Colosalia_Phoebes_Room_Text_PostBattleSpeech:
	.string "There's a definite bond between you\n"
	.string "and your POKéMON, too.\p"
	.string "I didn't recognize it, so it's only\n"
	.string "natural that I lost.\p"
	.string "Yup, I'd like to see how far your bond\n"
	.string "will carry you.\p"
	.string "Go ahead, move on to the next room.$"

