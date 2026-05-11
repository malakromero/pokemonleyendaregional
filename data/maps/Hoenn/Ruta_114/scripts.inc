Ruta_114_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_114_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Ruta_114_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ruta_114_OnFrame
	.byte 0

Ruta_114_OnTransition:
	call_if_eq VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_HideMapNamePopup
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_114_NORTH, AbnormalWeather_StartGroudonWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_114_SOUTH, AbnormalWeather_StartGroudonWeather
	end

Ruta_114_OnLoad:
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_114_NORTH, AbnormalWeather_EventScript_PlaceTilesRuta_114North
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_114_SOUTH, AbnormalWeather_EventScript_PlaceTilesRuta_114South
	end

Ruta_114_OnFrame:
	map_script_2 VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_EndEventAndCleanup_1
	.2byte 0

Ruta_114_EventScript_Man::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_RUTA_114_RECEIVED_BERRY, Ruta_114_EventScript_ReceivedBerry
	msgbox Ruta_114_Text_LoveUsingBerryCrushShareBerry, MSGBOX_DEFAULT
	random NUM_RUTA_114_MAN_BERRIES
	addvar VAR_RESULT, NUM_RUTA_114_MAN_BERRIES_SKIPPED
	addvar VAR_RESULT, FIRST_BERRY_INDEX
	giveitem VAR_RESULT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_RUTA_114_RECEIVED_BERRY
	msgbox Ruta_114_Text_TryBerryCrushWithFriends, MSGBOX_DEFAULT
	release
	end

Ruta_114_EventScript_ReceivedBerry::
	msgbox Ruta_114_Text_FunToThinkAboutBerries, MSGBOX_DEFAULT
	release
	end

Ruta_114_EventScript_RoarGentleman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_ROAR, Ruta_114_EventScript_ReceivedRoar
	msgbox Ruta_114_Text_AllMyMonDoesIsRoarTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROAR
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ROAR
	msgbox Ruta_114_Text_ExplainRoar, MSGBOX_DEFAULT
	release
	end

Ruta_114_EventScript_ReceivedRoar::
	msgbox Ruta_114_Text_ExplainRoar, MSGBOX_DEFAULT
	release
	end

Ruta_114_EventScript_Poochyena::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POOCHYENA, CRY_MODE_ENCOUNTER
	msgbox Ruta_114_Text_Poochyena, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ruta_114_EventScript_MeteorFallsSign::
	msgbox Ruta_114_Text_MeteorFallsSign, MSGBOX_SIGN
	end

Ruta_114_EventScript_FossilManiacsHouseSign::
	msgbox Ruta_114_Text_FossilManiacsHouseSign, MSGBOX_SIGN
	end

Ruta_114_EventScript_LanettesHouseSign::
	msgbox Ruta_114_Text_LanettesHouse, MSGBOX_SIGN
	end

Ruta_114_EventScript_Lenny::
	trainerbattle_single TRAINER_LENNY, Ruta_114_Text_LennyIntro, Ruta_114_Text_LennyDefeat
	msgbox Ruta_114_Text_LennyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Lucas::
	trainerbattle_single TRAINER_LUCAS_1, Ruta_114_Text_LucasIntro, Ruta_114_Text_LucasDefeat
	msgbox Ruta_114_Text_LucasPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Shane::
	trainerbattle_single TRAINER_SHANE, Ruta_114_Text_ShaneIntro, Ruta_114_Text_ShaneDefeat
	msgbox Ruta_114_Text_ShanePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Nancy::
	trainerbattle_single TRAINER_NANCY, Ruta_114_Text_NancyIntro, Ruta_114_Text_NancyDefeat
	msgbox Ruta_114_Text_NancyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Steve::
	trainerbattle_single TRAINER_STEVE_1, Ruta_114_Text_SteveIntro, Ruta_114_Text_SteveDefeat, Ruta_114_EventScript_RegisterSteve
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_114_EventScript_RematchSteve
	msgbox Ruta_114_Text_StevePostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_114_EventScript_RegisterSteve::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_114_Text_SteveRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_STEVE_1
	release
	end

Ruta_114_EventScript_RematchSteve::
	trainerbattle_rematch TRAINER_STEVE_1, Ruta_114_Text_SteveRematchIntro, Ruta_114_Text_SteveRematchDefeat
	msgbox Ruta_114_Text_StevePostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Bernie::
	trainerbattle_single TRAINER_BERNIE_1, Ruta_114_Text_BernieIntro, Ruta_114_Text_BernieDefeat, Ruta_114_EventScript_RegisterBernie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_114_EventScript_RematchBernie
	msgbox Ruta_114_Text_BerniePostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_114_EventScript_RegisterBernie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_114_Text_BernieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BERNIE_1
	release
	end

Ruta_114_EventScript_RematchBernie::
	trainerbattle_rematch TRAINER_BERNIE_1, Ruta_114_Text_BernieRematchIntro, Ruta_114_Text_BernieRematchDefeat
	msgbox Ruta_114_Text_BerniePostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Claude::
	trainerbattle_single TRAINER_CLAUDE, Ruta_114_Text_ClaudeIntro, Ruta_114_Text_ClaudeDefeat
	msgbox Ruta_114_Text_ClaudePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Nolan::
	trainerbattle_single TRAINER_NOLAN, Ruta_114_Text_NolanIntro, Ruta_114_Text_NolanDefeat
	msgbox Ruta_114_Text_NolanPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Tyra::
	trainerbattle_double TRAINER_TYRA_AND_IVY, Ruta_114_Text_TyraIntro, Ruta_114_Text_TyraDefeat, Ruta_114_Text_TyraNotEnoughMons
	msgbox Ruta_114_Text_TyraPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Ivy::
	trainerbattle_double TRAINER_TYRA_AND_IVY, Ruta_114_Text_IvyIntro, Ruta_114_Text_IvyDefeat, Ruta_114_Text_IvyNotEnoughMons
	msgbox Ruta_114_Text_IvyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Angelina::
	trainerbattle_single TRAINER_ANGELINA, Ruta_114_Text_AngelinaIntro, Ruta_114_Text_AngelinaDefeat
	msgbox Ruta_114_Text_AngelinaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Charlotte::
	trainerbattle_single TRAINER_CHARLOTTE, Ruta_114_Text_CharlotteIntro, Ruta_114_Text_CharlotteDefeat
	msgbox Ruta_114_Text_CharlottePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_EventScript_Kai::
	trainerbattle_single TRAINER_KAI, Ruta_114_Text_KaiIntro, Ruta_114_Text_KaiDefeat
	msgbox Ruta_114_Text_KaiPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_114_Text_AllMyMonDoesIsRoarTakeThis:
	.string "All my POKéMON does is ROAR…\n"
	.string "No one dares to come near me…\p"
	.string "Sigh… If you would, please take\n"
	.string "this TM away…$"

Ruta_114_Text_ExplainRoar:
	.string "TM05 contains ROAR.\n"
	.string "A ROAR sends POKéMON scurrying.$"

Ruta_114_Text_Poochyena:
	.string "Bow! Bowwow!$"

Ruta_114_Text_MeteorFallsSign:
	.string "METEOR FALLS\n"
	.string "RUSTBORO CITY THROUGH HERE$"

Ruta_114_Text_FossilManiacsHouseSign:
	.string "FOSSIL MANIAC'S HOUSE\n"
	.string "“Fossils gratefully accepted!”$"

Ruta_114_Text_LanettesHouse:
	.string "LANETTE'S HOUSE$"

