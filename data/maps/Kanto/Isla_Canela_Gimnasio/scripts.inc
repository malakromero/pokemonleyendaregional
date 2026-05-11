.global Isla_Canela_Gimnasio_MapScripts
Isla_Canela_Gimnasio_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Isla_Canela_Gimnasio_OnLoad
	.byte 0

.global Isla_Canela_Gimnasio_OnLoad
Isla_Canela_Gimnasio_OnLoad::
	goto_if_set FLAG_DEFEATED_BLAINE, Isla_Canela_Gimnasio_OnLoadOpenAllDoors
	call_if_set FLAG_CINNABAR_GYM_QUIZ_1, Isla_Canela_Gimnasio_OnLoadOpenDoor1
	call_if_set FLAG_CINNABAR_GYM_QUIZ_2, Isla_Canela_Gimnasio_OnLoadOpenDoor2
	call_if_set FLAG_CINNABAR_GYM_QUIZ_3, Isla_Canela_Gimnasio_OnLoadOpenDoor3
	call_if_set FLAG_CINNABAR_GYM_QUIZ_4, Isla_Canela_Gimnasio_OnLoadOpenDoor4
	call_if_set FLAG_CINNABAR_GYM_QUIZ_5, Isla_Canela_Gimnasio_OnLoadOpenDoor5
	call_if_set FLAG_CINNABAR_GYM_QUIZ_6, Isla_Canela_Gimnasio_OnLoadOpenDoor6
	end

.global Isla_Canela_Gimnasio_OnLoadOpenAllDoors
Isla_Canela_Gimnasio_OnLoadOpenAllDoors::
	call Isla_Canela_Gimnasio_EventScript_OpenDoor1
	call Isla_Canela_Gimnasio_EventScript_OpenDoor2
	call Isla_Canela_Gimnasio_EventScript_OpenDoor3
	call Isla_Canela_Gimnasio_EventScript_OpenDoor4
	call Isla_Canela_Gimnasio_EventScript_OpenDoor5
	call Isla_Canela_Gimnasio_EventScript_OpenDoor6
	end

.global Isla_Canela_Gimnasio_OnLoadOpenDoor1
Isla_Canela_Gimnasio_OnLoadOpenDoor1::
	call Isla_Canela_Gimnasio_EventScript_OpenDoor1
	return

.global Isla_Canela_Gimnasio_OnLoadOpenDoor2
Isla_Canela_Gimnasio_OnLoadOpenDoor2::
	call Isla_Canela_Gimnasio_EventScript_OpenDoor2
	return

.global Isla_Canela_Gimnasio_OnLoadOpenDoor3
Isla_Canela_Gimnasio_OnLoadOpenDoor3::
	call Isla_Canela_Gimnasio_EventScript_OpenDoor3
	return

.global Isla_Canela_Gimnasio_OnLoadOpenDoor4
Isla_Canela_Gimnasio_OnLoadOpenDoor4::
	call Isla_Canela_Gimnasio_EventScript_OpenDoor4
	return

.global Isla_Canela_Gimnasio_OnLoadOpenDoor5
Isla_Canela_Gimnasio_OnLoadOpenDoor5::
	call Isla_Canela_Gimnasio_EventScript_OpenDoor5
	return

.global Isla_Canela_Gimnasio_OnLoadOpenDoor6
Isla_Canela_Gimnasio_OnLoadOpenDoor6::
	call Isla_Canela_Gimnasio_EventScript_OpenDoor6
	return

.global Isla_Canela_Gimnasio_EventScript_Blaine
Isla_Canela_Gimnasio_EventScript_Blaine::
	famechecker FAMECHECKER_BLAINE, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_BLAINE, Isla_Canela_Gimnasio_Text_BlaineIntro, Isla_Canela_Gimnasio_Text_BlaineDefeat, Isla_Canela_Gimnasio_EventScript_DefeatedBlaine, NO_MUSIC
	goto_if_unset FLAG_GOT_TM38_FROM_BLAINE, Isla_Canela_Gimnasio_EventScript_GiveTM38
	msgbox Isla_Canela_Gimnasio_Text_BlainePostBattle
	release
	end

.global Isla_Canela_Gimnasio_EventScript_DefeatedBlaine
Isla_Canela_Gimnasio_EventScript_DefeatedBlaine::
	famechecker FAMECHECKER_BLAINE, 1
	setflag FLAG_DEFEATED_BLAINE
	setflag FLAG_BADGE07_GET
	setrespawn HEAL_LOCATION_CANELA_ISLA
	setvar VAR_MAP_SCENE_CANELA_ISLA, 1
	clearflag FLAG_HIDE_CINNABAR_BILL
	set_gym_trainers_frlg 7
	goto Isla_Canela_Gimnasio_EventScript_GiveTM38
	end

.global Isla_Canela_Gimnasio_EventScript_GiveTM38
Isla_Canela_Gimnasio_EventScript_GiveTM38::
	msgbox Isla_Canela_Gimnasio_Text_ExplainVolcanoBadge
	checkitemspace ITEM_TM38
	goto_if_eq VAR_RESULT, FALSE, Isla_Canela_Gimnasio_EventScript_NoRoomForTM38
	giveitem_msg Isla_Canela_Gimnasio_Text_ReceivedTM38FromBlaine, ITEM_TM38
	setflag FLAG_GOT_TM38_FROM_BLAINE
	msgbox Isla_Canela_Gimnasio_Text_FireBlastIsUltimateFireMove
	release
	end

.global Isla_Canela_Gimnasio_EventScript_NoRoomForTM38
Isla_Canela_Gimnasio_EventScript_NoRoomForTM38::
	msgbox Isla_Canela_Gimnasio_Text_MakeSpaceForThis
	release
	end

.global Isla_Canela_Gimnasio_EventScript_Erik
Isla_Canela_Gimnasio_EventScript_Erik::
	trainerbattle_single TRAINER_SUPER_NERD_ERIK, Isla_Canela_Gimnasio_Text_ErikIntro, Isla_Canela_Gimnasio_Text_ErikDefeat
	msgbox Isla_Canela_Gimnasio_Text_ErikPostBattle, MSGBOX_AUTOCLOSE
	end

