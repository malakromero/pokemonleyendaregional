.global Ciudad_Plateada_MapScripts
Ciudad_Plateada_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Plateada_OnTransition
	.byte 0

.global Ciudad_Plateada_OnTransition
Ciudad_Plateada_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_CIUDAD_PLATEADA
	setvar VAR_MAP_SCENE_PLATEADA_CIUDAD_MUSEO_1_F, 0
	end

@ Impossible to speak to this NPC from a facing dir != DIR_EAST normally, so they arent checked
@ Additionally, no movement script exists for facing DIR_SOUTH, which would necessitate walking out of bounds
.global Ciudad_Plateada_EventScript_GymGuide
Ciudad_Plateada_EventScript_GymGuide::
	lock
	faceplayer
	msgbox Ciudad_Plateada_Text_BrocksLookingForChallengersFollowMe
	closemessage
	playbgm MUS_FOLLOW_ME, 0
	call_if_eq VAR_FACING, DIR_EAST, Ciudad_Plateada_EventScript_WalkToGimnasioEast
	msgbox Ciudad_Plateada_Text_GoTakeOnBrock
	closemessage
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GimnasioGuideExit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_PEWTER_GYM_GUIDE
	clearflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	release
	end

.global Ciudad_Plateada_EventScript_WalkToGimnasioEast
Ciudad_Plateada_EventScript_WalkToGimnasioEast::
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWaitForGuideEast
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideMoveToLeadEast
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToGimnasioEast
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToGimnasioEast
	waitmovement 0
	return

@ Unused
.global Ciudad_Plateada_EventScript_WalkToGimnasioWest
Ciudad_Plateada_EventScript_WalkToGimnasioWest::
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWaitForGuideWest
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideMoveToLeadWest
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToGimnasioWest
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToGimnasioWest
	waitmovement 0
	return

@ Unused
.global Ciudad_Plateada_EventScript_WalkToGimnasioNorth
Ciudad_Plateada_EventScript_WalkToGimnasioNorth::
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWaitForGuideNorth
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideMoveToLeadNorth
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToGimnasioNorth
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToGimnasioNorth
	waitmovement 0
	return

.macro walk_to_gym
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
.endm

.macro walk_to_gym_alt
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
.endm

.global Ciudad_Plateada_Movement_PlayerWaitForGuideEast
Ciudad_Plateada_Movement_PlayerWaitForGuideEast::
	delay_16
	delay_16
	delay_4
	walk_in_place_faster_down
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToGimnasioEast
Ciudad_Plateada_Movement_PlayerWalkToGimnasioEast::
	walk_down
	walk_to_gym
	step_end

.global Ciudad_Plateada_Movement_PlayerWaitForGuideWest
Ciudad_Plateada_Movement_PlayerWaitForGuideWest::
	delay_16
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToGimnasioWest
Ciudad_Plateada_Movement_PlayerWalkToGimnasioWest::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_to_gym_alt
	step_end

.global Ciudad_Plateada_Movement_PlayerWaitForGuideNorth
Ciudad_Plateada_Movement_PlayerWaitForGuideNorth::
	delay_16
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToGimnasioNorth
Ciudad_Plateada_Movement_PlayerWalkToGimnasioNorth::
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_to_gym_alt
	step_end

.global Ciudad_Plateada_Movement_GuideMoveToLeadEast
Ciudad_Plateada_Movement_GuideMoveToLeadEast::
	walk_down
	walk_left
	walk_in_place_faster_up
	walk_in_place_up
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToGimnasioEast
Ciudad_Plateada_Movement_GuideWalkToGimnasioEast::
	walk_to_gym
	walk_right
	walk_in_place_faster_left
	step_end

.global Ciudad_Plateada_Movement_GuideMoveToLeadWest
Ciudad_Plateada_Movement_GuideMoveToLeadWest::
	walk_in_place_right
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToGimnasioWest
Ciudad_Plateada_Movement_GuideWalkToGimnasioWest::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_to_gym_alt
	walk_right
	walk_in_place_faster_left
	step_end

.global Ciudad_Plateada_Movement_GuideMoveToLeadNorth
Ciudad_Plateada_Movement_GuideMoveToLeadNorth::
	walk_in_place_down
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToGimnasioNorth
Ciudad_Plateada_Movement_GuideWalkToGimnasioNorth::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_to_gym_alt
	walk_right
	walk_in_place_faster_left
	step_end

