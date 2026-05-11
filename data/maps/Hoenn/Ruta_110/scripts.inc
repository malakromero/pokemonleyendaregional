Ruta_110_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ruta_110_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_110_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ruta_110_OnFrame
	.byte 0

Ruta_110_OnResume:
	special UpdateCyclingRoadState
	end

Ruta_110_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	call Common_EventScript_SetupRivalOnBikeGfxId
	call_if_eq VAR_CYCLING_CHALLENGE_STATE, 1, Ruta_110_EventScript_SaveCyclingMusic
	end

Ruta_110_EventScript_SaveCyclingMusic::
	savebgm MUS_CYCLING
	return

Ruta_110_OnFrame:
	map_script_2 VAR_CYCLING_CHALLENGE_STATE, 1, Ruta_110_EventScript_BeginCylcingRoadChallenge
	.2byte 0

Ruta_110_EventScript_BeginCylcingRoadChallenge::
	special Special_BeginCyclingRoadChallenge
	setvar VAR_CYCLING_CHALLENGE_STATE, 2
	return

Ruta_110_EventScript_AquaGrunt1::
	lock
	faceplayer
	msgbox Ruta_110_Text_WeCantTalkAboutAquaActivities, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_110_EventScript_AquaGrunt2::
	lock
	faceplayer
	msgbox Ruta_110_Text_KickUpARuckus, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_110_EventScript_AquaGrunt3::
	lock
	faceplayer
	msgbox Ruta_110_Text_MyFirstJobInAqua, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_110_EventScript_AquaGrunt4::
	lock
	faceplayer
	msgbox Ruta_110_Text_AquaActionsBringSmiles, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ruta_110_EventScript_Boy1::
	msgbox Ruta_110_Text_RideBikeAtFullSpeed, MSGBOX_NPC
	end

Ruta_110_EventScript_CyclingGirl1::
	msgbox Ruta_110_Text_HairStreamsBehindMe, MSGBOX_NPC
	end

Ruta_110_EventScript_CyclingGuy1::
	msgbox Ruta_110_Text_YouGotBikeFromRydel, MSGBOX_NPC
	end

Ruta_110_EventScript_OldMan::
	msgbox Ruta_110_Text_TwoRoads, MSGBOX_NPC
	end

Ruta_110_EventScript_OldWoman::
	msgbox Ruta_110_Text_WalkOnTheLowRoad, MSGBOX_NPC
	end

Ruta_110_EventScript_CyclingGuy2::
	msgbox Ruta_110_Text_BikeTechniques, MSGBOX_NPC
	end

Ruta_110_EventScript_Boy2::
	msgbox Ruta_110_Text_WhichShouldIChoose, MSGBOX_NPC
	end

Ruta_110_EventScript_Ciudad_PortualSign::
	msgbox Ruta_110_Text_Ciudad_PortualSign, MSGBOX_SIGN
	end

Ruta_110_EventScript_CyclingRoadSign::
	msgbox Ruta_110_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Ruta_110_EventScript_VandalizedSign::
	msgbox Ruta_110_Text_AquaWasHere, MSGBOX_SIGN
	end

Ruta_110_EventScript_Route103Sign::
	msgbox Ruta_110_Text_Route103Sign, MSGBOX_SIGN
	end

Ruta_110_EventScript_SeasideParkingSign::
	msgbox Ruta_110_Text_SeasideParkingSign, MSGBOX_SIGN
	end

Ruta_110_EventScript_Ciudad_MalvalonaSign::
	msgbox Ruta_110_Text_Ciudad_MalvalonaSign, MSGBOX_SIGN
	end

Ruta_110_EventScript_TrainerTipsPrlzSleep::
	msgbox Ruta_110_Text_TrainerTipsPrlzSleep, MSGBOX_SIGN
	end

Ruta_110_EventScript_TrainerTipsRegisterItems::
	msgbox Ruta_110_Text_TrainerTipsRegisterItems, MSGBOX_SIGN
	end

Ruta_110_EventScript_TrickHouseSign::
	msgbox Ruta_110_Text_TrickHouseSign, MSGBOX_SIGN
	end

Ruta_110_EventScript_CyclingRoadResultsSign::
	lockall
	specialvar VAR_RESULT, GetRecordedCyclingRoadResults
	goto_if_eq VAR_RESULT, FALSE, Ruta_110_EventScript_NoRecordSet
	msgbox Ruta_110_Text_BestRecord, MSGBOX_DEFAULT
	releaseall
	end