.global Isla_Canela_Gimnasio_EventScript_Avery
Isla_Canela_Gimnasio_EventScript_Avery::
	trainerbattle_single TRAINER_SUPER_NERD_AVERY, Isla_Canela_Gimnasio_Text_AveryIntro, Isla_Canela_Gimnasio_Text_AveryDefeat, Isla_Canela_Gimnasio_EventScript_DefeatedAvery
	msgbox Isla_Canela_Gimnasio_Text_AveryPostBattle, MSGBOX_AUTOCLOSE
	end

.global Isla_Canela_Gimnasio_EventScript_DefeatedAvery
Isla_Canela_Gimnasio_EventScript_DefeatedAvery::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_2, Isla_Canela_Gimnasio_EventScript_Quiz2CompleteTrainer
	release
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz2CompleteTrainer
Isla_Canela_Gimnasio_EventScript_Quiz2CompleteTrainer::
	call Isla_Canela_Gimnasio_EventScript_Quiz2Complete
	return

.global Isla_Canela_Gimnasio_EventScript_Derek
Isla_Canela_Gimnasio_EventScript_Derek::
	trainerbattle_single TRAINER_SUPER_NERD_DEREK, Isla_Canela_Gimnasio_Text_DerekIntro, Isla_Canela_Gimnasio_Text_DerekDefeat, Isla_Canela_Gimnasio_EventScript_DefeatedDerek
	famechecker FAMECHECKER_BLAINE, 2
	msgbox Isla_Canela_Gimnasio_Text_DerekPostBattle, MSGBOX_AUTOCLOSE
	end

.global Isla_Canela_Gimnasio_EventScript_DefeatedDerek
Isla_Canela_Gimnasio_EventScript_DefeatedDerek::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_4, Isla_Canela_Gimnasio_EventScript_Quiz4CompleteTrainer
	release
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz4CompleteTrainer
Isla_Canela_Gimnasio_EventScript_Quiz4CompleteTrainer::
	call Isla_Canela_Gimnasio_EventScript_Quiz4Complete
	return

.global Isla_Canela_Gimnasio_EventScript_Zac
Isla_Canela_Gimnasio_EventScript_Zac::
	trainerbattle_single TRAINER_SUPER_NERD_ZAC, Isla_Canela_Gimnasio_Text_ZacIntro, Isla_Canela_Gimnasio_Text_ZacDefeat, Isla_Canela_Gimnasio_EventScript_DefeatedZac
	msgbox Isla_Canela_Gimnasio_Text_ZacPostBattle, MSGBOX_AUTOCLOSE
	end

.global Isla_Canela_Gimnasio_EventScript_DefeatedZac
Isla_Canela_Gimnasio_EventScript_DefeatedZac::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_6, Isla_Canela_Gimnasio_EventScript_Quiz6CompleteTrainer
	release
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz6CompleteTrainer
Isla_Canela_Gimnasio_EventScript_Quiz6CompleteTrainer::
	call Isla_Canela_Gimnasio_EventScript_Quiz6Complete
	return

.global Isla_Canela_Gimnasio_EventScript_Quinn
Isla_Canela_Gimnasio_EventScript_Quinn::
	trainerbattle_single TRAINER_BURGLAR_QUINN, Isla_Canela_Gimnasio_Text_QuinnIntro, Isla_Canela_Gimnasio_Text_QuinnDefeat, Isla_Canela_Gimnasio_EventScript_DefeatedQuinn
	msgbox Isla_Canela_Gimnasio_Text_QuinnPostBattle, MSGBOX_AUTOCLOSE
	end

.global Isla_Canela_Gimnasio_EventScript_DefeatedQuinn
Isla_Canela_Gimnasio_EventScript_DefeatedQuinn::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_1, Isla_Canela_Gimnasio_EventScript_Quiz1CompleteTrainer
	release
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz1CompleteTrainer
Isla_Canela_Gimnasio_EventScript_Quiz1CompleteTrainer::
	call Isla_Canela_Gimnasio_EventScript_Quiz1Complete
	return

.global Isla_Canela_Gimnasio_EventScript_Ramon
Isla_Canela_Gimnasio_EventScript_Ramon::
	trainerbattle_single TRAINER_BURGLAR_RAMON, Isla_Canela_Gimnasio_Text_RamonIntro, Isla_Canela_Gimnasio_Text_RamonDefeat, Isla_Canela_Gimnasio_EventScript_DefeatedRamon
	msgbox Isla_Canela_Gimnasio_Text_RamonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Isla_Canela_Gimnasio_EventScript_DefeatedRamon
Isla_Canela_Gimnasio_EventScript_DefeatedRamon::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_3, Isla_Canela_Gimnasio_EventScript_Quiz3CompleteTrainer
	release
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz3CompleteTrainer
Isla_Canela_Gimnasio_EventScript_Quiz3CompleteTrainer::
	call Isla_Canela_Gimnasio_EventScript_Quiz3Complete
	return

.global Isla_Canela_Gimnasio_EventScript_Dusty
Isla_Canela_Gimnasio_EventScript_Dusty::
	trainerbattle_single TRAINER_BURGLAR_DUSTY, Isla_Canela_Gimnasio_Text_DustyIntro, Isla_Canela_Gimnasio_Text_DustyDefeat, Isla_Canela_Gimnasio_EventScript_DefeatedDusty
	msgbox Isla_Canela_Gimnasio_Text_DustyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Isla_Canela_Gimnasio_EventScript_DefeatedDusty
Isla_Canela_Gimnasio_EventScript_DefeatedDusty::
	call_if_unset FLAG_CINNABAR_GYM_QUIZ_5, Isla_Canela_Gimnasio_EventScript_Quiz5CompleteTrainer
	release
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz5CompleteTrainer
Isla_Canela_Gimnasio_EventScript_Quiz5CompleteTrainer::
	call Isla_Canela_Gimnasio_EventScript_Quiz5Complete
	return

