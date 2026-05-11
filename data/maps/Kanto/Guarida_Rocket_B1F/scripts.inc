.global Guarida_Rocket_B1F_MapScripts
Guarida_Rocket_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, RocketHideout_B1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, RocketHideout_B1F_OnTransition
	.byte 0

.global RocketHideout_B1F_OnLoad
RocketHideout_B1F_OnLoad::
	call_if_not_defeated TRAINER_TEAM_ROCKET_GRUNT_12 RocketHideout_B1F_EventScript_SetBarrier
	end

.global RocketHideout_B1F_OnTransition
RocketHideout_B1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_GUARIDA_ROCKET_B_1_F
	end

.global RocketHideout_B1F_EventScript_Grunt1
RocketHideout_B1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_8, RocketHideout_B1F_Text_Grunt1Intro, RocketHideout_B1F_Text_Grunt1Defeat
	msgbox RocketHideout_B1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B1F_EventScript_Grunt2
RocketHideout_B1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_9, RocketHideout_B1F_Text_Grunt2Intro, RocketHideout_B1F_Text_Grunt2Defeat
	msgbox RocketHideout_B1F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B1F_EventScript_Grunt3
RocketHideout_B1F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_10, RocketHideout_B1F_Text_Grunt3Intro, RocketHideout_B1F_Text_Grunt3Defeat
	msgbox RocketHideout_B1F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B1F_EventScript_Grunt4
RocketHideout_B1F_EventScript_Grunt4::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_11, RocketHideout_B1F_Text_Grunt4Intro, RocketHideout_B1F_Text_Grunt4Defeat
	msgbox RocketHideout_B1F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B1F_EventScript_Grunt5
RocketHideout_B1F_EventScript_Grunt5::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_12, RocketHideout_B1F_Text_Grunt5Intro, RocketHideout_B1F_Text_Grunt5Defeat, RocketHideout_B1F_EventScript_DefeatedGrunt5
	msgbox RocketHideout_B1F_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B1F_EventScript_DefeatedGrunt5
RocketHideout_B1F_EventScript_DefeatedGrunt5::
	call RocketHideout_B1F_EventScript_RemoveBarrier
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	release
	end

.global RocketHideout_B1F_EventScript_SetBarrier
RocketHideout_B1F_EventScript_SetBarrier::
	setmetatile 20, 19, METATILE_SilphCo_HideoutBarrier_TopLeft_Floor, 1
	setmetatile 21, 19, METATILE_SilphCo_HideoutBarrier_TopRight_Floor, 1
	setmetatile 20, 20, METATILE_SilphCo_HideoutBarrier_BottomLeft, 1
	setmetatile 21, 20, METATILE_SilphCo_HideoutBarrier_BottomRight, 1
	setmetatile 20, 21, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 21, 21, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	return

.global RocketHideout_B1F_EventScript_RemoveBarrier
RocketHideout_B1F_EventScript_RemoveBarrier::
	setmetatile 20, 19, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 21, 19, METATILE_SilphCo_HideoutFloor, 0
	setmetatile 20, 20, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 21, 20, METATILE_SilphCo_HideoutFloor, 0
	setmetatile 20, 21, METATILE_SilphCo_HideoutFloor_ShadeFull, 0
	setmetatile 21, 21, METATILE_SilphCo_HideoutFloor, 0
	return

.global RocketHideout_B1F_Text_Grunt1Intro
RocketHideout_B1F_Text_Grunt1Intro::
	.string "Who are you?\n"
	.string "How did you get here?$"

.global RocketHideout_B1F_Text_Grunt1Defeat
RocketHideout_B1F_Text_Grunt1Defeat::
	.string "Oww!\n"
	.string "Beaten!$"

.global RocketHideout_B1F_Text_Grunt1PostBattle
RocketHideout_B1F_Text_Grunt1PostBattle::
	.string "Blast it… You're dissing TEAM\n"
	.string "ROCKET, aren't you?$"