Ruta_110_EventScript_NoRecordSet::
	msgbox Ruta_110_Text_ThereIsNoRecord, MSGBOX_DEFAULT
	releaseall
	end

Ruta_110_EventScript_ChallengeGuy::
	lock
	faceplayer
	specialvar VAR_RESULT, GetPlayerAvatarBike
	goto_if_eq VAR_RESULT, 1, Ruta_110_EventScript_PlayerRidingAcroBike
	goto_if_eq VAR_CYCLING_CHALLENGE_STATE, 0, Ruta_110_EventScript_PlayerNotRidingBike
	msgbox Ruta_110_Text_AlwaysAimHigher, MSGBOX_DEFAULT
	release
	end

Ruta_110_EventScript_PlayerNotRidingBike::
	msgbox Ruta_110_Text_RatedForNumberOfCollisions, MSGBOX_DEFAULT
	release
	end

Ruta_110_EventScript_PlayerRidingAcroBike::
	msgbox Ruta_110_Text_AcroBikesDoNotQualify, MSGBOX_DEFAULT
	release
	end

Ruta_110_EventScript_Edward::
	trainerbattle_single TRAINER_EDWARD, Ruta_110_Text_EdwardIntro, Ruta_110_Text_EdwardDefeated
	msgbox Ruta_110_Text_EdwardPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Jaclyn::
	trainerbattle_single TRAINER_JACLYN, Ruta_110_Text_JaclynIntro, Ruta_110_Text_JaclynDefeated
	msgbox Ruta_110_Text_JaclynPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Edwin::
	trainerbattle_single TRAINER_EDWIN_1, Ruta_110_Text_EdwinIntro, Ruta_110_Text_EdwinDefeated, Ruta_110_EventScript_EdwinRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_110_EventScript_EdwinRematch
	msgbox Ruta_110_Text_EdwinPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_110_EventScript_EdwinRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_110_Text_EdwinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_EDWIN_1
	release
	end

Ruta_110_EventScript_EdwinRematch::
	trainerbattle_rematch TRAINER_EDWIN_1, Ruta_110_Text_EdwinRematchIntro, Ruta_110_Text_EdwinRematchDefeated
	msgbox Ruta_110_Text_EdwinRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Dale::
	trainerbattle_single TRAINER_DALE, Ruta_110_Text_DaleIntro, Ruta_110_Text_DaleDefeated
	msgbox Ruta_110_Text_DalePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Jacob::
	trainerbattle_single TRAINER_JACOB, Ruta_110_Text_JacobIntro, Ruta_110_Text_JacobDefeated
	msgbox Ruta_110_Text_JacobPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Anthony::
	trainerbattle_single TRAINER_ANTHONY, Ruta_110_Text_AnthonyIntro, Ruta_110_Text_AnthonyDefeated
	msgbox Ruta_110_Text_AnthonyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Benjamin::
	trainerbattle_single TRAINER_BENJAMIN_1, Ruta_110_Text_BenjaminIntro, Ruta_110_Text_BenjaminDefeated, Ruta_110_EventScript_BenjaminRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_110_EventScript_BenjaminRematch
	msgbox Ruta_110_Text_BenjaminPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_110_EventScript_BenjaminRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_110_Text_BenjaminRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BENJAMIN_1
	release
	end

Ruta_110_EventScript_BenjaminRematch::
	trainerbattle_rematch TRAINER_BENJAMIN_1, Ruta_110_Text_BenjaminRematchIntro, Ruta_110_Text_BenjaminRematchDefeated
	msgbox Ruta_110_Text_BenjaminRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Jasmine::
	trainerbattle_single TRAINER_JASMINE, Ruta_110_Text_JasmineIntro, Ruta_110_Text_JasmineDefeated
	msgbox Ruta_110_Text_JasminePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Abigail::
	trainerbattle_single TRAINER_ABIGAIL_1, Ruta_110_Text_AbigailIntro, Ruta_110_Text_AbigailDefeated, Ruta_110_EventScript_AbigailRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_110_EventScript_AbigailRematch
	msgbox Ruta_110_Text_AbigailPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_110_EventScript_AbigailRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_110_Text_AbigailRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ABIGAIL_1
	release
	end

