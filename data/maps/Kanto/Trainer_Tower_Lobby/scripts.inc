.global Trainer_Tower_Lobby_MapScripts
Trainer_Tower_Lobby_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, TrainerTower_Lobby_OnResume
	map_script MAP_SCRIPT_ON_RETURN_TO_FIELD, TrainerTower_Lobby_OnReturnToField
	map_script MAP_SCRIPT_ON_TRANSITION, TrainerTower_Lobby_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, TrainerTower_Lobby_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TrainerTower_Lobby_OnFrame
	.byte 0

.global TrainerTower_Lobby_OnResume
TrainerTower_Lobby_OnResume::
	setvar VAR_TEMP_2, 0
	ttower_resumetimer
	ttower_shouldexit
	goto_if_eq VAR_RESULT, FALSE, TrainerTower_Lobby_OnResumeEnd
	@ Never reached, above always FALSE
	setvar VAR_TEMP_0, 0
	setobjectxy LOCALID_PLAYER, 9, 7
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
.global TrainerTower_Lobby_OnResumeEnd
TrainerTower_Lobby_OnResumeEnd::
	end

.global TrainerTower_Lobby_OnReturnToField
TrainerTower_Lobby_OnReturnToField::
	addobject LOCALID_TOWER_NURSE
	addobject LOCALID_TOWER_MART_CLERK
	addobject LOCALID_TOWER_RECEPTIONIST
	addobject LOCALID_TOWER_COOLTRAINER_F
	addobject LOCALID_TOWER_BALDING_MAN
	end

.global TrainerTower_Lobby_OnLoad
TrainerTower_Lobby_OnLoad::
	call_if_eq VAR_TEMP_D, 17, TrainerTower_Lobby_OpenCounterBarrier
	end

.global TrainerTower_Lobby_OpenCounterBarrier
TrainerTower_Lobby_OpenCounterBarrier::
	setmetatile 17, 10, METATILE_TrainerTower_Floor_ShadeBottomLeft, 0
	return

.global TrainerTower_Lobby_OnTransition
TrainerTower_Lobby_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_TRAINER_TOWER_LOBBY
	getplayerxy VAR_TEMP_D, VAR_RESULT
	end

.global TrainerTower_Lobby_OnFrame
TrainerTower_Lobby_OnFrame::
	map_script_2 VAR_TEMP_0, 0, TrainerTower_Lobby_EventScript_Enter
	map_script_2 VAR_TEMP_D, 17, TrainerTower_Lobby_EventScript_ExitElevator
	.2byte 0

.global TrainerTower_Lobby_EventScript_ExitElevator
TrainerTower_Lobby_EventScript_ExitElevator::
	lockall
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_ExitElevator
	waitmovement 0
	setmetatile 17, 10, METATILE_TrainerTower_CounterBarrier, 1
	special DrawWholeMapView
	playse SE_CLICK
	waitse
	setvar VAR_TEMP_D, 0
	releaseall
	end

.global TrainerTower_Lobby_Movement_ExitElevator
TrainerTower_Lobby_Movement_ExitElevator::
	walk_down
	walk_down
	step_end

.global TrainerTower_Lobby_EventScript_Enter
TrainerTower_Lobby_EventScript_Enter::
	setvar VAR_TEMP_0, 1
	ttower_getchallengestatus
	switch VAR_RESULT
	case TT_CHALLENGE_STATUS_LOST, TrainerTower_Lobby_EventScript_LostChallenge
	case TT_CHALLENGE_STATUS_UNK, TrainerTower_Lobby_EventScript_ExitChallengeSpeakToReceptionist
	case TT_CHALLENGE_STATUS_NORMAL, TrainerTower_Lobby_EventScript_EnterEnd

.global TrainerTower_Lobby_EventScript_LostChallenge
TrainerTower_Lobby_EventScript_LostChallenge::
	lock
	faceplayer
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox TrainerTower_Lobby_Text_TooBadComeBackTryAgain
	goto TrainerTower_Lobby_EventScript_ExitChallenge

@ Presumably E-Reader related
.global TrainerTower_Lobby_EventScript_ExitChallengeSpeakToReceptionist
TrainerTower_Lobby_EventScript_ExitChallengeSpeakToReceptionist::
	lock
	faceplayer
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox TrainerTower_Lobby_Text_MoveCounterHereWhenTrainersSwitch
.global TrainerTower_Lobby_EventScript_ExitChallenge
TrainerTower_Lobby_EventScript_ExitChallenge::
	closemessage
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_WalkDown
	waitmovement 0
	setvar VAR_MAP_SCENE_TRAINER_TOWER, 0
	release
.global TrainerTower_Lobby_EventScript_EnterEnd
TrainerTower_Lobby_EventScript_EnterEnd::
	end

