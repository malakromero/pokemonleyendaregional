Ciudad_Algaria_Casa2_MapScripts::
	.byte 0

Ciudad_Algaria_Casa2_EventScript_Man::
	msgbox Ciudad_Algaria_Casa2_Text_SisterMailsBoyfriendInFortree, MSGBOX_NPC
	end

Ciudad_Algaria_Casa2_EventScript_Twin::
	msgbox Ciudad_Algaria_Casa2_Text_PokemonCarriesMailBackAndForth, MSGBOX_NPC
	end

Ciudad_Algaria_Casa2_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Ciudad_Algaria_Casa2_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	setflag FLAG_WINGULL_DELIVERED_MAIL
	clearflag FLAG_HIDE_FORTREE_CITY_HOUSE_4_WINGULL
	call_if_eq VAR_FACING, DIR_NORTH, Ciudad_Algaria_Casa2_EventScript_WingullExitNorth
	call_if_eq VAR_FACING, DIR_WEST, Ciudad_Algaria_Casa2_EventScript_WingullExitWest
	removeobject LOCALID_MOSSDEEP_HOUSE_WINGULL
	release
	end

Ciudad_Algaria_Casa2_EventScript_WingullExitNorth::
	applymovement LOCALID_MOSSDEEP_HOUSE_WINGULL, Ciudad_Algaria_Casa2_Movement_WingullExitNorth
	waitmovement 0
	return

Ciudad_Algaria_Casa2_EventScript_WingullExitWest::
	applymovement LOCALID_MOSSDEEP_HOUSE_WINGULL, Ciudad_Algaria_Casa2_Movement_WingullExitEast
	waitmovement 0
	return

Ciudad_Algaria_Casa2_Movement_WingullExitNorth:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_down
	delay_8
	step_end

Ciudad_Algaria_Casa2_Movement_WingullExitEast:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_8
	step_end

Ciudad_Algaria_Casa2_Text_SisterMailsBoyfriendInFortree:
	.string "My little sister exchanges MAIL with\n"
	.string "her boyfriend in FORTREE.\p"
	.string "I don't envy her one bit at all.$"

Ciudad_Algaria_Casa2_Text_PokemonCarriesMailBackAndForth:
	.string "Even though I can't see my friend in\n"
	.string "FORTREE, my POKéMON carries MAIL\l"
	.string "back and forth for us.\p"
	.string "I'm not lonesome, even though we're\n"
	.string "apart.$"

Ciudad_Algaria_Casa2_Text_Wingull:
	.string "WINGULL: Pihyoh!$"