.global Isla_Canela_Gimnasio_EventScript_GymGuy
Isla_Canela_Gimnasio_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BLAINE, Isla_Canela_Gimnasio_EventScript_GimnasioGuyPostVictory
	msgbox Isla_Canela_Gimnasio_Text_GimnasioGuyAdvice
	release
	end

.global Isla_Canela_Gimnasio_EventScript_GymGuyPostVictory
Isla_Canela_Gimnasio_EventScript_GimnasioGuyPostVictory::
	msgbox Isla_Canela_Gimnasio_Text_GimnasioGuyPostVictory
	release
	end

.global Isla_Canela_Gimnasio_EventScript_GymStatue
Isla_Canela_Gimnasio_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, Isla_Canela_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox Isla_Canela_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_GymStatuePostVictory
Isla_Canela_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox Isla_Canela_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quz1Left
Isla_Canela_Gimnasio_EventScript_Quz1Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto Isla_Canela_Gimnasio_EventScript_Quiz1
	end

.global Isla_Canela_Gimnasio_EventScript_Quz1Right
Isla_Canela_Gimnasio_EventScript_Quz1Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto Isla_Canela_Gimnasio_EventScript_Quiz1
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz1
Isla_Canela_Gimnasio_EventScript_Quiz1::
	msgbox Isla_Canela_Gimnasio_Text_PokemonQuizRules
	msgbox Isla_Canela_Gimnasio_Text_QuizQuestion1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Isla_Canela_Gimnasio_EventScript_Quiz1Correct
	goto_if_eq VAR_RESULT, NO, Isla_Canela_Gimnasio_EventScript_Quiz1Incorrect
	end

.global Isla_Canela_Gimnasio_EventScript_CorrectAnswer
Isla_Canela_Gimnasio_EventScript_CorrectAnswer::
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox Isla_Canela_Gimnasio_Text_CorrectGoOnThrough
	return

.global Isla_Canela_Gimnasio_EventScript_IncorrectAnswer
Isla_Canela_Gimnasio_EventScript_IncorrectAnswer::
	waitse
	playse SE_BOO
	waitse
	msgbox Isla_Canela_Gimnasio_Text_SorryBadCall
	closemessage
	return

.global Isla_Canela_Gimnasio_EventScript_Quiz1Correct
Isla_Canela_Gimnasio_EventScript_Quiz1Correct::
	call Isla_Canela_Gimnasio_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_1, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz1Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz1Complete
Isla_Canela_Gimnasio_EventScript_Quiz1Complete::
	playse SE_UNLOCK
	waitse
	call Isla_Canela_Gimnasio_EventScript_OpenDoor1
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_1
	return

.global Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen::
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz1Incorrect
Isla_Canela_Gimnasio_EventScript_Quiz1Incorrect::
	call Isla_Canela_Gimnasio_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_BURGLAR_QUINN, Isla_Canela_Gimnasio_EventScript_BattleQuinn
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_BattleQuinn
Isla_Canela_Gimnasio_EventScript_BattleQuinn::
	call_if_eq VAR_TEMP_1, 0, Isla_Canela_Gimnasio_EventScript_QuinnApproachLeft
	call_if_eq VAR_TEMP_1, 1, Isla_Canela_Gimnasio_EventScript_QuinnApproachRight
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Isla_Canela_Gimnasio_Text_QuinnIntro
	trainerbattle_no_intro TRAINER_BURGLAR_QUINN, Isla_Canela_Gimnasio_Text_QuinnDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_1, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz1Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_QuinnApproachLeft
Isla_Canela_Gimnasio_EventScript_QuinnApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_QUINN, Isla_Canela_Gimnasio_Movement_QuinnApproachLeft
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_EventScript_QuinnApproachRight
Isla_Canela_Gimnasio_EventScript_QuinnApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_QUINN, Isla_Canela_Gimnasio_Movement_QuinnApproachRight
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_Movement_QuinnApproachLeft
Isla_Canela_Gimnasio_Movement_QuinnApproachLeft::
	walk_left
	walk_left
	step_end

.global Isla_Canela_Gimnasio_Movement_QuinnApproachRight
Isla_Canela_Gimnasio_Movement_QuinnApproachRight::
	walk_left
	step_end

.global Isla_Canela_Gimnasio_EventScript_Quiz2Left
Isla_Canela_Gimnasio_EventScript_Quiz2Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto Isla_Canela_Gimnasio_EventScript_Quiz2
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz2Right
Isla_Canela_Gimnasio_EventScript_Quiz2Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto Isla_Canela_Gimnasio_EventScript_Quiz2
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz2
Isla_Canela_Gimnasio_EventScript_Quiz2::
	msgbox Isla_Canela_Gimnasio_Text_PokemonQuizRules
	msgbox Isla_Canela_Gimnasio_Text_QuizQuestion2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Isla_Canela_Gimnasio_EventScript_Quiz2Incorrect
	goto_if_eq VAR_RESULT, NO, Isla_Canela_Gimnasio_EventScript_Quiz2Correct
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz2Correct
Isla_Canela_Gimnasio_EventScript_Quiz2Correct::
	call Isla_Canela_Gimnasio_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_2, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz2Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz2Complete
Isla_Canela_Gimnasio_EventScript_Quiz2Complete::
	playse SE_UNLOCK
	waitse
	call Isla_Canela_Gimnasio_EventScript_OpenDoor2
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_2
	return

