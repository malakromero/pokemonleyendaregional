Pueblo_Pardal_Battle_Tent_Lobby_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Pueblo_Pardal_Battle_Tent_Lobby_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Pueblo_Pardal_Battle_Tent_Lobby_OnWarp
	.byte 0

Pueblo_Pardal_Battle_Tent_Lobby_OnWarp:
	map_script_2 VAR_TEMP_1, 0, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_TurnPlayerNorth
	.2byte 0

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_TurnPlayerNorth::
	setvar VAR_TEMP_1, 1
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

Pueblo_Pardal_Battle_Tent_Lobby_OnFrame:
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, 0, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_GetChallengeStatus
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_QuitWithoutSaving
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_PAUSED, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ResumeChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_WON, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_WonChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_LostChallenge
	.2byte 0

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_GetChallengeStatus::
	frontier_getstatus
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_QuitWithoutSaving::
	lockall
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_DidntSaveBeforeQuitting, MSGBOX_DEFAULT
	closemessage
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	releaseall
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_WonChallenge::
	lockall
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_BeatThreeTrainers, MSGBOX_DEFAULT
	message Pueblo_Pardal_Battle_Tent_Lobby_Text_WaitWhileSaveGame
	waitmessage
	fallarbortent_setrandomprize
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	fallarbortent_save 0
	playse SE_SAVE
	waitse

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_GivePrize::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_PresentYouWithPrize, MSGBOX_DEFAULT
	fallarbortent_giveprize
	switch VAR_RESULT
	case FALSE, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NoRoomForPrize
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	message Pueblo_Pardal_Battle_Tent_Lobby_Text_ReceivedPrize
	waitmessage
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_AwaitAnotherChallenge2, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NoRoomForPrize::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_BagFullReturnForPrize, MSGBOX_DEFAULT
	waitmessage
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_PrizeWaiting::
	lockall
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_BeatThreeTrainers, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_GivePrize
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_LostChallenge::
	lockall
	message Pueblo_Pardal_Battle_Tent_Lobby_Text_ThankYouWaitWhileSaving
	waitmessage
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	fallarbortent_save 0
	playse SE_SAVE
	waitse
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_AwaitAnotherChallenge2, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ResumeChallenge::
	lockall
	message Pueblo_Pardal_Battle_Tent_Lobby_Text_LookingForwardToArrival
	waitmessage
	fallarbortent_save CHALLENGE_STATUS_SAVING
	playse SE_SAVE
	waitse
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_EnterChallenge

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_Attendant::
	lock
	faceplayer
	fallarbortent_getprize
	goto_if_ne VAR_RESULT, ITEM_NONE, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_PrizeWaiting
	special SavePlayerParty
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_WelcomeToBattleTent, MSGBOX_DEFAULT
Pueblo_Pardal_Battle_Tent_Lobby_EventScript_AskEnterChallenge::
	message Pueblo_Pardal_Battle_Tent_Lobby_Text_TakeChallenge
	waitmessage
	multichoice 17, 6, MULTI_CHALLENGEINFO, FALSE
	switch VAR_RESULT
	case 0, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_TryEnterChallenge
	case 1, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ExplainChallenge
	case 2, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_CancelChallenge
	case MULTI_B_PRESSED, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_CancelChallenge

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_TryEnterChallenge::
	setvar VAR_FRONTIER_FACILITY, FRONTIER_FACILITY_ARENA
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	setvar VAR_RESULT, 2
	frontier_checkineligible
	goto_if_eq VAR_0x8004, TRUE, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NotEnoughValidMons
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_TENT
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_SelectThreeMons, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 2
	setvar VAR_0x8005, FRONTIER_PARTY_SIZE
	special ChoosePartyForBattleFrontier
	waitstate
	goto_if_eq VAR_RESULT, 0, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_SaveBeforeChallenge, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge
	case YES, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_SaveBeforeChallenge
	case MULTI_B_PRESSED, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_SaveBeforeChallenge::
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	frontier_set FRONTIER_DATA_SELECTED_MON_ORDER
	fallarbortent_init
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	special LoadPlayerParty
	closemessage
	delay 2
	call Common_EventScript_SaveGame
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto_if_eq VAR_RESULT, 0, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_CancelChallengeSaveFailed
Pueblo_Pardal_Battle_Tent_Lobby_EventScript_EnterChallenge::
	special SavePlayerParty
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_GuideYouToBattleTent, MSGBOX_DEFAULT
	closemessage
	call Pueblo_Pardal_Battle_Tent_Lobby_EventScript_WalkToDoor
	warp MAP_HOENN_PUEBLO_PARDAL_BATTLE_TENT_PASILLO, 2, 7
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	waitstate
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ExplainChallenge::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_ExplainFallarborTent, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_AskEnterChallenge

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NotEnoughValidMons::
	switch VAR_RESULT
	case FRONTIER_LVL_50, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLv50
	case FRONTIER_LVL_OPEN, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLvOpen
Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLv50::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_NotEnoughValidMonsLv50, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_EndCancelChallenge

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_NotEnoughValidMonsLvOpen::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_NotEnoughValidMonsLvOpen, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_EndCancelChallenge

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_CancelChallengeSaveFailed::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_CancelChallenge

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_LoadPartyCancelChallenge::
	special LoadPlayerParty