Ruta_110_EventScript_AbigailRematch::
	trainerbattle_rematch TRAINER_ABIGAIL_1, Ruta_110_Text_AbigailRematchIntro, Ruta_110_Text_AbigailRematchDefeated
	msgbox Ruta_110_Text_AbigailRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Isabel::
	trainerbattle_single TRAINER_ISABEL_1, Ruta_110_Text_IsabelIntro, Ruta_110_Text_IsabelDefeated, Ruta_110_EventScript_IsabelRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_110_EventScript_IsabelRematch
	msgbox Ruta_110_Text_IsabelPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_110_EventScript_IsabelRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Ruta_110_Text_IsabelRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ISABEL_1
	release
	end

Ruta_110_EventScript_IsabelRematch::
	trainerbattle_rematch TRAINER_ISABEL_1, Ruta_110_Text_IsabelRematchIntro, Ruta_110_Text_IsabelRematchDefeated
	msgbox Ruta_110_Text_IsabelRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Timmy::
	trainerbattle_single TRAINER_TIMMY, Ruta_110_Text_TimmyIntro, Ruta_110_Text_TimmyDefeated
	msgbox Ruta_110_Text_TimmyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Unused::
	end

Ruta_110_EventScript_Kaleb::
	trainerbattle_single TRAINER_KALEB, Ruta_110_Text_KalebIntro, Ruta_110_Text_KalebDefeated
	msgbox Ruta_110_Text_KalebPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Joseph::
	trainerbattle_single TRAINER_JOSEPH, Ruta_110_Text_JosephIntro, Ruta_110_Text_JosephDefeated
	msgbox Ruta_110_Text_JosephPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_Alyssa::
	trainerbattle_single TRAINER_ALYSSA, Ruta_110_Text_AlyssaIntro, Ruta_110_Text_AlyssaDefeated
	msgbox Ruta_110_Text_AlyssaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110_EventScript_CyclingChallengeEnd::
	lockall
	applymovement LOCALID_CHALLENGE_BIKER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call Ruta_110_EventScript_CyclingChallengeResults
	releaseall
	end

Ruta_110_EventScript_CyclingChallengeResults::
	special FinishCyclingRoadChallenge
	msgbox Ruta_110_Text_CyclingChallengeResultSummary, MSGBOX_DEFAULT
	switch VAR_RESULT
	case 10, Ruta_110_EventScript_ChallengeReactionBest
	case 9, Ruta_110_EventScript_ChallengeReactionGood
	case 8, Ruta_110_EventScript_ChallengeReactionGood
	case 7, Ruta_110_EventScript_ChallengeReactionGood
	case 6, Ruta_110_EventScript_ChallengeReactionOk
	case 5, Ruta_110_EventScript_ChallengeReactionOk
	case 4, Ruta_110_EventScript_ChallengeReactionOk
	case 3, Ruta_110_EventScript_ChallengeReactionBad
	case 2, Ruta_110_EventScript_ChallengeReactionBad
	case 1, Ruta_110_EventScript_ChallengeReactionBad
	case 0, Ruta_110_EventScript_ChallengeReactionWorst
	end

Ruta_110_EventScript_ChallengeReactionBest::
	msgbox Ruta_110_Text_ChallengeReactionBest, MSGBOX_DEFAULT
	goto Ruta_110_EventScript_EndChallenge
	end

Ruta_110_EventScript_ChallengeReactionGood::
	msgbox Ruta_110_Text_ChallengeReactionGood, MSGBOX_DEFAULT
	goto Ruta_110_EventScript_EndChallenge
	end

Ruta_110_EventScript_ChallengeReactionOk::
	msgbox Ruta_110_Text_ChallengeReactionOk, MSGBOX_DEFAULT
	goto Ruta_110_EventScript_EndChallenge
	end

Ruta_110_EventScript_ChallengeReactionBad::
	msgbox Ruta_110_Text_ChallengeReactionBad, MSGBOX_DEFAULT
	goto Ruta_110_EventScript_EndChallenge
	end

Ruta_110_EventScript_ChallengeReactionWorst::
	msgbox Ruta_110_Text_ChallengeReactionWorst, MSGBOX_DEFAULT
	goto Ruta_110_EventScript_EndChallenge
	end

Ruta_110_EventScript_EndChallenge::
	setvar VAR_CYCLING_CHALLENGE_STATE, 3
	savebgm MUS_DUMMY
	fadedefaultbgm
	return

