Ruta_35_MapScripts::
	.byte 0


Ruta_35_EventScript_Ivan::
	trainerbattle_single TRAINER_IVAN, Ruta_35_Text_IvanIntro, Ruta_35_Text_IvanDefeated
	msgbox Ruta_35_Text_IvanPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Elliot::
	trainerbattle_single TRAINER_ELLIOT, Ruta_35_Text_ElliotIntro, Ruta_35_Text_ElliotDefeated
	msgbox Ruta_35_Text_ElliotPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Brooke::
	trainerbattle_single TRAINER_BROOKE, Ruta_35_Text_BrookeIntro, Ruta_35_Text_BrookeDefeated
	msgbox Ruta_35_Text_BrookePostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Kim::
	trainerbattle_single TRAINER_KIM, Ruta_35_Text_KimIntro, Ruta_35_Text_KimDefeated
	msgbox Ruta_35_Text_KimPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Bryan::
	trainerbattle_single TRAINER_BRYAN, Ruta_35_Text_BryanIntro, Ruta_35_Text_BryanDefeated
	msgbox Ruta_35_Text_BryanPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Walt::
	trainerbattle_single TRAINER_WALT, Ruta_35_Text_WaltIntro, Ruta_35_Text_WaltDefeated
	msgbox Ruta_35_Text_WaltPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Arnie::
	trainerbattle_single TRAINER_ARNIE, Ruta_35_Text_ArnieIntro, Ruta_35_Text_ArnieDefeated
	msgbox Ruta_35_Text_ArniePostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Irwin::
	trainerbattle_single TRAINER_IRWIN, Ruta_35_Text_IrwinIntro, Ruta_35_Text_IrwinDefeated
	msgbox Ruta_35_Text_IrwinPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_35_EventScript_Dirk::
	lock
	faceplayer
	gettime
	compare VAR_0x8002, 3
	goto_if_eq Ruta_35_EventScript_Dirk_2
	msgbox Ruta_35_EventScript_Dirk_Text_0
Ruta_35_EventScript_Dirk_1:
	release
	return

Ruta_35_EventScript_Dirk_2:
	trainerbattle_single TRAINER_DIRK, Ruta_35_Text_DirkIntro, Ruta_35_Text_DirkDefeated
	msgbox Ruta_35_Text_DirkPostBattle
	goto Ruta_35_EventScript_Dirk_1


Ruta_35_EventScript_RouteSign::
	msgbox Ruta_35_EventScript_RouteSign_Text_0, MSGBOX_SIGN
	return


Ruta_35_EventScript_Dirk_Text_0:
	.string "Your POKéMON look pretty tough.\n"
	.string "You could go anywhere safely.$"

Ruta_35_EventScript_RouteSign_Text_0:
	.string "ROUTE 35$"