Pueblo_Pardal_Battle_Tent_Lobby_EventScript_CancelChallenge::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_AwaitAnotherChallenge, MSGBOX_DEFAULT
Pueblo_Pardal_Battle_Tent_Lobby_EventScript_EndCancelChallenge::
	release
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_WalkToDoor::
	applymovement LOCALID_FALLARBOR_TENT_ATTENDANT, Pueblo_Pardal_Battle_Tent_Lobby_Movement_AttendantWalkToDoor
	applymovement LOCALID_PLAYER, Pueblo_Pardal_Battle_Tent_Lobby_Movement_PlayerWalkToDoor
	waitmovement 0
	opendoor 6, 1
	waitdooranim
	applymovement LOCALID_FALLARBOR_TENT_ATTENDANT, Pueblo_Pardal_Battle_Tent_Lobby_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, Pueblo_Pardal_Battle_Tent_Lobby_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 6, 1
	waitdooranim
	return

Pueblo_Pardal_Battle_Tent_Lobby_Movement_AttendantWalkToDoor:
	walk_up
	walk_up
	walk_up
	step_end

Pueblo_Pardal_Battle_Tent_Lobby_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end

Pueblo_Pardal_Battle_Tent_Lobby_Movement_PlayerWalkToDoor:
	walk_up
	walk_up
	walk_up
	step_end

Pueblo_Pardal_Battle_Tent_Lobby_Movement_PlayerEnterDoor:
	walk_up
	walk_up
	set_invisible
	step_end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_Hiker::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_CameToCampOut, MSGBOX_NPC
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_LittleBoy::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_MakeThinkImJustKid, MSGBOX_NPC
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_Lass::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_FallarborTentMyFavorite, MSGBOX_NPC
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_FALLARBOR, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ScottAlreadySpokenTo
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_ScottLookingForSomeone, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_FALLARBOR
	release
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ScottAlreadySpokenTo::
	msgbox Pueblo_Pardal_Battle_Tent_Lobby_Text_ScottMakeChallenge, MSGBOX_DEFAULT
	release
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesBoard::
	lockall
	msgbox BattleFrontier_BattleArenaLobby_Text_RulesAreListed, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ReadRulesBoard::
	message BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading
	waitmessage
	multichoice 17, 0, MULTI_FALLARBOR_TENT_RULES, FALSE
	switch VAR_RESULT
	case 0, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesLevel
	case 1, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesBattle
	case 2, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesMind
	case 3, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesSkill
	case 4, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesBody
	case 5, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ExitRules
	case MULTI_B_PRESSED, Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ExitRules
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesLevel::
	msgbox BattleTentLobby_Text_ExplainLevelRules, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesBattle::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainBattleRules, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesMind::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainMindRules, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesSkill::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainSkillRules, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_RulesBody::
	msgbox BattleFrontier_BattleArenaLobby_Text_ExplainBodyRules, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ReadRulesBoard
	end

Pueblo_Pardal_Battle_Tent_Lobby_EventScript_ExitRules::
	releaseall
	end

Pueblo_Pardal_Battle_Tent_Lobby_Text_MakeThinkImJustKid:
	.string "Fufufufufu.\p"
	.string "I'm going to make everyone think\n"
	.string "I'm just a kid and let them play down.\p"
	.string "Then, I'll shock them and grab\n"
	.string "the title!$"

Pueblo_Pardal_Battle_Tent_Lobby_Text_FallarborTentMyFavorite:
	.string "You know how BATTLE TENTS offer\n"
	.string "different events in different towns?\p"
	.string "My favorite is definitely the BATTLE\n"
	.string "TENT in FALLARBOR TOWN.\p"
	.string "I think it's fantastic how TRAINERS\n"
	.string "try to win with all their faith in\l"
	.string "their POKéMON.$"

Pueblo_Pardal_Battle_Tent_Lobby_Text_CameToCampOut:
	.string "I heard something about some tent,\n"
	.string "so I came to camp out.\p"
	.string "I didn't know that tents these days\n"
	.string "are so luxurious!\p"
	.string "Since I'm here, I may as well try\n"
	.string "my hand at battling!$"

Pueblo_Pardal_Battle_Tent_Lobby_Text_ScottLookingForSomeone:
	.string "SCOTT: Hi, {PLAYER}{KUN}!\n"
	.string "So you came out to this BATTLE TENT!\p"
	.string "The people in these parts tend to be\n"
	.string "easygoing and laid-back.\p"
	.string "But, you see, what I'm looking for are\n"
	.string "people with…\p"
	.string "How should I say this?\p"
	.string "Someone bursting with the desire\n"
	.string "and the drive to win.\p"
	.string "If there were a TRAINER like that,\n"
	.string "I'd immediately…\p"
	.string "Whoops! Never mind!\n"
	.string "Keep working at it!$"

Pueblo_Pardal_Battle_Tent_Lobby_Text_ScottMakeChallenge:
	.string "SCOTT: Instead of wasting your\n"
	.string "time with the likes of me, why not\l"
	.string "make a challenge?$"