Ruta_110_EventScript_RivalTrigger1::
	setvar VAR_0x8008, 1
	goto Ruta_110_EventScript_RivalScene
	end

Ruta_110_EventScript_RivalTrigger2::
	setvar VAR_0x8008, 2
	goto Ruta_110_EventScript_RivalScene
	end

Ruta_110_EventScript_RivalTrigger3::
	setvar VAR_0x8008, 3
	goto Ruta_110_EventScript_RivalScene
	end

Ruta_110_EventScript_RivalScene::
	lockall
	checkplayergender
	call_if_eq VAR_RESULT, MALE, Ruta_110_EventScript_PlayMayMusic
	call_if_eq VAR_RESULT, FEMALE, Ruta_110_EventScript_PlayBrendanMusic
	applymovement LOCALID_RUTA110_RIVAL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_RUTA110_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RUTA110_RIVAL, Common_Movement_Delay48
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 1, Ruta_110_EventScript_RivalApproachPlayer1
	call_if_eq VAR_0x8008, 2, Ruta_110_EventScript_RivalApproachPlayer2
	call_if_eq VAR_0x8008, 3, Ruta_110_EventScript_RivalApproachPlayer3
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Ruta_110_EventScript_MayBattle
	goto_if_eq VAR_RESULT, FEMALE, Ruta_110_EventScript_BrendanBattle
	releaseall
	end

Ruta_110_EventScript_PlayMayMusic::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	return

Ruta_110_EventScript_PlayBrendanMusic::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	return

Ruta_110_EventScript_MayBattle::
	msgbox Ruta_110_Text_MayLetsBattle, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, Ruta_110_EventScript_MayBattleTreecko
	case 1, Ruta_110_EventScript_MayBattleTorchic
	case 2, Ruta_110_EventScript_MayBattleMudkip
	end

Ruta_110_EventScript_MayBattleTreecko::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_110_TREECKO, Ruta_110_Text_MayDefeated
	goto Ruta_110_EventScript_MayDefeated
	end

Ruta_110_EventScript_MayBattleTorchic::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_110_TORCHIC, Ruta_110_Text_MayDefeated
	goto Ruta_110_EventScript_MayDefeated
	end

Ruta_110_EventScript_MayBattleMudkip::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_110_MUDKIP, Ruta_110_Text_MayDefeated
	goto Ruta_110_EventScript_MayDefeated
	end

Ruta_110_EventScript_MayDefeated::
	msgbox Ruta_110_Text_MayTakeThis, MSGBOX_DEFAULT
	call Ruta_110_EventScript_GiveItemfinder
	msgbox Ruta_110_Text_MayExplainItemfinder, MSGBOX_DEFAULT
	goto Ruta_110_EventScript_RivalExit
	end

Ruta_110_EventScript_BrendanBattle::
	msgbox Ruta_110_Text_BrendanLetsBattle, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, Ruta_110_EventScript_BrendanBattleTreecko
	case 1, Ruta_110_EventScript_BrendanBattleTorchic
	case 2, Ruta_110_EventScript_BrendanBattleMudkip
	end

Ruta_110_EventScript_BrendanBattleTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_110_TREECKO, Ruta_110_Text_BrendanDefeated
	goto Ruta_110_EventScript_BrendanDefeated
	end

Ruta_110_EventScript_BrendanBattleTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_110_TORCHIC, Ruta_110_Text_BrendanDefeated
	goto Ruta_110_EventScript_BrendanDefeated
	end

Ruta_110_EventScript_BrendanBattleMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_110_MUDKIP, Ruta_110_Text_BrendanDefeated
	goto Ruta_110_EventScript_BrendanDefeated
	end

Ruta_110_EventScript_BrendanDefeated::
	msgbox Ruta_110_Text_BrendanTakeThis, MSGBOX_DEFAULT
	call Ruta_110_EventScript_GiveItemfinder
	msgbox Ruta_110_Text_BrendanExplainItemfinder, MSGBOX_DEFAULT
	goto Ruta_110_EventScript_RivalExit
	end

Ruta_110_EventScript_GiveItemfinder::
	giveitem ITEM_DOWSING_MACHINE
	return

