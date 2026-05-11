Pueblo_Verdegal_Battle_Tent_Lobby_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Pueblo_Verdegal_Battle_Tent_Lobby_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Pueblo_Verdegal_Battle_Tent_Lobby_OnWarp
	.byte 0

Pueblo_Verdegal_Battle_Tent_Lobby_OnWarp:
	map_script_2 VAR_TEMP_1, 0, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_TurnPlayerNorth
	.2byte 0

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_TurnPlayerNorth::
	setvar VAR_TEMP_1, 1
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

Pueblo_Verdegal_Battle_Tent_Lobby_OnFrame:
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, 0, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_GetChallengeStatus
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_QuitWithoutSaving
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_PAUSED, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ResumeChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_WON, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_WonChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_LostChallenge
	.2byte 0

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_GetChallengeStatus::
	frontier_getstatus
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_QuitWithoutSaving::
	lockall
	msgbox BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge, MSGBOX_DEFAULT
	closemessage
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	releaseall
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_WonChallenge::
	lockall
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_AchievedThreeWinStreak, MSGBOX_DEFAULT
	message Pueblo_Verdegal_Battle_Tent_Lobby_Text_FeatWillBeRecorded
	waitmessage
	verdanturftent_setrandomprize
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	verdanturftent_save 0
	playse SE_SAVE
	waitse

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_GivePrize::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_PresentYouWithPrize, MSGBOX_DEFAULT
	verdanturftent_giveprize
	switch VAR_RESULT
	case FALSE, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NoRoomForPrize
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	message BattleFrontier_BattleDomeLobby_Text_ReceivedPrize  @ Odd that it used Dome's copy instead of Palace's
	waitmessage
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_ReturnFortified, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NoRoomForPrize::
	msgbox BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize, MSGBOX_DEFAULT
	waitmessage
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_PrizeWaiting::
	lockall
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_AchievedThreeWinStreak, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_GivePrize
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_LostChallenge::
	lockall
	message Pueblo_Verdegal_Battle_Tent_Lobby_Text_ResultsWillBeRecorded
	waitmessage
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	verdanturftent_save 0
	playse SE_SAVE
	waitse
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_ReturnFortified, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ResumeChallenge::
	lockall
	msgbox BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting, MSGBOX_DEFAULT
	message BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge
	waitmessage
	verdanturftent_save CHALLENGE_STATUS_SAVING
	playse SE_SAVE
	waitse
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_EnterChallenge

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_Attendant::
	lock
	faceplayer
	verdanturftent_getprize
	goto_if_ne VAR_RESULT, ITEM_NONE, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_PrizeWaiting
	special SavePlayerParty
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_WelcomeToBattleTent, MSGBOX_DEFAULT
Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_AskEnterChallenge::
	message Pueblo_Verdegal_Battle_Tent_Lobby_Text_TakeChallenge
	waitmessage
	multichoice 17, 6, MULTI_CHALLENGEINFO, FALSE
	switch VAR_RESULT
	case 0, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_TryEnterChallenge
	case 1, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ExplainChallenge
	case 2, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_CancelChallenge
	case MULTI_B_PRESSED, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_CancelChallenge

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_TryEnterChallenge::
	setvar VAR_FRONTIER_FACILITY, FRONTIER_FACILITY_PALACE
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	setvar VAR_RESULT, 2
	frontier_checkineligible
	goto_if_eq VAR_0x8004, TRUE, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NotEnoughValidMons
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_TENT
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_SelectThreeMons, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, FRONTIER_PARTY_SIZE
	special ChoosePartyForBattleFrontier
	waitstate
	goto_if_eq VAR_RESULT, 0, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_SaveBeforeChallenge, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge
	case YES, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_SaveBeforeChallenge
	case MULTI_B_PRESSED, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_SaveBeforeChallenge::
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	frontier_set FRONTIER_DATA_SELECTED_MON_ORDER
	verdanturftent_init
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	special LoadPlayerParty
	closemessage
	delay 2
	call Common_EventScript_SaveGame
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto_if_eq VAR_RESULT, 0, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_CancelChallengeSaveFailed
Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_EnterChallenge::
	special SavePlayerParty
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_NowFollowMe, MSGBOX_DEFAULT
	closemessage
	call Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_WalkToDoor
	warp MAP_HOENN_PUEBLO_VERDEGAL_BATTLE_TENT_PASILLO, 2, 7
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	waitstate
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ExplainChallenge::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_ExplainVerdanturfTent, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_AskEnterChallenge

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NotEnoughValidMons::
	switch VAR_RESULT
	case FRONTIER_LVL_50, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLv50
	case FRONTIER_LVL_OPEN, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLvOpen

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLv50::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_NotEnoughValidMonsLv50, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_EndCancelChallenge

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLvOpen::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_NotEnoughValidMonsLvOpen, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_EndCancelChallenge

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_CancelChallengeSaveFailed::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_CancelChallenge

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge::
	special LoadPlayerParty
Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_CancelChallenge::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_ReturnFortified, MSGBOX_DEFAULT
Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_EndCancelChallenge::
	release
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_WalkToDoor::
	applymovement LOCALID_VERDANTURF_TENT_ATTENDANT, Pueblo_Verdegal_Battle_Tent_Lobby_Movement_WalkToDoor
	applymovement LOCALID_PLAYER, Pueblo_Verdegal_Battle_Tent_Lobby_Movement_WalkToDoor
	waitmovement 0
	opendoor 6, 1
	waitdooranim
	applymovement LOCALID_VERDANTURF_TENT_ATTENDANT, Pueblo_Verdegal_Battle_Tent_Lobby_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, Pueblo_Verdegal_Battle_Tent_Lobby_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 6, 1
	waitdooranim
	return