.global Ciudad_Plateada_Movement_GimnasioGuideExit
Ciudad_Plateada_Movement_GimnasioGuideExit::
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

.global Ciudad_Plateada_EventScript_GymGuideTriggerTop
Ciudad_Plateada_EventScript_GymGuideTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	goto Ciudad_Plateada_EventScript_GimnasioGuideTrigger
	end

.global Ciudad_Plateada_EventScript_GymGuideTriggerMid
Ciudad_Plateada_EventScript_GymGuideTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	goto Ciudad_Plateada_EventScript_GimnasioGuideTrigger
	end

.global Ciudad_Plateada_EventScript_GymGuideTriggerBottom
Ciudad_Plateada_EventScript_GymGuideTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 2
	goto Ciudad_Plateada_EventScript_GimnasioGuideTrigger
	end

@ This trigger is inaccessible and its corresponding movement script isnt linked
.global Ciudad_Plateada_EventScript_GymGuideTriggerRight
Ciudad_Plateada_EventScript_GymGuideTriggerRight::
	lockall
	setvar VAR_TEMP_1, 3
	goto Ciudad_Plateada_EventScript_GimnasioGuideTrigger
	end

.global Ciudad_Plateada_EventScript_GymGuideTrigger
Ciudad_Plateada_EventScript_GimnasioGuideTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Ciudad_Plateada_Text_BrocksLookingForChallengersFollowMe
	closemessage
	playbgm MUS_FOLLOW_ME, 0
	call_if_eq VAR_TEMP_1, 0, Ciudad_Plateada_EventScript_WalkToGimnasioTop
	call_if_eq VAR_TEMP_1, 1, Ciudad_Plateada_EventScript_WalkToGimnasioMid
	call_if_eq VAR_TEMP_1, 2, Ciudad_Plateada_EventScript_WalkToGimnasioBottom
	msgbox Ciudad_Plateada_Text_GoTakeOnBrock
	closemessage
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GimnasioGuideExit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_PEWTER_GYM_GUIDE
	clearflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	releaseall
	end

.global Ciudad_Plateada_EventScript_WalkToGimnasioTop
Ciudad_Plateada_EventScript_WalkToGimnasioTop::
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideMoveToLeadTop
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToGimnasioTop
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToGimnasioTop
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_WalkToGimnasioMid
Ciudad_Plateada_EventScript_WalkToGimnasioMid::
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideMoveToLeadMid
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToGimnasioMid
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToGimnasioMid
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_WalkToGimnasioBottom
Ciudad_Plateada_EventScript_WalkToGimnasioBottom::
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideMoveToLeadBottom
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToGimnasioBottom
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToGimnasioBottom
	waitmovement 0
	return

@ Unused
.global Ciudad_Plateada_EventScript_WalkToGimnasioRight
Ciudad_Plateada_EventScript_WalkToGimnasioRight::
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideApproachPlayerRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToGimnasioRight
	applymovement LOCALID_PEWTER_GYM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToGimnasioRight
	waitmovement 0
	return

.global Ciudad_Plateada_Movement_PlayerWalkToGimnasioTop
Ciudad_Plateada_Movement_PlayerWalkToGimnasioTop::
	walk_left
	walk_to_gym
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToGimnasioMid
Ciudad_Plateada_Movement_PlayerWalkToGimnasioMid::
	walk_up
	walk_left
	walk_to_gym
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToGimnasioBottom
Ciudad_Plateada_Movement_PlayerWalkToGimnasioBottom::
	walk_up
	walk_up
	walk_left
	walk_to_gym
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToGimnasioRight
Ciudad_Plateada_Movement_PlayerWalkToGimnasioRight::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_to_gym_alt
	step_end

.global Ciudad_Plateada_Movement_GuideMoveToLeadTop
Ciudad_Plateada_Movement_GuideMoveToLeadTop::
	walk_left
	walk_down
	walk_in_place_faster_right
	walk_in_place_right
	step_end

.global Ciudad_Plateada_Movement_GuideMoveToLeadMid
Ciudad_Plateada_Movement_GuideMoveToLeadMid::
	walk_down
	walk_in_place_down
	step_end

