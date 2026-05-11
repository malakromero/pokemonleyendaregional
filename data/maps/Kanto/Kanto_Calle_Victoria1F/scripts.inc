.global Kanto_Calle_Victoria1F_MapScripts
Kanto_Calle_Victoria1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Kanto_Calle_Victoria1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Kanto_Calle_Victoria1F_OnTransition
	.byte 0

.global Kanto_Calle_Victoria1F_OnLoad
Kanto_Calle_Victoria1F_OnLoad::
	call_if_ne VAR_MAP_SCENE_CALLE_VICTORIA_1_F, 100, Calle_Victoria_1F_EventScript_SetRockBarrier
	end

.global Calle_Victoria_1F_EventScript_SetRockBarrier
Calle_Victoria_1F_EventScript_SetRockBarrier::
	setmetatile 12, 14, METATILE_Cave_RockBarrier_Top, 1
	setmetatile 12, 15, METATILE_Cave_RockBarrier_Bottom, 1
	return

.global Kanto_Calle_Victoria1F_OnTransition
Kanto_Calle_Victoria1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_CALLE_VICTORIA_1_F
	end

.global Calle_Victoria_1F_EventScript_FloorSwitch
Calle_Victoria_1F_EventScript_FloorSwitch::
	lockall
	goto_if_eq VAR_MAP_SCENE_CALLE_VICTORIA_1_F, 100, Calle_Victoria_1F_EventScript_FloorSwitchAlreadyPressed
	setmetatile 12, 14, METATILE_Cave_Floor_Ledge_Top, 0
	setmetatile 12, 15, METATILE_Cave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_VICTORY_ROAD_1F_BOULDER
	setvar VAR_MAP_SCENE_CALLE_VICTORIA_1_F, 100
	releaseall
	end

.global Calle_Victoria_1F_EventScript_FloorSwitchAlreadyPressed
Calle_Victoria_1F_EventScript_FloorSwitchAlreadyPressed::
	releaseall
	end

.global Calle_Victoria_1F_EventScript_Naomi
Calle_Victoria_1F_EventScript_Naomi::
	trainerbattle_single TRAINER_COOLTRAINER_NAOMI, Calle_Victoria_1F_Text_NaomiIntro, Calle_Victoria_1F_Text_NaomiDefeat
	msgbox Calle_Victoria_1F_Text_NaomiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_1F_EventScript_Rolando
Calle_Victoria_1F_EventScript_Rolando::
	trainerbattle_single TRAINER_COOLTRAINER_ROLANDO, Calle_Victoria_1F_Text_RolandoIntro, Calle_Victoria_1F_Text_RolandoDefeat
	msgbox Calle_Victoria_1F_Text_RolandoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Calle_Victoria_1F_Text_NaomiIntro
Calle_Victoria_1F_Text_NaomiIntro::
	.string "I wonder if you are good enough\n"
	.string "for me?$"

.global Calle_Victoria_1F_Text_NaomiDefeat
Calle_Victoria_1F_Text_NaomiDefeat::
	.string "I lost out…$"

.global Calle_Victoria_1F_Text_NaomiPostBattle
Calle_Victoria_1F_Text_NaomiPostBattle::
	.string "I never wanted to lose to anybody,\n"
	.string "especially to a younger kid…$"

.global Calle_Victoria_1F_Text_RolandoIntro
Calle_Victoria_1F_Text_RolandoIntro::
	.string "I can see you're good.\n"
	.string "Let me see exactly how good!$"

.global Calle_Victoria_1F_Text_RolandoDefeat
Calle_Victoria_1F_Text_RolandoDefeat::
	.string "I had a chance…$"

.global Calle_Victoria_1F_Text_RolandoPostBattle
Calle_Victoria_1F_Text_RolandoPostBattle::
	.string "Tch!\n"
	.string "I concede, you are better than I!$"


.global Kanto_Calle_Victoria1F_EventScript_FloorSwitch
.global Kanto_Calle_Victoria1F_EventScript_FloorSwitch
Kanto_Calle_Victoria1F_EventScript_FloorSwitch::
goto Calle_Victoria_1F_EventScript_FloorSwitch

.global Kanto_Calle_Victoria1F_EventScript_ItemRareCandy
.global Kanto_Calle_Victoria1F_EventScript_ItemRareCandy
Kanto_Calle_Victoria1F_EventScript_ItemRareCandy::
goto Calle_Victoria_1F_EventScript_ItemRareCandy

.global Kanto_Calle_Victoria1F_EventScript_ItemTM02
.global Kanto_Calle_Victoria1F_EventScript_ItemTM02
Kanto_Calle_Victoria1F_EventScript_ItemTM02::
goto Calle_Victoria_1F_EventScript_ItemTM02

.global Kanto_Calle_Victoria1F_EventScript_Naomi
.global Kanto_Calle_Victoria1F_EventScript_Naomi
Kanto_Calle_Victoria1F_EventScript_Naomi::
goto Calle_Victoria_1F_EventScript_Naomi

.global Kanto_Calle_Victoria1F_EventScript_Rolando
.global Kanto_Calle_Victoria1F_EventScript_Rolando
Kanto_Calle_Victoria1F_EventScript_Rolando::
goto Calle_Victoria_1F_EventScript_Rolando
