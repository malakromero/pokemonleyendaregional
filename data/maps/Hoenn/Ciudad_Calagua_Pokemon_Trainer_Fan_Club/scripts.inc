Ciudad_Calagua_Pokemon_Trainer_Fan_Club_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_OnTransition
	.byte 0

	@ See field_specials.c for a breakdown of the Fan Club and its variables

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_OnFrame:
	map_script_2 VAR_LILYCOVE_FAN_CLUB_STATE, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MeetFirstFans
	.2byte 0

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MeetFirstFans::
	lockall
	applymovement LOCALID_TRAINER_FAN_CLUB_LASS, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OhWowItsPlayer, MSGBOX_DEFAULT
	applymovement LOCALID_TRAINER_FAN_CLUB_LITTLE_GIRL, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_LittleGirlWatchPlayer
	applymovement LOCALID_TRAINER_FAN_CLUB_MAN, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_FanApproachPlayer
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HeardAboutYouImYourFan, MSGBOX_DEFAULT
	applymovement LOCALID_TRAINER_FAN_CLUB_LITTLE_GIRL, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_LittleGirlMoveCloserToPlayer
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_TRAINER_FAN_CLUB_LITTLE_GIRL, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_LittleGirlHideFromPlayer
	waitmovement 0
	setvar VAR_LILYCOVE_FAN_CLUB_STATE, 2
	releaseall
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_FanApproachPlayer:
	delay_8
	walk_in_place_faster_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	step_end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_LittleGirlWatchPlayer:
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_down
	step_end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_LittleGirlMoveCloserToPlayer:
	walk_down
	walk_in_place_faster_right
	step_end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Movement_LittleGirlHideFromPlayer:
	jump_in_place_right
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_in_place_faster_down
	step_end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_OnTransition:
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_HideOrShowInterviewer
	goto_if_eq VAR_LILYCOVE_FAN_CLUB_STATE, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_SetFanMemberPositionsForFirstFanMeeting
	goto_if_eq VAR_LILYCOVE_FAN_CLUB_STATE, 2, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_UpdateFanMemberPositions
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_UpdateFanMemberPositions::
	special TryLoseFansFromPlayTime
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CheckSetUpTVShow
	setvar VAR_0x8004, FANCLUB_MEMBER1
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember1ToFarTable
	setvar VAR_0x8004, FANCLUB_MEMBER2
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember2ToFarTable
	setvar VAR_0x8004, FANCLUB_MEMBER3
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember3ToFarTable
	setvar VAR_0x8004, FANCLUB_MEMBER4
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember4ToFarTable
	setvar VAR_0x8004, FANCLUB_MEMBER5
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember5ToFarTable
	setvar VAR_0x8004, FANCLUB_MEMBER6
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember6ToFarTable
	setvar VAR_0x8004, FANCLUB_MEMBER7
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember7ToFarTable
	setvar VAR_0x8004, FANCLUB_MEMBER8
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember8ToFarTable
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_HideOrShowInterviewer::
	specialvar VAR_RESULT, ShouldHideFanClubInterviewer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_HideInterviewer
	clearflag FLAG_HIDE_LILYCOVE_FAN_CLUB_INTERVIEWER
	clearflag FLAG_FAN_CLUB_STRENGTH_SHARED
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_HideInterviewer::
	setflag FLAG_HIDE_LILYCOVE_FAN_CLUB_INTERVIEWER
	return

