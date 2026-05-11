Ciudad_Malva_Casa1_MapScripts::
	.byte 0


Ciudad_Malva_Casa1_EventScript_Woman::
	msgbox Ciudad_Malva_Casa1_EventScript_Woman_Text_0, MSGBOX_NPC
	return


Ciudad_Malva_Casa1_EventScript_Girl::
	msgbox Ciudad_Malva_Casa1_EventScript_Girl_Text_0, MSGBOX_NPC
	return


Ciudad_Malva_Casa1_EventScript_Strawberry::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, 0
	msgbox Ciudad_Malva_Casa1_EventScript_Strawberry_Text_0
	waitmoncry
	release
	return


Ciudad_Malva_Casa1_EventScript_Woman_Text_0:
	.string "She uses the names of her favorite\n"
	.string "things to eat.\p"
	.string "For the nicknames she gives to her\n"
	.string "POKéMON, I mean.$"

Ciudad_Malva_Casa1_EventScript_Girl_Text_0:
	.string "I call my PIDGEY STRAWBERRY!$"

Ciudad_Malva_Casa1_EventScript_Strawberry_Text_0:
	.string "STRAWBERRY: Pijji!$"