.global Ciudad_Plateada_Movement_GuideMoveToLeadBottom
Ciudad_Plateada_Movement_GuideMoveToLeadBottom::
	walk_down
	walk_down
	walk_in_place_down
	step_end

.global Ciudad_Plateada_Movement_GuideApproachPlayerRight
Ciudad_Plateada_Movement_GuideApproachPlayerRight::
	walk_down
	walk_down
	walk_right
	walk_down
	walk_right
	walk_in_place_right
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToGimnasioTop
Ciudad_Plateada_Movement_GuideWalkToGimnasioTop::
	walk_to_gym
	walk_right
	walk_in_place_faster_left
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToGimnasioMid
Ciudad_Plateada_Movement_GuideWalkToGimnasioMid::
	walk_left
	walk_to_gym
	walk_right
	walk_in_place_faster_left
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToGimnasioBottom
Ciudad_Plateada_Movement_GuideWalkToGimnasioBottom::
	walk_up
	walk_left
	walk_to_gym
	walk_right
	walk_in_place_faster_left
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToGimnasioRight
Ciudad_Plateada_Movement_GuideWalkToGimnasioRight::
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_to_gym_alt
	walk_right
	walk_in_place_faster_left
	step_end

.global Ciudad_Plateada_EventScript_Lass
Ciudad_Plateada_EventScript_Lass::
	msgbox Ciudad_Plateada_Text_ClefairyCameFromMoon, MSGBOX_NPC
	end

.global Ciudad_Plateada_EventScript_MuseumGuide
Ciudad_Plateada_EventScript_MuseumGuide::
	lock
	faceplayer
	msgbox Ciudad_Plateada_Text_DidYouCheckOutMuseum, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Plateada_EventScript_CheckedOutMuseum
	msgbox Ciudad_Plateada_Text_ReallyYouHaveToGo
	closemessage
	delay 10
	playbgm MUS_FOLLOW_ME, 0
	call_if_eq VAR_FACING, DIR_NORTH, Ciudad_Plateada_EventScript_LeadToMuseumNorth
	call_if_eq VAR_FACING, DIR_SOUTH, Ciudad_Plateada_EventScript_LeadToMuseumSouth
	call_if_eq VAR_FACING, DIR_WEST, Ciudad_Plateada_EventScript_LeadToMuseumWest
	call_if_eq VAR_FACING, DIR_EAST, Ciudad_Plateada_EventScript_LeadToMuseumEast
	msgbox Ciudad_Plateada_Text_ThisIsTheMuseum
	closemessage
	delay 10
	applymovement LOCALID_PEWTER_MUSEUM_GUIDE, Ciudad_Plateada_Movement_MuseumGuideExit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_PEWTER_MUSEUM_GUIDE
	clearflag FLAG_HIDE_PEWTER_MUSEUM_GUIDE
	release
	end

.global Ciudad_Plateada_EventScript_LeadToMuseumNorth
Ciudad_Plateada_EventScript_LeadToMuseumNorth::
	applymovement LOCALID_PEWTER_MUSEUM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToMuseumNorth
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToMuseumNorth
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_LeadToMuseumSouth
Ciudad_Plateada_EventScript_LeadToMuseumSouth::
	applymovement LOCALID_PEWTER_MUSEUM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToMuseumSouth
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToMuseumSouth
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_LeadToMuseumWest
Ciudad_Plateada_EventScript_LeadToMuseumWest::
	applymovement LOCALID_PEWTER_MUSEUM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToMuseumWest
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToMuseumWest
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_LeadToMuseumEast
Ciudad_Plateada_EventScript_LeadToMuseumEast::
	applymovement LOCALID_PEWTER_MUSEUM_GUIDE, Ciudad_Plateada_Movement_GuideWalkToMuseumEast
	applymovement LOCALID_PLAYER, Ciudad_Plateada_Movement_PlayerWalkToMuseumEast
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_CheckedOutMuseum
Ciudad_Plateada_EventScript_CheckedOutMuseum::
	msgbox Ciudad_Plateada_Text_WerentThoseFossilsAmazing
	release
	end

.macro walk_to_museum
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
.endm

.macro walk_to_museum_south
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
.endm

