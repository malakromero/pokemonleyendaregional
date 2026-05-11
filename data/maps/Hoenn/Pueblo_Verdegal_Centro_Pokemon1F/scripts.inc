Pueblo_Verdegal_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Verdegal_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Pueblo_Verdegal_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_PUEBLO_VERDEGAL
	call Common_EventScript_UpdateBrineyLocation
	end

Pueblo_Verdegal_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_VERDANTURF_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Pueblo_Verdegal_Centro_Pokemon1F_EventScript_Gentleman::
	msgbox Pueblo_Verdegal_Centro_Pokemon1F_Text_FaithInYourPokemon, MSGBOX_NPC
	end

Pueblo_Verdegal_Centro_Pokemon1F_EventScript_ExpertM::
	msgbox Pueblo_Verdegal_Centro_Pokemon1F_Text_VisitForBattleTent, MSGBOX_NPC
	end

Pueblo_Verdegal_Centro_Pokemon1F_Text_FaithInYourPokemon:
	.string "You can't consider yourself a real\n"
	.string "TRAINER if you don't have faith\l"
	.string "in your POKéMON.\p"
	.string "Only those people who can believe\n"
	.string "in their battling POKéMON can win\l"
	.string "through to the very end.$"

Pueblo_Verdegal_Centro_Pokemon1F_Text_VisitForBattleTent:
	.string "The reason why anyone would visit\n"
	.string "VERDANTURF…\p"
	.string "It's the BATTLE TENT. It goes without\n"
	.string "saying.\p"
	.string "Or is there somebody here that you\n"
	.string "came to see?$"

