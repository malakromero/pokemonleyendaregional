.global Mansion_Pokemon_B1F_MapScripts
Mansion_Pokemon_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_B1F_OnLoad
	.byte 0

.global PokemonMansion_B1F_OnLoad
PokemonMansion_B1F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_B1F
	end

.global PokemonMansion_B1F_EventScript_Statue
PokemonMansion_B1F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 3
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

.global PokemonMansion_B1F_EventScript_DiarySep1st
PokemonMansion_B1F_EventScript_DiarySep1st::
	msgbox PokemonMansion_B1F_Text_MewtwoIsFarTooPowerful, MSGBOX_SIGN
	end

.global PokemonMansion_B1F_EventScript_Lewis
PokemonMansion_B1F_EventScript_Lewis::
	trainerbattle_single TRAINER_BURGLAR_LEWIS, PokemonMansion_B1F_Text_LewisIntro, PokemonMansion_B1F_Text_LewisDefeat
	msgbox PokemonMansion_B1F_Text_LewisPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonMansion_B1F_EventScript_Ivan
PokemonMansion_B1F_EventScript_Ivan::
	trainerbattle_single TRAINER_SCIENTIST_IVAN, PokemonMansion_B1F_Text_IvanIntro, PokemonMansion_B1F_Text_IvanDefeat
	msgbox PokemonMansion_B1F_Text_IvanPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonMansion_B1F_Text_LewisIntro
PokemonMansion_B1F_Text_LewisIntro::
	.string "Uh-oh…\n"
	.string "Where am I now?$"

.global PokemonMansion_B1F_Text_LewisDefeat
PokemonMansion_B1F_Text_LewisDefeat::
	.string "Awooh!$"

.global PokemonMansion_B1F_Text_LewisPostBattle
PokemonMansion_B1F_Text_LewisPostBattle::
	.string "You can find stuff lying around.\n"
	.string "The residents must've left them.$"

.global PokemonMansion_B1F_Text_IvanIntro
PokemonMansion_B1F_Text_IvanIntro::
	.string "This place is ideal for a lab.\n"
	.string "Look at all this space.$"

.global PokemonMansion_B1F_Text_IvanDefeat
PokemonMansion_B1F_Text_IvanDefeat::
	.string "What was that for?$"

.global PokemonMansion_B1F_Text_IvanPostBattle
PokemonMansion_B1F_Text_IvanPostBattle::
	.string "I like it here.\n"
	.string "It's conducive to my studies.$"

.global PokemonMansion_B1F_Text_MewtwoIsFarTooPowerful
PokemonMansion_B1F_Text_MewtwoIsFarTooPowerful::
	.string "Diary: Sept. 1\n"
	.string "MEWTWO is far too powerful.\p"
	.string "We have failed to curb its vicious\n"
	.string "tendencies…$"


.global Mansion_Pokemon_B1F_EventScript_DiarySep1st
.global Mansion_Pokemon_B1F_EventScript_DiarySep1st
Mansion_Pokemon_B1F_EventScript_DiarySep1st::
goto PokemonMansion_B1F_EventScript_DiarySep1st

.global Mansion_Pokemon_B1F_EventScript_ItemFullRestore
.global Mansion_Pokemon_B1F_EventScript_ItemFullRestore
Mansion_Pokemon_B1F_EventScript_ItemFullRestore::
goto PokemonMansion_B1F_EventScript_ItemFullRestore

.global Mansion_Pokemon_B1F_EventScript_ItemSecretKey
.global Mansion_Pokemon_B1F_EventScript_ItemSecretKey
Mansion_Pokemon_B1F_EventScript_ItemSecretKey::
goto PokemonMansion_B1F_EventScript_ItemSecretKey

.global Mansion_Pokemon_B1F_EventScript_ItemTM14
.global Mansion_Pokemon_B1F_EventScript_ItemTM14
Mansion_Pokemon_B1F_EventScript_ItemTM14::
goto PokemonMansion_B1F_EventScript_ItemTM14

.global Mansion_Pokemon_B1F_EventScript_ItemTM22
.global Mansion_Pokemon_B1F_EventScript_ItemTM22
Mansion_Pokemon_B1F_EventScript_ItemTM22::
goto PokemonMansion_B1F_EventScript_ItemTM22

.global Mansion_Pokemon_B1F_EventScript_Ivan
.global Mansion_Pokemon_B1F_EventScript_Ivan
Mansion_Pokemon_B1F_EventScript_Ivan::
goto PokemonMansion_B1F_EventScript_Ivan

.global Mansion_Pokemon_B1F_EventScript_Lewis
.global Mansion_Pokemon_B1F_EventScript_Lewis
Mansion_Pokemon_B1F_EventScript_Lewis::
goto PokemonMansion_B1F_EventScript_Lewis

.global Mansion_Pokemon_B1F_EventScript_Statue
.global Mansion_Pokemon_B1F_EventScript_Statue
Mansion_Pokemon_B1F_EventScript_Statue::
goto PokemonMansion_B1F_EventScript_Statue
