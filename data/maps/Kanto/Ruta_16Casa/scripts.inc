.global Ruta_16Casa_MapScripts
Ruta_16Casa_MapScripts::
	.byte 0

.global Ruta16_Casa_EventScript_Woman
Ruta16_Casa_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM02, Ruta16_Casa_EventScript_AlreadyGotHM02
	msgbox Ruta16_Casa_Text_FoundMySecretRetreat
	checkitemspace ITEM_HM02
	goto_if_eq VAR_RESULT, FALSE, Ruta16_Casa_EventScript_NoRoomForHM02
	giveitem_msg Ruta16_Casa_Text_ReceivedHM02FromGirl, ITEM_HM02
	msgbox Ruta16_Casa_Text_ExplainHM02
	setflag FLAG_GOT_HM02
	release
	end

.global Ruta16_Casa_EventScript_NoRoomForHM02
Ruta16_Casa_EventScript_NoRoomForHM02::
	msgbox Ruta16_Casa_Text_DontHaveAnyRoomForThis
	release
	end

.global Ruta16_Casa_EventScript_AlreadyGotHM02
Ruta16_Casa_EventScript_AlreadyGotHM02::
	msgbox Ruta16_Casa_Text_ExplainHM02
	release
	end

.global Ruta16_Casa_EventScript_Fearow
Ruta16_Casa_EventScript_Fearow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FEAROW, CRY_MODE_NORMAL
	msgbox Ruta16_Casa_Text_Fearow
	waitmoncry
	release
	end

.global Ruta16_Casa_Text_FoundMySecretRetreat
Ruta16_Casa_Text_FoundMySecretRetreat::
	.string "Oh, dear.\n"
	.string "You've found my secret retreat.\p"
	.string "Please don't tell anyone I'm here.\n"
	.string "I'll make it up to you with this!$"

.global Ruta16_Casa_Text_ReceivedHM02FromGirl
Ruta16_Casa_Text_ReceivedHM02FromGirl::
	.string "{PLAYER} received HM02\n"
	.string "from the girl.$"

.global Ruta16_Casa_Text_ExplainHM02
Ruta16_Casa_Text_ExplainHM02::
	.string "HM02 is FLY.\n"
	.string "It's a wonderfully convenient move.\p"
	.string "Please, put it to good use.$"

.global Ruta16_Casa_Text_DontHaveAnyRoomForThis
Ruta16_Casa_Text_DontHaveAnyRoomForThis::
	.string "You don't have any room for this.$"

.global Ruta16_Casa_Text_Fearow
Ruta16_Casa_Text_Fearow::
	.string "FEAROW: Kyueen!$"


.global Ruta_16Casa_EventScript_Woman
.global Ruta_16Casa_EventScript_Woman
Ruta_16Casa_EventScript_Woman::
	goto Ruta16_Casa_EventScript_Woman

.global Ruta_16Casa_EventScript_Fearow
.global Ruta_16Casa_EventScript_Fearow
Ruta_16Casa_EventScript_Fearow::
	goto Ruta16_Casa_EventScript_Fearow
