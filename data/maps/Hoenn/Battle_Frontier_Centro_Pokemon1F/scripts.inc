Battle_Frontier_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Battle_Frontier_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Battle_Frontier_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_BATTLE_FRONTIER_OUTSIDE_ESTE
	end

Battle_Frontier_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FRONTIER_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Battle_Frontier_Centro_Pokemon1F_EventScript_SchoolKid::
	msgbox Battle_Frontier_Centro_Pokemon1F_Text_NeverSeenPokemon, MSGBOX_NPC
	end

Battle_Frontier_Centro_Pokemon1F_EventScript_Man::
	msgbox Battle_Frontier_Centro_Pokemon1F_Text_NextStopBattleArena, MSGBOX_NPC
	end

Battle_Frontier_Centro_Pokemon1F_EventScript_Picnicker::
	msgbox Battle_Frontier_Centro_Pokemon1F_Text_GoingThroughEveryChallenge, MSGBOX_NPC
	end

Battle_Frontier_Centro_Pokemon1F_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox Battle_Frontier_Centro_Pokemon1F_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Battle_Frontier_Centro_Pokemon1F_Text_NeverSeenPokemon:
	.string "There was someone here using a \n"
	.string "POKéMON I've never seen before.\p"
	.string "I never learned about it at\n"
	.string "TRAINER'S SCHOOL at least.\p"
	.string "I wonder where you can catch POKéMON\n"
	.string "like that.$"

Battle_Frontier_Centro_Pokemon1F_Text_NextStopBattleArena:
	.string "Okay! Next stop, the BATTLE ARENA!\n"
	.string "I'd better get the right POKéMON from\l"
	.string "the PC Storage System.$"

Battle_Frontier_Centro_Pokemon1F_Text_GoingThroughEveryChallenge:
	.string "Giggle… I'm going to go through every\n"
	.string "challenge with just this baby!$"

Battle_Frontier_Centro_Pokemon1F_Text_Skitty:
	.string "SKITTY: Mya myaaah!$"

