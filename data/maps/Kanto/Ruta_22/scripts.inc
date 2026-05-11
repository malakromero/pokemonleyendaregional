.global Ruta_22_MapScripts
Ruta_22_MapScripts::
	.byte 0

.global Ruta22_EventScript_EarlyRivalTriggerTop
Ruta22_EventScript_EarlyRivalTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	goto Ruta22_EventScript_EarlyRival
	end

.global Ruta22_EventScript_EarlyRivalTriggerMid
Ruta22_EventScript_EarlyRivalTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_RUTA22_RIVAL, 25, 5
	goto Ruta22_EventScript_EarlyRival
	end

.global Ruta22_EventScript_EarlyRivalTriggerBottom
Ruta22_EventScript_EarlyRivalTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_RUTA22_RIVAL, 25, 5
	goto Ruta22_EventScript_EarlyRival
	end

.global Ruta22_EventScript_EarlyRival
Ruta22_EventScript_EarlyRival::
	textcolor NPC_TEXT_COLOR_MALE
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	addobject LOCALID_RUTA22_RIVAL
	call_if_eq VAR_TEMP_1, 0, Ruta22_EventScript_EarlyRivalApproach
	call_if_eq VAR_TEMP_1, 1, Ruta22_EventScript_EarlyRivalApproach
	call_if_eq VAR_TEMP_1, 2, Ruta22_EventScript_EarlyRivalApproachBottom
	delay 6
	msgbox Ruta22_Text_EarlyRivalIntro
	call_if_eq VAR_STARTER_MON, 2, Ruta22_EventScript_EarlyRivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, Ruta22_EventScript_EarlyRivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, Ruta22_EventScript_EarlyRivalCharmander
	msgbox Ruta22_Text_EarlyRivalPostBattle
	closemessage
	delay 10
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, Ruta22_EventScript_EarlyRivalExit
	call_if_eq VAR_TEMP_1, 1, Ruta22_EventScript_EarlyRivalExit
	call_if_eq VAR_TEMP_1, 2, Ruta22_EventScript_EarlyRivalExitBottom
	fadedefaultbgm
	removeobject LOCALID_RUTA22_RIVAL
	setvar VAR_MAP_SCENE_RUTA_22, 2
	releaseall
	end

.global Ruta22_EventScript_EarlyRivalApproach
Ruta22_EventScript_EarlyRivalApproach::
	applymovement LOCALID_RUTA22_RIVAL, Ruta22_Movement_RivalApproach
	waitmovement 0
	return

.global Ruta22_EventScript_EarlyRivalApproachBottom
Ruta22_EventScript_EarlyRivalApproachBottom::
	applymovement LOCALID_RUTA22_RIVAL, Ruta22_Movement_RivalApproachBottom
	applymovement LOCALID_PLAYER, Ruta22_Movement_PlayerFaceRival
	waitmovement 0
	return

.global Ruta22_EventScript_EarlyRivalSquirtle
Ruta22_EventScript_EarlyRivalSquirtle::
	trainerbattle_earlyrival TRAINER_RIVAL_RUTA22_EARLY_SQUIRTLE, 0, Ruta22_Text_EarlyRivalDefeat, Text_RivalVictory
	return

.global Ruta22_EventScript_EarlyRivalBulbasaur
Ruta22_EventScript_EarlyRivalBulbasaur::
	trainerbattle_earlyrival TRAINER_RIVAL_RUTA22_EARLY_BULBASAUR, 0, Ruta22_Text_EarlyRivalDefeat, Text_RivalVictory
	return

.global Ruta22_EventScript_EarlyRivalCharmander
Ruta22_EventScript_EarlyRivalCharmander::
	trainerbattle_earlyrival TRAINER_RIVAL_RUTA22_EARLY_CHARMANDER, 0, Ruta22_Text_EarlyRivalDefeat, Text_RivalVictory
	return

