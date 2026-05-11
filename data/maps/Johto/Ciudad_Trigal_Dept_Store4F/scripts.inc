Ciudad_Trigal_Dept_Store4F_MapScripts::
	.byte 0


Ciudad_Trigal_Dept_Store4F_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIHelpYou
	waitmessage
	pokemart Ciudad_Trigal_Dept_Store4F_Pokemart_Clerk
	msgbox gText_PleaseComeAgain
	release
	return


Ciudad_Trigal_Dept_Store4F_Pokemart_Clerk:
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CARBOS
	.2byte ITEM_CALCIUM
	.2byte ITEM_HP_UP
	.2byte ITEM_NONE

Ciudad_Trigal_Dept_Store4F_EventScript_ProteinGuy::
	msgbox Ciudad_Trigal_Dept_Store4F_EventScript_ProteinGuy_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_Dept_Store4F_EventScript_BugCatcher::
	msgbox Ciudad_Trigal_Dept_Store4F_EventScript_BugCatcher_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_Dept_Store4F_EventScript_GameboyKid::
	msgbox Ciudad_Trigal_Dept_Store4F_EventScript_GameboyKid_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_Dept_Store4F_EventScript_FloorNumber::
	msgbox Ciudad_Trigal_Dept_Store4F_EventScript_FloorNumber_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_Dept_Store4F_EventScript_ProteinGuy_Text_0:
	.string "Hey.\n"
	.string "I love strong POKéMON.\p"
	.string "I feed them PROTEIN to crank up\n"
	.string "their ATTACK.$"

Ciudad_Trigal_Dept_Store4F_EventScript_BugCatcher_Text_0:
	.string "IRON adds to your POKéMON's\n"
	.string "DEFENSE.$"

Ciudad_Trigal_Dept_Store4F_EventScript_GameboyKid_Text_0:
	.string "Some POKéMON evolve only by being\n"
	.string "traded via a Wireless Adapter or\l"
	.string "a GBA Game Link cable.\p"
	.string "I know of four: MACHOKE, KADABRA,\n"
	.string "HAUNTER and, um, GRAVELER.\p"
	.string "I heard there are others too.$"

Ciudad_Trigal_Dept_Store4F_EventScript_FloorNumber_Text_0:
	.string "Let Us Pump Up Your POKéMON!\p"
	.string "4F MEDICINE BOX$"
