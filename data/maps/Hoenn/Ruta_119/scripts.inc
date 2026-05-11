Ruta_119_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ruta_119_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_119_OnTransition
	.byte 0

Ruta_119_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Ruta_119_EventScript_TryRemoveKecleon
	end

Ruta_119_EventScript_TryRemoveKecleon::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

Ruta_119_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	call Common_EventScript_SetupRivalOnBikeGfxId
	call_if_eq VAR_WEATHER_INSTITUTE_STATE, 1, Ruta_119_EventScript_MoveInstituteWorkersDownstairs
	special SetRoute119Weather
	end

Ruta_119_EventScript_MoveInstituteWorkersDownstairs::
	setflag FLAG_HIDE_WEATHER_INSTITUTE_2F_WORKERS
	clearflag FLAG_HIDE_WEATHER_INSTITUTE_1F_WORKERS
	setvar VAR_WEATHER_INSTITUTE_STATE, 2
	return

Ruta_119_EventScript_RivalTrigger1::
	setvar VAR_TEMP_1, 1
	goto Ruta_119_EventScript_RivalEncounter
	end

Ruta_119_EventScript_RivalTrigger2::
	setvar VAR_TEMP_1, 2
	goto Ruta_119_EventScript_RivalEncounter
	end

Ruta_119_EventScript_RivalEncounter::
	lockall
	addobject LOCALID_RUTA119_RIVAL_ON_BIKE
	checkplayergender
	call_if_eq VAR_RESULT, MALE, Ruta_119_EventScript_PlayMayMusic
	call_if_eq VAR_RESULT, FEMALE, Ruta_119_EventScript_PlayBrendanMusic
	delay 65
	call_if_eq VAR_TEMP_1, 1, Ruta_119_EventScript_RivalEnter1
	call_if_eq VAR_TEMP_1, 2, Ruta_119_EventScript_RivalEnter2
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	call_if_eq VAR_TEMP_1, 1, Ruta_119_EventScript_SetRivalPos1
	call_if_eq VAR_TEMP_1, 2, Ruta_119_EventScript_SetRivalPos2
	removeobject LOCALID_RUTA119_RIVAL_ON_BIKE
	addobject LOCALID_RUTA119_RIVAL
	delay 30
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Ruta_119_EventScript_BattleMay
	goto_if_eq VAR_RESULT, FEMALE, Ruta_119_EventScript_BattleBrendan
	releaseall
	end

Ruta_119_EventScript_PlayMayMusic::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	return

Ruta_119_EventScript_PlayBrendanMusic::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	return

Ruta_119_EventScript_BattleMay::
	msgbox Ruta_119_Text_MayIntro, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, Ruta_119_EventScript_BattleMayTreecko
	case 1, Ruta_119_EventScript_BattleMayTorchic
	case 2, Ruta_119_EventScript_BattleMayMudkip
	end

Ruta_119_EventScript_BattleMayTreecko::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_119_TREECKO, Ruta_119_Text_MayDefeat
	goto Ruta_119_EventScript_DefeatedMay
	end

Ruta_119_EventScript_BattleMayTorchic::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_119_TORCHIC, Ruta_119_Text_MayDefeat
	goto Ruta_119_EventScript_DefeatedMay
	end

Ruta_119_EventScript_BattleMayMudkip::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_119_MUDKIP, Ruta_119_Text_MayDefeat
	goto Ruta_119_EventScript_DefeatedMay
	end

Ruta_119_EventScript_DefeatedMay::
	msgbox Ruta_119_Text_MayPresentForYou, MSGBOX_DEFAULT
	call Ruta_119_EventScript_GiveFlyHM
	msgbox Ruta_119_Text_MayExplainFly, MSGBOX_DEFAULT
	goto Ruta_119_EventScript_RivalExitScottArrive
	end

Ruta_119_EventScript_BattleBrendan::
	msgbox Ruta_119_Text_BrendanIntro, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, Ruta_119_EventScript_BattleBrendanTreecko
	case 1, Ruta_119_EventScript_BattleBrendanTorchic
	case 2, Ruta_119_EventScript_BattleBrendanMudkip
	end

Ruta_119_EventScript_BattleBrendanTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_119_TREECKO, Ruta_119_Text_BrendanDefeat
	goto Ruta_119_EventScript_DefeatedBrendan
	end