Pueblo_Verdegal_Battle_Tent_Lobby_Movement_WalkToDoor:
	walk_up
	walk_up
	walk_up
	step_end

Pueblo_Verdegal_Battle_Tent_Lobby_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end

Pueblo_Verdegal_Battle_Tent_Lobby_Movement_PlayerEnterDoor:
	walk_up
	walk_up
	set_invisible
	step_end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_AttractGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_ATTRACT, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReceivedAttract
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_AttractionRunsDeep, MSGBOX_DEFAULT
	giveitem ITEM_TM_ATTRACT
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ATTRACT
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_AttractionMutual, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReceivedAttract::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_AttractionMutual, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_Boy1::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_TaughtWhatKindsOfMoves, MSGBOX_NPC
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_Boy2::
	lock
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_MonsReluctantToUseDislikedMoves, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_VERDANTURF, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ScottAlreadySpokenTo
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_ScottCanMeetToughTrainers, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_VERDANTURF
	release
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ScottAlreadySpokenTo::
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_ScottVisitRegularly, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_LittleBoy::
	lock
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_GentleMonsScaryIfAngry, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesBoard::
	lockall
	msgbox Pueblo_Verdegal_Battle_Tent_Lobby_Text_RulesAreListed, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard::
	message BattleFrontier_BattlePalaceLobby_Text_ReadWhichHeading
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BATTLE_TENT_RULES
	special ShowScrollableMultichoice
	waitstate
	switch VAR_RESULT
	case 0, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesLevel
	case 1, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesBasics
	case 2, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesNature
	case 3, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesMoves
	case 4, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesUnderpowered
	case 5, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesWhenInDanger
	case 6, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ExitRules
	case MULTI_B_PRESSED, Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ExitRules
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesLevel::
	msgbox BattleTentLobby_Text_ExplainLevelRules, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesBasics::
	msgbox BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesNature::
	msgbox BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesMoves::
	msgbox BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesUnderpowered::
	msgbox BattleFrontier_BattlePalaceLobby_Text_ExplainRulesUnderpowered, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_RulesWhenInDanger::
	msgbox BattleFrontier_BattlePalaceLobby_Text_ExplainRulesWhenInDanger, MSGBOX_DEFAULT
	goto Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Verdegal_Battle_Tent_Lobby_EventScript_ExitRules::
	releaseall
	end

Pueblo_Verdegal_Battle_Tent_Lobby_Text_MonsReluctantToUseDislikedMoves:
	.string "If it doesn't like a certain move,\n"
	.string "a POKéMON will be reluctant to use it.\p"
	.string "It doesn't matter how strong it is,\n"
	.string "either.\p"
	.string "For example, a POKéMON with a GENTLE\n"
	.string "nature probably won't enjoy hurting\l"
	.string "its opponents.\p"
	.string "If it can't seem to live up to its\n"
	.string "potential, it's probably failing at\l"
	.string "using a disliked move against its will.$"

Pueblo_Verdegal_Battle_Tent_Lobby_Text_GentleMonsScaryIfAngry:
	.string "My big sister is gentle usually.\n"
	.string "But when she gets angry,\l"
	.string "she's really, really scary!\p"
	.string "I bet a gentle POKéMON will be scary\n"
	.string "if it gets angry!$"

Pueblo_Verdegal_Battle_Tent_Lobby_Text_AttractionRunsDeep:
	.string "My feelings toward my POKéMON…\n"
	.string "The attraction runs deep…\p"
	.string "Oh, hi, you didn't see that, did you?\n"
	.string "Well, it doesn't matter.\p"
	.string "How would you like this TM for\n"
	.string "your POKéMON?$"

Pueblo_Verdegal_Battle_Tent_Lobby_Text_AttractionMutual:
	.string "My feelings toward my POKéMON…\n"
	.string "I'm sure the attraction is mutual!\p"
	.string "They battle exactly the way I want\n"
	.string "them to!$"

Pueblo_Verdegal_Battle_Tent_Lobby_Text_TaughtWhatKindsOfMoves:
	.string "What kind of moves have you taught\n"
	.string "your POKéMON?\p"
	.string "I think you would give yourself\n"
	.string "an advantage if they knew how to\l"
	.string "heal or protect themselves.$"

Pueblo_Verdegal_Battle_Tent_Lobby_Text_ScottCanMeetToughTrainers:
	.string "SCOTT: Hey there, {PLAYER}{KUN}!\n"
	.string "I thought I might see you here.\p"
	.string "A BATTLE TENT's a place where\n"
	.string "you can meet tough TRAINERS.\p"
	.string "It doesn't matter what the rules are,\n"
	.string "or how battles are waged, either.\p"
	.string "{PLAYER}{KUN}, I expect you to do\n"
	.string "the best you can!$"

Pueblo_Verdegal_Battle_Tent_Lobby_Text_ScottVisitRegularly:
	.string "SCOTT: I visit here regularly in hopes\n"
	.string "of seeing tough TRAINERS in action\l"
	.string "in whatever the situation.$"
