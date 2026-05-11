.global Kanto_Calle_Victoria2F_MapScripts
Kanto_Calle_Victoria2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Calle_Victoria_2F_OnLoad
	.byte 0

.global Calle_Victoria_2F_OnLoad
Calle_Victoria_2F_OnLoad::
	call_if_ne VAR_MAP_SCENE_CALLE_VICTORIA_2_F_BOULDER_1, 100, Calle_Victoria_2F_EventScript_SetRockBarrier1
	call_if_ne VAR_MAP_SCENE_CALLE_VICTORIA_2_F_BOULDER, 100, Calle_Victoria_2F_EventScript_SetRockBarrier2
	end

.global Calle_Victoria_2F_EventScript_SetRockBarrier1
Calle_Victoria_2F_EventScript_SetRockBarrier1::
	setmetatile 13, 10, METATILE_Cave_RockBarrier_Top, 1
	setmetatile 13, 11, METATILE_Cave_RockBarrier_Bottom, 1
	return

.global Calle_Victoria_2F_EventScript_SetRockBarrier2
Calle_Victoria_2F_EventScript_SetRockBarrier2::
	setmetatile 33, 16, METATILE_Cave_RockBarrier_Top, 1
	setmetatile 33, 17, METATILE_Cave_RockBarrier_Bottom, 1
	return

.global Calle_Victoria_2F_EventScript_FloorSwitch1
Calle_Victoria_2F_EventScript_FloorSwitch1::
	lockall
	goto_if_eq VAR_MAP_SCENE_CALLE_VICTORIA_2_F_BOULDER_1, 100, Calle_Victoria_2F_EventScript_FloorSwitch1AlreadyPressed
	setmetatile 13, 10, METATILE_Cave_Floor_Ledge_Top, 0
	setmetatile 13, 11, METATILE_Cave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_VICTORY_ROAD_2F_BOULDER1
	setvar VAR_MAP_SCENE_CALLE_VICTORIA_2_F_BOULDER_1, 100
	releaseall
	end

.global Calle_Victoria_2F_EventScript_FloorSwitch1AlreadyPressed
Calle_Victoria_2F_EventScript_FloorSwitch1AlreadyPressed::
	releaseall
	end

.global Calle_Victoria_2F_EventScript_FloorSwitch2
Calle_Victoria_2F_EventScript_FloorSwitch2::
	lockall
	goto_if_eq VAR_MAP_SCENE_CALLE_VICTORIA_2_F_BOULDER, 100, Calle_Victoria_2F_EventScript_FloorSwitch2AlreadyPressed
	setmetatile 33, 16, METATILE_Cave_Floor_Ledge_Top, 0
	setmetatile 33, 17, METATILE_Cave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_VICTORY_ROAD_2F_BOULDER2
	setvar VAR_MAP_SCENE_CALLE_VICTORIA_2_F_BOULDER, 100
	releaseall
	end

.global Calle_Victoria_2F_EventScript_FloorSwitch2AlreadyPressed
Calle_Victoria_2F_EventScript_FloorSwitch2AlreadyPressed::
	releaseall
	end

.global Calle_Victoria_2F_EventScript_Dawson
Calle_Victoria_2F_EventScript_Dawson::
	trainerbattle_single TRAINER_POKEMANIAC_DAWSON, Calle_Victoria_2F_Text_DawsonIntro, Calle_Victoria_2F_Text_DawsonDefeat
	msgbox Calle_Victoria_2F_Text_DawsonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_2F_EventScript_Daisuke
Calle_Victoria_2F_EventScript_Daisuke::
	trainerbattle_single TRAINER_BLACK_BELT_DAISUKE, Calle_Victoria_2F_Text_DaisukeIntro, Calle_Victoria_2F_Text_DaisukeDefeat
	msgbox Calle_Victoria_2F_Text_DaisukePostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_2F_EventScript_Nelson
Calle_Victoria_2F_EventScript_Nelson::
	trainerbattle_single TRAINER_JUGGLER_NELSON, Calle_Victoria_2F_Text_NelsonIntro, Calle_Victoria_2F_Text_NelsonDefeat
	msgbox Calle_Victoria_2F_Text_NelsonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_2F_EventScript_Gregory
Calle_Victoria_2F_EventScript_Gregory::
	trainerbattle_single TRAINER_JUGGLER_GREGORY, Calle_Victoria_2F_Text_GregoryIntro, Calle_Victoria_2F_Text_GregoryDefeat
	msgbox Calle_Victoria_2F_Text_GregoryPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_2F_EventScript_Vincent
Calle_Victoria_2F_EventScript_Vincent::
	trainerbattle_single TRAINER_TAMER_VINCENT, Calle_Victoria_2F_Text_VincentIntro, Calle_Victoria_2F_Text_VincentDefeat
	msgbox Calle_Victoria_2F_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_2F_Text_DawsonIntro
Calle_Victoria_2F_Text_DawsonIntro::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_DawsonDefeat
Calle_Victoria_2F_Text_DawsonDefeat::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_DawsonPostBattle
Calle_Victoria_2F_Text_DawsonPostBattle::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_DaisukeIntro
Calle_Victoria_2F_Text_DaisukeIntro::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_DaisukeDefeat
Calle_Victoria_2F_Text_DaisukeDefeat::
	.string  "..."