.global Ruta22_EventScript_EarlyRivalExit
Ruta22_EventScript_EarlyRivalExit::
	applymovement LOCALID_RUTA22_RIVAL, Ruta22_Movement_EarlyRivalExit
	waitmovement 0
	return

.global Ruta22_EventScript_EarlyRivalExitBottom
Ruta22_EventScript_EarlyRivalExitBottom::
	applymovement LOCALID_RUTA22_RIVAL, Ruta22_Movement_EarlyRivalExitBottom
	waitmovement 0
	return

.global Ruta22_Movement_UnusedRivalExit
Ruta22_Movement_UnusedRivalExit:: @ 8
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

.global Ruta22_Movement_EarlyRivalExit
Ruta22_Movement_EarlyRivalExit::
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

.global Ruta22_Movement_EarlyRivalExitBottom
Ruta22_Movement_EarlyRivalExitBottom::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

.global Ruta22_Movement_RivalApproach
Ruta22_Movement_RivalApproach::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

.global Ruta22_Movement_RivalApproachBottom
Ruta22_Movement_RivalApproachBottom::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_down
	step_end

.global Ruta22_Movement_PlayerFaceRival
Ruta22_Movement_PlayerFaceRival::
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_up
	step_end

.global Ruta22_EventScript_LateRivalTriggerTop
Ruta22_EventScript_LateRivalTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	goto Ruta22_EventScript_LateRival
	end

.global Ruta22_EventScript_LateRivalTriggerMid
Ruta22_EventScript_LateRivalTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_RUTA22_RIVAL, 25, 5
	goto Ruta22_EventScript_LateRival
	end

.global Ruta22_EventScript_LateRivalTriggerBottom
Ruta22_EventScript_LateRivalTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_RUTA22_RIVAL, 25, 5
	goto Ruta22_EventScript_LateRival
	end

.global Ruta22_EventScript_LateRival
Ruta22_EventScript_LateRival::
	textcolor NPC_TEXT_COLOR_MALE
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	addobject LOCALID_RUTA22_RIVAL
	call_if_eq VAR_TEMP_1, 0, Ruta22_EventScript_LateRivalApproach
	call_if_eq VAR_TEMP_1, 1, Ruta22_EventScript_LateRivalApproach
	call_if_eq VAR_TEMP_1, 2, Ruta22_EventScript_LateRivalApproachBottom
	msgbox Ruta22_Text_LateRivalIntro
	setvar VAR_LAST_TALKED, LOCALID_RUTA22_RIVAL
	call_if_eq VAR_STARTER_MON, 2, Ruta22_EventScript_LateRivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, Ruta22_EventScript_LateRivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, Ruta22_EventScript_LateRivalCharmander
	msgbox Ruta22_Text_LateRivalPostBattle
	closemessage
	delay 10
	playbgm MUS_RG_RIVAL_EXIT, 0
	applymovement LOCALID_RUTA22_RIVAL, Ruta22_Movement_LateRivalExit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_RUTA22_RIVAL
	setvar VAR_MAP_SCENE_RUTA_22, 4
	releaseall
	end

.global Ruta22_EventScript_LateRivalApproach
Ruta22_EventScript_LateRivalApproach::
	applymovement LOCALID_RUTA22_RIVAL, Ruta22_Movement_RivalApproach
	waitmovement 0
	return

.global Ruta22_EventScript_LateRivalApproachBottom
Ruta22_EventScript_LateRivalApproachBottom::
	applymovement LOCALID_RUTA22_RIVAL, Ruta22_Movement_RivalApproachBottom
	applymovement LOCALID_PLAYER, Ruta22_Movement_PlayerFaceRival
	waitmovement 0
	return

.global Ruta22_EventScript_LateRivalSquirtle
Ruta22_EventScript_LateRivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_RUTA22_LATE_SQUIRTLE, Ruta22_Text_LateRivalDefeat
	return