.global Isla_Canela_Gimnasio_EventScript_Quiz2Incorrect
Isla_Canela_Gimnasio_EventScript_Quiz2Incorrect::
	call Isla_Canela_Gimnasio_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_SUPER_NERD_AVERY, Isla_Canela_Gimnasio_EventScript_BattleAvery
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_BattleAvery
Isla_Canela_Gimnasio_EventScript_BattleAvery::
	call_if_eq VAR_TEMP_1, 0, Isla_Canela_Gimnasio_EventScript_AveryApproachLeft
	call_if_eq VAR_TEMP_1, 1, Isla_Canela_Gimnasio_EventScript_AveryApproachRight
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Isla_Canela_Gimnasio_Text_AveryIntro
	trainerbattle_no_intro TRAINER_SUPER_NERD_AVERY, Isla_Canela_Gimnasio_Text_AveryDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_2, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz2Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_AveryApproachLeft
Isla_Canela_Gimnasio_EventScript_AveryApproachLeft::
	applymovement LOCALID_PLAYER, Isla_Canela_Gimnasio_Movement_PlayerFaceAvery
	applymovement LOCALID_AVERY, Isla_Canela_Gimnasio_Movement_AveryApproachLeft
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_EventScript_AveryApproachRight
Isla_Canela_Gimnasio_EventScript_AveryApproachRight::
	applymovement LOCALID_PLAYER, Isla_Canela_Gimnasio_Movement_PlayerFaceAvery
	applymovement LOCALID_AVERY, Isla_Canela_Gimnasio_Movement_AveryApproachRight
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_Movement_AveryApproachLeft
Isla_Canela_Gimnasio_Movement_AveryApproachLeft::
	walk_up
	walk_up
	walk_left
	step_end

.global Isla_Canela_Gimnasio_Movement_AveryApproachRight
Isla_Canela_Gimnasio_Movement_AveryApproachRight::
	walk_up
	walk_up
	walk_in_place_faster_left
	step_end

.global Isla_Canela_Gimnasio_Movement_PlayerFaceAvery
Isla_Canela_Gimnasio_Movement_PlayerFaceAvery::
	delay_16
	delay_16
	walk_in_place_faster_right
	step_end

.global Isla_Canela_Gimnasio_EventScript_Quiz3Left
Isla_Canela_Gimnasio_EventScript_Quiz3Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto Isla_Canela_Gimnasio_EventScript_Quiz3
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz3Right
Isla_Canela_Gimnasio_EventScript_Quiz3Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto Isla_Canela_Gimnasio_EventScript_Quiz3
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz3
Isla_Canela_Gimnasio_EventScript_Quiz3::
	msgbox Isla_Canela_Gimnasio_Text_PokemonQuizRules
	msgbox Isla_Canela_Gimnasio_Text_QuizQuestion3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Isla_Canela_Gimnasio_EventScript_Quiz3Incorrect
	goto_if_eq VAR_RESULT, NO, Isla_Canela_Gimnasio_EventScript_Quiz3Correct
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz3Correct
Isla_Canela_Gimnasio_EventScript_Quiz3Correct::
	call Isla_Canela_Gimnasio_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_3, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz3Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz3Complete
Isla_Canela_Gimnasio_EventScript_Quiz3Complete::
	playse SE_UNLOCK
	waitse
	call Isla_Canela_Gimnasio_EventScript_OpenDoor3
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_3
	return

.global Isla_Canela_Gimnasio_EventScript_Quiz3Incorrect
Isla_Canela_Gimnasio_EventScript_Quiz3Incorrect::
	call Isla_Canela_Gimnasio_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_BURGLAR_RAMON, Isla_Canela_Gimnasio_EventScript_BattleRamon
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_BattleRamon
Isla_Canela_Gimnasio_EventScript_BattleRamon::
	call_if_eq VAR_TEMP_1, 0, Isla_Canela_Gimnasio_EventScript_RamonApproachLeft
	call_if_eq VAR_TEMP_1, 1, Isla_Canela_Gimnasio_EventScript_RamonApproachRight
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Isla_Canela_Gimnasio_Text_RamonIntro
	trainerbattle_no_intro TRAINER_BURGLAR_RAMON, Isla_Canela_Gimnasio_Text_RamonDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_3, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz3Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_RamonApproachLeft
Isla_Canela_Gimnasio_EventScript_RamonApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_RAMON, Isla_Canela_Gimnasio_Movement_RamonApproachLeft
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_EventScript_RamonApproachRight
Isla_Canela_Gimnasio_EventScript_RamonApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_RAMON, Isla_Canela_Gimnasio_Movement_RamonApproachRight
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_Movement_RamonApproachLeft
Isla_Canela_Gimnasio_Movement_RamonApproachLeft::
	walk_left
	walk_left
	step_end

.global Isla_Canela_Gimnasio_Movement_RamonApproachRight
Isla_Canela_Gimnasio_Movement_RamonApproachRight::
	walk_left
	step_end

.global Isla_Canela_Gimnasio_EventScript_Quiz4Left
Isla_Canela_Gimnasio_EventScript_Quiz4Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto Isla_Canela_Gimnasio_EventScript_Quiz4
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz4Right
Isla_Canela_Gimnasio_EventScript_Quiz4Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto Isla_Canela_Gimnasio_EventScript_Quiz4
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz4
Isla_Canela_Gimnasio_EventScript_Quiz4::
	msgbox Isla_Canela_Gimnasio_Text_PokemonQuizRules
	msgbox Isla_Canela_Gimnasio_Text_QuizQuestion4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Isla_Canela_Gimnasio_EventScript_Quiz4Incorrect
	goto_if_eq VAR_RESULT, NO, Isla_Canela_Gimnasio_EventScript_Quiz4Correct
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz4Correct
Isla_Canela_Gimnasio_EventScript_Quiz4Correct::
	call Isla_Canela_Gimnasio_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_4, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz4Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz4Complete
Isla_Canela_Gimnasio_EventScript_Quiz4Complete::
	playse SE_UNLOCK
	waitse
	call Isla_Canela_Gimnasio_EventScript_OpenDoor4
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_4
	return

