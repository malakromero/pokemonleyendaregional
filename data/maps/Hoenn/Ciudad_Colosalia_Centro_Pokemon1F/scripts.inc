Ciudad_Colosalia_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Colosalia_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Ciudad_Colosalia_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_CIUDAD_COLOSALIA
	call_if_unset FLAG_MET_SCOTT_IN_EVERGRANDE, Ciudad_Colosalia_Centro_Pokemon1F_EventScript_TryShowScott
	end

Ciudad_Colosalia_Centro_Pokemon1F_EventScript_TryShowScott::
	goto_if_unset FLAG_BADGE06_GET, Common_EventScript_NopReturn
	clearflag FLAG_HIDE_EVER_GRANDE_POKEMON_CENTER_1F_SCOTT
	return

Ciudad_Colosalia_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_EVER_GRANDE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Ciudad_Colosalia_Centro_Pokemon1F_EventScript_Woman::
	msgbox Ciudad_Colosalia_Centro_Pokemon1F_Text_LeagueAfterVictoryRoad, MSGBOX_NPC
	end

Ciudad_Colosalia_Centro_Pokemon1F_EventScript_ExpertM::
	msgbox Ciudad_Colosalia_Centro_Pokemon1F_Text_BelieveInYourPokemon, MSGBOX_NPC
	end

Ciudad_Colosalia_Centro_Pokemon1F_EventScript_Scott::
	lock
	faceplayer
	msgbox Ciudad_Colosalia_Centro_Pokemon1F_Text_ScottHappyForYou, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, Ciudad_Colosalia_Centro_Pokemon1F_EventScript_ScottExitNorth
	call_if_eq VAR_FACING, DIR_EAST, Ciudad_Colosalia_Centro_Pokemon1F_EventScript_ScottExit
	call_if_eq VAR_FACING, DIR_WEST, Ciudad_Colosalia_Centro_Pokemon1F_EventScript_ScottExit
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_EVERGRANDE
	playse SE_EXIT
	waitse
	removeobject LOCALID_EVER_GRANDE_SCOTT
	release
	end

Ciudad_Colosalia_Centro_Pokemon1F_EventScript_ScottExitNorth::
	applymovement LOCALID_EVER_GRANDE_SCOTT, Ciudad_Colosalia_Centro_Pokemon1F_Movement_ScottExitNorth
	waitmovement 0
	return

Ciudad_Colosalia_Centro_Pokemon1F_EventScript_ScottExit::
	applymovement LOCALID_EVER_GRANDE_SCOTT, Ciudad_Colosalia_Centro_Pokemon1F_Movement_ScottExit
	waitmovement 0
	return

Ciudad_Colosalia_Centro_Pokemon1F_Movement_ScottExitNorth:
	walk_left
	walk_down
	walk_down
	walk_left
	walk_down
	walk_down
	step_end

Ciudad_Colosalia_Centro_Pokemon1F_Movement_ScottExit:
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

Ciudad_Colosalia_Centro_Pokemon1F_Text_LeagueAfterVictoryRoad:
	.string "The POKéMON LEAGUE is only a short\n"
	.string "distance after the VICTORY ROAD.\p"
	.string "If you've come this far, what choice\n"
	.string "do you have but to keep going?$"

Ciudad_Colosalia_Centro_Pokemon1F_Text_BelieveInYourPokemon:
	.string "The long and harrowing VICTORY ROAD…\p"
	.string "It's like reliving the path one has\n"
	.string "traveled in life…\p"
	.string "Believe in your POKéMON and give it\n"
	.string "your very best!$"

Ciudad_Colosalia_Centro_Pokemon1F_Text_ScottHappyForYou:
	.string "SCOTT: {PLAYER}{KUN}, you've clawed your\n"
	.string "way up to face the POKéMON LEAGUE!\p"
	.string "I'm happy for you!\n"
	.string "You made my cheering worthwhile!\p"
	.string "{PLAYER}{KUN}, if you were to become\n"
	.string "the POKéMON LEAGUE CHAMPION…\p"
	.string "I'll get in touch with you then.\p"
	.string "Okay, {PLAYER}{KUN}.\n"
	.string "Go for greatness!$"

