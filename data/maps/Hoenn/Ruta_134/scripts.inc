Ruta_134_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ruta_134_OnResume
	.byte 0

Ruta_134_OnResume:
	setdivewarp MAP_HOENN_UNDERWATER_RUTA_134, 8, 6
	end

Ruta_134_EventScript_Jack::
	trainerbattle_single TRAINER_JACK, Ruta_134_Text_JackIntro, Ruta_134_Text_JackDefeat
	msgbox Ruta_134_Text_JackPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Laurel::
	trainerbattle_single TRAINER_LAUREL, Ruta_134_Text_LaurelIntro, Ruta_134_Text_LaurelDefeat
	msgbox Ruta_134_Text_LaurelPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Alex::
	trainerbattle_single TRAINER_ALEX, Ruta_134_Text_AlexIntro, Ruta_134_Text_AlexDefeat
	msgbox Ruta_134_Text_AlexPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Aaron::
	trainerbattle_single TRAINER_AARON, Ruta_134_Text_AaronIntro, Ruta_134_Text_AaronDefeat
	msgbox Ruta_134_Text_AaronPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Hitoshi::
	trainerbattle_single TRAINER_HITOSHI, Ruta_134_Text_HitoshiIntro, Ruta_134_Text_HitoshiDefeat
	msgbox Ruta_134_Text_HitoshiPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Hudson::
	trainerbattle_single TRAINER_HUDSON, Ruta_134_Text_HudsonIntro, Ruta_134_Text_HudsonDefeat
	msgbox Ruta_134_Text_HudsonPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Reyna::
	trainerbattle_single TRAINER_REYNA, Ruta_134_Text_ReynaIntro, Ruta_134_Text_ReynaDefeat
	msgbox Ruta_134_Text_ReynaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Marley::
	trainerbattle_single TRAINER_MARLEY, Ruta_134_Text_MarleyIntro, Ruta_134_Text_MarleyDefeat
	msgbox Ruta_134_Text_MarleyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_134_EventScript_Kelvin::
	trainerbattle_single TRAINER_KELVIN, Ruta_134_Text_KelvinIntro, Ruta_134_Text_KelvinDefeat
	msgbox Ruta_134_Text_KelvinPostBattle, MSGBOX_AUTOCLOSE
	end