@ Set up the fan club TV show, if the player has at least 5 fans in the club
@ Rather than counting up, 1 is subtracted from the total for each member not a fan of the players
Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CheckSetUpTVShow::
	setvar VAR_0x8005, NUM_TRAINER_FAN_CLUB_MEMBERS
	setvar VAR_0x8004, FANCLUB_MEMBER1
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	setvar VAR_0x8004, FANCLUB_MEMBER2
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	setvar VAR_0x8004, FANCLUB_MEMBER3
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	setvar VAR_0x8004, FANCLUB_MEMBER4
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	setvar VAR_0x8004, FANCLUB_MEMBER5
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	setvar VAR_0x8004, FANCLUB_MEMBER6
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	setvar VAR_0x8004, FANCLUB_MEMBER7
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	setvar VAR_0x8004, FANCLUB_MEMBER8
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan
	goto_if_ge VAR_0x8005, 5, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_TrySetUpTVShow
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CountNotPlayersFan::
	subvar VAR_0x8005, 1
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_TrySetUpTVShow::
	special TryPutTrainerFanClubOnAir
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember1ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_LASS, 7, 5
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember2ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_POKEFAN_M, 3, 4
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember3ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_LITTLE_GIRL, 7, 2
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember4ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_NINJA_BOY, 5, 5
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember5ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_BOY, 5, 2
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember6ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_MAN, 8, 4
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember7ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_WOMAN, 3, 3
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember8ToFarTable::
	setobjectxyperm LOCALID_TRAINER_FAN_CLUB_EXPERT_F, 8, 3
	return

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_SetFanMemberPositionsForFirstFanMeeting::
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CheckSetUpTVShow
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember2ToFarTable
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember4ToFarTable
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember5ToFarTable
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember7ToFarTable
	call Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_MoveMember8ToFarTable
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_Man::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER6
	special BufferFanClubTrainerName
	goto_if_eq VAR_LILYCOVE_FAN_CLUB_STATE, 0, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManPlayerNotChampion
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainersPowerIsOutOfTheOrdinary, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YoureOneWeWantToWin, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OthersDontKnowYoureTheBest, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsBestNoOneWantsToListen, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ManPlayerNotChampion::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HearingAboutToughNewTrainer, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_Lass::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	goto_if_eq VAR_LILYCOVE_FAN_CLUB_STATE, 0, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassPlayerNotChampion
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ICantHelpLikingBrawly, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ImPullingForYou, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_BrawlyNoImYourFan, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_NobodyUnderstandsBrawly, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LassPlayerNotChampion::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_MyFavoriteTrainerIsBrawly, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanM::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER2
	special BufferFanClubTrainerName
	goto_if_eq VAR_LILYCOVE_FAN_CLUB_STATE, 0, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMPlayerNotChampion
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_LongWayToGoComparedToNorman, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouveSurpassedYourFather, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YourFatherNeverGaveUpSoKeepOnBattling, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouAndNormanAreDifferent, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_PokefanMPlayerNotChampion::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WeDiscussStrongestTrainers, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirl::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER3
	special BufferFanClubTrainerName
	goto_if_eq VAR_LILYCOVE_FAN_CLUB_STATE, 0, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlPlayerNotChampion
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_EveryoneThinksTrainerIsCool, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OhWoweeItsPlayer, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_AlwaysCheerForYou, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsReallyCoolItsJustMe, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_LittleGirlPlayerNotChampion::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WishThereWasTrainerLikeThat, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_NinjaBoy::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER4
	special BufferFanClubTrainerName
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_NinjaBoyPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_NinjaBoyOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsWickedlyCool, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_NinjaBoyPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_NinjaBoyOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WantToBeStrongLikeYou, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_NinjaBoyOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OnlyOneWhoCheersForYou, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_NinjaBoyOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_NeverGoingToStopBeingTrainersFan, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_Boy::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER5
	special BufferFanClubTrainerName
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_BoyPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_BoyOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ThinkTrainerIsNumberOne, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_BoyPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_BoyOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YoureAmazingAfterAll, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_BoyOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ImInYourCorner, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_BoyOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YoureMaybeStrongerThanTrainer, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_Woman::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER7
	special BufferFanClubTrainerName
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_WomanPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_WomanOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsStandout, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_WomanPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_WomanOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouChangedMyMind, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_WomanOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouBattleAttractivelyInToughSituation, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_WomanOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_NoOneCanKnockYouButTrainerStronger, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ExpertF::
	lock
	faceplayer
	setvar VAR_0x8004, FANCLUB_MEMBER8
	special BufferFanClubTrainerName
	specialvar VAR_RESULT, IsFanClubMemberFanOfPlayer
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ExpertFPlayersFan
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, (NUM_TRAINER_FAN_CLUB_MEMBERS - 1), Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ExpertFOnlyNonFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HaventRealizedPotential, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ExpertFPlayersFan::
	specialvar VAR_RESULT, GetNumFansOfPlayerInTrainerFanClub
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ExpertFOnlyFan
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouImpressive, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ExpertFOnlyFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OnlyIRecognizeYourTrueWorth, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ExpertFOnlyNonFan::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YourePowerfulButNotTrueStrength, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_Interviewer::
	lock
	faceplayer
	goto_if_set FLAG_FAN_CLUB_STRENGTH_SHARED, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_AlreadyInterviewed
	goto_if_unset FLAG_FAN_CLUB_STRENGTH_SHARED, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_Interview
	end