.global Ciudad_Plateada_Movement_PlayerWalkToMuseumNorth
Ciudad_Plateada_Movement_PlayerWalkToMuseumNorth::
	walk_up
	walk_to_museum
	delay_8
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToMuseumNorth
Ciudad_Plateada_Movement_GuideWalkToMuseumNorth::
	walk_to_museum
	walk_left
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToMuseumSouth
Ciudad_Plateada_Movement_PlayerWalkToMuseumSouth::
	delay_16
	delay_16
	walk_left
	walk_to_museum_south
	delay_8
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToMuseumSouth
Ciudad_Plateada_Movement_GuideWalkToMuseumSouth::
	walk_left
	walk_up
	walk_to_museum_south
	walk_left
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToMuseumWest
Ciudad_Plateada_Movement_PlayerWalkToMuseumWest::
	walk_left
	walk_to_museum
	delay_8
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToMuseumWest
Ciudad_Plateada_Movement_GuideWalkToMuseumWest::
	walk_to_museum
	walk_left
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_PlayerWalkToMuseumEast
Ciudad_Plateada_Movement_PlayerWalkToMuseumEast::
	walk_right
	walk_to_museum
	delay_8
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_GuideWalkToMuseumEast
Ciudad_Plateada_Movement_GuideWalkToMuseumEast::
	walk_to_museum
	walk_left
	walk_in_place_faster_up
	step_end

.global Ciudad_Plateada_Movement_MuseumGuideExit
Ciudad_Plateada_Movement_MuseumGuideExit::
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

.global Ciudad_Plateada_EventScript_FatMan
Ciudad_Plateada_EventScript_FatMan::
	lock
	faceplayer
	famechecker FAMECHECKER_BROCK, 2
	msgbox Ciudad_Plateada_Text_BrockOnlySeriousTrainerHere
	release
	end

.global Ciudad_Plateada_EventScript_BugCatcher
Ciudad_Plateada_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox Ciudad_Plateada_Text_DoYouKnowWhatImDoing, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Plateada_EventScript_KnowWhatTheyreDoing
	msgbox Ciudad_Plateada_Text_SprayingRepelToKeepWildMonsOut
	release
	end

.global Ciudad_Plateada_EventScript_KnowWhatTheyreDoing
Ciudad_Plateada_EventScript_KnowWhatTheyreDoing::
	msgbox Ciudad_Plateada_Text_ThatsRightItsHardWork
	release
	end

.global Ciudad_Plateada_EventScript_TrainerTips
Ciudad_Plateada_EventScript_TrainerTips::
	msgbox Ciudad_Plateada_Text_TrainerTipsEarningEXP, MSGBOX_SIGN
	end

.global Ciudad_Plateada_EventScript_PoliceNotice
Ciudad_Plateada_EventScript_PoliceNotice::
	msgbox Ciudad_Plateada_Text_CallPoliceIfInfoOnThieves, MSGBOX_SIGN
	end

.global Ciudad_Plateada_EventScript_MuseumSign
Ciudad_Plateada_EventScript_MuseumSign::
	msgbox Ciudad_Plateada_Text_MuseumOfScience, MSGBOX_SIGN
	end

.global Ciudad_Plateada_EventScript_GymSign
Ciudad_Plateada_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_BROCK, 0
	msgbox Ciudad_Plateada_Text_GimnasioSign
	releaseall
	end

.global Ciudad_Plateada_EventScript_CitySign
Ciudad_Plateada_EventScript_CitySign::
	msgbox Ciudad_Plateada_Text_CitySign, MSGBOX_SIGN
	end

.global Ciudad_Plateada_EventScript_RunningShoesAide
Ciudad_Plateada_EventScript_RunningShoesAide::
	lock
	faceplayer
	setvar VAR_TEMP_1, 0
	call Ciudad_Plateada_EventScript_AideGiveRunningShoes
	release
	end

.global Ciudad_Plateada_EventScript_RunningShoesAideTriggerTop
Ciudad_Plateada_EventScript_RunningShoesAideTriggerTop::
	lockall
	setvar VAR_TEMP_1, 1
	call Ciudad_Plateada_EventScript_AideGiveRunningShoes
	releaseall
	end

.global Ciudad_Plateada_EventScript_RunningShoesAideTriggerMid
Ciudad_Plateada_EventScript_RunningShoesAideTriggerMid::
	lockall
	setvar VAR_TEMP_1, 2
	call Ciudad_Plateada_EventScript_AideGiveRunningShoes
	releaseall
	end

