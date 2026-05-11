.global Mansion_Pokemon3F_MapScripts
Mansion_Pokemon3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_3F_OnLoad
	.byte 0

.global PokemonMansion_3F_OnLoad
PokemonMansion_3F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_3F
	end

.global PokemonMansion_3F_EventScript_Statue
PokemonMansion_3F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 2
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

.global PokemonMansion_3F_EventScript_DiaryFeb6th
PokemonMansion_3F_EventScript_DiaryFeb6th::
	msgbox PokemonMansion_1F_Text_MewGaveBirthToMewtwo, MSGBOX_SIGN
	end

.global PokemonMansion_3F_EventScript_Simon
PokemonMansion_3F_EventScript_Simon::
	trainerbattle_single TRAINER_BURGLAR_SIMON, PokemonMansion_1F_Text_SimonIntro, PokemonMansion_1F_Text_SimonDefeat
	msgbox PokemonMansion_1F_Text_SimonPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonMansion_3F_EventScript_Braydon
PokemonMansion_3F_EventScript_Braydon::
	trainerbattle_single TRAINER_SCIENTIST_BRAYDON, PokemonMansion_1F_Text_BraydonIntro, PokemonMansion_1F_Text_BraydonDefeat
	msgbox PokemonMansion_1F_Text_BraydonPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonMansion_1F_Text_SimonIntro
PokemonMansion_1F_Text_SimonIntro::
	.string "This place is, like, huge!$"

.global PokemonMansion_1F_Text_SimonDefeat
PokemonMansion_1F_Text_SimonDefeat::
	.string "Ayah!$"

.global PokemonMansion_1F_Text_SimonPostBattle
PokemonMansion_1F_Text_SimonPostBattle::
	.string "I wonder where my partner went.$"

.global PokemonMansion_1F_Text_BraydonIntro
PokemonMansion_1F_Text_BraydonIntro::
	.string "My mentor once lived here.$"

.global PokemonMansion_1F_Text_BraydonDefeat
PokemonMansion_1F_Text_BraydonDefeat::
	.string "Whew!\n"
	.string "Overwhelming!$"

.global PokemonMansion_1F_Text_BraydonPostBattle
PokemonMansion_1F_Text_BraydonPostBattle::
	.string "So, you're stuck?\n"
	.string "Try jumping off over there!$"

.global PokemonMansion_1F_Text_MewGaveBirthToMewtwo
PokemonMansion_1F_Text_MewGaveBirthToMewtwo::
	.string "Diary: Feb. 6\n"
	.string "MEW gave birth.\p"
	.string "We named the newborn MEWTWO.$"


.global Mansion_Pokemon3F_EventScript_Braydon
.global Mansion_Pokemon3F_EventScript_Braydon
Mansion_Pokemon3F_EventScript_Braydon::
goto PokemonMansion_3F_EventScript_Braydon

.global Mansion_Pokemon3F_EventScript_DiaryFeb6th
.global Mansion_Pokemon3F_EventScript_DiaryFeb6th
Mansion_Pokemon3F_EventScript_DiaryFeb6th::
goto PokemonMansion_3F_EventScript_DiaryFeb6th

.global Mansion_Pokemon3F_EventScript_ItemIron
.global Mansion_Pokemon3F_EventScript_ItemIron
Mansion_Pokemon3F_EventScript_ItemIron::
goto PokemonMansion_3F_EventScript_ItemIron

.global Mansion_Pokemon3F_EventScript_ItemMaxPotion
.global Mansion_Pokemon3F_EventScript_ItemMaxPotion
Mansion_Pokemon3F_EventScript_ItemMaxPotion::
goto PokemonMansion_3F_EventScript_ItemMaxPotion

.global Mansion_Pokemon3F_EventScript_Simon
.global Mansion_Pokemon3F_EventScript_Simon
Mansion_Pokemon3F_EventScript_Simon::
goto PokemonMansion_3F_EventScript_Simon

.global Mansion_Pokemon3F_EventScript_Statue
.global Mansion_Pokemon3F_EventScript_Statue
Mansion_Pokemon3F_EventScript_Statue::
goto PokemonMansion_3F_EventScript_Statue