.global Ruta22_EventScript_LateRivalBulbasaur
Ruta22_EventScript_LateRivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_RUTA22_LATE_BULBASAUR, Ruta22_Text_LateRivalDefeat
	return

.global Ruta22_EventScript_LateRivalCharmander
Ruta22_EventScript_LateRivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_RUTA22_LATE_CHARMANDER, Ruta22_Text_LateRivalDefeat
	return

.global Ruta22_Movement_LateRivalExit
Ruta22_Movement_LateRivalExit::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

.global Ruta22_EventScript_LeagueGateSign
Ruta22_EventScript_LeagueGateSign::
	msgbox Ruta22_Text_LeagueGateSign, MSGBOX_SIGN
	end

.global Ruta22_Text_EarlyRivalIntro
Ruta22_Text_EarlyRivalIntro::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ruta22_Text_EarlyRivalDefeat
Ruta22_Text_EarlyRivalDefeat::
	.string  "..."
	.string  "..."

.global Ruta22_Text_EarlyRivalPostBattle
Ruta22_Text_EarlyRivalPostBattle::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

@ Translated in RB as "{RIVAL}: What? Why do I have 2 POKéMON? You should catch some more too!"
.global Ruta22_Text_RivalShouldCatchSomeMons
Ruta22_Text_RivalShouldCatchSomeMons::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ruta22_Text_LateRivalIntro
Ruta22_Text_LateRivalIntro::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ruta22_Text_LateRivalDefeat
Ruta22_Text_LateRivalDefeat::
	.string  "..."
	.string  "..."

.global Ruta22_Text_LateRivalPostBattle
Ruta22_Text_LateRivalPostBattle::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

@ Translated in RB as "{RIVAL}: Hahaha! {PLAYER}! That's your best? You're nowhere near as good as me, pal! Go train some more! You loser!"
.global Ruta22_Text_LateRivalVictory
Ruta22_Text_LateRivalVictory::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ruta22_Text_LeagueGateSign
Ruta22_Text_LeagueGateSign::
	.string  "..."
	.string  "..."


.global Ruta_22_EventScript_EarlyRivalTriggerTop
.global Ruta_22_EventScript_EarlyRivalTriggerTop
Ruta_22_EventScript_EarlyRivalTriggerTop::
	goto Ruta22_EventScript_EarlyRivalTriggerTop

.global Ruta_22_EventScript_EarlyRivalTriggerMid
.global Ruta_22_EventScript_EarlyRivalTriggerMid
Ruta_22_EventScript_EarlyRivalTriggerMid::
	goto Ruta22_EventScript_EarlyRivalTriggerMid

.global Ruta_22_EventScript_EarlyRivalTriggerBottom
.global Ruta_22_EventScript_EarlyRivalTriggerBottom
Ruta_22_EventScript_EarlyRivalTriggerBottom::
	goto Ruta22_EventScript_EarlyRivalTriggerBottom

.global Ruta_22_EventScript_LateRivalTriggerTop
.global Ruta_22_EventScript_LateRivalTriggerTop
Ruta_22_EventScript_LateRivalTriggerTop::
	goto Ruta22_EventScript_LateRivalTriggerTop

.global Ruta_22_EventScript_LateRivalTriggerMid
.global Ruta_22_EventScript_LateRivalTriggerMid
Ruta_22_EventScript_LateRivalTriggerMid::
	goto Ruta22_EventScript_LateRivalTriggerMid

.global Ruta_22_EventScript_LateRivalTriggerBottom
.global Ruta_22_EventScript_LateRivalTriggerBottom
Ruta_22_EventScript_LateRivalTriggerBottom::
	goto Ruta22_EventScript_LateRivalTriggerBottom

.global Ruta_22_EventScript_LeagueGateSign
.global Ruta_22_EventScript_LeagueGateSign
Ruta_22_EventScript_LeagueGateSign::
	goto Ruta22_EventScript_LeagueGateSign
