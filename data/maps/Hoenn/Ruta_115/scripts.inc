Ruta_115_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ruta_115_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_115_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ruta_115_OnFrame
	.byte 0

Ruta_115_OnLoad:
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_115_WEST, AbnormalWeather_EventScript_PlaceTilesRuta_115West
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_115_EAST, AbnormalWeather_EventScript_PlaceTilesRuta_115East
	end

Ruta_115_OnTransition:
	call_if_eq VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_HideMapNamePopup
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_115_WEST, AbnormalWeather_StartGroudonWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_115_EAST, AbnormalWeather_StartGroudonWeather
	end

Ruta_115_OnFrame:
	map_script_2 VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_EndEventAndCleanup_1
	.2byte 0

Ruta_115_EventScript_Woman::
	msgbox Ruta_115_Text_NeverKnowWhenCavePokemonWillAppear, MSGBOX_NPC
	end

Ruta_115_EventScript_RouteSignRustboro::
	msgbox Ruta_115_Text_RouteSignRustboro, MSGBOX_SIGN
	end

Ruta_115_EventScript_MeteorFallsSign::
	msgbox Ruta_115_Text_MeteorFallsSign, MSGBOX_SIGN
	end

Ruta_115_EventScript_Timothy::
	trainerbattle_single TRAINER_TIMOTHY_1, Ruta_115_Text_TimothyIntro, Ruta_115_Text_TimothyDefeat, Ruta_115_EventScript_RegisterTimothy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_115_EventScript_RematchTimothy
	msgbox Ruta_115_Text_TimothyPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_115_EventScript_RegisterTimothy::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_115_Text_TimothyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TIMOTHY_1
	release
	end

Ruta_115_EventScript_RematchTimothy::
	trainerbattle_rematch TRAINER_TIMOTHY_1, Ruta_115_Text_TimothyRematchIntro, Ruta_115_Text_TimothyRematchDefeat
	msgbox Ruta_115_Text_TimothyPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Koichi::
	trainerbattle_single TRAINER_KOICHI, Ruta_115_Text_KoichiIntro, Ruta_115_Text_KoichiDefeat
	msgbox Ruta_115_Text_KoichiPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Nob::
	trainerbattle_single TRAINER_NOB_1, Ruta_115_Text_NobIntro, Ruta_115_Text_NobDefeat, Ruta_115_EventScript_RegisterNob
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_115_EventScript_RematchNob
	msgbox Ruta_115_Text_NobPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_115_EventScript_RegisterNob::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_115_Text_NobRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_NOB_1
	release
	end

Ruta_115_EventScript_RematchNob::
	trainerbattle_rematch TRAINER_NOB_1, Ruta_115_Text_NobRematchIntro, Ruta_115_Text_NobRematchDefeat
	msgbox Ruta_115_Text_NobPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Cyndy::
	trainerbattle_single TRAINER_CYNDY_1, Ruta_115_Text_CyndyIntro, Ruta_115_Text_CyndyDefeat, Ruta_115_EventScript_RegisterCyndy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_115_EventScript_RematchCyndy
	msgbox Ruta_115_Text_CyndyPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_115_EventScript_RegisterCyndy::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_115_Text_CyndyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CYNDY_1
	release
	end

Ruta_115_EventScript_RematchCyndy::
	trainerbattle_rematch TRAINER_CYNDY_1, Ruta_115_Text_CyndyRematchIntro, Ruta_115_Text_CyndyRematchDefeat
	msgbox Ruta_115_Text_CyndyPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Hector::
	trainerbattle_single TRAINER_HECTOR, Ruta_115_Text_HectorIntro, Ruta_115_Text_HectorDefeat
	msgbox Ruta_115_Text_HectorPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Kyra::
	trainerbattle_single TRAINER_KYRA, Ruta_115_Text_KyraIntro, Ruta_115_Text_KyraDefeat
	msgbox Ruta_115_Text_KyraPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Jaiden::
	trainerbattle_single TRAINER_JAIDEN, Ruta_115_Text_JaidenIntro, Ruta_115_Text_JaidenDefeat
	msgbox Ruta_115_Text_JaidenPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Alix::
	trainerbattle_single TRAINER_ALIX, Ruta_115_Text_AlixIntro, Ruta_115_Text_AlixDefeat
	msgbox Ruta_115_Text_AlixPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Helene::
	trainerbattle_single TRAINER_HELENE, Ruta_115_Text_HeleneIntro, Ruta_115_Text_HeleneDefeat
	msgbox Ruta_115_Text_HelenePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_115_EventScript_Marlene::
	trainerbattle_single TRAINER_MARLENE, Ruta_115_Text_MarleneIntro, Ruta_115_Text_MarleneDefeat
	msgbox Ruta_115_Text_MarlenePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_115_Text_NeverKnowWhenCavePokemonWillAppear:
	.string "Exploring a cave isn't like walking\n"
	.string "on a road.\p"
	.string "You never know when wild POKéMON will\n"
	.string "appear. It's full of suspense.$"

Ruta_115_Text_RouteSignRustboro:
	.string "ROUTE 115\n"
	.string "{DOWN_ARROW} RUSTBORO CITY$"

Ruta_115_Text_MeteorFallsSign:
	.string "METEOR FALLS\n"
	.string "FALLARBOR TOWN THROUGH HERE$"