@ The interviewer doesnt count as an individual fan club member
@ Instead they always ask about whoever the Lass would be interested in, if not the player
Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_Interview::
	setvar VAR_0x8005, TVSHOW_FAN_CLUB_SPECIAL
	special InterviewBefore
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_AlreadyInterviewed2
	copyvar VAR_0x800A, VAR_0x8006
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WhatsYourOpinionOfTrainer, MSGBOX_DEFAULT
	setvar VAR_0x8004, EASY_CHAT_TYPE_FAN_QUESTION
	copyvar VAR_0x8005, VAR_0x800A
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_SubmitOpinion
	goto_if_eq VAR_RESULT, 0, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CancelGiveOpinion
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_SubmitOpinion::
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ThatsWhatYouThink, MSGBOX_DEFAULT
	goto Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_RateTrainer
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CancelGiveOpinion::
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HaveYouForgottenTrainer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ForgetTrainer
	goto_if_eq VAR_RESULT, NO, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_AskForOpinion
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_AskForOpinion::
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WhatsYourOpinionOfTrainer2, MSGBOX_DEFAULT
	setvar VAR_0x8004, EASY_CHAT_TYPE_FAN_QUESTION
	copyvar VAR_0x8005, VAR_0x800A
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 1, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_SubmitOpinion
	goto_if_eq VAR_RESULT, 0, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CancelGiveOpinion
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_RateTrainer::
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	message Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HowStrongRateTrainer
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_POKEMON_FAN_CLUB_RATER
	special ShowScrollableMultichoice
	waitstate
	setvar VAR_0x8004, FANCLUB_MEMBER1
	switch VAR_RESULT
	case 11, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CancelRateTrainer
	case MULTI_B_PRESSED, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CancelRateTrainer
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	copyvar VAR_0x8006, VAR_0x800A
	copyvar VAR_0x8005, VAR_RESULT
	special PutFanClubSpecialOnTheAir
	goto Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CompleteInterview
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CancelRateTrainer::
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HaveYouForgottenTrainer2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ForgetTrainer
	goto_if_eq VAR_RESULT, NO, Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_RateTrainer
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_ForgetTrainer::
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouShouldMeetTrainer, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_CompleteInterview::
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ThankYouIllShareThisInfo, MSGBOX_DEFAULT
	setflag FLAG_FAN_CLUB_STRENGTH_SHARED
	release
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_AlreadyInterviewed::
	setvar VAR_0x8004, FANCLUB_MEMBER1
	special BufferFanClubTrainerName
	msgbox Ciudad_Calagua_Pokemon_Trainer_Fan_Club_HopeYouCatchTVSpecial, MSGBOX_DEFAULT
	release
	end

