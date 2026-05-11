Ruta_114Fossil_Maniacs_Casa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_114Fossil_Maniacs_Casa_OnTransition
	.byte 0

Ruta_114Fossil_Maniacs_Casa_OnTransition:
	setflag FLAG_LANDMARK_FOSSIL_MANIACS_HOUSE
	end

Ruta_114Fossil_Maniacs_Casa_EventScript_FossilManiacsBrother::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_DIG, Ruta_114Fossil_Maniacs_Casa_EventScript_ReceivedDig
	msgbox Ruta_114Fossil_Maniacs_Casa_Text_HaveThisToDigLikeMyBrother, MSGBOX_DEFAULT
	giveitem ITEM_TM_DIG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_DIG
	release
	end

Ruta_114Fossil_Maniacs_Casa_EventScript_ReceivedDig::
	msgbox Ruta_114Fossil_Maniacs_Casa_Text_DigReturnsYouToEntrance, MSGBOX_DEFAULT
	release
	end

Ruta_114Fossil_Maniacs_Casa_EventScript_RockDisplay::
	msgbox Ruta_114Fossil_Maniacs_Casa_Text_RocksFillDisplayCase, MSGBOX_SIGN
	end

Ruta_114Fossil_Maniacs_Casa_EventScript_Bookshelf::
	msgbox Ruta_114Fossil_Maniacs_Casa_Text_CrammedWithBooks, MSGBOX_SIGN
	end

Ruta_114Fossil_Maniacs_Casa_Text_HaveThisToDigLikeMyBrother:
	.string "My big brother's the FOSSIL MANIAC…\n"
	.string "He's a nice guy who loves FOSSILS…\p"
	.string "He loves digging holes, too…\n"
	.string "He dug this hole by himself…\p"
	.string "You can have this, so you can DIG\n"
	.string "holes just like my big brother…$"

Ruta_114Fossil_Maniacs_Casa_Text_DigReturnsYouToEntrance:
	.string "If you make a POKéMON DIG inside a\n"
	.string "cave, you're returned to the entrance…$"

Ruta_114Fossil_Maniacs_Casa_Text_RocksFillDisplayCase:
	.string "Rocks in peculiar shapes fill\n"
	.string "the display case…$"

Ruta_114Fossil_Maniacs_Casa_Text_CrammedWithBooks:
	.string "THE COMPOSITION OF STRATA…\n"
	.string "HOW RAIN SHAPES THE LAND…\l"
	.string "STONES, SOIL, AND ROCK…\p"
	.string "It's crammed with books.$"