.global TrainerTower_Lobby_EventScript_Nurse
TrainerTower_Lobby_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global TrainerTower_Lobby_EventScript_Receptionist
TrainerTower_Lobby_EventScript_Receptionist::
	lock
	faceplayer
	ttower_getbeatchallenge
	goto_if_eq VAR_RESULT, TRUE, TrainerTower_Lobby_EventScript_ThanksForCompeting
	msgbox TrainerTower_Lobby_Text_GiveItYourBest
	goto TrainerTower_Lobby_EventScript_ReceptionistEnd

.global TrainerTower_Lobby_EventScript_ThanksForCompeting
TrainerTower_Lobby_EventScript_ThanksForCompeting::
	msgbox TrainerTower_Lobby_Text_ThanksForCompeting
.global TrainerTower_Lobby_EventScript_ReceptionistEnd
TrainerTower_Lobby_EventScript_ReceptionistEnd::
	release
	end

.global TrainerTower_Lobby_EventScript_MartClerk
TrainerTower_Lobby_EventScript_MartClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart TrainerTower_Lobby_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global TrainerTower_Lobby_Tienda_Items
TrainerTower_Lobby_Tienda_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global TrainerTower_Lobby_EventScript_EntryTrigger
TrainerTower_Lobby_EventScript_EntryTrigger::
	lockall
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox TrainerTower_Lobby_Text_WelcomeToTrainerTower
	ttower_getnumfloors
	goto_if_eq VAR_RESULT, FALSE, TrainerTower_Lobby_EventScript_AllFloorsUsed
	msgbox TrainerTower_Lobby_Text_TrainersUpToFloorNum
	goto TrainerTower_Lobby_EventScript_AskEnterChallenge

.global TrainerTower_Lobby_EventScript_AllFloorsUsed
TrainerTower_Lobby_EventScript_AllFloorsUsed::
	msgbox TrainerTower_Lobby_Text_TrainersUpEighthFloor
.global TrainerTower_Lobby_EventScript_AskEnterChallenge
TrainerTower_Lobby_EventScript_AskEnterChallenge::
	message TrainerTower_Lobby_Text_LikeToChallengeTrainers
	waitmessage
	multichoice 18, 6, MULTI_YESNOINFO, FALSE
	switch VAR_RESULT
	case 0, TrainerTower_Lobby_EventScript_ChooseChallenge
	case 1, TrainerTower_Lobby_EventScript_DeclineChallenge
	case 2, TrainerTower_Lobby_EventScript_ChallengeInfo
	case MULTI_B_PRESSED, TrainerTower_Lobby_EventScript_DeclineChallenge
	end

.global TrainerTower_Lobby_EventScript_ChallengeInfo
TrainerTower_Lobby_EventScript_ChallengeInfo::
	msgbox TrainerTower_Lobby_Text_ExplainTrainerTower
	goto TrainerTower_Lobby_EventScript_AskEnterChallenge
	end

.global TrainerTower_Lobby_EventScript_ChooseChallenge
TrainerTower_Lobby_EventScript_ChooseChallenge::
	multichoice 13, 3, MULTI_TRAINER_TOWER_MODE, FALSE
	switch VAR_RESULT
	case 0, TrainerTower_Lobby_EventScript_BeginChallenge
	case 1, TrainerTower_Lobby_EventScript_BeginChallenge
	case 2, TrainerTower_Lobby_EventScript_BeginChallenge
	case 3, TrainerTower_Lobby_EventScript_BeginChallenge
	case 4, TrainerTower_Lobby_EventScript_DeclineChallenge
	case MULTI_B_PRESSED, TrainerTower_Lobby_EventScript_DeclineChallenge
	end

.global TrainerTower_Lobby_EventScript_BeginChallenge
TrainerTower_Lobby_EventScript_BeginChallenge::
	copyvar VAR_0x8005, VAR_RESULT
	setvar VAR_MAP_SCENE_TRAINER_TOWER, 1
	special HealPlayerParty
	msgbox TrainerTower_Lobby_Text_StartClockGetSetGo
	ttower_startchallenge
	releaseall
	end

.global TrainerTower_Lobby_EventScript_DeclineChallenge
TrainerTower_Lobby_EventScript_DeclineChallenge::
	msgbox TrainerTower_Lobby_Text_PleaseVisitUsAgain
	closemessage
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_WalkDown
	waitmovement 0
	releaseall
	end

.global TrainerTower_Lobby_Movement_FaceReceptionist
TrainerTower_Lobby_Movement_FaceReceptionist::
	face_right
	step_end

.global TrainerTower_Lobby_Movement_WalkDown
TrainerTower_Lobby_Movement_WalkDown::
	walk_down
	step_end

.global TrainerTower_Lobby_EventScript_ShowRecords
TrainerTower_Lobby_EventScript_ShowRecords::
	lockall
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 1
	special ShowTrainerHillRecords
	waitstate
	releaseall
	end

