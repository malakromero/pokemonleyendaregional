Ruta_118_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_118_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Ruta_118_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ruta_118_OnFrame
	.byte 0

Ruta_118_OnTransition:
	call GabbyAndTy_EventScript_UpdateLocation
	call_if_eq VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_HideMapNamePopup
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_118_EAST, AbnormalWeather_StartGroudonWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_118_WEST, AbnormalWeather_StartGroudonWeather
	end

Ruta_118_OnLoad:
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_118_EAST, AbnormalWeather_EventScript_PlaceTilesRuta_118East
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_RUTA_118_WEST, AbnormalWeather_EventScript_PlaceTilesRuta_118West
	end

Ruta_118_OnFrame:
	map_script_2 VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_EndEventAndCleanup_1
	.2byte 0

Ruta_118_EventScript_GoodRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_GOOD_ROD, Ruta_118_EventScript_ReceivedGoodRod
	msgbox Ruta_118_Text_YouAgreeGoodRodIsGood, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ruta_118_EventScript_ReceiveGoodRod
	goto_if_eq VAR_RESULT, NO, Ruta_118_EventScript_DeclineGoodRod
	end

Ruta_118_EventScript_ReceiveGoodRod::
	msgbox Ruta_118_Text_IdenticalMindsTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_GOOD_ROD
	msgbox Ruta_118_Text_TryYourLuckFishing, MSGBOX_DEFAULT
	release
	end

Ruta_118_EventScript_DeclineGoodRod::
	msgbox Ruta_118_Text_DontYouLikeToFish, MSGBOX_DEFAULT
	release
	end

Ruta_118_EventScript_ReceivedGoodRod::
	msgbox Ruta_118_Text_TryCatchingMonWithGoodRod, MSGBOX_DEFAULT
	release
	end

Ruta_118_EventScript_Girl::
	msgbox Ruta_118_Text_CanCrossRiversWithSurf, MSGBOX_NPC
	end

Ruta_118_EventScript_RouteSignMauville::
	msgbox Ruta_118_Text_RouteSignMauville, MSGBOX_SIGN
	end

Ruta_118_EventScript_RouteSign119::
	msgbox Ruta_118_Text_RouteSign119, MSGBOX_SIGN
	end

Ruta_118_EventScript_StevenTrigger0::
	lockall
	setvar VAR_0x8008, 0
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	applymovement LOCALID_RUTA118_STEVEN, Ruta_118_Movement_StevenApproachLedge0
	waitmovement 0
	goto Ruta_118_EventScript_StevenTrigger
	end

Ruta_118_EventScript_StevenTrigger1::
	lockall
	setvar VAR_0x8008, 1
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	goto Ruta_118_EventScript_StevenTrigger
	end

Ruta_118_EventScript_StevenTrigger2::
	lockall
	setvar VAR_0x8008, 2
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	applymovement LOCALID_RUTA118_STEVEN, Ruta_118_Movement_StevenApproachLedge2
	waitmovement 0
	goto Ruta_118_EventScript_StevenTrigger
	end

Ruta_118_EventScript_StevenTrigger::
	playse SE_LEDGE
	applymovement LOCALID_RUTA118_STEVEN, Ruta_118_Movement_StevenJumpLedge
	waitmovement 0
	delay 30
	msgbox Ruta_118_Text_StevenQuestions, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8008, 0, Ruta_118_EventScript_StevenExit0
	call_if_eq VAR_0x8008, 1, Ruta_118_EventScript_StevenExit1
	call_if_eq VAR_0x8008, 2, Ruta_118_EventScript_StevenExit2
	setvar VAR_RUTA118_STATE, 1
	removeobject LOCALID_RUTA118_STEVEN
	releaseall
	end

Ruta_118_EventScript_StevenExit0::
	applymovement LOCALID_PLAYER, Ruta_118_Movement_PlayerWatchStevenExit
	applymovement LOCALID_RUTA118_STEVEN, Ruta_118_Movement_StevenExit0
	waitmovement 0
	return

Ruta_118_EventScript_StevenExit1::
	applymovement LOCALID_PLAYER, Ruta_118_Movement_PlayerWatchStevenExit
	applymovement LOCALID_RUTA118_STEVEN, Ruta_118_Movement_StevenExit1
	waitmovement 0
	return

Ruta_118_EventScript_StevenExit2::
	applymovement LOCALID_PLAYER, Ruta_118_Movement_PlayerWatchStevenExit
	applymovement LOCALID_RUTA118_STEVEN, Ruta_118_Movement_StevenExit2
	waitmovement 0
	return

Ruta_118_Movement_PlayerWatchStevenExit:
	delay_16
	walk_in_place_faster_right
	step_end

Ruta_118_Movement_StevenApproachLedge0:
	walk_left
	step_end

Ruta_118_Movement_StevenApproachLedge2:
	walk_right
	step_end

Ruta_118_Movement_StevenJumpLedge:
	jump_2_down
	delay_16
	walk_down
	step_end

