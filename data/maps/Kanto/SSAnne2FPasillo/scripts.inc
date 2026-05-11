.global SSAnne2FPasillo_MapScripts
SSAnne2FPasillo_MapScripts::
	.byte 0

.global SSAnne_2F_Corridor_EventScript_RivalTriggerLeft
SSAnne_2F_Corridor_EventScript_RivalTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto SSAnne_2F_Corridor_EventScript_RivalTrigger
	end

.global SSAnne_2F_Corridor_EventScript_RivalTriggerMid
SSAnne_2F_Corridor_EventScript_RivalTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	goto SSAnne_2F_Corridor_EventScript_RivalTrigger
	end

.global SSAnne_2F_Corridor_EventScript_RivalTriggerRight
SSAnne_2F_Corridor_EventScript_RivalTriggerRight::
	lockall
	setvar VAR_TEMP_1, 2
	goto SSAnne_2F_Corridor_EventScript_RivalTrigger
	end

.global SSAnne_2F_Corridor_EventScript_RivalTrigger
SSAnne_2F_Corridor_EventScript_RivalTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	playse SE_EXIT
	delay 5
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	addobject LOCALID_SS_ANNE_RIVAL
	delay 10
	applymovement LOCALID_SS_ANNE_RIVAL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 20
	call_if_eq VAR_TEMP_1, 0, SSAnne_2F_Corridor_EventScript_RivalApproachLeft
	call_if_eq VAR_TEMP_1, 1, SSAnne_2F_Corridor_EventScript_RivalApproachMid
	call_if_eq VAR_TEMP_1, 2, SSAnne_2F_Corridor_EventScript_RivalApproachRight
	msgbox SSAnne_2F_Corridor_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_SS_ANNE_RIVAL
	call_if_eq VAR_STARTER_MON, 2, SSAnne_2F_Corridor_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, SSAnne_2F_Corridor_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, SSAnne_2F_Corridor_EventScript_RivalCharmander
	msgbox SSAnne_2F_Corridor_Text_RivalPostBattle
	closemessage
	delay 10
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, SSAnne_2F_Corridor_EventScript_RivalExitLeft
	call_if_eq VAR_TEMP_1, 1, SSAnne_2F_Corridor_EventScript_RivalExitMid
	call_if_eq VAR_TEMP_1, 2, SSAnne_2F_Corridor_EventScript_RivalExitRight
	fadedefaultbgm
	removeobject LOCALID_SS_ANNE_RIVAL
	setvar VAR_MAP_SCENE_S_ANNE_2_F_PASILLO, 1
	releaseall
	end

.global SSAnne_2F_Corridor_EventScript_RivalApproachLeft
SSAnne_2F_Corridor_EventScript_RivalApproachLeft::
	applymovement LOCALID_SS_ANNE_RIVAL, SSAnne_2F_Corridor_Movement_RivalApproachLeft
	waitmovement 0
	return

.global SSAnne_2F_Corridor_EventScript_RivalApproachMid
SSAnne_2F_Corridor_EventScript_RivalApproachMid::
	applymovement LOCALID_SS_ANNE_RIVAL, SSAnne_2F_Corridor_Movement_RivalApproachMid
	applymovement LOCALID_PLAYER, SSAnne_2F_Corridor_Movement_PlayerFaceRivalMid
	waitmovement 0
	return

.global SSAnne_2F_Corridor_EventScript_RivalApproachRight
SSAnne_2F_Corridor_EventScript_RivalApproachRight::
	applymovement LOCALID_PLAYER, SSAnne_2F_Corridor_Movement_PlayerFaceRivalRight
	applymovement LOCALID_SS_ANNE_RIVAL, SSAnne_2F_Corridor_Movement_RivalApproachRight
	waitmovement 0
	return

.global SSAnne_2F_Corridor_EventScript_RivalSquirtle
SSAnne_2F_Corridor_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_SS_ANNE_SQUIRTLE, SSAnne_2F_Corridor_Text_RivalDefeat
	return

.global SSAnne_2F_Corridor_EventScript_RivalBulbasaur
SSAnne_2F_Corridor_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_SS_ANNE_BULBASAUR, SSAnne_2F_Corridor_Text_RivalDefeat
	return

.global SSAnne_2F_Corridor_EventScript_RivalCharmander
SSAnne_2F_Corridor_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_SS_ANNE_CHARMANDER, SSAnne_2F_Corridor_Text_RivalDefeat
	return