.global Ciudad_Plateada_EventScript_RunningShoesAideTriggerBottom
Ciudad_Plateada_EventScript_RunningShoesAideTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 3
	call Ciudad_Plateada_EventScript_AideGiveRunningShoes
	releaseall
	end

.global Ciudad_Plateada_EventScript_AideGiveRunningShoes
Ciudad_Plateada_EventScript_AideGiveRunningShoes::
	textcolor NPC_TEXT_COLOR_MALE
	call_if_eq VAR_TEMP_1, 1, Ciudad_Plateada_EventScript_AideNoticePlayer
	call_if_eq VAR_TEMP_1, 2, Ciudad_Plateada_EventScript_AideNoticePlayer
	call_if_eq VAR_TEMP_1, 3, Ciudad_Plateada_EventScript_AideNoticePlayer
	waitse
	playse SE_PIN
	applymovement LOCALID_PEWTER_AIDE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_PEWTER_AIDE, Common_Movement_Delay48
	waitmovement 0
	msgbox Ciudad_Plateada_Text_OhPlayer
	call_if_eq VAR_TEMP_1, 0, Ciudad_Plateada_EventScript_AideApproachPlayer0
	call_if_eq VAR_TEMP_1, 1, Ciudad_Plateada_EventScript_AideApproachPlayer1
	call_if_eq VAR_TEMP_1, 2, Ciudad_Plateada_EventScript_AideApproachPlayer2
	call_if_eq VAR_TEMP_1, 3, Ciudad_Plateada_EventScript_AideApproachPlayer3
	msgbox Ciudad_Plateada_Text_AskedToDeliverThis
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message Ciudad_Plateada_Text_ReceivedRunningShoesFromAide
	waitmessage
	waitfanfare
	msgbox Ciudad_Plateada_Text_SwitchedShoesWithRunningShoes
	special DisableMsgBoxWalkaway
	signmsg
	msgbox Ciudad_Plateada_Text_ExplainRunningShoes
	normalmsg
	call EventScript_RestorePrevTextColor
	msgbox Ciudad_Plateada_Text_MustBeGoingBackToLab
	closemessage
	call_if_eq VAR_TEMP_1, 0, Ciudad_Plateada_EventScript_AideExit0
	call_if_eq VAR_TEMP_1, 1, Ciudad_Plateada_EventScript_AideExit1
	call_if_eq VAR_TEMP_1, 2, Ciudad_Plateada_EventScript_AideExit2
	call_if_eq VAR_TEMP_1, 3, Ciudad_Plateada_EventScript_AideExit3
	delay 30
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox Ciudad_Plateada_Text_RunningShoesLetterFromMom
	closemessage
	removeobject LOCALID_PEWTER_AIDE
	setflag FLAG_SYS_B_DASH
	setvar VAR_MAP_SCENE_PLATEADA_CIUDAD, 2
	return

.global Ciudad_Plateada_EventScript_AideNoticePlayer
Ciudad_Plateada_EventScript_AideNoticePlayer::
	applymovement LOCALID_PEWTER_AIDE, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

@ Aide already at player
.global Ciudad_Plateada_EventScript_AideApproachPlayer0
Ciudad_Plateada_EventScript_AideApproachPlayer0::
	closemessage
	delay 20
	return

.global Ciudad_Plateada_EventScript_AideApproachPlayer1
Ciudad_Plateada_EventScript_AideApproachPlayer1::
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_AideApproachPlayer2
Ciudad_Plateada_EventScript_AideApproachPlayer2::
	closemessage
	applymovement LOCALID_PEWTER_AIDE, Ciudad_Plateada_Movement_AideApproachPlayerMid
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_AideApproachPlayer3
Ciudad_Plateada_EventScript_AideApproachPlayer3::
	closemessage
	applymovement LOCALID_PEWTER_AIDE, Ciudad_Plateada_Movement_AideApproachPlayerBottom
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_AideExit0
Ciudad_Plateada_EventScript_AideExit0::
	applymovement LOCALID_PEWTER_AIDE, Ciudad_Plateada_Movement_AideExit0
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_AideExit1
Ciudad_Plateada_EventScript_AideExit1::
	applymovement LOCALID_PEWTER_AIDE, Ciudad_Plateada_Movement_AideExit1
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_AideExit2
Ciudad_Plateada_EventScript_AideExit2::
	applymovement LOCALID_PEWTER_AIDE, Ciudad_Plateada_Movement_AideExit2
	waitmovement 0
	return

