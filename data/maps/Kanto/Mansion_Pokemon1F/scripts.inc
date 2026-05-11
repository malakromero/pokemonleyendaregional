.global Mansion_Pokemon1F_MapScripts
Mansion_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonMansion_1F_OnTransition
	.byte 0

.global PokemonMansion_1F_OnLoad
PokemonMansion_1F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_1F
	end

.global PokemonMansion_1F_OnTransition
PokemonMansion_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_MANSION_POKEMON_1_F
	end

.global PokemonMansion_1F_EventScript_Statue
PokemonMansion_1F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 0
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

.global PokemonMansion_1F_EventScript_Ted
PokemonMansion_1F_EventScript_Ted::
	trainerbattle_single TRAINER_SCIENTIST_TED, PokemonMansion_1F_Text_TedIntro, PokemonMansion_1F_Text_TedDefeat
	msgbox PokemonMansion_1F_Text_TedPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonMansion_1F_EventScript_Johnson
PokemonMansion_1F_EventScript_Johnson::
	trainerbattle_single TRAINER_YOUNGSTER_JOHNSON, PokemonMansion_1F_Text_JohnsonIntro, PokemonMansion_1F_Text_JohnsonDefeat
	msgbox PokemonMansion_1F_Text_JohnsonPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonMansion_1F_Text_TedIntro
PokemonMansion_1F_Text_TedIntro::
	.string "Who are you?\n"
	.string "There shouldn't be anyone here.$"

.global PokemonMansion_1F_Text_TedDefeat
PokemonMansion_1F_Text_TedDefeat::
	.string "Ouch!$"

.global PokemonMansion_1F_Text_TedPostBattle
PokemonMansion_1F_Text_TedPostBattle::
	.string "A key? I don't know what you're\n"
	.string "talking about.$"

.global PokemonMansion_1F_Text_JohnsonIntro
PokemonMansion_1F_Text_JohnsonIntro::
	.string "W-w-waah! You startled me!\n"
	.string "I thought you were a ghost.$"

.global PokemonMansion_1F_Text_JohnsonDefeat
PokemonMansion_1F_Text_JohnsonDefeat::
	.string "Tch!\n"
	.string "I can't get any wins.$"

.global PokemonMansion_1F_Text_JohnsonPostBattle
PokemonMansion_1F_Text_JohnsonPostBattle::
	.string "I was exploring here by myself,\n"
	.string "but I feel spooked.\p"
	.string "I ought to go soon.$"


.global Mansion_Pokemon1F_EventScript_ItemCarbos
.global Mansion_Pokemon1F_EventScript_ItemCarbos
Mansion_Pokemon1F_EventScript_ItemCarbos::
goto PokemonMansion_1F_EventScript_ItemCarbos

.global Mansion_Pokemon1F_EventScript_ItemEscapeRope
.global Mansion_Pokemon1F_EventScript_ItemEscapeRope
Mansion_Pokemon1F_EventScript_ItemEscapeRope::
goto PokemonMansion_1F_EventScript_ItemEscapeRope

.global Mansion_Pokemon1F_EventScript_ItemProtein
.global Mansion_Pokemon1F_EventScript_ItemProtein
Mansion_Pokemon1F_EventScript_ItemProtein::
goto PokemonMansion_1F_EventScript_ItemProtein

.global Mansion_Pokemon1F_EventScript_Johnson
.global Mansion_Pokemon1F_EventScript_Johnson
Mansion_Pokemon1F_EventScript_Johnson::
goto PokemonMansion_1F_EventScript_Johnson

.global Mansion_Pokemon1F_EventScript_Statue
.global Mansion_Pokemon1F_EventScript_Statue
Mansion_Pokemon1F_EventScript_Statue::
goto PokemonMansion_1F_EventScript_Statue

.global Mansion_Pokemon1F_EventScript_Ted
.global Mansion_Pokemon1F_EventScript_Ted
Mansion_Pokemon1F_EventScript_Ted::
goto PokemonMansion_1F_EventScript_Ted
