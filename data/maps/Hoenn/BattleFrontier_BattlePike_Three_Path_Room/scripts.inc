BattleFrontier_BattlePike_Three_Path_Room_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattlePikeRoom_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattlePike_Three_Path_Room_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, BattleFrontier_BattlePike_Three_Path_Room_OnWarp
	.byte 0

BattleFrontier_BattlePike_Three_Path_Room_OnFrame:
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, 0, BattleFrontier_BattlePike_Three_Path_Room_EventScript_GetChallengeStatus
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING, BattleFrontier_BattlePike_Three_Path_Room_EventScript_WarpToLobby
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_PAUSED, BattleFrontier_BattlePike_Three_Path_Room_EventScript_ResumeChallenge
	map_script_2 VAR_TEMP_5, 0, BattleFrontier_BattlePike_Three_Path_Room_EventScript_SetHintRoom
	map_script_2 VAR_TEMP_5, 1, BattleFrontier_BattlePike_Three_Path_Room_EventScript_GivePikeQueenHint
	.2byte 0

BattleFrontier_BattlePike_Three_Path_Room_OnWarp:
	map_script_2 VAR_TEMP_4, 0, BattleFrontier_BattlePike_Three_Path_Room_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattlePike_Three_Path_Room_EventScript_TurnPlayerNorth::
	setvar VAR_TEMP_4, 1
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_GetChallengeStatus::
	frontier_getstatus
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_WarpToLobby::
	warp MAP_HOENN_BATTLE_FRONTIER_PIKE_LOBBY, 5, 6
	waitstate
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_ResumeChallenge::
	lockall
	message BattleFrontier_BattlePike_Three_Path_Room_Text_AwaitingReturnSaveBeforeResume
	waitmessage
	pike_save CHALLENGE_STATUS_SAVING
	playse SE_SAVE
	waitse
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	special SavePlayerParty
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_PleaseEnjoyChallenge, MSGBOX_DEFAULT
	closemessage
	releaseall
	frontier_settrainers
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 99
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_Attendant::
	frontier_get FRONTIER_DATA_BATTLE_NUM  @ Room number
	switch VAR_RESULT
	case 1, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom1
	case 3, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom3
	case 5, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom5
	case 7, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom7
	case 9, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom9
	case 11, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom11
	case 13, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom13
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom1::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom1, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom3::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom3, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom5::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom5, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom7::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom7, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom9::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom9, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom11::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom11, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AttendantRoom13::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom13, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskContinueChallenge::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_ContinueWithChallenge, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskSaveChallenge
	case MULTI_B_PRESSED, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskSaveChallenge
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_PauseChallenge::
	frontier_saveparty
	message BattleFrontier_BattlePike_Three_Path_Room_Text_SavingYourData
	waitmessage
	special LoadPlayerParty
	pike_save CHALLENGE_STATUS_PAUSED
	playse SE_SAVE
	waitse
	fadescreen FADE_TO_BLACK
	frontier_reset
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskSaveChallenge::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_SaveChallengeAndQuit, MSGBOX_YESNO
	switch VAR_RESULT
	case YES, BattleFrontier_BattlePike_Three_Path_Room_EventScript_PauseChallenge
	case NO, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskRetireChallenge
	case MULTI_B_PRESSED, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskRetireChallenge
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AskRetireChallenge::
	message BattleFrontier_BattlePike_Three_Path_Room_Text_RetireFromChallenge
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_BattlePike_EventScript_Retire
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_SetHintRoom::
	pike_sethintroom
	goto_if_eq VAR_RESULT, TRUE, BattleFrontier_BattlePike_Three_Path_Room_EventScript_SetPikeQueenHint
	setvar VAR_TEMP_5, 255
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_SetPikeQueenHint::
	setvar VAR_TEMP_5, 1
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_GivePikeQueenHint::
	applymovement LOCALID_PIKE_HINT_GIVER, BattleFrontier_BattlePike_Three_Path_Room_Movement_HintGiverApproachPlayer
	waitmovement 0
	lockall
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_TerrifyingEvent, MSGBOX_DEFAULT
	releaseall
	applymovement LOCALID_PIKE_HINT_GIVER, BattleFrontier_BattlePike_Three_Path_Room_Movement_HintGiverReturnToPos
	waitmovement 0
	setvar VAR_TEMP_5, 255
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintGiver::
	pike_gethint
	goto_if_eq VAR_RESULT, PIKE_HINT_BRAIN, BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveBrainHint
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_FindingItDifficultToChoose, MSGBOX_YESNO
	switch VAR_RESULT
	case YES, BattleFrontier_BattlePike_Three_Path_Room_EventScript_AcceptHint
	case NO, BattleFrontier_BattlePike_Three_Path_Room_EventScript_DeclineHint
	case MULTI_B_PRESSED, BattleFrontier_BattlePike_Three_Path_Room_EventScript_DeclineHint
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_DeclineHint::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_ApologizeForImpertinence, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_AcceptHint::
	pike_gethintroomid
	switch VAR_RESULT
	case PIKE_ROOM_LEFT, BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveLeftRoomHint
	case PIKE_ROOM_CENTER, BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveCenterRoomHint
	case PIKE_ROOM_RIGHT, BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveRightRoomHint
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveLeftRoomHint::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_SomethingAboutLeftPath, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveHint

BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveCenterRoomHint::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_SomethingAboutCenterPath, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveHint

BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveRightRoomHint::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_SomethingAboutRightPath, MSGBOX_DEFAULT
	goto BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveHint

BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveHint::
	pike_gethint
	switch VAR_RESULT
	case PIKE_HINT_NOSTALGIA, BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintNostalgia
	case PIKE_HINT_WHISPERING, BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintWhispering
	case PIKE_HINT_POKEMON, BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintPokemon
	case PIKE_HINT_PEOPLE, BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintPeople
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintNostalgia::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_WaveOfNostaliga, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintWhispering::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_HeardWhispering, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintPokemon::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_AromaOfPokemon, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_HintPeople::
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_PresenceOfPeople, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_EventScript_GiveBrainHint::
	lock
	faceplayer
	msgbox BattleFrontier_BattlePike_Three_Path_Room_Text_DreadfulPresence, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattlePike_Three_Path_Room_Movement_HintGiverApproachPlayer:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

BattleFrontier_BattlePike_Three_Path_Room_Movement_HintGiverReturnToPos:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	face_down
	step_end

BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom1:
	.string "You are currently in\n"
	.string "the 1st room…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom3:
	.string "You are currently in\n"
	.string "the 3rd room…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom5:
	.string "You are currently in\n"
	.string "the 5th room…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom7:
	.string "You are currently in\n"
	.string "the 7th room…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom9:
	.string "You are currently in\n"
	.string "the 9th room…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom11:
	.string "You are currently in\n"
	.string "the 11th room…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_CurrentlyInRoom13:
	.string "You are currently in\n"
	.string "the 13th room…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_ContinueWithChallenge:
	.string "Will you continue with\n"
	.string "your challenge?$"

BattleFrontier_BattlePike_Three_Path_Room_Text_SaveChallengeAndQuit:
	.string "Would you like to save your challenge\n"
	.string "and quit the game for now?$"

BattleFrontier_BattlePike_Three_Path_Room_Text_RetireFromChallenge:
	.string "Do you wish to retire from your\n"
	.string "Battle Choice challenge?$"

BattleFrontier_BattlePike_Three_Path_Room_Text_AwaitingReturnSaveBeforeResume:
	.string "We've been awaiting your return…\p"
	.string "Before resuming your Battle Choice\n"
	.string "challenge, let me save the game…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_PleaseEnjoyChallenge:
	.string "Please do enjoy your Battle Choice\n"
	.string "challenge…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_SavingYourData:
	.string "I am saving your data…\n"
	.string "A little time, please…$"

BattleFrontier_BattlePike_Text_PathBlockedNoTurningBack:
	.string "The path is blocked!\n"
	.string "And there is no turning back…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_FindingItDifficultToChoose:
	.string "I beg your pardon, but…\p"
	.string "Are you perhaps finding it difficult\n"
	.string "to choose your path?$"

BattleFrontier_BattlePike_Three_Path_Room_Text_ApologizeForImpertinence:
	.string "I see…\n"
	.string "I apologize for my impertinence…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_SomethingAboutRightPath:
	.string "Ah, let me see… There is something\n"
	.string "about the path on the right…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_SomethingAboutCenterPath:
	.string "Ah, let me see… There is something\n"
	.string "about the path in the center…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_SomethingAboutLeftPath:
	.string "Ah, let me see… There is something\n"
	.string "about the path on the left…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_AromaOfPokemon:
	.string "It seems to have the distinct aroma\n"
	.string "of POKéMON wafting around it…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_PresenceOfPeople:
	.string "Is it… A TRAINER?\n"
	.string "I sense the presence of people…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_HeardWhispering:
	.string "I seem to have heard something…\n"
	.string "It may have been whispering…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_WaveOfNostaliga:
	.string "For some odd reason, I felt a wave\n"
	.string "of nostalgia coming from it…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_TerrifyingEvent:
	.string "I am sorry to say…\p"
	.string "A terrifying event, yes, a horrible one,\n"
	.string "is about to befall you…\p"
	.string "I urge you to pay the utmost care\n"
	.string "and prepare for the worst…$"

BattleFrontier_BattlePike_Three_Path_Room_Text_DreadfulPresence:
	.string "From every path I sense a dreadful\n"
	.string "presence…$"
