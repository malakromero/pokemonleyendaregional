Ruta_126_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_126_OnTransition
	.byte 0

Ruta_126_OnTransition:
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	end

Ruta_126_EventScript_Barry::
	trainerbattle_single TRAINER_BARRY, Ruta_126_Text_BarryIntro, Ruta_126_Text_BarryDefeat
	msgbox Ruta_126_Text_BarryPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_126_EventScript_Dean::
	trainerbattle_single TRAINER_DEAN, Ruta_126_Text_DeanIntro, Ruta_126_Text_DeanDefeat
	msgbox Ruta_126_Text_DeanPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_126_EventScript_Nikki::
	trainerbattle_single TRAINER_NIKKI, Ruta_126_Text_NikkiIntro, Ruta_126_Text_NikkiDefeat
	msgbox Ruta_126_Text_NikkiPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_126_EventScript_Brenda::
	trainerbattle_single TRAINER_BRENDA, Ruta_126_Text_BrendaIntro, Ruta_126_Text_BrendaDefeat
	msgbox Ruta_126_Text_BrendaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_126_EventScript_Leonardo::
	trainerbattle_single TRAINER_LEONARDO, Ruta_126_Text_LeonardoIntro, Ruta_126_Text_LeonardoDefeat
	msgbox Ruta_126_Text_LeonardoPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_126_EventScript_Isobel::
	trainerbattle_single TRAINER_ISOBEL, Ruta_126_Text_IsobelIntro, Ruta_126_Text_IsobelDefeat
	msgbox Ruta_126_Text_IsobelPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_126_EventScript_Sienna::
	trainerbattle_single TRAINER_SIENNA, Ruta_126_Text_SiennaIntro, Ruta_126_Text_SiennaDefeat
	msgbox Ruta_126_Text_SiennaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_126_EventScript_Pablo::
	trainerbattle_single TRAINER_PABLO_1, Ruta_126_Text_PabloIntro, Ruta_126_Text_PabloDefeat, Ruta_126_EventScript_RegisterPablo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_126_EventScript_RematchPablo
	msgbox Ruta_126_Text_PabloPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_126_EventScript_RegisterPablo::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_126_Text_PabloRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_PABLO_1
	release
	end

Ruta_126_EventScript_RematchPablo::
	trainerbattle_rematch TRAINER_PABLO_1, Ruta_126_Text_PabloRematchIntro, Ruta_126_Text_PabloRematchDefeat
	msgbox Ruta_126_Text_PabloPostRematch, MSGBOX_AUTOCLOSE
	end