Ruta_110_EventScript_RivalExit::
	closemessage
	call_if_eq VAR_0x8008, 1, Ruta_110_EventScript_MoveRival1
	call_if_eq VAR_0x8008, 2, Ruta_110_EventScript_MoveRival2
	call_if_eq VAR_0x8008, 3, Ruta_110_EventScript_MoveRival3
	setobjectmovementtype LOCALID_RUTA110_RIVAL, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype LOCALID_RUTA110_RIVAL_ON_BIKE, MOVEMENT_TYPE_FACE_RIGHT
	removeobject LOCALID_RUTA110_RIVAL
	addobject LOCALID_RUTA110_RIVAL_ON_BIKE
	delay 45
	call_if_eq VAR_0x8008, 1, Ruta_110_EventScript_RivalExit1
	call_if_eq VAR_0x8008, 2, Ruta_110_EventScript_RivalExit2
	call_if_eq VAR_0x8008, 3, Ruta_110_EventScript_RivalExit3
	removeobject LOCALID_RUTA110_RIVAL_ON_BIKE
	setvar VAR_RUTA110_STATE, 1
	savebgm MUS_DUMMY
	fadedefaultbgm
	releaseall
	end

Ruta_110_EventScript_RivalApproachPlayer1::
	applymovement LOCALID_RUTA110_RIVAL, Ruta_110_Movement_RivalApproachPlayer1
	waitmovement 0
	return

Ruta_110_EventScript_RivalApproachPlayer2::
	applymovement LOCALID_RUTA110_RIVAL, Ruta_110_Movement_RivalApproachPlayer2
	waitmovement 0
	return

Ruta_110_EventScript_RivalApproachPlayer3::
	applymovement LOCALID_RUTA110_RIVAL, Ruta_110_Movement_RivalApproachPlayer3
	waitmovement 0
	return

Ruta_110_EventScript_RivalExit1::
	applymovement LOCALID_RUTA110_RIVAL_ON_BIKE, Ruta_110_Movement_RivalExit1
	waitmovement 0
	return

Ruta_110_EventScript_RivalExit2::
	applymovement LOCALID_RUTA110_RIVAL_ON_BIKE, Ruta_110_Movement_RivalExit2
	waitmovement 0
	return

Ruta_110_EventScript_RivalExit3::
	applymovement LOCALID_RUTA110_RIVAL_ON_BIKE, Ruta_110_Movement_RivalExit3
	waitmovement 0
	return

Ruta_110_EventScript_MoveRival1::
	setobjectxyperm LOCALID_RUTA110_RIVAL_ON_BIKE, 33, 55
	return

Ruta_110_EventScript_MoveRival2::
	setobjectxyperm LOCALID_RUTA110_RIVAL_ON_BIKE, 34, 55
	return

Ruta_110_EventScript_MoveRival3::
	setobjectxyperm LOCALID_RUTA110_RIVAL_ON_BIKE, 35, 55
	return

Ruta_110_Movement_RivalApproachPlayer1:
	walk_down
	walk_left
	walk_in_place_faster_down
	step_end

Ruta_110_Movement_RivalApproachPlayer2:
	walk_down
	step_end

Ruta_110_Movement_RivalApproachPlayer3:
	walk_down
	walk_right
	walk_in_place_faster_down
	step_end

Ruta_110_Movement_RivalExit1:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

Ruta_110_Movement_RivalExit2:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_down
	step_end

Ruta_110_Movement_RivalExit3:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

Ruta_110_EventScript_BirchScene1::
	lockall
	setvar VAR_0x8008, 1
	goto Ruta_110_EventScript_BirchScene

Ruta_110_EventScript_BirchScene2::
	lockall
	setvar VAR_0x8008, 2
	goto Ruta_110_EventScript_BirchScene

Ruta_110_EventScript_BirchScene3::
	lockall
	setvar VAR_0x8008, 3
	goto Ruta_110_EventScript_BirchScene

Ruta_110_EventScript_BirchScene4::
	lockall
	setvar VAR_0x8008, 4
	goto Ruta_110_EventScript_BirchScene