.global Isla_Canela_Gimnasio_EventScript_Quiz4Incorrect
Isla_Canela_Gimnasio_EventScript_Quiz4Incorrect::
	call Isla_Canela_Gimnasio_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_SUPER_NERD_DEREK, Isla_Canela_Gimnasio_EventScript_BattleDerek
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_BattleDerek
Isla_Canela_Gimnasio_EventScript_BattleDerek::
	call_if_eq VAR_TEMP_1, 0, Isla_Canela_Gimnasio_EventScript_DerekApproachLeft
	call_if_eq VAR_TEMP_1, 1, Isla_Canela_Gimnasio_EventScript_DerekApproachRight
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Isla_Canela_Gimnasio_Text_DerekIntro
	trainerbattle_no_intro TRAINER_SUPER_NERD_DEREK, Isla_Canela_Gimnasio_Text_DerekDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_4, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz4Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_DerekApproachLeft
Isla_Canela_Gimnasio_EventScript_DerekApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DEREK, Isla_Canela_Gimnasio_Movement_DerekApproachLeft
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_EventScript_DerekApproachRight
Isla_Canela_Gimnasio_EventScript_DerekApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DEREK, Isla_Canela_Gimnasio_Movement_DerekApproachRight
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_Movement_DerekApproachLeft
Isla_Canela_Gimnasio_Movement_DerekApproachLeft::
	walk_left
	walk_left
	step_end

.global Isla_Canela_Gimnasio_Movement_DerekApproachRight
Isla_Canela_Gimnasio_Movement_DerekApproachRight::
	walk_left
	step_end

.global Isla_Canela_Gimnasio_EventScript_Quiz5Left
Isla_Canela_Gimnasio_EventScript_Quiz5Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto Isla_Canela_Gimnasio_EventScript_Quiz5
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz5Right
Isla_Canela_Gimnasio_EventScript_Quiz5Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto Isla_Canela_Gimnasio_EventScript_Quiz5
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz5
Isla_Canela_Gimnasio_EventScript_Quiz5::
	msgbox Isla_Canela_Gimnasio_Text_PokemonQuizRules
	msgbox Isla_Canela_Gimnasio_Text_QuizQuestion5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Isla_Canela_Gimnasio_EventScript_Quiz5Correct
	goto_if_eq VAR_RESULT, NO, Isla_Canela_Gimnasio_EventScript_Quiz5Incorrect
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz5Correct
Isla_Canela_Gimnasio_EventScript_Quiz5Correct::
	call Isla_Canela_Gimnasio_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_5, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz5Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz5Complete
Isla_Canela_Gimnasio_EventScript_Quiz5Complete::
	playse SE_UNLOCK
	waitse
	call Isla_Canela_Gimnasio_EventScript_OpenDoor5
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_5
	return

.global Isla_Canela_Gimnasio_EventScript_Quiz5Incorrect
Isla_Canela_Gimnasio_EventScript_Quiz5Incorrect::
	call Isla_Canela_Gimnasio_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_BURGLAR_DUSTY, Isla_Canela_Gimnasio_EventScript_BattleDusty
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_BattleDusty
Isla_Canela_Gimnasio_EventScript_BattleDusty::
	call_if_eq VAR_TEMP_1, 0, Isla_Canela_Gimnasio_EventScript_DustyApproachLeft
	call_if_eq VAR_TEMP_1, 1, Isla_Canela_Gimnasio_EventScript_DustyApproachRight
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Isla_Canela_Gimnasio_Text_DustyIntro
	trainerbattle_no_intro TRAINER_BURGLAR_DUSTY, Isla_Canela_Gimnasio_Text_DustyDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_5, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz5Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_DustyApproachLeft
Isla_Canela_Gimnasio_EventScript_DustyApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DUSTY, Isla_Canela_Gimnasio_Movement_DustyApproachLeft
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_EventScript_DustyApproachRight
Isla_Canela_Gimnasio_EventScript_DustyApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_DUSTY, Isla_Canela_Gimnasio_Movement_DustyApproachRight
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_Movement_DustyApproachLeft
Isla_Canela_Gimnasio_Movement_DustyApproachLeft::
	walk_left
	walk_left
	step_end

.global Isla_Canela_Gimnasio_Movement_DustyApproachRight
Isla_Canela_Gimnasio_Movement_DustyApproachRight::
	walk_left
	step_end

.global Isla_Canela_Gimnasio_EventScript_Quiz6Left
Isla_Canela_Gimnasio_EventScript_Quiz6Left::
	lockall
	setvar VAR_TEMP_1, 0
	goto Isla_Canela_Gimnasio_EventScript_Quiz6
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz6Right
Isla_Canela_Gimnasio_EventScript_Quiz6Right::
	lockall
	setvar VAR_TEMP_1, 1
	goto Isla_Canela_Gimnasio_EventScript_Quiz6
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz6
Isla_Canela_Gimnasio_EventScript_Quiz6::
	msgbox Isla_Canela_Gimnasio_Text_PokemonQuizRules
	msgbox Isla_Canela_Gimnasio_Text_QuizQuestion6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Isla_Canela_Gimnasio_EventScript_Quiz6Incorrect
	goto_if_eq VAR_RESULT, NO, Isla_Canela_Gimnasio_EventScript_Quiz6Correct
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz6Correct
Isla_Canela_Gimnasio_EventScript_Quiz6Correct::
	call Isla_Canela_Gimnasio_EventScript_CorrectAnswer
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_6, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz6Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_Quiz6Complete
Isla_Canela_Gimnasio_EventScript_Quiz6Complete::
	playse SE_UNLOCK
	waitse
	call Isla_Canela_Gimnasio_EventScript_OpenDoor6
	special DrawWholeMapView
	setflag FLAG_CINNABAR_GYM_QUIZ_6
	return

