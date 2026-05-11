Ciudad_Portual_Battle_Tent_Lobby_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Portual_Battle_Tent_Lobby_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ciudad_Portual_Battle_Tent_Lobby_OnWarp
	.byte 0

Ciudad_Portual_Battle_Tent_Lobby_OnWarp:
	map_script_2 VAR_TEMP_1, 0, Ciudad_Portual_Battle_Tent_Lobby_EventScript_TurnPlayerNorth
	.2byte 0

Ciudad_Portual_Battle_Tent_Lobby_EventScript_TurnPlayerNorth::
	setvar VAR_TEMP_1, 1
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

Ciudad_Portual_Battle_Tent_Lobby_OnFrame:
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, 0, Ciudad_Portual_Battle_Tent_Lobby_EventScript_GetChallengeStatus
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING, Ciudad_Portual_Battle_Tent_Lobby_EventScript_QuitWithoutSaving
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_PAUSED, Ciudad_Portual_Battle_Tent_Lobby_EventScript_ResumeChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_WON, Ciudad_Portual_Battle_Tent_Lobby_EventScript_WonChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST, Ciudad_Portual_Battle_Tent_Lobby_EventScript_LostChallenge
	.2byte 0

Ciudad_Portual_Battle_Tent_Lobby_EventScript_GetChallengeStatus::
	frontier_getstatus
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_QuitWithoutSaving::
	lockall
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_DidntSaveBeforeQuitting, MSGBOX_DEFAULT
	closemessage
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	releaseall
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_WonChallenge::
	lockall
	message Ciudad_Portual_Battle_Tent_Lobby_Text_WonThreeMatchesReturnMons
	waitmessage
	slateporttent_setrandomprize
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	slateporttent_save 0
	playse SE_SAVE
	waitse
Ciudad_Portual_Battle_Tent_Lobby_EventScript_GivePrize::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_AwardYouThisPrize, MSGBOX_DEFAULT
	slateporttent_giveprize
	switch VAR_RESULT
	case FALSE, Ciudad_Portual_Battle_Tent_Lobby_EventScript_NoRoomForPrize
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	message BattleFrontier_BattleTowerLobby_Text_ReceivedPrize  @ Odd that it uses Tower's instead of Factory's or its own
	waitmessage
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_EndGivePrize

Ciudad_Portual_Battle_Tent_Lobby_EventScript_NoRoomForPrize::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_NoRoomInBagMakeRoom, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_EndGivePrize

Ciudad_Portual_Battle_Tent_Lobby_EventScript_LostChallenge::
	lockall
	message Ciudad_Portual_Battle_Tent_Lobby_Text_ReturnRentalMonsSaveResults
	waitmessage
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	slateporttent_save 0
	playse SE_SAVE
	waitse

Ciudad_Portual_Battle_Tent_Lobby_EventScript_EndGivePrize::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_LookForwardToNextVisit, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_ResumeChallenge::
	lockall
	message Ciudad_Portual_Battle_Tent_Lobby_Text_BeenWaitingForYou
	waitmessage
	slateporttent_save CHALLENGE_STATUS_SAVING
	playse SE_SAVE
	waitse
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	setvar VAR_0x8006, 2
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_EnterChallenge

Ciudad_Portual_Battle_Tent_Lobby_EventScript_Attendant::
	lock
	faceplayer
	slateporttent_getprize
	goto_if_ne VAR_RESULT, ITEM_NONE, Ciudad_Portual_Battle_Tent_Lobby_EventScript_GivePrize
	special SavePlayerParty
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_WelcomeToBattleTent, MSGBOX_DEFAULT
Ciudad_Portual_Battle_Tent_Lobby_EventScript_AskEnterChallenge::
	message Ciudad_Portual_Battle_Tent_Lobby_Text_TakeChallenge
	waitmessage
	multichoice 17, 6, MULTI_CHALLENGEINFO, FALSE
	switch VAR_RESULT
	case 0, Ciudad_Portual_Battle_Tent_Lobby_EventScript_TryEnterChallenge
	case 1, Ciudad_Portual_Battle_Tent_Lobby_EventScript_ExplainChallenge
	case 2, Ciudad_Portual_Battle_Tent_Lobby_EventScript_CancelChallenge
	case MULTI_B_PRESSED, Ciudad_Portual_Battle_Tent_Lobby_EventScript_CancelChallenge

Ciudad_Portual_Battle_Tent_Lobby_EventScript_TryEnterChallenge::
	setvar VAR_FRONTIER_FACILITY, FRONTIER_FACILITY_FACTORY
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_TENT
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_SaveBeforeChallenge, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, Ciudad_Portual_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge
	case YES, Ciudad_Portual_Battle_Tent_Lobby_EventScript_SaveBeforeChallenge
	case MULTI_B_PRESSED, Ciudad_Portual_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge

Ciudad_Portual_Battle_Tent_Lobby_EventScript_SaveBeforeChallenge::
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	frontier_set FRONTIER_DATA_SELECTED_MON_ORDER
	slateporttent_init
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	closemessage
	delay 2
	call Common_EventScript_SaveGame
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto_if_eq VAR_RESULT, 0, Ciudad_Portual_Battle_Tent_Lobby_EventScript_CancelChallengeSaveFailed
	setvar VAR_0x8006, 0
