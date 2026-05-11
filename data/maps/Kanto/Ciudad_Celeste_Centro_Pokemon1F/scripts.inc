.global Ciudad_Celeste_Centro_Pokemon1F_MapScripts
Ciudad_Celeste_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Celeste_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Ciudad_Celeste_PokemonCenter_1F_OnTransition
Ciudad_Celeste_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CELESTE_CIUDAD
	end

.global Ciudad_Celeste_PokemonCenter_1F_EventScript_Nurse
Ciudad_Celeste_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Ciudad_Celeste_PokemonCenter_1F_EventScript_Gentleman
Ciudad_Celeste_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Ciudad_Celeste_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac, MSGBOX_NPC
	end

.global Ciudad_Celeste_PokemonCenter_1F_EventScript_Rocker
Ciudad_Celeste_PokemonCenter_1F_EventScript_Rocker::
	msgbox Ciudad_Celeste_PokemonCenter_1F_Text_BillDoesWhateverForRareMons, MSGBOX_NPC
	end

.global Ciudad_Celeste_PokemonCenter_1F_EventScript_Youngster
Ciudad_Celeste_PokemonCenter_1F_EventScript_Youngster::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 1
	msgbox Ciudad_Celeste_PokemonCenter_1F_Text_BillCollectsRareMons
	release
	end

.global Ciudad_Celeste_PokemonCenter_1F_EventScript_Lass
Ciudad_Celeste_PokemonCenter_1F_EventScript_Lass::
	msgbox Ciudad_Celeste_PokemonCenter_1F_Text_TryTradingUpstairs, MSGBOX_NPC
	end

.global Ciudad_Celeste_PokemonCenter_1F_Text_BillDoesWhateverForRareMons
Ciudad_Celeste_PokemonCenter_1F_Text_BillDoesWhateverForRareMons::
	.string "That BILL!\p"
	.string "I heard that he'll do whatever it\n"
	.string "takes to get rare POKéMON.\p"
	.string "He's not above doing all sorts\n"
	.string "of things, I've heard.$"

.global Ciudad_Celeste_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac
Ciudad_Celeste_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac::
	.string "Have you heard about BILL?\p"
	.string "Everyone calls him a POKéMANIAC!\p"
	.string "I think people are just jealous of\n"
	.string "BILL, though.\p"
	.string "Who wouldn't want to boast about\n"
	.string "their POKéMON?$"

.global Ciudad_Celeste_PokemonCenter_1F_Text_BillCollectsRareMons
Ciudad_Celeste_PokemonCenter_1F_Text_BillCollectsRareMons::
	.string "BILL has lots of POKéMON!\n"
	.string "He collects rare ones, too!$"

.global Ciudad_Celeste_PokemonCenter_1F_Text_TryTradingUpstairs
Ciudad_Celeste_PokemonCenter_1F_Text_TryTradingUpstairs::
	.string "Why don't you go upstairs and try\n"
	.string "trading POKéMON with your friends?\p"
	.string "You could get a lot more variety\n"
	.string "by trading.\p"
	.string "The POKéMON you get in trades grow\n"
	.string "quickly, too.$"


.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Nurse
.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Nurse
Ciudad_Celeste_Centro_Pokemon1F_EventScript_Nurse::
	goto Ciudad_Celeste_PokemonCenter_1F_EventScript_Nurse

.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Gentleman
.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Gentleman
Ciudad_Celeste_Centro_Pokemon1F_EventScript_Gentleman::
	goto Ciudad_Celeste_PokemonCenter_1F_EventScript_Gentleman

.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Rocker
.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Rocker
Ciudad_Celeste_Centro_Pokemon1F_EventScript_Rocker::
	goto Ciudad_Celeste_PokemonCenter_1F_EventScript_Rocker

.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Youngster
.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Youngster
Ciudad_Celeste_Centro_Pokemon1F_EventScript_Youngster::
	goto Ciudad_Celeste_PokemonCenter_1F_EventScript_Youngster

.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Lass
.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_Lass
Ciudad_Celeste_Centro_Pokemon1F_EventScript_Lass::
	goto Ciudad_Celeste_PokemonCenter_1F_EventScript_Lass

.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_PokemonJournalMisty
.global Ciudad_Celeste_Centro_Pokemon1F_EventScript_PokemonJournalMisty
Ciudad_Celeste_Centro_Pokemon1F_EventScript_PokemonJournalMisty::
	goto Ciudad_Celeste_PokemonCenter_1F_EventScript_PokemonJournalMisty
