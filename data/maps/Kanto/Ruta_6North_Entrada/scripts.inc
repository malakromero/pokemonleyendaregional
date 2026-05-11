.global Ruta_6North_Entrada_MapScripts
Ruta_6North_Entrada_MapScripts::
	.byte 0

.global Ruta6_NorthEntrance_EventScript_Guard
Ruta6_NorthEntrance_EventScript_Guard::
	msgbox Ruta6_NorthEntrance_Text_HiHowsItGoing, MSGBOX_NPC
	end

.global Ruta6_NorthEntrance_EventScript_GuardTriggerLeft
Ruta6_NorthEntrance_EventScript_GuardTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto Ruta6_NorthEntrance_EventScript_GuardTrigger
	end

.global Ruta6_NorthEntrance_EventScript_GuardTriggerMid
Ruta6_NorthEntrance_EventScript_GuardTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	goto Ruta6_NorthEntrance_EventScript_GuardTrigger
	end

.global Ruta6_NorthEntrance_EventScript_GuardTriggerRight
Ruta6_NorthEntrance_EventScript_GuardTriggerRight::
	lockall
	setvar VAR_TEMP_1, 2
	goto Ruta6_NorthEntrance_EventScript_GuardTrigger
	end

.global Ruta6_NorthEntrance_EventScript_GuardTrigger
Ruta6_NorthEntrance_EventScript_GuardTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto_if_set FLAG_GOT_TEA, Ruta6_NorthEntrance_EventScript_GiveTea
	msgbox Ruta6_NorthEntrance_Text_ThirstyOnGuardDuty
	closemessage
	applymovement LOCALID_PLAYER, Ruta6_NorthEntrance_Movement_BlockPlayerEntry
	waitmovement 0
	releaseall
	end

.global Ruta6_NorthEntrance_EventScript_GiveTea
Ruta6_NorthEntrance_EventScript_GiveTea::
	removeitem ITEM_TEA
	goto Ruta6_NorthEntrance_EventScript_GuardDrinkTea
	end

.global Ruta6_NorthEntrance_EventScript_GuardDrinkTea
Ruta6_NorthEntrance_EventScript_GuardDrinkTea::
	msgbox Ruta6_NorthEntrance_Text_ThatTeaLooksTasty
	closemessage
	call_if_eq VAR_TEMP_1, 0, Ruta6_NorthEntrance_EventScript_WalkToGuardLeft
	call_if_eq VAR_TEMP_1, 1, Ruta6_NorthEntrance_EventScript_WalkToGuardMid
	call_if_eq VAR_TEMP_1, 2, Ruta6_NorthEntrance_EventScript_WalkToGuardRight
	msgbox Ruta6_NorthEntrance_Text_ThanksIllShareTeaWithGuards
	setvar VAR_MAP_SCENE_RUTA_5_6_7_8_GATES, 1
	releaseall
	end

.global Ruta6_NorthEntrance_EventScript_WalkToGuardLeft
Ruta6_NorthEntrance_EventScript_WalkToGuardLeft::
	applymovement LOCALID_PLAYER, Ruta6_NorthEntrance_Movement_WalkToGuardLeft
	waitmovement 0
	return

.global Ruta6_NorthEntrance_EventScript_WalkToGuardMid
Ruta6_NorthEntrance_EventScript_WalkToGuardMid::
	applymovement LOCALID_PLAYER, Ruta6_NorthEntrance_Movement_WalkToGuardMid
	waitmovement 0
	return

.global Ruta6_NorthEntrance_EventScript_WalkToGuardRight
Ruta6_NorthEntrance_EventScript_WalkToGuardRight::
	applymovement LOCALID_PLAYER, Ruta6_NorthEntrance_Movement_WalkToGuardRight
	waitmovement 0
	return

.global Ruta6_NorthEntrance_Movement_WalkToGuardLeft
Ruta6_NorthEntrance_Movement_WalkToGuardLeft::
	walk_right
	walk_right
	step_end

.global Ruta6_NorthEntrance_Movement_WalkToGuardMid
Ruta6_NorthEntrance_Movement_WalkToGuardMid::
	walk_right
	step_end

.global Ruta6_NorthEntrance_Movement_WalkToGuardRight
Ruta6_NorthEntrance_Movement_WalkToGuardRight::
	walk_in_place_right
	step_end

.global Ruta6_NorthEntrance_Movement_BlockPlayerEntry
Ruta6_NorthEntrance_Movement_BlockPlayerEntry::
	walk_down
	step_end

.global Ruta6_NorthEntrance_Text_ThirstyOnGuardDuty
Ruta6_NorthEntrance_Text_ThirstyOnGuardDuty::
	.string "I'm on guard duty.\n"
	.string "Gee, I'm thirsty, though!\p"
	.string "Oh, wait there, the road's closed.$"

.global Ruta6_NorthEntrance_Text_ThatTeaLooksTasty
Ruta6_NorthEntrance_Text_ThatTeaLooksTasty::
	.string "Oh, that TEA…\n"
	.string "It looks awfully tasty…$"

.global Ruta6_NorthEntrance_Text_ThanksIllShareTeaWithGuards
Ruta6_NorthEntrance_Text_ThanksIllShareTeaWithGuards::
	.string "Huh? I can have this drink?\n"
	.string "Gee, thanks!\l"
	.string "… …\l"
	.string "Glug, glug…\l"
	.string "… …\l"
	.string "Gulp…\l"
	.string "If you want to go to SAFFRON\l"
	.string "CITY…\l"
	.string "… …\l"
	.string "You can go on through.\p"
	.string "I'll share this TEA with the other\n"
	.string "guards!$"

.global Ruta6_NorthEntrance_Text_HiHowsItGoing
Ruta6_NorthEntrance_Text_HiHowsItGoing::
	.string "Hi, how's it going?$"


.global Ruta_6North_Entrada_EventScript_Guard
.global Ruta_6North_Entrada_EventScript_Guard
Ruta_6North_Entrada_EventScript_Guard::
	goto Ruta6_NorthEntrance_EventScript_Guard

.global Ruta_6North_Entrada_EventScript_GuardTriggerLeft
.global Ruta_6North_Entrada_EventScript_GuardTriggerLeft
Ruta_6North_Entrada_EventScript_GuardTriggerLeft::
	goto Ruta6_NorthEntrance_EventScript_GuardTriggerLeft

.global Ruta_6North_Entrada_EventScript_GuardTriggerMid
.global Ruta_6North_Entrada_EventScript_GuardTriggerMid
Ruta_6North_Entrada_EventScript_GuardTriggerMid::
	goto Ruta6_NorthEntrance_EventScript_GuardTriggerMid

.global Ruta_6North_Entrada_EventScript_GuardTriggerRight
.global Ruta_6North_Entrada_EventScript_GuardTriggerRight
Ruta_6North_Entrada_EventScript_GuardTriggerRight::
	goto Ruta6_NorthEntrance_EventScript_GuardTriggerRight