.global Isla_Canela_Gimnasio_EventScript_Quiz6Incorrect
Isla_Canela_Gimnasio_EventScript_Quiz6Incorrect::
	call Isla_Canela_Gimnasio_EventScript_IncorrectAnswer
	goto_if_not_defeated TRAINER_SUPER_NERD_ZAC, Isla_Canela_Gimnasio_EventScript_BattleZac
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_BattleZac
Isla_Canela_Gimnasio_EventScript_BattleZac::
	call_if_eq VAR_TEMP_1, 0, Isla_Canela_Gimnasio_EventScript_ZacApproachLeft
	call_if_eq VAR_TEMP_1, 1, Isla_Canela_Gimnasio_EventScript_ZacApproachRight
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Isla_Canela_Gimnasio_Text_ZacIntro
	trainerbattle_no_intro TRAINER_SUPER_NERD_ZAC, Isla_Canela_Gimnasio_Text_ZacDefeat
	goto_if_set FLAG_CINNABAR_GYM_QUIZ_6, Isla_Canela_Gimnasio_EventScript_DoorAlreadyOpen
	call Isla_Canela_Gimnasio_EventScript_Quiz6Complete
	releaseall
	end

.global Isla_Canela_Gimnasio_EventScript_ZacApproachLeft
Isla_Canela_Gimnasio_EventScript_ZacApproachLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_ZAC, Isla_Canela_Gimnasio_Movement_ZacApproachLeft
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_EventScript_ZacApproachRight
Isla_Canela_Gimnasio_EventScript_ZacApproachRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_ZAC, Isla_Canela_Gimnasio_Movement_ZacApproachRight
	waitmovement 0
	return

.global Isla_Canela_Gimnasio_Movement_ZacApproachLeft
Isla_Canela_Gimnasio_Movement_ZacApproachLeft::
	walk_left
	walk_left
	step_end

.global Isla_Canela_Gimnasio_Movement_ZacApproachRight
Isla_Canela_Gimnasio_Movement_ZacApproachRight::
	walk_left
	step_end

.global Isla_Canela_Gimnasio_EventScript_OpenDoor1
Isla_Canela_Gimnasio_EventScript_OpenDoor1::
	setmetatile 26,  8, METATILE_CinnabarGimnasio_Floor_WallLeftCorner, 0
	setmetatile 27,  8, METATILE_CinnabarGimnasio_Floor_WallRightCorner, 0
	setmetatile 26,  9, METATILE_CinnabarGimnasio_Floor_WallLeftEdge, 0
	setmetatile 27,  9, METATILE_CinnabarGimnasio_Floor_WallRightEdge, 0
	setmetatile 26, 10, METATILE_CinnabarGimnasio_Floor_ShadeFull, 0
	setmetatile 27, 10, METATILE_CinnabarGimnasio_Floor, 0
	setmetatile 28, 10, METATILE_CinnabarGimnasio_Floor_ShadeDiagonal, 0
	return

.global Isla_Canela_Gimnasio_EventScript_OpenDoor2
Isla_Canela_Gimnasio_EventScript_OpenDoor2::
	setmetatile 17,  8, METATILE_CinnabarGimnasio_Floor_WallLeftCorner, 0
	setmetatile 18,  8, METATILE_CinnabarGimnasio_Floor_WallRightCorner, 0
	setmetatile 17,  9, METATILE_CinnabarGimnasio_Floor_WallLeftEdge, 0
	setmetatile 18,  9, METATILE_CinnabarGimnasio_Floor_WallRightEdge, 0
	setmetatile 17, 10, METATILE_CinnabarGimnasio_Floor_ShadeFull, 0
	setmetatile 18, 10, METATILE_CinnabarGimnasio_Floor, 0
	setmetatile 19, 10, METATILE_CinnabarGimnasio_Floor_ShadeDiagonal, 0
	return

.global Isla_Canela_Gimnasio_EventScript_OpenDoor3
Isla_Canela_Gimnasio_EventScript_OpenDoor3::
	setmetatile 17, 15, METATILE_CinnabarGimnasio_Floor_WallLeftCorner, 0
	setmetatile 18, 15, METATILE_CinnabarGimnasio_Floor_WallRightCorner, 0
	setmetatile 17, 16, METATILE_CinnabarGimnasio_Floor_WallLeftEdge, 0
	setmetatile 18, 16, METATILE_CinnabarGimnasio_Floor_WallRightEdge, 0
	setmetatile 17, 17, METATILE_CinnabarGimnasio_Floor_ShadeFull, 0
	setmetatile 18, 17, METATILE_CinnabarGimnasio_Floor, 0
	setmetatile 19, 17, METATILE_CinnabarGimnasio_Floor_ShadeDiagonal, 0
	return

.global Isla_Canela_Gimnasio_EventScript_OpenDoor4
Isla_Canela_Gimnasio_EventScript_OpenDoor4::
	setmetatile 11, 21, METATILE_CinnabarGimnasio_Wall_RetractedBarrier, 1
	setmetatile 11, 22, METATILE_CinnabarGimnasio_Floor_ShadeFull, 0
	setmetatile 11, 23, METATILE_CinnabarGimnasio_Floor, 0
	return

.global Isla_Canela_Gimnasio_EventScript_OpenDoor5
Isla_Canela_Gimnasio_EventScript_OpenDoor5::
	setmetatile  5, 16, METATILE_CinnabarGimnasio_Floor_WallLeftCorner, 0
	setmetatile  6, 16, METATILE_CinnabarGimnasio_Floor_WallRightCorner, 0
	setmetatile  5, 17, METATILE_CinnabarGimnasio_Floor_WallLeftEdge, 0
	setmetatile  6, 17, METATILE_CinnabarGimnasio_Floor_WallRightEdge, 0
	setmetatile  5, 18, METATILE_CinnabarGimnasio_Floor_ShadeFull, 0
	setmetatile  6, 18, METATILE_CinnabarGimnasio_Floor, 0
	setmetatile  7, 18, METATILE_CinnabarGimnasio_Floor_ShadeDiagonal, 0
	return