Ruta_119_EventScript_BattleBrendanTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_119_TORCHIC, Ruta_119_Text_BrendanDefeat
	goto Ruta_119_EventScript_DefeatedBrendan
	end

Ruta_119_EventScript_BattleBrendanMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_119_MUDKIP, Ruta_119_Text_BrendanDefeat
	goto Ruta_119_EventScript_DefeatedBrendan
	end

Ruta_119_EventScript_DefeatedBrendan::
	msgbox Ruta_119_Text_BrendanIllGiveYouThis, MSGBOX_DEFAULT
	call Ruta_119_EventScript_GiveFlyHM
	msgbox Ruta_119_Text_BrendanExplainFly, MSGBOX_DEFAULT
	goto Ruta_119_EventScript_RivalExitScottArrive
	end

Ruta_119_EventScript_GiveFlyHM::
	giveitem ITEM_HM_FLY
	setflag FLAG_RECEIVED_HM_FLY
	return

Ruta_119_EventScript_RivalExitScottArrive::
	closemessage
	call_if_eq VAR_TEMP_1, 1, Ruta_119_EventScript_SetRivalPos1
	call_if_eq VAR_TEMP_1, 2, Ruta_119_EventScript_SetRivalPos2
	removeobject LOCALID_RUTA119_RIVAL
	addobject LOCALID_RUTA119_RIVAL_ON_BIKE
	delay 30
	call_if_eq VAR_TEMP_1, 1, Ruta_119_EventScript_RivalExit1
	call_if_eq VAR_TEMP_1, 2, Ruta_119_EventScript_RivalExit2
	removeobject LOCALID_RUTA119_RIVAL_ON_BIKE
	setvar VAR_RUTA119_STATE, 1
	savebgm MUS_DUMMY
	fadedefaultbgm
	delay 60
	call_if_eq VAR_TEMP_1, 1, Ruta_119_EventScript_SetScottPos1
	call_if_eq VAR_TEMP_1, 2, Ruta_119_EventScript_SetScottPos2
	addobject LOCALID_RUTA119_SCOTT
	applymovement LOCALID_RUTA119_SCOTT, Ruta_119_Movement_ScottEnter
	waitmovement 0
	addvar VAR_SCOTT_STATE, 1
	msgbox Ruta_119_Text_ScottWayToGoBeSeeingYou, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_TEMP_1, 1, Ruta_119_EventScript_ScottExit1
	call_if_eq VAR_TEMP_1, 2, Ruta_119_EventScript_ScottExit2
	removeobject LOCALID_RUTA119_SCOTT
	releaseall
	end

Ruta_119_EventScript_SetScottPos1::
	setobjectxyperm LOCALID_RUTA119_SCOTT, 27, 25
	return

Ruta_119_EventScript_SetScottPos2::
	setobjectxyperm LOCALID_RUTA119_SCOTT, 28, 25
	return

Ruta_119_EventScript_ScottExit1::
	applymovement LOCALID_RUTA119_SCOTT, Ruta_119_Movement_ScottExit1
	waitmovement 0
	return

Ruta_119_EventScript_ScottExit2::
	applymovement LOCALID_RUTA119_SCOTT, Ruta_119_Movement_ScottExit2
	waitmovement 0
	return

Ruta_119_EventScript_RivalEnter1::
	applymovement LOCALID_RUTA119_RIVAL_ON_BIKE, Ruta_119_Movement_RivalEnter1
	waitmovement 0
	return

Ruta_119_EventScript_RivalEnter2::
	applymovement LOCALID_RUTA119_RIVAL_ON_BIKE, Ruta_119_Movement_RivalEnter2
	waitmovement 0
	return

Ruta_119_EventScript_RivalExit1::
	applymovement LOCALID_PLAYER, Ruta_119_Movement_PlayerWatchRivalExit1
	applymovement LOCALID_RUTA119_RIVAL_ON_BIKE, Ruta_119_Movement_RivalExit1
	waitmovement 0
	return

Ruta_119_EventScript_RivalExit2::
	applymovement LOCALID_PLAYER, Ruta_119_Movement_PlayerWatchRivalExit2
	applymovement LOCALID_RUTA119_RIVAL_ON_BIKE, Ruta_119_Movement_RivalExit2
	waitmovement 0
	return

