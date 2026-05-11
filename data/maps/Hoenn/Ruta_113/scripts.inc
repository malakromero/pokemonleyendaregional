Ruta_113_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ruta_113_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_113_OnTransition
	.byte 0

Ruta_113_OnResume:
	setstepcallback STEP_CB_ASH
	end

Ruta_113_OnTransition:
	clearflag FLAG_FORCE_MIRAGE_TOWER_VISIBLE
	call Ruta_113_EventScript_CheckSetAshWeather
	end

Ruta_113_EventScript_CheckSetAshWeather::
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_lt VAR_TEMP_0, 19, Ruta_113_EventScript_DontSetAshWeather
	goto_if_gt VAR_TEMP_0, 84, Ruta_113_EventScript_DontSetAshWeather
	setweather WEATHER_VOLCANIC_ASH
	return

Ruta_113_EventScript_DontSetAshWeather::
	return

Ruta_113_EventScript_Gentleman::
	msgbox Ruta_113_Text_AshCanBeFashionedIntoGlass, MSGBOX_NPC
	end

Ruta_113_EventScript_NinjaBoy::
	msgbox Ruta_113_Text_FunWalkingThroughAsh, MSGBOX_NPC
	end

Ruta_113_EventScript_RouteSign111::
	msgbox Ruta_113_Text_RouteSign111, MSGBOX_SIGN
	end

Ruta_113_EventScript_RouteSignFallarbor::
	msgbox Ruta_113_Text_RouteSignFallarbor, MSGBOX_SIGN
	end

Ruta_113_EventScript_GlassWorkshopSign::
	msgbox Ruta_113_Text_GlassWorkshopSign, MSGBOX_SIGN
	end

Ruta_113_EventScript_TrainerTipsRegisterKeyItems::
	msgbox Ruta_113_Text_TrainerTipsRegisterKeyItems, MSGBOX_SIGN
	end

Ruta_113_EventScript_Jaylen::
	trainerbattle_single TRAINER_JAYLEN, Ruta_113_Text_JaylenIntro, Ruta_113_Text_JaylenDefeat
	msgbox Ruta_113_Text_JaylenPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Dillon::
	trainerbattle_single TRAINER_DILLON, Ruta_113_Text_DillonIntro, Ruta_113_Text_DillonDefeat
	msgbox Ruta_113_Text_DillonPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Madeline::
	trainerbattle_single TRAINER_MADELINE_1, Ruta_113_Text_MadelineIntro, Ruta_113_Text_MadelineDefeat, Ruta_113_EventScript_RegisterMadeline
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_113_EventScript_RematchMadeline
	msgbox Ruta_113_Text_MadelinePostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_113_EventScript_RegisterMadeline::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_113_Text_MadelineRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_MADELINE_1
	release
	end

Ruta_113_EventScript_RematchMadeline::
	trainerbattle_rematch TRAINER_MADELINE_1, Ruta_113_Text_MadelineRematchIntro, Ruta_113_Text_MadelineRematchDefeat
	msgbox Ruta_113_Text_MadelinePostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Lao::
	trainerbattle_single TRAINER_LAO_1, Ruta_113_Text_LaoIntro, Ruta_113_Text_LaoDefeat, Ruta_113_EventScript_RegisterLao
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_113_EventScript_RematchLao
	msgbox Ruta_113_Text_LaoPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_113_EventScript_RegisterLao::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_113_Text_LaoRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_LAO_1
	release
	end

Ruta_113_EventScript_RematchLao::
	trainerbattle_rematch TRAINER_LAO_1, Ruta_113_Text_LaoRematchIntro, Ruta_113_Text_LaoRematchDefeat
	msgbox Ruta_113_Text_LaoPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Lung::
	trainerbattle_single TRAINER_LUNG, Ruta_113_Text_LungIntro, Ruta_113_Text_LungDefeat
	msgbox Ruta_113_Text_LungPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Tori::
	trainerbattle_double TRAINER_TORI_AND_TIA, Ruta_113_Text_ToriIntro, Ruta_113_Text_ToriDefeat, Ruta_113_Text_ToriNotEnoughMons
	msgbox Ruta_113_Text_ToriPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Tia::
	trainerbattle_double TRAINER_TORI_AND_TIA, Ruta_113_Text_TiaIntro, Ruta_113_Text_TiaDefeat, Ruta_113_Text_TiaNotEnoughMons
	msgbox Ruta_113_Text_TiaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Sophie::
	trainerbattle_single TRAINER_SOPHIE, Ruta_113_Text_SophieIntro, Ruta_113_Text_SophieDefeat
	msgbox Ruta_113_Text_SophiePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Coby::
	trainerbattle_single TRAINER_COBY, Ruta_113_Text_CobyIntro, Ruta_113_Text_CobyDefeat
	msgbox Ruta_113_Text_CobyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Lawrence::
	trainerbattle_single TRAINER_LAWRENCE, Ruta_113_Text_LawrenceIntro, Ruta_113_Text_LawrenceDefeat
	msgbox Ruta_113_Text_LawrencePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_EventScript_Wyatt::
	trainerbattle_single TRAINER_WYATT, Ruta_113_Text_WyattIntro, Ruta_113_Text_WyattDefeat
	msgbox Ruta_113_Text_WyattPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_113_Text_AshCanBeFashionedIntoGlass:
	.string "Wahahaha! Today's technology is a\n"
	.string "wondrous thing!\p"
	.string "Take this volcanic ash here.\n"
	.string "It can be fashioned into glass.$"

Ruta_113_Text_FunWalkingThroughAsh:
	.string "It's fun walking through the volcano's\n"
	.string "ashes on the ground and grass.\p"
	.string "You can see where you walked--it's\n"
	.string "really neat!$"

Ruta_113_Text_RouteSign111:
	.string "ROUTE 113\n"
	.string "{RIGHT_ARROW} ROUTE 111$"

Ruta_113_Text_RouteSignFallarbor:
	.string "ROUTE 113\n"
	.string "{LEFT_ARROW} FALLARBOR TOWN$"

Ruta_113_Text_TrainerTipsRegisterKeyItems:
	.string "TRAINER TIPS\p"
	.string "You may register one of the KEY ITEMS\n"
	.string "in your BAG as SELECT.\p"
	.string "Simply press SELECT to use\n"
	.string "the registered item conveniently.$"

Ruta_113_Text_GlassWorkshopSign:
	.string "GLASS WORKSHOP\n"
	.string "“Turning Volcanic Ash into Glass Items”$"