.global Ciudad_Plateada_EventScript_AideExit3
Ciudad_Plateada_EventScript_AideExit3::
	applymovement LOCALID_PEWTER_AIDE, Ciudad_Plateada_Movement_AideExit3
	waitmovement 0
	return

.global Ciudad_Plateada_Movement_AideApproachPlayerMid
Ciudad_Plateada_Movement_AideApproachPlayerMid::
	delay_4
	walk_down
	step_end

.global Ciudad_Plateada_Movement_AideApproachPlayerBottom
Ciudad_Plateada_Movement_AideApproachPlayerBottom::
	delay_4
	walk_down
	walk_down
	step_end

.global Ciudad_Plateada_Movement_AideExit0
Ciudad_Plateada_Movement_AideExit0::
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

.global Ciudad_Plateada_Movement_AideExit1
Ciudad_Plateada_Movement_AideExit1::
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

.global Ciudad_Plateada_Movement_AideExit2
Ciudad_Plateada_Movement_AideExit2::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

.global Ciudad_Plateada_Movement_AideExit3
Ciudad_Plateada_Movement_AideExit3::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

@ Unused
.global Ciudad_Plateada_Movement_WalkInPlaceLeft
Ciudad_Plateada_Movement_WalkInPlaceLeft::
	walk_in_place_left
	step_end

.global Text_DreamEaterTeach
Text_DreamEaterTeach::
	.string "Yawn!\n"
	.string "I must have dozed off in the sun.\p"
	.string "I had this weird dream about\n"
	.string "a DROWZEE eating my dream.\p"
	.string "And…\n"
	.string "I learned how to eat dreams…\p"
	.string "Oogh, this is too spooky!\p"
	.string "Let me teach it to a POKéMON so\n"
	.string "I can forget about it!$"

.global Text_DreamEaterDeclined
Text_DreamEaterDeclined::
	.string "…Snore…$"

.global Text_DreamEaterWhichMon
Text_DreamEaterWhichMon::
	.string "Which POKéMON wants to learn\n"
	.string "DREAM EATER?$"

.global Text_DreamEaterTaught
Text_DreamEaterTaught::
	.string "…ZZZ…\n"
	.string "I…can't eat…anymore…$"

.global Ciudad_Plateada_Text_ClefairyCameFromMoon
Ciudad_Plateada_Text_ClefairyCameFromMoon::
	.string "CLEFAIRY came from the moon.\n"
	.string "That's what the rumor is.\p"
	.string "They appeared after MOON STONES\n"
	.string "fell on MT. MOON.$"

.global Ciudad_Plateada_Text_BrockOnlySeriousTrainerHere
Ciudad_Plateada_Text_BrockOnlySeriousTrainerHere::
	.string "There aren't many serious POKéMON\n"
	.string "TRAINERS here.\p"
	.string "They're all like BUG CATCHERS,\n"
	.string "you know, just hobbyists.\p"
	.string "But PEWTER GYM's BROCK isn't like\n"
	.string "that, not one bit.$"

.global Ciudad_Plateada_Text_DidYouCheckOutMuseum
Ciudad_Plateada_Text_DidYouCheckOutMuseum::
	.string "Did you check out the MUSEUM?$"

.global Ciudad_Plateada_Text_WerentThoseFossilsAmazing
Ciudad_Plateada_Text_WerentThoseFossilsAmazing::
	.string "Weren't those fossils from MT. MOON\n"
	.string "amazing?$"

.global Ciudad_Plateada_Text_ReallyYouHaveToGo
Ciudad_Plateada_Text_ReallyYouHaveToGo::
	.string "Really?\n"
	.string "You absolutely have to go!$"

.global Ciudad_Plateada_Text_ThisIsTheMuseum
Ciudad_Plateada_Text_ThisIsTheMuseum::
	.string "This is it, the MUSEUM.\p"
	.string "You have to pay to get in, but it's\n"
	.string "worth it. See you around!$"

.global Ciudad_Plateada_Text_DoYouKnowWhatImDoing
Ciudad_Plateada_Text_DoYouKnowWhatImDoing::
	.string "Psssst!\n"
	.string "Do you know what I'm doing?$"