.global RocketHideout_B1F_Text_Grunt2Intro
RocketHideout_B1F_Text_Grunt2Intro::
	.string "You broke into TEAM ROCKET's\n"
	.string "operation? What nerve!$"

.global RocketHideout_B1F_Text_Grunt2Defeat
RocketHideout_B1F_Text_Grunt2Defeat::
	.string "Boom!$"

.global RocketHideout_B1F_Text_Grunt2PostBattle
RocketHideout_B1F_Text_Grunt2PostBattle::
	.string "You're not going to get away with\n"
	.string "this, brat!$"

.global RocketHideout_B1F_Text_Grunt3Intro
RocketHideout_B1F_Text_Grunt3Intro::
	.string "Intruder alert!$"

.global RocketHideout_B1F_Text_Grunt3Defeat
RocketHideout_B1F_Text_Grunt3Defeat::
	.string "I can't do it!$"

.global RocketHideout_B1F_Text_Grunt3PostBattle
RocketHideout_B1F_Text_Grunt3PostBattle::
	.string "SILPH SCOPE? Humph!\n"
	.string "I don't know where it is.$"

.global RocketHideout_B1F_Text_Grunt4Intro
RocketHideout_B1F_Text_Grunt4Intro::
	.string "Why did you come here?$"

.global RocketHideout_B1F_Text_Grunt4Defeat
RocketHideout_B1F_Text_Grunt4Defeat::
	.string "This won't do!$"

.global RocketHideout_B1F_Text_Grunt4PostBattle
RocketHideout_B1F_Text_Grunt4PostBattle::
	.string "Okay, I'll talk…\n"
	.string "Take the elevator to see my BOSS.$"

.global RocketHideout_B1F_Text_Grunt5Intro
RocketHideout_B1F_Text_Grunt5Intro::
	.string "Are you lost, you little mouse?$"

.global RocketHideout_B1F_Text_Grunt5Defeat
RocketHideout_B1F_Text_Grunt5Defeat::
	.string "Why…?$"

.global RocketHideout_B1F_Text_Grunt5PostBattle
RocketHideout_B1F_Text_Grunt5PostBattle::
	.string "Uh-oh, that ruckus somehow opened\n"
	.string "the door!$"


.global Guarida_Rocket_B1F_EventScript_Grunt1
.global Guarida_Rocket_B1F_EventScript_Grunt1
Guarida_Rocket_B1F_EventScript_Grunt1::
goto RocketHideout_B1F_EventScript_Grunt1

.global Guarida_Rocket_B1F_EventScript_Grunt2
.global Guarida_Rocket_B1F_EventScript_Grunt2
Guarida_Rocket_B1F_EventScript_Grunt2::
goto RocketHideout_B1F_EventScript_Grunt2

.global Guarida_Rocket_B1F_EventScript_Grunt3
.global Guarida_Rocket_B1F_EventScript_Grunt3
Guarida_Rocket_B1F_EventScript_Grunt3::
goto RocketHideout_B1F_EventScript_Grunt3

.global Guarida_Rocket_B1F_EventScript_Grunt4
.global Guarida_Rocket_B1F_EventScript_Grunt4
Guarida_Rocket_B1F_EventScript_Grunt4::
goto RocketHideout_B1F_EventScript_Grunt4

.global Guarida_Rocket_B1F_EventScript_Grunt5
.global Guarida_Rocket_B1F_EventScript_Grunt5
Guarida_Rocket_B1F_EventScript_Grunt5::
goto RocketHideout_B1F_EventScript_Grunt5

.global Guarida_Rocket_B1F_EventScript_ItemEscapeRope
.global Guarida_Rocket_B1F_EventScript_ItemEscapeRope
Guarida_Rocket_B1F_EventScript_ItemEscapeRope::
goto RocketHideout_B1F_EventScript_ItemEscapeRope

.global Guarida_Rocket_B1F_EventScript_ItemHyperPotion
.global Guarida_Rocket_B1F_EventScript_ItemHyperPotion
Guarida_Rocket_B1F_EventScript_ItemHyperPotion::
goto RocketHideout_B1F_EventScript_ItemHyperPotion