Ciudad_Portual_Battle_Tent_Lobby_EventScript_EnterChallenge::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_StepThisWay, MSGBOX_DEFAULT
	closemessage
	call Ciudad_Portual_Battle_Tent_Lobby_EventScript_WalkToDoor
	warp MAP_HOENN_CIUDAD_PORTUAL_BATTLE_TENT_PASILLO, 2, 7
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	waitstate
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_WalkToDoor::
	applymovement LOCALID_SLATEPORT_TENT_ATTENDANT, Ciudad_Portual_Battle_Tent_Lobby_Movement_AttendantWalkToDoor
	applymovement LOCALID_PLAYER, Ciudad_Portual_Battle_Tent_Lobby_Movement_PlayerWalkToDoor
	waitmovement 0
	opendoor 6, 1
	waitdooranim
	applymovement LOCALID_SLATEPORT_TENT_ATTENDANT, Ciudad_Portual_Battle_Tent_Lobby_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, Ciudad_Portual_Battle_Tent_Lobby_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 6, 1
	waitdooranim
	return

Ciudad_Portual_Battle_Tent_Lobby_Movement_AttendantWalkToDoor:
	walk_up
	walk_up
	walk_up
	step_end

Ciudad_Portual_Battle_Tent_Lobby_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end

Ciudad_Portual_Battle_Tent_Lobby_Movement_PlayerWalkToDoor:
	walk_up
	walk_up
	walk_up
	step_end

Ciudad_Portual_Battle_Tent_Lobby_Movement_PlayerEnterDoor:
	walk_up
	walk_up
	set_invisible
	step_end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_ExplainChallenge::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainSlateportTent, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_AskEnterChallenge

Ciudad_Portual_Battle_Tent_Lobby_EventScript_CancelChallengeSaveFailed::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_CancelChallenge

Ciudad_Portual_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge::
	special LoadPlayerParty
Ciudad_Portual_Battle_Tent_Lobby_EventScript_CancelChallenge::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_LookForwardToNextVisit, MSGBOX_DEFAULT
	release
	end

@ Unused
Ciudad_Portual_Battle_Tent_Lobby_Movement_UnusedEnterDoor::
	walk_up
	walk_up
	walk_up
	set_invisible
	step_end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_TormentGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_TORMENT, Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReceivedTorment
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_CouldntFindMonForMe, MSGBOX_DEFAULT
	giveitem ITEM_TM_TORMENT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_TORMENT
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainTorment, MSGBOX_DEFAULT
	release
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReceivedTorment::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainTorment, MSGBOX_DEFAULT
	release
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_Man::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_IllTryUsingBugMons, MSGBOX_NPC
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_Girl::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_BattleEvenWithoutToughMons, MSGBOX_NPC
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_Woman::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_NiceIfMoreSelection, MSGBOX_NPC
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesBoard::
	lockall
	msgbox BattleFrontier_BattleFactoryLobby_Text_RulesAreListed, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReadRulesBoard::
	message BattleFrontier_BattleFactoryLobby_Text_ReadWhichHeading
	waitmessage
	multichoice 17, 0, MULTI_SLATEPORT_TENT_RULES, FALSE
	switch VAR_RESULT
	case 0, Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesBasics
	case 1, Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesSwapPartner
	case 2, Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesSwapNumber
	case 3, Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesSwapNotes
	case 4, Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesMons
	case 5, Ciudad_Portual_Battle_Tent_Lobby_EventScript_ExitRules
	case MULTI_B_PRESSED, Ciudad_Portual_Battle_Tent_Lobby_EventScript_ExitRules
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesBasics::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainBasicRules, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesSwapPartner::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainSwapPartnerRules, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesSwapNumber::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainSwapNumberRules, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesSwapNotes::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainSwapNotes, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_RulesMons::
	msgbox Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainMonRules, MSGBOX_DEFAULT
	goto Ciudad_Portual_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Ciudad_Portual_Battle_Tent_Lobby_EventScript_ExitRules::
	releaseall
	end

Ciudad_Portual_Battle_Tent_Lobby_Text_CouldntFindMonForMe:
	.string "So, like, I couldn't find myself any\n"
	.string "POKéMON that were, like, for me.\p"
	.string "So, I figured, like, hey, I should file\n"
	.string "a complaint to the guy there?\p"
	.string "And he wouldn't hear me out, like, hey!\n"
	.string "So, like, total bummer, man!\p"
	.string "Hey, like, you! Zip it, you know?\n"
	.string "Just, you know, take this!$"

Ciudad_Portual_Battle_Tent_Lobby_Text_ExplainTorment:
	.string "That's, like, TM41, you know?\n"
	.string "Hey, it's TORMENT, you hearing me?\p"
	.string "Like, it won't let the other guy\n"
	.string "use the same move twice in a row, see?\p"
	.string "Hey, now, you listen here, like,\n"
	.string "I'm not laying a torment on you!$"

Ciudad_Portual_Battle_Tent_Lobby_Text_IllTryUsingBugMons:
	.string "I don't really like BUG POKéMON,\n"
	.string "but maybe I'll try using some for\l"
	.string "a change of pace.\p"
	.string "Who knows, I might even get to like\n"
	.string "them!$"

Ciudad_Portual_Battle_Tent_Lobby_Text_BattleEvenWithoutToughMons:
	.string "You can battle all you want here even\n"
	.string "if you don't have any tough POKéMON.$"

Ciudad_Portual_Battle_Tent_Lobby_Text_NiceIfMoreSelection:
	.string "Wouldn't it be nice if they had more of\n"
	.string "a selection?$"