Ruta_119_EventScript_SetRivalPos1::
	setobjectxyperm LOCALID_RUTA119_RIVAL, 25, 32
	setobjectxyperm LOCALID_RUTA119_RIVAL_ON_BIKE, 25, 32
	return

Ruta_119_EventScript_SetRivalPos2::
	setobjectxyperm LOCALID_RUTA119_RIVAL, 26, 32
	setobjectxyperm LOCALID_RUTA119_RIVAL_ON_BIKE, 26, 32
	return

Ruta_119_Movement_PlayerWatchRivalExit1:
	delay_16
	walk_in_place_faster_right
	delay_8
	walk_in_place_faster_up
	step_end

Ruta_119_Movement_PlayerWatchRivalExit2:
	delay_16
	walk_in_place_faster_left
	delay_8
	walk_in_place_faster_up
	step_end

Ruta_119_Movement_RivalEnter1:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	step_end

Ruta_119_Movement_RivalEnter2:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	step_end

Ruta_119_Movement_RivalExit1:
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

Ruta_119_Movement_RivalExit2:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

Ruta_119_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	step_end

Ruta_119_Movement_ScottExit1:
	walk_up
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ruta_119_Movement_ScottExit2:
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ruta_119_EventScript_CyclingTriathleteM::
	msgbox Ruta_119_Text_TallGrassSnaresBikeTires, MSGBOX_NPC
	end

Ruta_119_EventScript_RouteSignFortree::
	msgbox Ruta_119_Text_RouteSignFortree, MSGBOX_SIGN
	end

Ruta_119_EventScript_WeatherInstituteSign::
	msgbox Ruta_119_Text_WeatherInstitute, MSGBOX_SIGN
	end

Ruta_119_EventScript_Brent::
	trainerbattle_single TRAINER_BRENT, Ruta_119_Text_BrentIntro, Ruta_119_Text_BrentDefeat
	msgbox Ruta_119_Text_BrentPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Donald::
	trainerbattle_single TRAINER_DONALD, Ruta_119_Text_DonaldIntro, Ruta_119_Text_DonaldDefeat
	msgbox Ruta_119_Text_DonaldPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Taylor::
	trainerbattle_single TRAINER_TAYLOR, Ruta_119_Text_TaylorIntro, Ruta_119_Text_TaylorDefeat
	msgbox Ruta_119_Text_TaylorPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Doug::
	trainerbattle_single TRAINER_DOUG, Ruta_119_Text_DougIntro, Ruta_119_Text_DougDefeat
	msgbox Ruta_119_Text_DougPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Greg::
	trainerbattle_single TRAINER_GREG, Ruta_119_Text_GregIntro, Ruta_119_Text_GregDefeat
	msgbox Ruta_119_Text_GregPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Kent::
	trainerbattle_single TRAINER_KENT, Ruta_119_Text_KentIntro, Ruta_119_Text_KentDefeat
	msgbox Ruta_119_Text_KentPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Jackson::
	trainerbattle_single TRAINER_JACKSON_1, Ruta_119_Text_JacksonIntro, Ruta_119_Text_JacksonDefeat, Ruta_119_EventScript_RegisterJackson
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_119_EventScript_RematchJackson
	msgbox Ruta_119_Text_JacksonPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_119_EventScript_RegisterJackson::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_119_Text_JacksonRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JACKSON_1
	release
	end

Ruta_119_EventScript_RematchJackson::
	trainerbattle_rematch TRAINER_JACKSON_1, Ruta_119_Text_JacksonRematchIntro, Ruta_119_Text_JacksonRematchDefeat
	msgbox Ruta_119_Text_JacksonPostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Catherine::
	trainerbattle_single TRAINER_CATHERINE_1, Ruta_119_Text_CatherineIntro, Ruta_119_Text_CatherineDefeat, Ruta_119_EventScript_RegisterCatherine
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_119_EventScript_RematchCatherine
	msgbox Ruta_119_Text_CatherinePostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_119_EventScript_RegisterCatherine::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_119_Text_CatherineRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CATHERINE_1
	release
	end

