Ciudad_Arrecipolis_Mystery_Events_Casa1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Arrecipolis_Mystery_Events_Casa1F_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Arrecipolis_Mystery_Events_Casa1F_OnFrame
	.byte 0

Ciudad_Arrecipolis_Mystery_Events_Casa1F_OnTransition:
	frontier_checkvisittrainer
	call_if_eq VAR_RESULT, 0, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_SetTrainerVisitingLayout
	call_if_ne VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 0, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_MoveOldManToDoor
	end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_SetTrainerVisitingLayout::
	setvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_MYSTERY_EVENTS_OLD_MAN, 3, 2
	setobjectmovementtype LOCALID_MYSTERY_EVENTS_OLD_MAN, MOVEMENT_TYPE_FACE_DOWN
	setmaplayoutindex LAYOUT_SOOTOPOLIS_CITY_MYSTERY_EVENTS_HOUSE_1F_STAIRS_UNBLOCKED
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_MoveOldManToDoor::
	setobjectxyperm LOCALID_MYSTERY_EVENTS_OLD_MAN, 2, 2
	setobjectmovementtype LOCALID_MYSTERY_EVENTS_OLD_MAN, MOVEMENT_TYPE_FACE_RIGHT
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_OnFrame:
	map_script_2 VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 1, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_OldManCommentOnBattle
	map_script_2 VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 2, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_OldManCommentOnBattle
	map_script_2 VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 3, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_OldManCommentOnBattle
	.2byte 0

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_OldManCommentOnBattle::
	lockall
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerExitStairs
	waitmovement 0
	applymovement LOCALID_MYSTERY_EVENTS_OLD_MAN, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_OldManWalkBehindPlayer
	waitmovement 0
	copyobjectxytoperm LOCALID_MYSTERY_EVENTS_OLD_MAN
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	call_if_eq VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 1, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_BattleWonComment
	call_if_eq VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 2, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_BattleLostComment
	call_if_eq VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 3, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_BattleTiedComment
	special LoadPlayerParty
	setvar VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE, 0
	releaseall
	end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_BattleWonComment::
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_ThatWasSuperlative, MSGBOX_DEFAULT
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_BattleLostComment::
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_TooBadForYou, MSGBOX_DEFAULT
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_BattleTiedComment::
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_BrilliantStandoff, MSGBOX_DEFAULT
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerExitStairs:
	walk_down
	step_end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_OldManWalkBehindPlayer:
	walk_right
	walk_in_place_faster_down
	step_end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_OldMan::
	lock
	faceplayer
	frontier_checkvisittrainer
	goto_if_eq VAR_RESULT, 1, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_InvalidVisitingTrainer
	goto_if_eq VAR_TEMP_1, 1, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_TrainerVisiting
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_OnlyAmusementWatchingBattles, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_InvalidVisitingTrainer::
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_OnlyAmusementWatchingBattles, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_TrainerVisiting::
	special SavePlayerParty
	special BufferEReaderTrainerName
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_ChallengeVisitingTrainer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_DeclineBattle
	call Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_ChooseParty
	goto_if_eq VAR_RESULT, 0, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_DeclineBattle
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_SaveProgressBeforeBattle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_DeclineBattle
	special LoadPlayerParty
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_DeclineBattle
	special SavePlayerParty
	special ReducePlayerPartyToSelectedMons
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_HopeToSeeGoodMatch, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_EnterBasementNorth
	call_if_eq VAR_FACING, DIR_EAST, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_EnterBasementEast
	call_if_eq VAR_FACING, DIR_WEST, Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_EnterBasementWest
	warp MAP_HOENN_CIUDAD_ARRECIPOLIS_MYSTERY_EVENTS_CASA_B_1_F, 3, 1
	waitstate
	release
	end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_DeclineBattle::
	special LoadPlayerParty
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_YouWontBattle, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_ChooseParty::
	msgbox Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_KeepItTo3On3, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	special ChooseHalfPartyForBattle
	waitstate
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_EnterBasementNorth::
	applymovement VAR_LAST_TALKED, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_OldManMoveAsideLeft
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerEnterBasementNorth
	waitmovement 0
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_EnterBasementEast::
	applymovement VAR_LAST_TALKED, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_OldManMoveAsideRight
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerEnterBasementEast
	waitmovement 0
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_EventScript_EnterBasementWest::
	applymovement VAR_LAST_TALKED, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_OldManMoveAsideLeft
	applymovement LOCALID_PLAYER, Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerEnterBasementWest
	waitmovement 0
	return

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerEnterBasementNorth:
	delay_16
	walk_up
	walk_up
	step_end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerEnterBasementEast:
	delay_16
	walk_right
	walk_up
	step_end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_PlayerEnterBasementWest:
	delay_16
	walk_left
	walk_up
	step_end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_OldManMoveAsideLeft:
	walk_left
	walk_in_place_faster_right
	step_end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Movement_OldManMoveAsideRight:
	walk_right
	walk_in_place_faster_left
	step_end

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_OnlyAmusementWatchingBattles:
	.string "When I was young, I traveled the world\n"
	.string "as a POKéMON TRAINER.\p"
	.string "Now that I've become an old buzzard,\n"
	.string "my only amusement is watching young\l"
	.string "TRAINERS battle.$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_DoorAppearsToBeLocked:
	.string "The door appears to be locked.$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_ChallengeVisitingTrainer:
	.string "A TRAINER named {STR_VAR_1}\n"
	.string "is visiting my home.\p"
	.string "Would you like to challenge\n"
	.string "{STR_VAR_1}?$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_YouWontBattle:
	.string "You won't battle? I'm disappointed\n"
	.string "that I can't see you battle…$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_KeepItTo3On3:
	.string "Oh, good, good!\p"
	.string "But my house isn't all that sturdy.\p"
	.string "Could I ask you to keep it down to\n"
	.string "a 3-on-3 match?$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_SaveProgressBeforeBattle:
	.string "Before you two battle, you should\n"
	.string "save your progress.$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_HopeToSeeGoodMatch:
	.string "I hope to see a good match!$"

@ Unused
Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_StrVar1Tie:
	.string "{STR_VAR_1}$"

Arrecipolis_MysteryEventsHouse_B1F_Text_MatchEndedUpDraw:
	.string "The match ended up a draw.$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_BrilliantStandoff:
	.string "So, it became a standoff.\p"
	.string "It was a brilliant match in which\n"
	.string "neither side conceded a step!$"

@ Unused
Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_StrVar1Won:
	.string "{STR_VAR_1}$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_ThatWasSuperlative:
	.string "That was superlative!\p"
	.string "Why, it was like seeing myself in\n"
	.string "my youth again!$"

@ Unused
Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_StrVar1Lost:
	.string "{STR_VAR_1}$"

Ciudad_Arrecipolis_Mystery_Events_Casa1F_Text_TooBadForYou:
	.string "Ah, too bad for you!\p"
	.string "But it was a good match.\n"
	.string "I hope you can win next time.$"