Ruta_110_EventScript_BirchScene::
	addobject LOCALID_RUTA110_BIRCH
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchEntrance
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_RUTA110_BIRCH, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RUTA110_BIRCH, Common_Movement_Delay48
	waitmovement 0
	call_if_eq VAR_0x8008, 1, Ruta_110_EventScript_BirchApproachPlayer1
	call_if_eq VAR_0x8008, 2, Ruta_110_EventScript_BirchApproachPlayer2
	call_if_eq VAR_0x8008, 3, Ruta_110_EventScript_BirchApproachPlayer3
	call_if_eq VAR_0x8008, 4, Ruta_110_EventScript_BirchApproachPlayer4
	msgbox Ruta_110_Text_ImagineSeeingYouHere, MSGBOX_DEFAULT
	closemessage
	delay 20
	applymovement LOCALID_RUTA110_BIRCH, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 10
	applymovement LOCALID_RUTA110_BIRCH, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 20
	applymovement LOCALID_RUTA110_BIRCH, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	msgbox Ruta_110_Text_HeardYouInstallMatchCall, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox Ruta_110_Text_RegisteredBirchInPokenav, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_PROF_BIRCH_MATCH_CALL
	msgbox Ruta_110_Text_KeepAnEyeOutForRival, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8008, 1, Ruta_110_EventScript_BirchExit1
	call_if_eq VAR_0x8008, 2, Ruta_110_EventScript_BirchExit2
	call_if_eq VAR_0x8008, 3, Ruta_110_EventScript_BirchExit3
	call_if_eq VAR_0x8008, 4, Ruta_110_EventScript_BirchExit4
	removeobject LOCALID_RUTA110_BIRCH
	setvar VAR_REGISTER_BIRCH_STATE, 2
	releaseall
	end

Ruta_110_EventScript_BirchApproachPlayer1::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchApproachPlayer1
	waitmovement 0
	return

Ruta_110_EventScript_BirchApproachPlayer2::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchApproachPlayer2
	waitmovement 0
	return

Ruta_110_EventScript_BirchApproachPlayer3::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchApproachPlayer3
	waitmovement 0
	return

Ruta_110_EventScript_BirchApproachPlayer4::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchApproachPlayer4
	waitmovement 0
	return

Ruta_110_EventScript_BirchExit1::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchExit1
	waitmovement 0
	return

Ruta_110_EventScript_BirchExit2::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchExit2
	waitmovement 0
	return

Ruta_110_EventScript_BirchExit3::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchExit3
	waitmovement 0
	return

Ruta_110_EventScript_BirchExit4::
	applymovement LOCALID_RUTA110_BIRCH, Ruta_110_Movement_BirchExit4
	waitmovement 0
	return

Ruta_110_Movement_BirchEntrance:
	walk_down
	walk_down
	walk_down
	step_end

Ruta_110_Movement_BirchApproachPlayer1:
	walk_down
	walk_left
	walk_left
	walk_down
	step_end

Ruta_110_Movement_BirchApproachPlayer2:
	walk_down
	walk_left
	walk_down
	step_end

Ruta_110_Movement_BirchApproachPlayer3:
	walk_down
	walk_down
	step_end

Ruta_110_Movement_BirchApproachPlayer4:
	walk_down
	walk_right
	walk_down
	step_end

Ruta_110_Movement_BirchExit1:
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	step_end

Ruta_110_Movement_BirchExit2:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ruta_110_Movement_BirchExit3:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ruta_110_Movement_BirchExit4:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ruta_110_Text_WeCantTalkAboutAquaActivities:
	.string "TEAM AQUA's activities…\n"
	.string "We can't talk about them yet.$"

Ruta_110_Text_KickUpARuckus:
	.string "I want to get going to SLATEPORT and\n"
	.string "kick up a ruckus!$"

Ruta_110_Text_MyFirstJobInAqua:
	.string "This is my first job after joining\n"
	.string "TEAM AQUA. It's a little scary.$"

Ruta_110_Text_AquaActionsBringSmiles:
	.string "TEAM AQUA's actions should bring\n"
	.string "smiles to people's faces!$"

Ruta_110_Text_MayLetsBattle:
	.string "MAY: Hi, {PLAYER}{KUN}, long time no see!\p"
	.string "While I was searching for other\n"
	.string "POKéMON, my POKéMON grew stronger.\p"
	.string "So…\n"
	.string "How about a little battle?$"

Ruta_110_Text_MayDefeated:
	.string "Yikes!\n"
	.string "You're better than I expected!$"

Ruta_110_Text_MayTakeThis:
	.string "MAY: {PLAYER}{KUN}, you've been busy\n"
	.string "training, too, haven't you?\p"
	.string "I think you deserve a reward!\n"
	.string "This is from me!$"