.global Ciudad_Plateada_Text_ThatsRightItsHardWork
Ciudad_Plateada_Text_ThatsRightItsHardWork::
	.string "That's right!\n"
	.string "It's hard work!$"

.global Ciudad_Plateada_Text_SprayingRepelToKeepWildMonsOut
Ciudad_Plateada_Text_SprayingRepelToKeepWildMonsOut::
	.string "I'm spraying REPEL to keep wild\n"
	.string "POKéMON out of my garden!$"

.global Ciudad_Plateada_Text_BrocksLookingForChallengersFollowMe
Ciudad_Plateada_Text_BrocksLookingForChallengersFollowMe::
	.string "You're a TRAINER, right?\p"
	.string "BROCK's looking for new\n"
	.string "challengers. Follow me!$"

.global Ciudad_Plateada_Text_GoTakeOnBrock
Ciudad_Plateada_Text_GoTakeOnBrock::
	.string "If you have the right stuff,\n"
	.string "go take on BROCK!$"

.global Ciudad_Plateada_Text_TrainerTipsEarningEXP
Ciudad_Plateada_Text_TrainerTipsEarningEXP::
	.string "TRAINER TIPS\p"
	.string "All POKéMON that appear in battle,\n"
	.string "however briefly, earn EXP Points.$"

.global Ciudad_Plateada_Text_CallPoliceIfInfoOnThieves
Ciudad_Plateada_Text_CallPoliceIfInfoOnThieves::
	.string "NOTICE!\p"
	.string "Thieves have been stealing POKéMON\n"
	.string "fossils from MT. MOON.\p"
	.string "Please call the PEWTER POLICE if\n"
	.string "you have any information.$"

.global Ciudad_Plateada_Text_MuseumOfScience
Ciudad_Plateada_Text_MuseumOfScience::
	.string "PEWTER MUSEUM OF SCIENCE$"

.global Ciudad_Plateada_Text_GimnasioSign
Ciudad_Plateada_Text_GimnasioSign::
	.string "PEWTER CITY POKéMON GYM\n"
	.string "LEADER: BROCK\l"
	.string "The Rock-Solid POKéMON TRAINER!$"

.global Ciudad_Plateada_Text_CitySign
Ciudad_Plateada_Text_CitySign::
	.string "PEWTER CITY\n"
	.string "A Stone Gray City$"

.global Ciudad_Plateada_Text_OhPlayer
Ciudad_Plateada_Text_OhPlayer::
	.string "Oh, {PLAYER}{KUN}!$"

.global Ciudad_Plateada_Text_AskedToDeliverThis
Ciudad_Plateada_Text_AskedToDeliverThis::
	.string "I'm glad I caught up to you.\n"
	.string "I'm PROF. OAK's AIDE.\p"
	.string "I've been asked to deliver this,\n"
	.string "so here you go.$"

.global Ciudad_Plateada_Text_ReceivedRunningShoesFromAide
Ciudad_Plateada_Text_ReceivedRunningShoesFromAide::
	.string "{PLAYER} received the\n"
	.string "RUNNING SHOES from the AIDE.$"

.global Ciudad_Plateada_Text_SwitchedShoesWithRunningShoes
Ciudad_Plateada_Text_SwitchedShoesWithRunningShoes::
	.string "{PLAYER} switched shoes with the\n"
	.string "RUNNING SHOES.$"

.global Ciudad_Plateada_Text_ExplainRunningShoes
Ciudad_Plateada_Text_ExplainRunningShoes::
	.string "Press the B Button to run.\n"
	.string "But only where there's room to run!$"

.global Ciudad_Plateada_Text_MustBeGoingBackToLab
Ciudad_Plateada_Text_MustBeGoingBackToLab::
	.string "Well, I must be going back to\n"
	.string "the LAB.\p"
	.string "Bye-bye!$"

.global Ciudad_Plateada_Text_RunningShoesLetterFromMom
Ciudad_Plateada_Text_RunningShoesLetterFromMom::
	.string "There's a letter attached…\p"
	.string "Dear {PLAYER},\p"
	.string "Here is a pair of RUNNING SHOES\n"
	.string "for my beloved challenger.\p"
	.string "Remember, I'll always cheer for\n"
	.string "you! Don't ever give up!\p"
	.string "From Mom$"



