Ruta_119_EventScript_RematchCatherine::
	trainerbattle_rematch TRAINER_CATHERINE_1, Ruta_119_Text_CatherineRematchIntro, Ruta_119_Text_CatherineRematchDefeat
	msgbox Ruta_119_Text_CatherinePostRematch, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Hugh::
	trainerbattle_single TRAINER_HUGH, Ruta_119_Text_HughIntro, Ruta_119_Text_HughDefeat
	msgbox Ruta_119_Text_HughPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Phil::
	trainerbattle_single TRAINER_PHIL, Ruta_119_Text_PhilIntro, Ruta_119_Text_PhilDefeat
	msgbox Ruta_119_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Yasu::
	trainerbattle_single TRAINER_YASU, Ruta_119_Text_YasuIntro, Ruta_119_Text_YasuDefeat
	msgbox Ruta_119_Text_YasuPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Takashi::
	trainerbattle_single TRAINER_TAKASHI, Ruta_119_Text_TakashiIntro, Ruta_119_Text_TakashiDefeat
	msgbox Ruta_119_Text_TakashiPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Hideo::
	trainerbattle_single TRAINER_HIDEO, Ruta_119_Text_HideoIntro, Ruta_119_Text_HideoDefeat
	msgbox Ruta_119_Text_HideoPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Chris::
	trainerbattle_single TRAINER_CHRIS, Ruta_119_Text_ChrisIntro, Ruta_119_Text_ChrisDefeat
	msgbox Ruta_119_Text_ChrisPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Fabian::
	trainerbattle_single TRAINER_FABIAN, Ruta_119_Text_FabianIntro, Ruta_119_Text_FabianDefeat
	msgbox Ruta_119_Text_FabianPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Dayton::
	trainerbattle_single TRAINER_DAYTON, Ruta_119_Text_DaytonIntro, Ruta_119_Text_DaytonDefeat
	msgbox Ruta_119_Text_DaytonPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_Rachel::
	trainerbattle_single TRAINER_RACHEL, Ruta_119_Text_RachelIntro, Ruta_119_Text_RachelDefeat
	msgbox Ruta_119_Text_RachelPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_119_EventScript_BridgeAquaGrunt1::
	lock
	faceplayer
	msgbox Ruta_119_Text_StayAwayFromWeatherInstitute, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_119_EventScript_BridgeAquaGrunt2::
	lock
	faceplayer
	msgbox Ruta_119_Text_DontGoNearWeatherInstitute, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_119_EventScript_Boy1::
	msgbox Ruta_119_Text_ThoughtFlyByCatchingBirdMons, MSGBOX_NPC
	end

Ruta_119_EventScript_Boy2::
	msgbox Ruta_119_Text_CanYourMonMakeSecretBase, MSGBOX_NPC
	end

Ruta_119_EventScript_TrainerTipsDecoration::
	msgbox Ruta_119_Text_TrainerTipsDecoration, MSGBOX_SIGN
	end

Ruta_119_EventScript_ScottWonAtFortreeGymCall::
	lockall
	pokenavcall Ruta_119_Text_ScottYouWonAtFortreeGym
	waitmessage
	clearflag FLAG_SCOTT_CALL_FORTREE_GYM
	addvar VAR_SCOTT_STATE, 1
	releaseall
	end

Ruta_119_Text_MayIntro:
	.string "MAY: {PLAYER}{KUN}!\n"
	.string "Where were you? I was looking for you!\p"
	.string "How much stronger have you gotten?\n"
	.string "Let me check for you!\p"
	.string "Ready with your POKéMON?\n"
	.string "Of course you are! Go!$"

Ruta_119_Text_MayDefeat:
	.string "Achah!\n"
	.string "{PLAYER}{KUN}, you're strong!\p"
	.string "I was worried that you might be\n"
	.string "struggling with your training.$"

Ruta_119_Text_MayPresentForYou:
	.string "MAY: But I had absolutely nothing to\n"
	.string "worry about! Keep it up!\p"
	.string "And, here! I have a present for you.$"

Ruta_119_Text_MayExplainFly:
	.string "MAY: Use FLY, and your POKéMON will\n"
	.string "instantly carry you to any town you've\l"
	.string "already visited.\p"
	.string "But, to use FLY, you have to get\n"
	.string "the GYM BADGE from FORTREE CITY.\l"
	.string "That's important, so don't forget.\p"
	.string "You should FLY home and visit\n"
	.string "LITTLEROOT for a change.\p"
	.string "I bet your mom's worried about you,\n"
	.string "{PLAYER}{KUN}.\p"
	.string "Well, let's meet again somewhere!$"

