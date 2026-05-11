Pueblo_Lavacalda_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Lavacalda_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Pueblo_Lavacalda_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_PUEBLO_LAVACALDA
	call Common_EventScript_UpdateBrineyLocation
	end

Pueblo_Lavacalda_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_LAVARIDGE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Pueblo_Lavacalda_Centro_Pokemon1F_EventScript_Youngster::
	msgbox Pueblo_Lavacalda_Centro_Pokemon1F_Text_HotSpringCanInvigorate, MSGBOX_NPC
	end

Pueblo_Lavacalda_Centro_Pokemon1F_EventScript_Woman::
	msgbox Pueblo_Lavacalda_Centro_Pokemon1F_Text_TrainersPokemonSpendTimeTogether, MSGBOX_NPC
	end

Pueblo_Lavacalda_Centro_Pokemon1F_EventScript_Gentleman::
	msgbox Pueblo_Lavacalda_Centro_Pokemon1F_Text_TrainersShouldRestToo, MSGBOX_NPC
	end

Pueblo_Lavacalda_Centro_Pokemon1F_Text_TrainersPokemonSpendTimeTogether:
	.string "I think POKéMON get closer to their\n"
	.string "TRAINERS if they spend time together.\p"
	.string "The longer the better.\n"
	.string "That's what I think.$"

Pueblo_Lavacalda_Centro_Pokemon1F_Text_HotSpringCanInvigorate:
	.string "It's sort of magical how just sitting\n"
	.string "in a hot-spring pool can invigorate.\p"
	.string "I wish I could let my POKéMON\n"
	.string "soak, too.$"

Pueblo_Lavacalda_Centro_Pokemon1F_Text_TrainersShouldRestToo:
	.string "Hohoho! Hey, kid, you can reach\n"
	.string "the hot springs from here.\p"
	.string "If POKéMON are getting rest, so too\n"
	.string "should their TRAINERS.$"

