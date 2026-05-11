Ruta_46_MapScripts::
	.byte 0


Ruta_46_EventScript_Bailey::
	trainerbattle_single TRAINER_BAILEY, Ruta_46_Text_BaileyIntro, Ruta_46_Text_BaileyDefeated
	msgbox Ruta_46_Text_BaileyPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_46_EventScript_Ted::
	trainerbattle_single TRAINER_TED, Ruta_46_Text_TedIntro, Ruta_46_Text_TedDefeated
	msgbox Ruta_46_Text_TedPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_46_EventScript_Erin::
	trainerbattle_single TRAINER_ERIN, Ruta_46_Text_ErinIntro, Ruta_46_Text_ErinDefeated
	msgbox Ruta_46_Text_ErinPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_46_EventScript_RouteSign::
	msgbox Ruta_46_EventScript_RouteSign_Text_0, MSGBOX_SIGN
	return


Ruta_46_EventScript_RouteSign_Text_0:
	.string "ROUTE 46\n"
	.string "MOUNTAIN ROAD AHEAD$"
