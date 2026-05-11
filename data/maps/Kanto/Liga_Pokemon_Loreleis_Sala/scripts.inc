.global Liga_Pokemon_Loreleis_Sala_MapScripts
Liga_Pokemon_Loreleis_Sala_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_LoreleisRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, PokemonLeague_LoreleisRoom_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonLeague_LoreleisRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, PokemonLeague_LoreleisRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PokemonLeague_LoreleisRoom_OnFrame
	.byte 0

.global PokemonLeague_LoreleisRoom_OnResume
PokemonLeague_LoreleisRoom_OnResume::
	setvar VAR_0x8004, 0
	call PokemonLeague_EventScript_DoLightingEffect
	end

.global PokemonLeague_LoreleisRoom_OnLoad
PokemonLeague_LoreleisRoom_OnLoad::
	call_if_set FLAG_DEFEATED_LORELEI, PokemonLeague_LoreleisRoom_EventScript_SetDoorOpen
	call_if_eq VAR_MAP_SCENE_POKEMON_LIGA, 1, PokemonLeague_LoreleisRoom_EventScript_CloseEntry
	end

.global PokemonLeague_LoreleisRoom_EventScript_CloseEntry
PokemonLeague_LoreleisRoom_EventScript_CloseEntry::
	call PokemonLeague_EventScript_CloseEntry
	return

.global PokemonLeague_LoreleisRoom_EventScript_SetDoorOpen
PokemonLeague_LoreleisRoom_EventScript_SetDoorOpen::
	call PokemonLeague_EventScript_SetDoorOpen
	return

.global PokemonLeague_LoreleisRoom_OnTransition
PokemonLeague_LoreleisRoom_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_LIGA_POKEMON_LORELEIS_SALA
	end

.global PokemonLeague_LoreleisRoom_OnWarp
PokemonLeague_LoreleisRoom_OnWarp::
	map_script_2 VAR_TEMP_1, 0, PokemonLeague_LoreleisRoom_EventScript_TurnPlayerNorth
	.2byte 0

.global PokemonLeague_LoreleisRoom_EventScript_TurnPlayerNorth
PokemonLeague_LoreleisRoom_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

.global PokemonLeague_LoreleisRoom_OnFrame
PokemonLeague_LoreleisRoom_OnFrame::
	map_script_2 VAR_MAP_SCENE_POKEMON_LIGA, 0, PokemonLeague_LoreleisRoom_EventScript_EnterRoom
	.2byte 0

.global PokemonLeague_LoreleisRoom_EventScript_EnterRoom
PokemonLeague_LoreleisRoom_EventScript_EnterRoom::
	lockall
	call PokemonLeague_EventScript_EnterRoom
	setvar VAR_MAP_SCENE_POKEMON_LIGA, 1
	releaseall
	end

.global PokemonLeague_LoreleisRoom_EventScript_Lorelei
PokemonLeague_LoreleisRoom_EventScript_Lorelei::
	lock
	faceplayer
	famechecker FAMECHECKER_LORELEI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	goto_if_set FLAG_DEFEATED_LORELEI, PokemonLeague_LoreleisRoom_EventScript_PostBattle
	famechecker FAMECHECKER_LORELEI, 0
	famechecker FAMECHECKER_LORELEI, 1
	call_if_unset FLAG_IS_CHAMPION, PokemonLeague_LoreleisRoom_EventScript_Intro
	call_if_set FLAG_IS_CHAMPION, PokemonLeague_LoreleisRoom_EventScript_RematchIntro
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	call_if_unset FLAG_IS_CHAMPION, PokemonLeague_LoreleisRoom_EventScript_Battle
	call_if_set FLAG_IS_CHAMPION, PokemonLeague_LoreleisRoom_EventScript_Rematch
	clearflag FLAG_TEMP_5
	goto PokemonLeague_LoreleisRoom_EventScript_DefeatedLorelei
	end

.global PokemonLeague_LoreleisRoom_EventScript_Intro
PokemonLeague_LoreleisRoom_EventScript_Intro::
	msgbox PokemonLeague_LoreleisRoom_Text_Intro
	return

.global PokemonLeague_LoreleisRoom_EventScript_RematchIntro
PokemonLeague_LoreleisRoom_EventScript_RematchIntro::
	msgbox PokemonLeague_LoreleisRoom_Text_RematchIntro
	return

.global PokemonLeague_LoreleisRoom_EventScript_Battle
PokemonLeague_LoreleisRoom_EventScript_Battle::
	trainerbattle_no_intro TRAINER_ELITE_FOUR_LORELEI, PokemonLeague_LoreleisRoom_Text_Defeat
	return

.global PokemonLeague_LoreleisRoom_EventScript_Rematch
PokemonLeague_LoreleisRoom_EventScript_Rematch::
	trainerbattle_no_intro TRAINER_ELITE_FOUR_LORELEI_2, PokemonLeague_LoreleisRoom_Text_Defeat
	return

.global PokemonLeague_LoreleisRoom_EventScript_PostBattle
PokemonLeague_LoreleisRoom_EventScript_PostBattle::
	msgbox PokemonLeague_LoreleisRoom_Text_PostBattle
	release
	end

.global PokemonLeague_LoreleisRoom_EventScript_DefeatedLorelei
PokemonLeague_LoreleisRoom_EventScript_DefeatedLorelei::
	setflag FLAG_DEFEATED_LORELEI
	call PokemonLeague_EventScript_OpenDoor
	msgbox PokemonLeague_LoreleisRoom_Text_PostBattle
	release
	end

.global PokemonLeague_LoreleisRoom_Text_Intro
PokemonLeague_LoreleisRoom_Text_Intro::
	.string "Welcome to the POKéMON LEAGUE.\p"
	.string "I am LORELEI of the ELITE FOUR.\p"
	.string "No one can best me when it comes\n"
	.string "to icy POKéMON.\p"
	.string "Freezing moves are powerful.\p"
	.string "Your POKéMON will be at my mercy\n"
	.string "when they are frozen solid.\p"
	.string "Hahaha!\n"
	.string "Are you ready?{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global PokemonLeague_LoreleisRoom_Text_RematchIntro
PokemonLeague_LoreleisRoom_Text_RematchIntro::
	.string "Welcome to the POKéMON LEAGUE.\p"
	.string "I, LORELEI of the ELITE FOUR,\n"
	.string "have returned!\p"
	.string "You know how it goes.\n"
	.string "No one can best me when it comes\l"
	.string "to icy POKéMON.\p"
	.string "Freezing moves are powerful.\p"
	.string "Your POKéMON will be at my mercy\n"
	.string "when they are frozen solid.\p"
	.string "Hahaha!\n"
	.string "Are you ready?{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global PokemonLeague_LoreleisRoom_Text_Defeat
PokemonLeague_LoreleisRoom_Text_Defeat::
	.string "…Things shouldn't be this way!$"

.global PokemonLeague_LoreleisRoom_Text_PostBattle
PokemonLeague_LoreleisRoom_Text_PostBattle::
	.string "You're better than I thought.\n"
	.string "Go on ahead.\p"
	.string "You only got a taste of the\n"
	.string "POKéMON LEAGUE's power.$"


.global Liga_Pokemon_Loreleis_Sala_EventScript_Lorelei
.global Liga_Pokemon_Loreleis_Sala_EventScript_Lorelei
Liga_Pokemon_Loreleis_Sala_EventScript_Lorelei::
goto PokemonLeague_LoreleisRoom_EventScript_Lorelei
