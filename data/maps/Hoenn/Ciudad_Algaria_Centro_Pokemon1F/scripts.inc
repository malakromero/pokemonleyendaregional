Ciudad_Algaria_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Algaria_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Ciudad_Algaria_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_CIUDAD_ALGARIA
	end

Ciudad_Algaria_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_MOSSDEEP_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Ciudad_Algaria_Centro_Pokemon1F_EventScript_Woman::
	msgbox Ciudad_Algaria_Centro_Pokemon1F_Text_GymLeaderDuoFormidable, MSGBOX_NPC
	end

Ciudad_Algaria_Centro_Pokemon1F_EventScript_Girl::
	msgbox Ciudad_Algaria_Centro_Pokemon1F_Text_AbilitiesMightChangeMoves, MSGBOX_NPC
	end

Ciudad_Algaria_Centro_Pokemon1F_Text_GymLeaderDuoFormidable:
	.string "The GYM LEADERS in this town are\n"
	.string "a formidable duo.\p"
	.string "Their combination attacks are, like,\n"
	.string "excellent and wow!$"

Ciudad_Algaria_Centro_Pokemon1F_Text_AbilitiesMightChangeMoves:
	.string "Depending on the special abilities of\n"
	.string "POKéMON, some moves might change\l"
	.string "or not work at all.$"