Ruta_110_Text_MayExplainItemfinder:
	.string "MAY: That's an ITEMFINDER.\p"
	.string "Try it out. If there is an item that's\n"
	.string "not visible, it emits a sound.\p"
	.string "Okay, {PLAYER}{KUN}, let's meet again!\p"
	.string "I know it's a little silly coming from\n"
	.string "me, but I think you should train a lot\l"
	.string "harder for the next time.$"

Ruta_110_Text_BrendanLetsBattle:
	.string "BRENDAN: Hey, {PLAYER}.\n"
	.string "So this is where you were.\l"
	.string "How's it going?\p"
	.string "Have you been raising your POKéMON?\n"
	.string "I'll check for you.$"

Ruta_110_Text_BrendanDefeated:
	.string "Hmm…\n"
	.string "You're pretty good.$"

Ruta_110_Text_BrendanTakeThis:
	.string "BRENDAN: {PLAYER}, you've trained\n"
	.string "without me noticing…\p"
	.string "Good enough!\n"
	.string "Here, take this.$"

Ruta_110_Text_BrendanExplainItemfinder:
	.string "BRENDAN: That's an ITEMFINDER.\p"
	.string "Use it to root around for items that\n"
	.string "aren't visible.\p"
	.string "If it senses something, it emits\n"
	.string "a sound.\p"
	.string "Anyway, I'm off to look for new\n"
	.string "POKéMON.$"

Ruta_110_Text_RideBikeAtFullSpeed:
	.string "Wouldn't it be great to ride a BIKE\n"
	.string "at full speed on CYCLING ROAD?$"

Ruta_110_Text_HairStreamsBehindMe:
	.string "How do you like the way my raven-\n"
	.string "colored hair streams behind me?\p"
	.string "I grew my hair out just for that.$"

Ruta_110_Text_YouGotBikeFromRydel:
	.string "Oh, hey, you got that BIKE from RYDEL!\p"
	.string "Oh, it's glaringly obvious.\n"
	.string "It says right on your bike…\p"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\n"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\p"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\n"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\p"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\n"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\p"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\n"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL,\p"
	.string "RYDEL, RYDEL, RYDEL, RYDEL, RYDEL…\n"
	.string "That name's everywhere.\p"
	.string "You should ride it around all over\n"
	.string "the place--it's good advertising!$"

Ruta_110_Text_TwoRoads:
	.string "The two roads, one above, one below…\p"
	.string "A road each for people and POKéMON.\n"
	.string "Perhaps that is right and fair.$"

Ruta_110_Text_WalkOnTheLowRoad:
	.string "I don't have a BIKE, so I'll take\n"
	.string "a leisurely walk on the low road.$"

Ruta_110_Text_BikeTechniques:
	.string "Learning techniques will make BIKE\n"
	.string "riding even more fun.\p"
	.string "There are some places that you can\n"
	.string "reach only by using a BIKE technique.$"

Ruta_110_Text_WhichShouldIChoose:
	.string "Which should I choose?\p"
	.string "Make a beeline for MAUVILLE on\n"
	.string "CYCLING ROAD, or take the low road\l"
	.string "and look for POKéMON?$"

Ruta_110_Text_CyclingChallengeResultSummary:
	.string "Number of collisions:\n"
	.string "… … {STR_VAR_1}!\p"
	.string "Total time:\n"
	.string "… … {STR_VAR_2}!$"

Ruta_110_Text_ChallengeReactionBest:
	.string "Bravo! Splendid showing!\p"
	.string "Your love of cycling comes from deep\n"
	.string "within your heart.\l"
	.string "You've shaken me to my very soul!$"

Ruta_110_Text_ChallengeReactionGood:
	.string "Your technique is remarkable.\p"
	.string "I suggest you speed up a bit while\n"
	.string "still avoiding collisions.$"

Ruta_110_Text_ChallengeReactionOk:
	.string "I would consider you a work in\n"
	.string "progress.\p"
	.string "Still, I hope you don't forget the\n"
	.string "sheer pleasure of cycling.$"

Ruta_110_Text_ChallengeReactionBad:
	.string "My word… Your cycling skills border\n"
	.string "on terrifying.\p"
	.string "Most certainly, you need much more\n"
	.string "practice riding.$"

