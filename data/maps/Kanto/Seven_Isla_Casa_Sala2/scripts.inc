.global Seven_Isla_Casa_Sala2_MapScripts
Seven_Isla_Casa_Sala2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Seven_Isla_Casa_Room2_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Seven_Isla_Casa_Room2_OnFrame
	.byte 0

.global Seven_Isla_Casa_Room2_OnTransition
Seven_Isla_Casa_Room2_OnTransition::
	special SetEReaderTrainerGfxId
	end

.global Seven_Isla_Casa_Room2_OnFrame
Seven_Isla_Casa_Room2_OnFrame::
	map_script_2 VAR_TEMP_1, 0, Seven_Isla_Casa_Room2_EventScript_BattleVisitingTrainer
	.2byte 0

.global Seven_Isla_Casa_Room2_EventScript_BattleVisitingTrainer
Seven_Isla_Casa_Room2_EventScript_BattleVisitingTrainer::
	lockall
	applymovement LOCALID_PLAYER, Seven_Isla_Casa_Room2_Movement_PlayerEnterRoom
	waitmovement 0
	special CopyEReaderTrainerGreeting
	msgbox gStringVar4
	closemessage
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, 0
	special DoSpecialTrainerBattle
	waitstate
	call_if_eq VAR_RESULT, 3, Seven_Isla_Casa_Room2_EventScript_BattleTie
	call_if_eq VAR_RESULT, 1, Seven_Isla_Casa_Room2_EventScript_BattleWon
	call_if_eq VAR_RESULT, 2, Seven_Isla_Casa_Room2_EventScript_BattleLost
	closemessage
	special HealPlayerParty
	applymovement LOCALID_PLAYER, Seven_Isla_Casa_Room2_Movement_PlayerExitRoom
	waitmovement 0
	special LoadPlayerParty
	setvar VAR_TEMP_1, 1
	warp MAP_KANTO_SEVEN_ISLA_CASA_SALA_1, 4, 1
	waitstate
	releaseall
	end

.global Seven_Isla_Casa_Room2_EventScript_BattleTie
Seven_Isla_Casa_Room2_EventScript_BattleTie::
	setvar VAR_MAP_SCENE_SEVEN_ISLA_CASA_SALA_1, 3
	msgbox Seven_Isla_Casa_Room2_Text_MatchEndedUpDraw
	return

.global Seven_Isla_Casa_Room2_EventScript_BattleWon
Seven_Isla_Casa_Room2_EventScript_BattleWon::
	setvar VAR_MAP_SCENE_SEVEN_ISLA_CASA_SALA_1, 1
	special ShowFieldMessageStringVar4
	waitmessage
	waitbuttonpress
	return

.global Seven_Isla_Casa_Room2_EventScript_BattleLost
Seven_Isla_Casa_Room2_EventScript_BattleLost::
	setvar VAR_MAP_SCENE_SEVEN_ISLA_CASA_SALA_1, 2
	special ShowFieldMessageStringVar4
	waitmessage
	waitbuttonpress
	return

.global Seven_Isla_Casa_Room2_Movement_PlayerEnterRoom
Seven_Isla_Casa_Room2_Movement_PlayerEnterRoom::
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	step_end

.global Seven_Isla_Casa_Room2_Movement_PlayerExitRoom
Seven_Isla_Casa_Room2_Movement_PlayerExitRoom::
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	step_end
