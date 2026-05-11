Ruta_105_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ruta_105_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_105_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ruta_105_OnFrame
	.byte 0

Ruta_105_OnLoad:
	call_if_unset FLAG_REGI_DOORS_OPENED, Ruta_105_CloseRegiEntrance
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_105_NORTH, AbnormalWeather_EventScript_PlaceTilesRuta_105North
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_105_SOUTH, AbnormalWeather_EventScript_PlaceTilesRuta_105South
	end

Ruta_105_CloseRegiEntrance::
	setmetatile 9, 19, METATILE_General_RockWall_RockBase, TRUE
	setmetatile 9, 20, METATILE_General_RockWall_SandBase, TRUE
	return

Ruta_105_OnTransition:
	call_if_eq VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_HideMapNamePopup
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_105_NORTH, AbnormalWeather_StartKyogreWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_105_SOUTH, AbnormalWeather_StartKyogreWeather
	end

Ruta_105_OnFrame:
	map_script_2 VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_EndEventAndCleanup_1
	.2byte 0

Ruta_105_EventScript_Foster::
	trainerbattle_single TRAINER_FOSTER, Ruta_105_Text_FosterIntro, Ruta_105_Text_FosterDefeated
	msgbox Ruta_105_Text_FosterPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_105_EventScript_Luis::
	trainerbattle_single TRAINER_LUIS, Ruta_105_Text_LuisIntro, Ruta_105_Text_LuisDefeated
	msgbox Ruta_105_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_105_EventScript_Dominik::
	trainerbattle_single TRAINER_DOMINIK, Ruta_105_Text_DominikIntro, Ruta_105_Text_DominikDefeated
	msgbox Ruta_105_Text_DominikPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_105_EventScript_Beverly::
	trainerbattle_single TRAINER_BEVERLY, Ruta_105_Text_BeverlyIntro, Ruta_105_Text_BeverlyDefeated
	msgbox Ruta_105_Text_PostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_105_EventScript_Imani::
	trainerbattle_single TRAINER_IMANI, Ruta_105_Text_ImaniIntro, Ruta_105_Text_ImaniDefeated
	msgbox Ruta_105_Text_ImaniPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_105_EventScript_Josue::
	trainerbattle_single TRAINER_JOSUE, Ruta_105_Text_JosueIntro, Ruta_105_Text_JosueDefeated
	msgbox Ruta_105_Text_JosuePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_105_EventScript_Andres::
	trainerbattle_single TRAINER_ANDRES_1, Ruta_105_Text_AndresIntro, Ruta_105_Text_AndresDefeated, Ruta_105_EventScript_AndresRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_105_EventScript_AndresRematch
	msgbox Ruta_105_Text_AndresPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_105_EventScript_AndresRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_105_Text_AndresRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ANDRES_1
	release
	end

Ruta_105_EventScript_AndresRematch::
	trainerbattle_rematch TRAINER_ANDRES_1, Ruta_105_Text_AndresRematchIntro, Ruta_105_Text_AndresRematchDefeated
	msgbox Ruta_105_Text_AndresRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route104_Text_DadPokenavCall::
	.string "… … … … … …\n"
	.string "… … … … … Beep!\p"
	.string "DAD: Oh, {PLAYER}?\p"
	.string "… … … … … …\n"
	.string "Where are you now?\l"
	.string "It sounds windy wherever you are.\p"
	.string "I just heard from DEVON's MR. STONE\n"
	.string "about your POKéNAV, so I decided\l"
	.string "to give you a call.\p"
	.string "It sounds like you're doing fine,\n"
	.string "so that's fine with me.\p"
	.string "You take care now.\p"
	.string "… … … … … …\n"
	.string "… … … … … Click!$"

Route104_Text_RegisteredDadInPokenav::
	.string "Registered DAD NORMAN\n"
	.string "in the POKéNAV.$"