Ruta_110_Text_ChallengeReactionWorst:
	.string "…I am aghast…\p"
	.string "You're perhaps not cut out for this\n"
	.string "unfortunate cycling business.\p"
	.string "You ought to give serious thought to\n"
	.string "returning that BIKE to RYDEL.$"

Ruta_110_Text_RatedForNumberOfCollisions:
	.string "This is CYCLING ROAD.\p"
	.string "If you were to ride from MAUVILLE to\n"
	.string "SLATEPORT on a MACH BIKE, you would\l"
	.string "be rated for the number of collisions\l"
	.string "and your total time.$"

Ruta_110_Text_AlwaysAimHigher:
	.string "Regardless of the results, I count on\n"
	.string "seeing more challenges from you.\l"
	.string "Always aim higher!$"

Ruta_110_Text_AcroBikesDoNotQualify:
	.string "On this CYCLING ROAD, those riding\n"
	.string "MACH BIKES are rated for their number\l"
	.string "of collisions and their total times.\p"
	.string "ACRO BIKES do not qualify for rating.\n"
	.string "They are easy to turn, so it's not fair.$"

Ruta_110_Text_Ciudad_PortualSign:
	.string "ROUTE 110\n"
	.string "{DOWN_ARROW} SLATEPORT CITY$"

Ruta_110_Text_CyclingRoadSign:
	.string "SEASIDE CYCLING ROAD$"

Ruta_110_Text_AquaWasHere:
	.string "“TEAM AQUA was here!”\p"
	.string "Someone painted that onto this sign,\n"
	.string "but then someone else painted over it.\p"
	.string "“TEAM MAGMA rules!” is what it\n"
	.string "says now.$"

Ruta_110_Text_Route103Sign:
	.string "ROUTE 110\n"
	.string "{LEFT_ARROW} ROUTE 103$"

Ruta_110_Text_SeasideParkingSign:
	.string "SEASIDE PARKING$"

Ruta_110_Text_Ciudad_MalvalonaSign:
	.string "ROUTE 110\n"
	.string "{UP_ARROW} MAUVILLE CITY$"

Ruta_110_Text_TrainerTipsPrlzSleep:
	.string "TRAINER TIPS\p"
	.string "The foe can be made helpless by\n"
	.string "paralyzing it or causing it to sleep.\p"
	.string "It is an important technique for\n"
	.string "POKéMON battles.$"

Ruta_110_Text_TrainerTipsRegisterItems:
	.string "TRAINER TIPS\p"
	.string "The items in the BAG can be reorganized\n"
	.string "by pressing SELECT.$"

Ruta_110_Text_TrickHouseSign:
	.string "“Three steps {RIGHT_ARROW} and two steps {UP_ARROW}\n"
	.string "to reach the wondrous TRICK HOUSE.”$"

Ruta_110_Text_BestRecord:
	.string "THE BEST RECORD TO DATE…\p"
	.string "No. of collisions: {STR_VAR_1}\p"
	.string "Elapsed time: {STR_VAR_2}$"

Ruta_110_Text_ThereIsNoRecord:
	.string "THE BEST RECORD TO DATE…\p"
	.string "No one seems to have taken the\n"
	.string "challenge. There is no record…$"

Ruta_110_Text_ImagineSeeingYouHere:
	.string "PROF. BIRCH: Oh, {PLAYER}{KUN}!\n"
	.string "Imagine seeing you here!\p"
	.string "And where might my {RIVAL} be?$"

Ruta_110_Text_HeardYouInstallMatchCall:
	.string "Oh, I see!\n"
	.string "You two are running separately.\l"
	.string "Well, that's fine.\p"
	.string "Oh, yes, I heard that your POKéNAV\n"
	.string "had the MATCH CALL system installed.\p"
	.string "Well, then, I should register you in\n"
	.string "my POKéNAV as well.\p"
	.string "That way, even when we're apart,\n"
	.string "I can rate your POKéDEX anytime.\p"
	.string "… … … … … …$"

Ruta_110_Text_RegisteredBirchInPokenav:
	.string "Registered PROF. BIRCH\n"
	.string "in the POKéNAV.$"

Ruta_110_Text_KeepAnEyeOutForRival:
	.string "PROF. BIRCH: {PLAYER}{KUN}…\p"
	.string "Please keep an eye out for my {RIVAL}.\n"
	.string "… … … … … …\p"
	.string "Well, I had better get going.\n"
	.string "See you again, {PLAYER}{KUN}!$"

