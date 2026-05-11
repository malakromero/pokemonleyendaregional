Ciudad_Cerezo_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Cerezo_Centro_Pokemon1F_MapScript1_1FC011
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Ciudad_Cerezo_Centro_Pokemon1F_MapScript1_1FC011:
	setrespawn HEAL_LOCATION_CHERRYGROVE_CIUDAD
	end

Ciudad_Cerezo_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, 1
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Ciudad_Cerezo_Centro_Pokemon1F_EventScript_FatMan::
	msgbox Ciudad_Cerezo_Centro_Pokemon1F_Text_FatMan, MSGBOX_NPC
	end

Ciudad_Cerezo_Centro_Pokemon1F_EventScript_Gentleman::
	msgbox Ciudad_Cerezo_Centro_Pokemon1F_Text_Gentleman, MSGBOX_NPC
	end

Ciudad_Cerezo_Centro_Pokemon1F_EventScript_Teacher::
	lock
	faceplayer
	goto_if_set FLAG_ADVENTURE_STARTED, Ciudad_Cerezo_Centro_Pokemon1F_EventScript_1FC04F
	msgbox Ciudad_Cerezo_Centro_Pokemon1F_Text_1FC148, MSGBOX_DEFAULT
	release
	end

Ciudad_Cerezo_Centro_Pokemon1F_EventScript_1FC04F::
	msgbox Ciudad_Cerezo_Centro_Pokemon1F_Text_1FC1B9, MSGBOX_DEFAULT
	release
	end

Ciudad_Cerezo_Centro_Pokemon1F_Text_FatMan:
	.string "It's great! I can store any number\n"
	.string "of POKéMON, and it's all free.$"

Ciudad_Cerezo_Centro_Pokemon1F_Text_Gentleman: @ 81FC0CD
	.string "That PC in the corner is free for\n"
	.string "any TRAINER to use.$"

Ciudad_Cerezo_Centro_Pokemon1F_Text_1FC148: @ 81FC148
	.string "The POKéMON WIRELESS CLUB upstairs\n"
	.string "was just built.\p"
	.string "But they're still finishing it up.$"

Ciudad_Cerezo_Centro_Pokemon1F_Text_1FC1B9: @ 81FC1B9
	.string "The POKéMON WIRELESS CLUB upstairs\n"
	.string "was just built.\p"
	.string "I traded POKéMON there already!$"