.global Isla_Canela_Gimnasio_EventScript_OpenDoor6
Isla_Canela_Gimnasio_EventScript_OpenDoor6::
	setmetatile  5,  8, METATILE_CinnabarGimnasio_Floor_WallLeftCorner, 0
	setmetatile  6,  8, METATILE_CinnabarGimnasio_Floor_WallRightCorner, 0
	setmetatile  5,  9, METATILE_CinnabarGimnasio_Floor_WallLeftEdge, 0
	setmetatile  6,  9, METATILE_CinnabarGimnasio_Floor_WallRightEdge, 0
	setmetatile  5, 10, METATILE_CinnabarGimnasio_Floor_ShadeFull, 0
	setmetatile  6, 10, METATILE_CinnabarGimnasio_Floor, 0
	setmetatile  7, 10, METATILE_CinnabarGimnasio_Floor_ShadeDiagonal, 0
	return

.global Isla_Canela_Gimnasio_Text_BlaineIntro
Isla_Canela_Gimnasio_Text_BlaineIntro::
	.string "Hah!\p"
	.string "I am BLAINE, the red-hot LEADER\n"
	.string "of CINNABAR GYM!\p"
	.string "My fiery POKéMON are all rough\n"
	.string "and ready with intense heat!\p"
	.string "They incinerate all challengers!\p"
	.string "Hah!\n"
	.string "You better have BURN HEAL!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global Isla_Canela_Gimnasio_Text_BlaineDefeat
Isla_Canela_Gimnasio_Text_BlaineDefeat::
	.string "I have burned down to nothing!\n"
	.string "Not even ashes remain!\p"
	.string "You have earned the VOLCANOBADGE.$"

.global Isla_Canela_Gimnasio_Text_FireBlastIsUltimateFireMove
Isla_Canela_Gimnasio_Text_FireBlastIsUltimateFireMove::
	.string "FIRE BLAST is the ultimate fire\n"
	.string "technique.\p"
	.string "Don't waste it on WATER POKéMON.$"

.global Isla_Canela_Gimnasio_Text_ExplainVolcanoBadge
Isla_Canela_Gimnasio_Text_ExplainVolcanoBadge::
	.string "Hah!\p"
	.string "The VOLCANOBADGE heightens the\n"
	.string "SPECIAL stats of your POKéMON.\p"
	.string "Here, you can have this, too!$"

.global Isla_Canela_Gimnasio_Text_ReceivedTM38FromBlaine
Isla_Canela_Gimnasio_Text_ReceivedTM38FromBlaine::
	.string "{PLAYER} received TM38\n"
	.string "from BLAINE.$"

.global Isla_Canela_Gimnasio_Text_BlainePostBattle
Isla_Canela_Gimnasio_Text_BlainePostBattle::
	.string "TM38 contains FIRE BLAST.\n"
	.string "Teach it to FIRE-type POKéMON.\p"
	.string "VULPIX or CHARMELEON would be\n"
	.string "ideal for that move.$"

.global Isla_Canela_Gimnasio_Text_MakeSpaceForThis
Isla_Canela_Gimnasio_Text_MakeSpaceForThis::
	.string "Make space for this, child!$"

.global Isla_Canela_Gimnasio_Text_ErikIntro
Isla_Canela_Gimnasio_Text_ErikIntro::
	.string "Do you know how hot POKéMON fire\n"
	.string "breath can get?$"

.global Isla_Canela_Gimnasio_Text_ErikDefeat
Isla_Canela_Gimnasio_Text_ErikDefeat::
	.string "Yow!\n"
	.string "Hot, hot, hot!$"

.global Isla_Canela_Gimnasio_Text_ErikPostBattle
Isla_Canela_Gimnasio_Text_ErikPostBattle::
	.string "Fire, or to be more precise,\n"
	.string "combustion…\p"
	.string "…Oxygen in the air…\n"
	.string "Blah, blah, blah, blah…$"

.global Isla_Canela_Gimnasio_Text_QuinnIntro
Isla_Canela_Gimnasio_Text_QuinnIntro::
	.string "I was a thief, but I went straight\n"
	.string "as a TRAINER.$"

.global Isla_Canela_Gimnasio_Text_QuinnDefeat
Isla_Canela_Gimnasio_Text_QuinnDefeat::
	.string "I surrender!$"

.global Isla_Canela_Gimnasio_Text_QuinnPostBattle
Isla_Canela_Gimnasio_Text_QuinnPostBattle::
	.string "I get this uncontrollable urge to\n"
	.string "steal other people's POKéMON.$"

.global Isla_Canela_Gimnasio_Text_AveryIntro
Isla_Canela_Gimnasio_Text_AveryIntro::
	.string "I've studied POKéMON thoroughly.\n"
	.string "You can't win!$"

.global Isla_Canela_Gimnasio_Text_AveryDefeat
Isla_Canela_Gimnasio_Text_AveryDefeat::
	.string "Waah!\n"
	.string "My studies were insufficient!$"

.global Isla_Canela_Gimnasio_Text_AveryPostBattle
Isla_Canela_Gimnasio_Text_AveryPostBattle::
	.string "My theories are too complicated\n"
	.string "for you to understand.$"

.global Isla_Canela_Gimnasio_Text_RamonIntro
Isla_Canela_Gimnasio_Text_RamonIntro::
	.string "I like using FIRE-type POKéMON.\n"
	.string "I just do.$"

.global Isla_Canela_Gimnasio_Text_RamonDefeat
Isla_Canela_Gimnasio_Text_RamonDefeat::
	.string "Too hot to handle!$"

.global Isla_Canela_Gimnasio_Text_RamonPostBattle
Isla_Canela_Gimnasio_Text_RamonPostBattle::
	.string "I wish there were a thief POKéMON.\n"
	.string "I'd use that!$"

.global Isla_Canela_Gimnasio_Text_DerekIntro
Isla_Canela_Gimnasio_Text_DerekIntro::
	.string "I know why BLAINE became a\n"
	.string "TRAINER.$"

.global Isla_Canela_Gimnasio_Text_DerekDefeat
Isla_Canela_Gimnasio_Text_DerekDefeat::
	.string "Ow!$"