.global TrainerTower_Lobby_EventScript_CooltrainerF
TrainerTower_Lobby_EventScript_CooltrainerF::
	msgbox TrainerTower_Lobby_Text_WonderWhatKindsOfTrainers, MSGBOX_NPC
	end

.global TrainerTower_Lobby_EventScript_BaldingMan
TrainerTower_Lobby_EventScript_BaldingMan::
	msgbox TrainerTower_Lobby_Text_StairsTougherThanAnyBattle, MSGBOX_NPC
	end

@ All Trainer Tower text (Lobby and Roof) is interleaved here

.global TrainerTower_Lobby_Text_WelcomeToTrainerTower
TrainerTower_Lobby_Text_WelcomeToTrainerTower::
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_TrainersUpToFloorNum
TrainerTower_Lobby_Text_TrainersUpToFloorNum::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_TrainersUpEighthFloor
TrainerTower_Lobby_Text_TrainersUpEighthFloor::
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_LikeToChallengeTrainers
TrainerTower_Lobby_Text_LikeToChallengeTrainers::
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_StartClockGetSetGo
TrainerTower_Lobby_Text_StartClockGetSetGo::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_PleaseVisitUsAgain
TrainerTower_Lobby_Text_PleaseVisitUsAgain::
	.string  "..."

.global TrainerTower_Lobby_Text_TooBadComeBackTryAgain
TrainerTower_Lobby_Text_TooBadComeBackTryAgain::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_GiveItYourBest
TrainerTower_Lobby_Text_GiveItYourBest::
	.string  "..."

.global TrainerTower_Lobby_Text_MoveCounterHereWhenTrainersSwitch
TrainerTower_Lobby_Text_MoveCounterHereWhenTrainersSwitch::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Roof_Text_ImOwnerBattledPerfectly
TrainerTower_Roof_Text_ImOwnerBattledPerfectly::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Roof_Text_ThisIsForYou
TrainerTower_Roof_Text_ThisIsForYou::
	.string  "..."

.global TrainerTower_Roof_Text_DoneItInRecordTime
TrainerTower_Roof_Text_DoneItInRecordTime::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Roof_Text_TookSweetTimeGettingHere
TrainerTower_Roof_Text_TookSweetTimeGettingHere::
	.string  "..."
	.string  "..."

.global TrainerTower_Roof_Text_IdLikeToSeeBetterTime
TrainerTower_Roof_Text_IdLikeToSeeBetterTime::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Text_XMinYZSec
TrainerTower_Text_XMinYZSec::
	.string  "..."

.global TrainerTower_Lobby_Text_HereAreTheResults
TrainerTower_Lobby_Text_HereAreTheResults::
	.string  "..."

.global TrainerTower_Lobby_Text_NeedTwoMonsForDouble
TrainerTower_Lobby_Text_NeedTwoMonsForDouble::
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_ExplainTrainerTower
TrainerTower_Lobby_Text_ExplainTrainerTower::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_ThanksForCompeting
TrainerTower_Lobby_Text_ThanksForCompeting::
	.string  "..."

.global TrainerTower_Lobby_Text_WonderWhatKindsOfTrainers
TrainerTower_Lobby_Text_WonderWhatKindsOfTrainers::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global TrainerTower_Lobby_Text_StairsTougherThanAnyBattle
TrainerTower_Lobby_Text_StairsTougherThanAnyBattle::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

	.global Trainer_Tower_Lobby_EventScript_ShowRecords
Trainer_Tower_Lobby_EventScript_ShowRecords = TrainerTower_Lobby_EventScript_ShowRecords
	.global Trainer_Tower_Lobby_EventScript_Nurse
Trainer_Tower_Lobby_EventScript_Nurse = TrainerTower_Lobby_EventScript_Nurse
	.global Trainer_Tower_Lobby_EventScript_MartClerk
Trainer_Tower_Lobby_EventScript_MartClerk = TrainerTower_Lobby_EventScript_MartClerk
	.global Trainer_Tower_Lobby_EventScript_Receptionist
Trainer_Tower_Lobby_EventScript_Receptionist = TrainerTower_Lobby_EventScript_Receptionist
	.global Trainer_Tower_Lobby_EventScript_CooltrainerF
Trainer_Tower_Lobby_EventScript_CooltrainerF = TrainerTower_Lobby_EventScript_CooltrainerF
	.global Trainer_Tower_Lobby_EventScript_BaldingMan
Trainer_Tower_Lobby_EventScript_BaldingMan = TrainerTower_Lobby_EventScript_BaldingMan
	.global Trainer_Tower_Lobby_EventScript_EntryTrigger
Trainer_Tower_Lobby_EventScript_EntryTrigger = TrainerTower_Lobby_EventScript_EntryTrigger