.global Calle_Victoria_2F_Text_DaisukePostBattle
Calle_Victoria_2F_Text_DaisukePostBattle::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_NelsonIntro
Calle_Victoria_2F_Text_NelsonIntro::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_NelsonDefeat
Calle_Victoria_2F_Text_NelsonDefeat::
	.string  "..."

.global Calle_Victoria_2F_Text_NelsonPostBattle
Calle_Victoria_2F_Text_NelsonPostBattle::
	.string  "..."

.global Calle_Victoria_2F_Text_VincentIntro
Calle_Victoria_2F_Text_VincentIntro::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_VincentDefeat
Calle_Victoria_2F_Text_VincentDefeat::
	.string  "..."

.global Calle_Victoria_2F_Text_VincentPostBattle
Calle_Victoria_2F_Text_VincentPostBattle::
	.string  "..."
	.string  "..."

.global Calle_Victoria_2F_Text_GregoryIntro
Calle_Victoria_2F_Text_GregoryIntro::
	.string  "..."

.global Calle_Victoria_2F_Text_GregoryDefeat
Calle_Victoria_2F_Text_GregoryDefeat::
	.string  "..."

.global Calle_Victoria_2F_Text_GregoryPostBattle
Calle_Victoria_2F_Text_GregoryPostBattle::
	.string  "..."
	.string  "..."

@ Unused, old text for Moltres
.global Calle_Victoria_2F_Text_Gyaoo
Calle_Victoria_2F_Text_Gyaoo::
	.string  "..."


.global Kanto_Calle_Victoria2F_EventScript_Daisuke
.global Kanto_Calle_Victoria2F_EventScript_Daisuke
Kanto_Calle_Victoria2F_EventScript_Daisuke::
goto Calle_Victoria_2F_EventScript_Daisuke

.global Kanto_Calle_Victoria2F_EventScript_Dawson
.global Kanto_Calle_Victoria2F_EventScript_Dawson
Kanto_Calle_Victoria2F_EventScript_Dawson::
goto Calle_Victoria_2F_EventScript_Dawson

.global Kanto_Calle_Victoria2F_EventScript_DoubleEdgeTutor
.global Kanto_Calle_Victoria2F_EventScript_DoubleEdgeTutor
Kanto_Calle_Victoria2F_EventScript_DoubleEdgeTutor::
goto Calle_Victoria_2F_EventScript_DoubleEdgeTutor

.global Kanto_Calle_Victoria2F_EventScript_FloorSwitch1
.global Kanto_Calle_Victoria2F_EventScript_FloorSwitch1
Kanto_Calle_Victoria2F_EventScript_FloorSwitch1::
goto Calle_Victoria_2F_EventScript_FloorSwitch1

.global Kanto_Calle_Victoria2F_EventScript_FloorSwitch2
.global Kanto_Calle_Victoria2F_EventScript_FloorSwitch2
Kanto_Calle_Victoria2F_EventScript_FloorSwitch2::
goto Calle_Victoria_2F_EventScript_FloorSwitch2

.global Kanto_Calle_Victoria2F_EventScript_Gregory
.global Kanto_Calle_Victoria2F_EventScript_Gregory
Kanto_Calle_Victoria2F_EventScript_Gregory::
goto Calle_Victoria_2F_EventScript_Gregory

.global Kanto_Calle_Victoria2F_EventScript_ItemFullHeal
.global Kanto_Calle_Victoria2F_EventScript_ItemFullHeal
Kanto_Calle_Victoria2F_EventScript_ItemFullHeal::
goto Calle_Victoria_2F_EventScript_ItemFullHeal

.global Kanto_Calle_Victoria2F_EventScript_ItemGuardSpec
.global Kanto_Calle_Victoria2F_EventScript_ItemGuardSpec
Kanto_Calle_Victoria2F_EventScript_ItemGuardSpec::
goto Calle_Victoria_2F_EventScript_ItemGuardSpec

.global Kanto_Calle_Victoria2F_EventScript_ItemTM07
.global Kanto_Calle_Victoria2F_EventScript_ItemTM07
Kanto_Calle_Victoria2F_EventScript_ItemTM07::
goto Calle_Victoria_2F_EventScript_ItemTM07

.global Kanto_Calle_Victoria2F_EventScript_ItemTM37
.global Kanto_Calle_Victoria2F_EventScript_ItemTM37
Kanto_Calle_Victoria2F_EventScript_ItemTM37::
goto Calle_Victoria_2F_EventScript_ItemTM37

.global Kanto_Calle_Victoria2F_EventScript_Nelson
.global Kanto_Calle_Victoria2F_EventScript_Nelson
Kanto_Calle_Victoria2F_EventScript_Nelson::
goto Calle_Victoria_2F_EventScript_Nelson

.global Kanto_Calle_Victoria2F_EventScript_Vincent
.global Kanto_Calle_Victoria2F_EventScript_Vincent
Kanto_Calle_Victoria2F_EventScript_Vincent::
goto Calle_Victoria_2F_EventScript_Vincent
