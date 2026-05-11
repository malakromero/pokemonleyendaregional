Ruta_34_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_34_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Ruta_34_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	goto_if_set FLAG_PENDING_DAYCARE_EGG, Ruta_34_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	setflag FLAG_HIDE_RUTA_34_DAYCARE_MAN_OUTSIDE
	return

Ruta_34_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
	clearflag FLAG_HIDE_RUTA_34_DAYCARE_MAN_OUTSIDE
	return


Ruta_34_EventScript_Todd::
	trainerbattle_single TRAINER_TODD, Ruta_34_Text_ToddIntro, Ruta_34_Text_ToddDefeated
	msgbox Ruta_34_Text_ToddPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_34_EventScript_Samuel::
	trainerbattle_single TRAINER_SAMUEL, Ruta_34_Text_SamuelIntro, Ruta_34_Text_SamuelDefeated
	msgbox Ruta_34_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_34_EventScript_Ian::
	trainerbattle_single TRAINER_IAN, Ruta_34_Text_IanIntro, Ruta_34_Text_IanDefeated
	msgbox Ruta_34_Text_IanPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_34_EventScript_Gina::
	trainerbattle_single TRAINER_GINA, Ruta_34_Text_GinaIntro, Ruta_34_Text_GinaDefeated
	msgbox Ruta_34_Text_GinaPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_34_EventScript_Keith::
	lock
	faceplayer
	gettime
	compare VAR_0x8002, 3
	goto_if_eq Ruta_34_EventScript_Keith_2
	msgbox Ruta_34_EventScript_Keith_Text_0
Ruta_34_EventScript_Keith_1:
	release
	return

Ruta_34_EventScript_Keith_2:
	trainerbattle_single TRAINER_KEITH, Ruta_34_Text_KeithIntro, Ruta_34_Text_KeithDefeated
	msgbox Ruta_34_Text_KeithPostBattle
	goto Ruta_34_EventScript_Keith_1


Ruta_34_EventScript_Brandon::
	trainerbattle_single TRAINER_BRANDON, Ruta_34_Text_BrandonIntro, Ruta_34_Text_BrandonDefeated
	msgbox Ruta_34_Text_BrandonPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_34_EventScript_Irene::
	trainerbattle_single TRAINER_IRENE, Ruta_34_Text_IreneIntro, Ruta_34_Text_IreneDefeated
	checktrainerflag TRAINER_KATE
	goto_if 0, Ruta_34_EventScript_Irene_2
	msgbox Ruta_34_Text_IrenePostBattle
Ruta_34_EventScript_Irene_1:
	release
	return

Ruta_34_EventScript_Irene_2:
	msgbox Ruta_34_EventScript_Irene_Text_0
	goto Ruta_34_EventScript_Irene_1


Ruta_34_EventScript_Jenn::
	trainerbattle_single TRAINER_JENN, Ruta_34_Text_JennIntro, Ruta_34_Text_JennDefeated
	checktrainerflag TRAINER_KATE
	goto_if 0, Ruta_34_EventScript_Jenn_2
	msgbox Ruta_34_Text_JennPostBattle
Ruta_34_EventScript_Jenn_1:
	release
	return

Ruta_34_EventScript_Jenn_2:
	msgbox Ruta_34_EventScript_Jenn_Text_0
	goto Ruta_34_EventScript_Jenn_1


Ruta_34_EventScript_Kate::
	trainerbattle_single TRAINER_KATE, Ruta_34_Text_KateIntro, Ruta_34_Text_KateDefeated
	goto_if_unset FLAG_RECEIVED_SOFT_SAND_FROM_KATE, Ruta_34_EventScript_Kate_2
Ruta_34_EventScript_Kate_1:
	msgbox Ruta_34_Text_KatePostBattle, MSGBOX_AUTOCLOSE
	return

Ruta_34_EventScript_Kate_2:
	msgbox Ruta_34_EventScript_Kate_Text_0
	giveitem ITEM_SOFT_SAND
	compare VAR_RESULT, 0
	goto_if_eq Ruta_34_EventScript_Kate_5
Ruta_34_EventScript_Kate_4:
	setflag FLAG_RECEIVED_SOFT_SAND_FROM_KATE
	goto Ruta_34_EventScript_Kate_1

Ruta_34_EventScript_Kate_5:
	goto Common_EventScript_ShowBagIsFull
	goto Ruta_34_EventScript_Kate_4


Ruta_34_EventScript_DirectionsSign::
	msgbox Ruta_34_EventScript_DirectionsSign_Text_0, MSGBOX_SIGN
	return


Ruta_34_EventScript_TrainerTipsSign::
	msgbox Ruta_34_EventScript_TrainerTipsSign_Text_0, MSGBOX_SIGN
	return


Ruta_34_EventScript_DaycareSign::
	msgbox Ruta_34_EventScript_DaycareSign_Text_0, MSGBOX_SIGN
	return


Ruta_34_EventScript_Keith_Text_0:
	.string "I'm on patrol for suspicious\n"
	.string "individuals.$"

Ruta_34_EventScript_Irene_Text_0:
	.string "IRENE: My sister KATE will get\n"
	.string "you for this!$"

Ruta_34_EventScript_Jenn_Text_0:
	.string "JENN: Don't get cocky!\n"
	.string "My sister KATE is tough!$"

Ruta_34_EventScript_Kate_Text_0:
	.string "KATE: You're too strong.\n"
	.string "I didn't stand a chance.\p"
	.string "Here.\n"
	.string "You deserve this.$"

Ruta_34_EventScript_DirectionsSign_Text_0:
	.string "ROUTE 34\n"
	.string "GOLDENROD CITY - AZALEA TOWN\p"
	.string "ILEX FOREST SOMEWHERE BETWEEN$"

Ruta_34_EventScript_TrainerTipsSign_Text_0:
	.string "TRAINER TIPS\p"
	.string "BERRY trees grow new BERRIES\n"
	.string "every day.\p"
	.string "Make a note of which trees bear\n"
	.string "which BERRIES.$"

Ruta_34_EventScript_DaycareSign_Text_0:
	.string "DAY-CARE\n"
	.string "LET US RAISE YOUR POKéMON FOR YOU!$"