.global Isla_Canela_Gimnasio_Text_DerekPostBattle
Isla_Canela_Gimnasio_Text_DerekPostBattle::
	.string "Our LEADER, BLAINE, became lost\n"
	.string "in the mountains but good.\p"
	.string "Night fell when a fiery bird\n"
	.string "POKéMON appeared.\p"
	.string "Its light allowed BLAINE to find\n"
	.string "his way down safely.$"

.global Isla_Canela_Gimnasio_Text_DustyIntro
Isla_Canela_Gimnasio_Text_DustyIntro::
	.string "I've been to many GYMS, but this\n"
	.string "one best suits my style.$"

.global Isla_Canela_Gimnasio_Text_DustyDefeat
Isla_Canela_Gimnasio_Text_DustyDefeat::
	.string "Yowza!\n"
	.string "Too hot!$"

.global Isla_Canela_Gimnasio_Text_DustyPostBattle
Isla_Canela_Gimnasio_Text_DustyPostBattle::
	.string "PONYTA, NINETALES…\n"
	.string "Those are popular FIRE POKéMON.$"

.global Isla_Canela_Gimnasio_Text_ZacIntro
Isla_Canela_Gimnasio_Text_ZacIntro::
	.string "Fire is weak against H2O.$"

.global Isla_Canela_Gimnasio_Text_ZacDefeat
Isla_Canela_Gimnasio_Text_ZacDefeat::
	.string "Oh!\n"
	.string "Snuffed out!$"

.global Isla_Canela_Gimnasio_Text_ZacPostBattle
Isla_Canela_Gimnasio_Text_ZacPostBattle::
	.string "Water beats fire, of course.\p"
	.string "But fire melts ice, so the FIRE\n"
	.string "type beats ICE-type POKéMON.$"

.global Isla_Canela_Gimnasio_Text_GimnasioGuyAdvice
Isla_Canela_Gimnasio_Text_GimnasioGuyAdvice::
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "The hotheaded BLAINE is a FIRE\n"
	.string "POKéMON pro.\p"
	.string "Douse his spirits with water!\p"
	.string "You'd better take some\n"
	.string "BURN HEALS, too.$"

.global Isla_Canela_Gimnasio_Text_GimnasioGuyPostVictory
Isla_Canela_Gimnasio_Text_GimnasioGuyPostVictory::
	.string "{PLAYER}!\n"
	.string "You beat that firebrand!$"

.global Isla_Canela_Gimnasio_Text_GimnasioStatue
Isla_Canela_Gimnasio_Text_GimnasioStatue::
	.string "CINNABAR POKéMON GYM\n"
	.string "LEADER: BLAINE\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global Isla_Canela_Gimnasio_Text_GimnasioStatuePlayerWon
Isla_Canela_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "CINNABAR POKéMON GYM\n"
	.string "LEADER: BLAINE\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"

.global Isla_Canela_Gimnasio_Text_PokemonQuizRules
Isla_Canela_Gimnasio_Text_PokemonQuizRules::
	.string "POKéMON Quiz!\p"
	.string "Get it right, and the door opens to\n"
	.string "the next room.\p"
	.string "Get it wrong, and face a TRAINER!\p"
	.string "If you want to conserve your\n"
	.string "POKéMON for the GYM LEADER…\p"
	.string "Then get it right!\n"
	.string "Here we go!$"

.global Isla_Canela_Gimnasio_Text_QuizQuestion1
Isla_Canela_Gimnasio_Text_QuizQuestion1::
	.string "CATERPIE evolves into METAPOD?$"

.global Isla_Canela_Gimnasio_Text_QuizQuestion2
Isla_Canela_Gimnasio_Text_QuizQuestion2::
	.string "There are nine certified POKéMON\n"
	.string "LEAGUE BADGES?$"

.global Isla_Canela_Gimnasio_Text_QuizQuestion3
Isla_Canela_Gimnasio_Text_QuizQuestion3::
	.string "POLIWAG evolves three times?$"

.global Isla_Canela_Gimnasio_Text_QuizQuestion4
Isla_Canela_Gimnasio_Text_QuizQuestion4::
	.string "Are electric moves effective\n"
	.string "against GROUND-type POKéMON?$"

.global Isla_Canela_Gimnasio_Text_QuizQuestion5
Isla_Canela_Gimnasio_Text_QuizQuestion5::
	.string "POKéMON of the same kind and level\n"
	.string "are not identical?$"

.global Isla_Canela_Gimnasio_Text_QuizQuestion6
Isla_Canela_Gimnasio_Text_QuizQuestion6::
	.string "TM28 contains TOMBSTONY?$"

.global Isla_Canela_Gimnasio_Text_CorrectGoOnThrough
Isla_Canela_Gimnasio_Text_CorrectGoOnThrough::
	.string "You're absolutely correct!\p"
	.string "Go on through!$"

.global Isla_Canela_Gimnasio_Text_SorryBadCall
Isla_Canela_Gimnasio_Text_SorryBadCall::
	.string "Sorry!\n"
	.string "Bad call!$"










.global Isla_Canela_Gimnasio_EventScript_Quiz1Left
.global Isla_Canela_Gimnasio_EventScript_Quiz1Left
Isla_Canela_Gimnasio_EventScript_Quiz1Left::
goto Isla_Canela_Gimnasio_EventScript_Quz1Left

.global Isla_Canela_Gimnasio_EventScript_Quiz1Right
.global Isla_Canela_Gimnasio_EventScript_Quiz1Right
Isla_Canela_Gimnasio_EventScript_Quiz1Right::
goto Isla_Canela_Gimnasio_EventScript_Quz1Right
















.global Isla_Canela_Gimnasio_EventScript_BlaineFujiPhoto
Isla_Canela_Gimnasio_EventScript_BlaineFujiPhoto::
	lockall
	msgbox Isla_Canela_Gimnasio_Text_BlaineFujiPhoto
	releaseall
	end

Isla_Canela_Gimnasio_Text_BlaineFujiPhoto: .string "It's a photo of BLAINE and MR. FUJI.\nThey're smiling together with their\narms around each other's shoulders."
