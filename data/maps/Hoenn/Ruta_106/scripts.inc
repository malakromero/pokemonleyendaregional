Ruta_106_MapScripts::
	.byte 0

Ruta_106_EventScript_TrainerTipsSign::
	msgbox Ruta_106_Text_TrainerTips, MSGBOX_SIGN
	end

Ruta_106_EventScript_Douglas::
	trainerbattle_single TRAINER_DOUGLAS, Ruta_106_Text_DouglasIntro, Ruta_106_Text_DouglasDefeated
	msgbox Ruta_106_Text_DouglasPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_106_EventScript_Kyla::
	trainerbattle_single TRAINER_KYLA, Ruta_106_Text_KylaIntro, Ruta_106_Text_KylaDefeated
	msgbox Ruta_106_Text_KylaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_106_EventScript_Elliot::
	trainerbattle_single TRAINER_ELLIOT_1, Ruta_106_Text_ElliotIntro, Ruta_106_Text_ElliotDefeated, Ruta_106_EventScript_ElliotRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_106_EventScript_ElliotRematch
	msgbox Ruta_106_Text_ElliotPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_106_EventScript_ElliotRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_106_Text_ElliotRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ELLIOT_1
	release
	end

Ruta_106_EventScript_ElliotRematch::
	trainerbattle_rematch TRAINER_ELLIOT_1, Ruta_106_Text_ElliotRematchIntro, Ruta_106_Text_ElliotRematchDefeated
	msgbox Ruta_106_Text_ElliotRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_106_EventScript_Ned::
	trainerbattle_single TRAINER_NED, Ruta_106_Text_NedIntro, Ruta_106_Text_NedDefeated
	msgbox Ruta_106_Text_NedPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_106_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "Advice on catching POKéMON with a ROD:\n"
	.string "Press the A Button if you get a bite.$"