.global SSAnne_2F_Corridor_EventScript_RivalExitLeft
SSAnne_2F_Corridor_EventScript_RivalExitLeft::
	applymovement LOCALID_SS_ANNE_RIVAL, SSAnne_2F_Corridor_Movement_RivalExitLeft
	waitmovement 0
	return

.global SSAnne_2F_Corridor_EventScript_RivalExitMid
SSAnne_2F_Corridor_EventScript_RivalExitMid::
	applymovement LOCALID_SS_ANNE_RIVAL, SSAnne_2F_Corridor_Movement_RivalExitMid
	waitmovement 0
	return

.global SSAnne_2F_Corridor_EventScript_RivalExitRight
SSAnne_2F_Corridor_EventScript_RivalExitRight::
	applymovement LOCALID_SS_ANNE_RIVAL, SSAnne_2F_Corridor_Movement_RivalExitRight
	waitmovement 0
	return

.global SSAnne_2F_Corridor_Movement_PlayerFaceRivalRight
SSAnne_2F_Corridor_Movement_PlayerFaceRivalRight::
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

.global SSAnne_2F_Corridor_Movement_PlayerFaceRivalMid
SSAnne_2F_Corridor_Movement_PlayerFaceRivalMid::
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

.global SSAnne_2F_Corridor_Movement_RivalApproachLeft
SSAnne_2F_Corridor_Movement_RivalApproachLeft::
	walk_down
	walk_down
	walk_down
	step_end

.global SSAnne_2F_Corridor_Movement_RivalApproachMid
SSAnne_2F_Corridor_Movement_RivalApproachMid::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

.global SSAnne_2F_Corridor_Movement_RivalApproachRight
SSAnne_2F_Corridor_Movement_RivalApproachRight::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	delay_4
	step_end

.global SSAnne_2F_Corridor_Movement_RivalExitLeft
SSAnne_2F_Corridor_Movement_RivalExitLeft::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

.global SSAnne_2F_Corridor_Movement_RivalExitMid
SSAnne_2F_Corridor_Movement_RivalExitMid::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

.global SSAnne_2F_Corridor_Movement_RivalExitRight
SSAnne_2F_Corridor_Movement_RivalExitRight::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

.global SSAnne_2F_Corridor_EventScript_Sailor
SSAnne_2F_Corridor_EventScript_Sailor::
	msgbox SSAnne_2F_Corridor_Text_ThisShipIsLuxuryLiner, MSGBOX_NPC
	end

.global SSAnne_2F_Corridor_Text_ThisShipIsLuxuryLiner
SSAnne_2F_Corridor_Text_ThisShipIsLuxuryLiner::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global SSAnne_2F_Corridor_Text_RivalIntro
SSAnne_2F_Corridor_Text_RivalIntro::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global SSAnne_2F_Corridor_Text_RivalDefeat
SSAnne_2F_Corridor_Text_RivalDefeat::
	.string  "..."
	.string  "..."
	.string  "..."

.global SSAnne_2F_Corridor_Text_RivalVictory
SSAnne_2F_Corridor_Text_RivalVictory::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global SSAnne_2F_Corridor_Text_RivalPostBattle
SSAnne_2F_Corridor_Text_RivalPostBattle::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."


.global SSAnne2FPasillo_EventScript_RivalTriggerLeft
.global SSAnne2FPasillo_EventScript_RivalTriggerLeft
SSAnne2FPasillo_EventScript_RivalTriggerLeft::
goto SSAnne_2F_Corridor_EventScript_RivalTriggerLeft

.global SSAnne2FPasillo_EventScript_RivalTriggerRight
.global SSAnne2FPasillo_EventScript_RivalTriggerRight
SSAnne2FPasillo_EventScript_RivalTriggerRight::
goto SSAnne_2F_Corridor_EventScript_RivalTriggerRight

.global SSAnne2FPasillo_EventScript_Sailor
.global SSAnne2FPasillo_EventScript_Sailor
SSAnne2FPasillo_EventScript_Sailor::
goto SSAnne_2F_Corridor_EventScript_Sailor

.global SSAnne2FPasillo_EventScript_RivalTriggerMid
.global SSAnne2FPasillo_EventScript_RivalTriggerMid
SSAnne2FPasillo_EventScript_RivalTriggerMid::
goto SSAnne_2F_Corridor_EventScript_RivalTriggerMid