Ruta_118_Movement_StevenExit0:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Ruta_118_Movement_StevenExit1:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Ruta_118_Movement_StevenExit2:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Ruta_118_EventScript_Rose::
	trainerbattle_single TRAINER_ROSE_1, Ruta_118_Text_RoseIntro, Ruta_118_Text_RoseDefeat, Ruta_118_EventScript_RegisterRose
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_118_EventScript_RematchRose
	msgbox Ruta_118_Text_RosePostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_118_EventScript_RegisterRose::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_118_Text_RoseRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ROSE_1
	release
	end

Ruta_118_EventScript_RematchRose::
	trainerbattle_rematch TRAINER_ROSE_1, Ruta_118_Text_RoseRematchIntro, Ruta_118_Text_RoseRematchDefeat
	msgbox Ruta_118_Text_RosePostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_118_EventScript_Barny::
	trainerbattle_single TRAINER_BARNY, Ruta_118_Text_BarnyIntro, Ruta_118_Text_BarnyDefeat
	msgbox Ruta_118_Text_BarnyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_118_EventScript_Wade::
	trainerbattle_single TRAINER_WADE, Ruta_118_Text_WadeIntro, Ruta_118_Text_WadeDefeat
	msgbox Ruta_118_Text_WadePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_118_EventScript_Dalton::
	trainerbattle_single TRAINER_DALTON_1, Ruta_118_Text_DaltonIntro, Ruta_118_Text_DaltonDefeat, Ruta_118_EventScript_RegisterDalton
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_118_EventScript_RematchDalton
	msgbox Ruta_118_Text_DaltonPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_118_EventScript_RegisterDalton::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_118_Text_DaltonRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DALTON_1
	release
	end

Ruta_118_EventScript_RematchDalton::
	trainerbattle_rematch TRAINER_DALTON_1, Ruta_118_Text_DaltonRematchIntro, Ruta_118_Text_DaltonRematchDefeat
	msgbox Ruta_118_Text_DaltonPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_118_EventScript_Perry::
	trainerbattle_single TRAINER_PERRY, Ruta_118_Text_PerryIntro, Ruta_118_Text_PerryDefeat
	msgbox Ruta_118_Text_PerryPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_118_EventScript_Chester::
	trainerbattle_single TRAINER_CHESTER, Ruta_118_Text_ChesterIntro, Ruta_118_Text_ChesterDefeat
	msgbox Ruta_118_Text_ChesterPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_118_EventScript_Deandre::
	trainerbattle_single TRAINER_DEANDRE, Ruta_118_Text_DeandreIntro, Ruta_118_Text_DeandreDefeat
	msgbox Ruta_118_Text_DeandrePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_118_Text_StevenQuestions:
	.string "STEVEN: Hi, {PLAYER}{KUN}!\p"
	.string "It's me, STEVEN!\n"
	.string "We met in the cave near DEWFORD.\p"
	.string "Have you met many kinds of POKéMON\n"
	.string "since I last saw you?\p"
	.string "There are many, many kinds of POKéMON\n"
	.string "in this wide world of ours.\p"
	.string "If you wanted to raise only your\n"
	.string "favorites, that's fine.\p"
	.string "Perhaps you find it more fun to raise\n"
	.string "all sorts of POKéMON.\p"
	.string "As a TRAINER of POKéMON,\n"
	.string "what do you think?\p"
	.string "Of course, it's not any of my business.\p"
	.string "It would be nice if we were to meet\n"
	.string "again somewhere.$"

Ruta_118_Text_YouAgreeGoodRodIsGood:
	.string "Hmm!\n"
	.string "A GOOD ROD is really good!\p"
	.string "Wouldn't you agree?$"

Ruta_118_Text_IdenticalMindsTakeThis:
	.string "Hmm!\n"
	.string "We're of identical minds!\p"
	.string "Hmm!\n"
	.string "Take this GOOD ROD!$"

Ruta_118_Text_TryYourLuckFishing:
	.string "Wherever there's water, try your luck\n"
	.string "at fishing.$"

Ruta_118_Text_DontYouLikeToFish:
	.string "Don't you like to fish?$"

Ruta_118_Text_TryCatchingMonWithGoodRod:
	.string "Try catching all sorts of POKéMON\n"
	.string "with your GOOD ROD.$"

Ruta_118_Text_CanCrossRiversWithSurf:
	.string "Even if there isn't a boat, you can\n"
	.string "cross rivers and the sea if you have\l"
	.string "a POKéMON that knows SURF.\p"
	.string "POKéMON can be counted on to do so\n"
	.string "much!$"

Ruta_118_Text_RouteSignMauville:
	.string "ROUTE 118\n"
	.string "{LEFT_ARROW} MAUVILLE CITY$"

Ruta_118_Text_RouteSign119:
	.string "ROUTE 118\n"
	.string "{UP_ARROW} ROUTE 119$"