Ruta_119_Text_BrendanIntro:
	.string "BRENDAN: {PLAYER}! So this is where\n"
	.string "you've been looking for POKéMON?\p"
	.string "Let me see how good you got.\n"
	.string "I'll test you!\p"
	.string "Now!\n"
	.string "It's a battle, so battle!$"

Ruta_119_Text_BrendanDefeat:
	.string "Hmm…\n"
	.string "You've gotten pretty darn decent.$"

Ruta_119_Text_BrendanIllGiveYouThis:
	.string "BRENDAN: I'd say you're good enough\n"
	.string "to search for POKéMON anywhere.\p"
	.string "Here, I'll give you this.\n"
	.string "Try it out.$"

Ruta_119_Text_BrendanExplainFly:
	.string "BRENDAN: Use FLY, and your POKéMON\n"
	.string "instantly carries you to any town\l"
	.string "you've already visited.\p"
	.string "But you need the FORTREE GYM BADGE \n"
	.string "to do that.\p"
	.string "Anyway, I have to move along.$"

Ruta_119_Text_ScottWayToGoBeSeeingYou:
	.string "SCOTT: Hahahah!\n"
	.string "Way to go, {PLAYER}{KUN}!\p"
	.string "I just passed by a TRAINER riding\n"
	.string "a BIKE.\p"
	.string "You just beat that TRAINER, didn't you?\n"
	.string "It was pretty obvious that you did.\p"
	.string "The kid looked really upset with\n"
	.string "a face all red from anger.\p"
	.string "I sure seem to run into you often.\n"
	.string "Are you off to FORTREE GYM next?\p"
	.string "I expect that you'll do well at the GYM.\n"
	.string "Well, I'll be seeing you!$"


Ruta_119_Text_ScottYouWonAtFortreeGym:
	.string "… … … … … …\n"
	.string "… … … … … Beep!\p"
	.string "SCOTT: Hiya, {PLAYER}{KUN}, it's me!\p"
	.string "Just as I thought, you won at\n"
	.string "the FORTREE GYM.\p"
	.string "Your strength…\n"
	.string "Perhaps you really are the TRAINER\l"
	.string "that I've been searching for.\p"
	.string "Remember, you have a fan in me.\n"
	.string "I'll be cheering from the sidelines.\l"
	.string "Keep up the great work!\p"
	.string "… … … … … …\n"
	.string "… … … … … Click!$"

Ruta_119_Text_StayAwayFromWeatherInstitute:
	.string "We're standing lookout here.\p"
	.string "Hey, you! Stay away from the WEATHER\n"
	.string "INSTITUTE. It's not safe.$"

Ruta_119_Text_DontGoNearWeatherInstitute:
	.string "Lookout duty is surprisingly boring.\p"
	.string "Hey, you! Please don't go near the\n"
	.string "WEATHER INSTITUTE.$"

Ruta_119_Text_ThoughtFlyByCatchingBirdMons:
	.string "I thought you FLY by catching a whole\n"
	.string "flock of BIRD POKéMON, and then\l"
	.string "hanging on to them somehow.\p"
	.string "But it turns out there's an HM move\n"
	.string "called FLY!\p"
	.string "I wish I'd known about that a long\n"
	.string "time ago…$"

Ruta_119_Text_TallGrassSnaresBikeTires:
	.string "Tch…\n"
	.string "It's a no-go…\p"
	.string "The tall grass snares BIKE tires.\n"
	.string "There's no way you can cycle here.$"

Ruta_119_Text_CanYourMonMakeSecretBase:
	.string "Can your POKéMON use its SECRET POWER\n"
	.string "on a big pile of grass and make a\l"
	.string "SECRET BASE?$"

Ruta_119_Text_RouteSignFortree:
	.string "ROUTE 119\n"
	.string "{RIGHT_ARROW} FORTREE CITY$"

Ruta_119_Text_WeatherInstitute:
	.string "WEATHER INSTITUTE$"

Ruta_119_Text_TrainerTipsDecoration:
	.string "TRAINER TIPS\p"
	.string "Up to sixteen decorations and\n"
	.string "furniture items can be placed in\l"
	.string "a SECRET BASE.\p"
	.string "Pick your favorite items and create\n"
	.string "your very own SECRET BASE exactly the\l"
	.string "way you want.$"
