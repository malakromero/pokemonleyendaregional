Ruins_Of_Alph_Research_Center_MapScripts::
	.byte 0


Ruins_Of_Alph_Research_Center_EventScript_Scientist1::
	lock
	faceplayer
	goto_if_set FLAG_MADE_UNOWN_APPEAR_IN_RUINS, Ruins_Of_Alph_Research_Center_EventScript_Scientist1_2
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Scientist1_Text_1
Ruins_Of_Alph_Research_Center_EventScript_Scientist1_1:
	release
	return

Ruins_Of_Alph_Research_Center_EventScript_Scientist1_2:
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Scientist1_Text_0
	goto Ruins_Of_Alph_Research_Center_EventScript_Scientist1_1


Ruins_Of_Alph_Research_Center_EventScript_Scientist2::
	lock
	faceplayer
	goto_if_set FLAG_MADE_UNOWN_APPEAR_IN_RUINS, Ruins_Of_Alph_Research_Center_EventScript_Scientist2_2
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Scientist2_Text_1
Ruins_Of_Alph_Research_Center_EventScript_Scientist2_1:
	release
	return

Ruins_Of_Alph_Research_Center_EventScript_Scientist2_2:
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Scientist2_Text_0
	goto Ruins_Of_Alph_Research_Center_EventScript_Scientist2_1


Ruins_Of_Alph_Research_Center_EventScript_Scientist3::
	lock
	faceplayer
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Scientist3_Text_0
	release
	return


Ruins_Of_Alph_Research_Center_EventScript_Computer::
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Computer_Text_0, MSGBOX_SIGN
	return


Ruins_Of_Alph_Research_Center_EventScript_Bookshelf::
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Bookshelf_Text_0, MSGBOX_SIGN
	return


Ruins_Of_Alph_Research_Center_EventScript_Printer::
	msgbox Ruins_Of_Alph_Research_Center_EventScript_Printer_Text_0, MSGBOX_SIGN
	return


Ruins_Of_Alph_Research_Center_EventScript_Scientist1_Text_0:
	.string "POKéMON appeared in the RUINS?\n"
	.string "That's incredible news!\l"
	.string "We'll need to investigate this.$"

Ruins_Of_Alph_Research_Center_EventScript_Scientist1_Text_1:
	.string "The RUINS are about 1500\n"
	.string "years old.\p"
	.string "But it's not known why they were\n"
	.string "built--or by whom.$"

Ruins_Of_Alph_Research_Center_EventScript_Scientist2_Text_0:
	.string "The strange POKéMON you saw in\n"
	.string "the RUINS?\p"
	.string "They appear to be very much like\n"
	.string "the drawings on the walls there.\p"
	.string "Hmm…\p"
	.string "That must mean there are many\n"
	.string "kinds of them…$"

Ruins_Of_Alph_Research_Center_EventScript_Scientist2_Text_1:
	.string "There are odd patterns drawn on\n"
	.string "the walls of the RUINS.\p"
	.string "They must be the keys for unraveling\n"
	.string "the mystery of the RUINS.$"

Ruins_Of_Alph_Research_Center_EventScript_Scientist3_Text_0:
	.string "The UNOWN you catch will all be\n"
	.string "recorded in the UNOWN DEX.\p"
	.string "Check to see how many kinds of\n"
	.string "them exist.$"

Ruins_Of_Alph_Research_Center_EventScript_Computer_Text_0:
	.string "RUINS OF ALPH\n"
	.string "Exploration Year 10$"

Ruins_Of_Alph_Research_Center_EventScript_Bookshelf_Text_0:
	.string "There are many academic books on\n"
	.string "the shelves.\p"
	.string "Ancient Ruins…\n"
	.string "Mysteries of the Ancients…$"

Ruins_Of_Alph_Research_Center_EventScript_Printer_Text_0:
	.string "Looks like an old printer.\n"
	.string "It's dusty from disuse…$"
