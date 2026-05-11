.global Mansion_Pokemon2F_MapScripts
Mansion_Pokemon2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_2F_OnLoad
	.byte 0

.global PokemonMansion_2F_OnLoad
PokemonMansion_2F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_2F
	end

.global PokemonMansion_2F_EventScript_Statue
PokemonMansion_2F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 1
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

.global PokemonMansion_2F_EventScript_DiaryJuly5th
PokemonMansion_2F_EventScript_DiaryJuly5th::
	msgbox PokemonMansion_1F_Text_NewMonDiscoveredInGuyanaJungle, MSGBOX_SIGN
	end

.global PokemonMansion_2F_EventScript_DiaryJuly10th
PokemonMansion_2F_EventScript_DiaryJuly10th::
	msgbox PokemonMansion_1F_Text_ChristenedDiscoveredMonMew, MSGBOX_SIGN
	end

.global PokemonMansion_2F_EventScript_Arnie
PokemonMansion_2F_EventScript_Arnie::
	trainerbattle_single TRAINER_BURGLAR_ARNIE, PokemonMansion_1F_Text_ArnieIntro, PokemonMansion_1F_Text_ArnieDefeat
	msgbox PokemonMansion_1F_Text_ArniePostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonMansion_Text_PressSecretSwitch
PokemonMansion_Text_PressSecretSwitch::
	.string "A secret switch!\p"
	.string "Press it?$"

.global PokemonMansion_Text_WhoWouldnt
PokemonMansion_Text_WhoWouldnt::
	.string "Who wouldn't?$"

.global PokemonMansion_Text_NotQuiteYet
PokemonMansion_Text_NotQuiteYet::
	.string "Not quite yet!$"

.global PokemonMansion_1F_Text_ArnieIntro
PokemonMansion_1F_Text_ArnieIntro::
	.string "I can't get out!\n"
	.string "This old place is one big puzzle.$"

.global PokemonMansion_1F_Text_ArnieDefeat
PokemonMansion_1F_Text_ArnieDefeat::
	.string "Oh, no!\n"
	.string "My bag of loot!$"

.global PokemonMansion_1F_Text_ArniePostBattle
PokemonMansion_1F_Text_ArniePostBattle::
	.string "The switches here open and close\n"
	.string "alternating sets of doors.$"

.global PokemonMansion_1F_Text_NewMonDiscoveredInGuyanaJungle
PokemonMansion_1F_Text_NewMonDiscoveredInGuyanaJungle::
	.string "Diary: July 5\n"
	.string "Guyana, South America\p"
	.string "A new POKéMON was discovered deep\n"
	.string "in the jungle.$"

.global PokemonMansion_1F_Text_ChristenedDiscoveredMonMew
PokemonMansion_1F_Text_ChristenedDiscoveredMonMew::
	.string "Diary: July 10\n"
	.string "We christened the newly discovered\l"
	.string "POKéMON, MEW.$"


.global Mansion_Pokemon2F_EventScript_Arnie
.global Mansion_Pokemon2F_EventScript_Arnie
Mansion_Pokemon2F_EventScript_Arnie::
goto PokemonMansion_2F_EventScript_Arnie

.global Mansion_Pokemon2F_EventScript_DiaryJuly10th
.global Mansion_Pokemon2F_EventScript_DiaryJuly10th
Mansion_Pokemon2F_EventScript_DiaryJuly10th::
goto PokemonMansion_2F_EventScript_DiaryJuly10th

.global Mansion_Pokemon2F_EventScript_DiaryJuly5th
.global Mansion_Pokemon2F_EventScript_DiaryJuly5th
Mansion_Pokemon2F_EventScript_DiaryJuly5th::
goto PokemonMansion_2F_EventScript_DiaryJuly5th

.global Mansion_Pokemon2F_EventScript_ItemCalcium
.global Mansion_Pokemon2F_EventScript_ItemCalcium
Mansion_Pokemon2F_EventScript_ItemCalcium::
goto PokemonMansion_2F_EventScript_ItemCalcium

.global Mansion_Pokemon2F_EventScript_ItemHPUp
.global Mansion_Pokemon2F_EventScript_ItemHPUp
Mansion_Pokemon2F_EventScript_ItemHPUp::
goto PokemonMansion_2F_EventScript_ItemHPUp

.global Mansion_Pokemon2F_EventScript_ItemZinc
.global Mansion_Pokemon2F_EventScript_ItemZinc
Mansion_Pokemon2F_EventScript_ItemZinc::
goto PokemonMansion_2F_EventScript_ItemZinc

.global Mansion_Pokemon2F_EventScript_Statue
.global Mansion_Pokemon2F_EventScript_Statue
Mansion_Pokemon2F_EventScript_Statue::
goto PokemonMansion_2F_EventScript_Statue
