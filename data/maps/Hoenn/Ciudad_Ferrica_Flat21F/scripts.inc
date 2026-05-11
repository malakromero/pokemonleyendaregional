Ciudad_Ferrica_Flat21F_MapScripts::
	.byte 0

Ciudad_Ferrica_Flat21F_EventScript_OldWoman::
	msgbox Ciudad_Ferrica_Flat21F_Text_DevonWorkersLiveHere, MSGBOX_NPC
	end

Ciudad_Ferrica_Flat21F_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox Ciudad_Ferrica_Flat21F_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ciudad_Ferrica_Flat21F_Text_DevonWorkersLiveHere:
	.string "DEVON CORPORATION's workers live in\n"
	.string "this building.$"

Ciudad_Ferrica_Flat21F_Text_Skitty:
	.string "SKITTY: Gyaaaah!$"