@ Shouldnt be reached
Ciudad_Calagua_Pokemon_Trainer_Fan_Club_EventScript_AlreadyInterviewed2::
	end

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OhWowItsPlayer:
	.string "Oh, wow!\n"
	.string "It's {PLAYER}!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HeardAboutYouImYourFan:
	.string "I've heard the news!\n"
	.string "You're really strong, aren't you?\p"
	.string "We always argue about who is the\n"
	.string "strongest of all TRAINERS here.\p"
	.string "So when I heard about you, I decided\n"
	.string "to be your fan!\p"
	.string "I hope you'll keep on battling other\n"
	.string "tough TRAINERS.\p"
	.string "That way, we'll be able to see more\n"
	.string "of your hot, hot battles.\p"
	.string "That will make the others here see\n"
	.string "exactly how great you are.\p"
	.string "Remember, I'm cheering for you,\n"
	.string "{PLAYER}!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YoureOneWeWantToWin:
	.string "Yo, {PLAYER}!\n"
	.string "You're the one we want to win!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OthersDontKnowYoureTheBest:
	.string "The others, they don't know that\n"
	.string "you're the best of the best!\p"
	.string "Isn't that right, {PLAYER}?\n"
	.string "Show them you've got guts!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainersPowerIsOutOfTheOrdinary:
	.string "I hate to say this, but the TRAINER\n"
	.string "everybody's talking about is\l"
	.string "{STR_VAR_1}, no question about it!\p"
	.string "That TRAINER's power…\n"
	.string "It's out of the ordinary.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsBestNoOneWantsToListen:
	.string "Darn it… I've been telling people\n"
	.string "that {STR_VAR_1} is the best now…\p"
	.string "But no one wants to listen…$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HearingAboutToughNewTrainer:
	.string "I've been hearing things about\n"
	.string "a tough new TRAINER.\p"
	.string "This TRAINER's supposed to be beating\n"
	.string "GYM LEADERS, even.\p"
	.string "Do you know anything about this\n"
	.string "new TRAINER?$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ImPullingForYou:
	.string "Oh!\n"
	.string "{PLAYER}!\p"
	.string "Go for it!\n"
	.string "I'm pulling for you!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_BrawlyNoImYourFan:
	.string "Sigh…\n"
	.string "BRAWLY…\p"
	.string "Oh, no! Wait!\n"
	.string "That's not right! No, no, no!\p"
	.string "I'm your fan through and through!\p"
	.string "So make me proud!\n"
	.string "Go for it!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ICantHelpLikingBrawly:
	.string "I can't help it, I can only get to\n"
	.string "like BRAWLY…$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_NobodyUnderstandsBrawly:
	.string "Nobody understands the charm of\n"
	.string "BRAWLY…\p"
	.string "I don't care!\p"
	.string "Even if I'm the only one, I'm going\n"
	.string "to keep cheering for BRAWLY!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_MyFavoriteTrainerIsBrawly:
	.string "Whatever anyone says, my favorite\n"
	.string "TRAINER is DEWFORD's GYM LEADER\l"
	.string "BRAWLY!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouveSurpassedYourFather:
	.string "You've surpassed your own father in\n"
	.string "every regard!\p"
	.string "I'm telling you, so there's no question\n"
	.string "about it at all!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YourFatherNeverGaveUpSoKeepOnBattling:
	.string "Even when things turned bleak,\n"
	.string "your father never gave up.\p"
	.string "This I know to be true.\p"
	.string "You never give up even if you lose!\n"
	.string "So keep on battling!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_LongWayToGoComparedToNorman:
	.string "NORMAN battled with more power,\n"
	.string "charisma, and showmanship than you.\p"
	.string "Even though people may say that\n"
	.string "you're strong…\p"
	.string "You've still got a long way to go\n"
	.string "compared to your father.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouAndNormanAreDifferent:
	.string "You're beginning to get the same\n"
	.string "air of awe NORMAN exudes.\p"
	.string "But there's something conclusively\n"
	.string "different between you and NORMAN.\p"
	.string "I can't tell you what that is.\n"
	.string "You'll have to find it yourself.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WeDiscussStrongestTrainers:
	.string "Everyone here, we're all huge fans\n"
	.string "of POKéMON battles.\p"
	.string "We discuss who we consider to be\n"
	.string "the strongest of all TRAINERS.\p"
	.string "If you were to become famous,\n"
	.string "we might even become your fans!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OhWoweeItsPlayer:
	.string "Oh, woweee! It's {PLAYER}!\n"
	.string "For real, too!\p"
	.string "Please, shake my hand, shake my hand!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_AlwaysCheerForYou:
	.string "I'll always cheer for you, {PLAYER}!\n"
	.string "Always, always!\p"
	.string "I don't want to see you lose ever,\n"
	.string "{PLAYER}.\p"
	.string "Because I know you're really,\n"
	.string "really strong, {PLAYER}!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_EveryoneThinksTrainerIsCool:
	.string "{STR_VAR_1} is really cool…\p"
	.string "Everyone thinks so, right, right?$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsReallyCoolItsJustMe:
	.string "{STR_VAR_1} really is cool, don't\n"
	.string "you think so?\p"
	.string "Even if it's just me, I'm going to keep\n"
	.string "cheering my favorite TRAINER.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WishThereWasTrainerLikeThat:
	.string "My favorite TRAINER is…\p"
	.string "Cool…\p"
	.string "Strong…\p"
	.string "And really nice…\p"
	.string "I wish there was a TRAINER like that…$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_WantToBeStrongLikeYou:
	.string "Whoa! It's {PLAYER}!\n"
	.string "Wicked!\p"
	.string "When I grow up, I want to be strong\n"
	.string "like you, {PLAYER}!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OnlyOneWhoCheersForYou:
	.string "Even if I'm the only one…\p"
	.string "You'll always be the only one\n"
	.string "I cheer for, {PLAYER}!\p"
	.string "Because I believe in you, {PLAYER}!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsWickedlyCool:
	.string "{STR_VAR_1} is so wickedly cool…\n"
	.string "I want to shake hands with my hero.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_NeverGoingToStopBeingTrainersFan:
	.string "Even if I'm the only one…\p"
	.string "I'm never going to stop being\n"
	.string "{STR_VAR_1}'s fan!\p"
	.string "Because I've heard, {STR_VAR_1}\n"
	.string "never loses!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YoureAmazingAfterAll:
	.string "{PLAYER}!\n"
	.string "You are amazing after all!\p"
	.string "Ever since I set eyes on you,\n"
	.string "I knew that you were great.\p"
	.string "It looks like my eyes didn't deceive me.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ImInYourCorner:
	.string "Who cares about the others.\n"
	.string "I'm in your corner!\p"
	.string "You don't need to worry. Just get\n"
	.string "out there and battle like always.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_ThinkTrainerIsNumberOne:
	.string "You're a pretty decent TRAINER,\n"
	.string "I think.\p"
	.string "But I also think that {STR_VAR_1}\n"
	.string "is number one right now.\p"
	.string "That's just my opinion.\n"
	.string "Don't worry about it too much.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YoureMaybeStrongerThanTrainer:
	.string "Wow, you really are strong.\n"
	.string "Maybe even stronger than {STR_VAR_1}.\p"
	.string "But {STR_VAR_1} needs me.\p"
	.string "If I don't cheer for {STR_VAR_1},\n"
	.string "who will?$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouChangedMyMind:
	.string "You've changed my mind!\n"
	.string "You are strong, aren't you?\p"
	.string "I'd like you to tell me how you managed\n"
	.string "to get so strong!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouBattleAttractivelyInToughSituation:
	.string "The tougher the situation, the more\n"
	.string "attractively you battle.\p"
	.string "I can't wait for your next battle!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_TrainerIsStandout:
	.string "Among the recently hot TRAINERS,\n"
	.string "{STR_VAR_1} is the standout.\p"
	.string "That toughness, it's simply not normal.\p"
	.string "You're doing okay, but you're not in\n"
	.string "the same class as {STR_VAR_1}.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_NoOneCanKnockYouButTrainerStronger:
	.string "You are really popular…\p"
	.string "You're strong, and you're caring to\n"
	.string "POKéMON. No one can knock you.\p"
	.string "But, you know, I believe in {STR_VAR_1}.\p"
	.string "{STR_VAR_1} is definitely stronger!\n"
	.string "I'm positive!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YouImpressive:
	.string "You…\p"
	.string "Impressive!$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_OnlyIRecognizeYourTrueWorth:
	.string "Your true worth, it is fine if only\n"
	.string "I recognized it.\p"
	.string "The others I doubt will understand\n"
	.string "the hidden power that beats within.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_HaventRealizedPotential:
	.string "Yes, I see strength in your eyes.\p"
	.string "But!\p"
	.string "You still haven't realized your\n"
	.string "potential.$"

Ciudad_Calagua_Pokemon_Trainer_Fan_Club_Text_YourePowerfulButNotTrueStrength:
	.string "It is true that you are tremendously\n"
	.string "powerful.\p"
	.string "But!\n"
	.string "I can tell…\p"
	.string "That strength cannot be considered\n"
	.string "true strength yet!\p"
	.string "True strength is…!\n"
	.string "… …\p"
	.string "Actually, I have no idea, either.$"
