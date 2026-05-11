Ciudad_Calagua_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Calagua_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Ciudad_Calagua_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_CIUDAD_CALAGUA
	goto Ciudad_Calagua_Centro_Pokemon1F_EventScript_SetLilycoveLadyGfx
	end

@ SetLilycoveLadyGfx returns TRUE if its the Contest Lady
Ciudad_Calagua_Centro_Pokemon1F_EventScript_SetLilycoveLadyGfx::
	special SetLilycoveLadyGfx
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Centro_Pokemon1F_EventScript_HideContestLadyMon
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Centro_Pokemon1F_EventScript_ShowContestLadyMon
	end

Ciudad_Calagua_Centro_Pokemon1F_EventScript_HideContestLadyMon::
	setflag FLAG_HIDE_LILYCOVE_POKEMON_CENTER_CONTEST_LADY_MON
	end

Ciudad_Calagua_Centro_Pokemon1F_EventScript_ShowContestLadyMon::
	clearflag FLAG_HIDE_LILYCOVE_POKEMON_CENTER_CONTEST_LADY_MON
	end

Ciudad_Calagua_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_LILYCOVE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Ciudad_Calagua_Centro_Pokemon1F_EventScript_Boy::
	msgbox Ciudad_Calagua_Centro_Pokemon1F_Text_HowManyKindsOfPokemon, MSGBOX_NPC
	end

Ciudad_Calagua_Centro_Pokemon1F_EventScript_Maniac::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, Ciudad_Calagua_Centro_Pokemon1F_EventScript_ManiacBadTeamGone
	msgbox Ciudad_Calagua_Centro_Pokemon1F_Text_HeardAboutRottenScoundrels, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Centro_Pokemon1F_EventScript_ManiacBadTeamGone::
	msgbox Ciudad_Calagua_Centro_Pokemon1F_Text_HaventSeenRottenScoundrels, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Centro_Pokemon1F_Text_HowManyKindsOfPokemon:
	.string "I wonder how many kinds of POKéMON\n"
	.string "there are in the world.\p"
	.string "It'd be great to cross seas and\n"
	.string "trade POKéMON with people far away.$"

Ciudad_Calagua_Centro_Pokemon1F_Text_HeardAboutRottenScoundrels:
	.string "I've been hearing about some rotten\n"
	.string "scoundrels who steal POKéMON and rip\l"
	.string "off METEORITES.$"

Ciudad_Calagua_Centro_Pokemon1F_Text_HaventSeenRottenScoundrels:
	.string "Those rotten scoundrels who steal\n"
	.string "POKéMON and rip off METEORITES…\p"
	.string "I haven't seen them around recently.$"

