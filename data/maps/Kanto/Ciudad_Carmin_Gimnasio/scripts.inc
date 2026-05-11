.equ FOUND_FIRST_SWITCH, FLAG_TEMP_1
.equ SWITCH1_ID,         VAR_0x8004
.equ SWITCH2_ID,         VAR_0x8005
.equ TRASH_CAN_ID,       VAR_0x8008

.global Ciudad_Carmin_Gimnasio_MapScripts
Ciudad_Carmin_Gimnasio_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ciudad_Carmin_Gimnasio_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Carmin_Gimnasio_OnTransition
	.byte 0

.global Ciudad_Carmin_Gimnasio_OnLoad
Ciudad_Carmin_Gimnasio_OnLoad::
	call_if_set FOUND_FIRST_SWITCH, Ciudad_Carmin_Gimnasio_EventScript_SetOneBeamOff
	call_if_set FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES, Ciudad_Carmin_Gimnasio_EventScript_SetBeamsOff
	end

.global Ciudad_Carmin_Gimnasio_EventScript_SetOneBeamOff
Ciudad_Carmin_Gimnasio_EventScript_SetOneBeamOff::
	setmetatile 3, 6, METATILE_VermilionGimnasio_Beam_Node_TopLeft_HalfOn, 1
	setmetatile 4, 6, METATILE_VermilionGimnasio_Beam_Node_TopLeft_Edge_HalfOn, 1
	setmetatile 5, 6, METATILE_VermilionGimnasio_Beam_MidTop_HalfOn, 1
	setmetatile 6, 6, METATILE_VermilionGimnasio_Beam_Node_TopRight_Edge_HalfOn, 1
	setmetatile 7, 6, METATILE_VermilionGimnasio_Beam_Node_TopRight_HalfOn, 1
	setmetatile 3, 7, METATILE_VermilionGimnasio_Beam_Node_BottomLeft_HalfOn, 1
	setmetatile 4, 7, METATILE_VermilionGimnasio_Beam_Node_BottomLeft_Edge_HalfOn, 1
	setmetatile 5, 7, METATILE_VermilionGimnasio_Beam_MidBottom_HalfOn, 1
	setmetatile 6, 7, METATILE_VermilionGimnasio_Beam_Node_BottomRight_Edge_HalfOn, 1
	setmetatile 7, 7, METATILE_VermilionGimnasio_Beam_Node_BottomRight_HalfOn, 1
	return

.global Ciudad_Carmin_Gimnasio_EventScript_SetBeamsOff
Ciudad_Carmin_Gimnasio_EventScript_SetBeamsOff::
	setmetatile 3, 6, METATILE_VermilionGimnasio_Beam_Node_TopLeft_Off, 1
	setmetatile 4, 6, METATILE_VermilionGimnasio_Beam_Node_TopLeft_Edge_Off, 0
	setmetatile 5, 6, METATILE_VermilionGimnasio_Floor, 0
	setmetatile 6, 6, METATILE_VermilionGimnasio_Beam_Node_TopRight_Edge_Off, 0
	setmetatile 7, 6, METATILE_VermilionGimnasio_Beam_Node_TopRight_Off, 1
	setmetatile 3, 7, METATILE_VermilionGimnasio_Beam_Node_BottomLeft_Off, 1
	setmetatile 4, 7, METATILE_VermilionGimnasio_Beam_Node_BottomLeft_Edge_Off, 0
	setmetatile 5, 7, METATILE_VermilionGimnasio_Floor, 0
	setmetatile 6, 7, METATILE_VermilionGimnasio_Beam_Node_BottomRight_Edge_Off, 0
	setmetatile 7, 7, METATILE_VermilionGimnasio_Beam_Node_BottomRight_Off, 1
	return

.global Ciudad_Carmin_Gimnasio_OnTransition
Ciudad_Carmin_Gimnasio_OnTransition::
	call Ciudad_Carmin_Gimnasio_EventScript_InitTrashCans
	end

.global Ciudad_Carmin_Gimnasio_EventScript_InitTrashCans
Ciudad_Carmin_Gimnasio_EventScript_InitTrashCans::
	goto_if_set FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES, Common_EventScript_NopReturn
	special SetVermilionTrashCans
	copyvar VAR_TEMP_0, SWITCH1_ID
	copyvar VAR_TEMP_1, SWITCH2_ID
	return

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan1
Ciudad_Carmin_Gimnasio_EventScript_TrashCan1::
	lockall
	setvar TRASH_CAN_ID, 1
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan2
Ciudad_Carmin_Gimnasio_EventScript_TrashCan2::
	lockall
	setvar TRASH_CAN_ID, 2
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan3
Ciudad_Carmin_Gimnasio_EventScript_TrashCan3::
	lockall
	setvar TRASH_CAN_ID, 3
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan4
Ciudad_Carmin_Gimnasio_EventScript_TrashCan4::
	lockall
	setvar TRASH_CAN_ID, 4
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan5
Ciudad_Carmin_Gimnasio_EventScript_TrashCan5::
	lockall
	setvar TRASH_CAN_ID, 5
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan6
Ciudad_Carmin_Gimnasio_EventScript_TrashCan6::
	lockall
	setvar TRASH_CAN_ID, 6
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan7
Ciudad_Carmin_Gimnasio_EventScript_TrashCan7::
	lockall
	setvar TRASH_CAN_ID, 7
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan8
Ciudad_Carmin_Gimnasio_EventScript_TrashCan8::
	lockall
	setvar TRASH_CAN_ID, 8
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan9
Ciudad_Carmin_Gimnasio_EventScript_TrashCan9::
	lockall
	setvar TRASH_CAN_ID, 9
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan10
Ciudad_Carmin_Gimnasio_EventScript_TrashCan10::
	lockall
	setvar TRASH_CAN_ID, 10
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan11
Ciudad_Carmin_Gimnasio_EventScript_TrashCan11::
	lockall
	setvar TRASH_CAN_ID, 11
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan12
Ciudad_Carmin_Gimnasio_EventScript_TrashCan12::
	lockall
	setvar TRASH_CAN_ID, 12
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan13
Ciudad_Carmin_Gimnasio_EventScript_TrashCan13::
	lockall
	setvar TRASH_CAN_ID, 13
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan14
Ciudad_Carmin_Gimnasio_EventScript_TrashCan14::
	lockall
	setvar TRASH_CAN_ID, 14
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan15
Ciudad_Carmin_Gimnasio_EventScript_TrashCan15::
	lockall
	setvar TRASH_CAN_ID, 15
	goto Ciudad_Carmin_Gimnasio_EventScript_TrashCan
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrashCan
Ciudad_Carmin_Gimnasio_EventScript_TrashCan::
	copyvar SWITCH1_ID, VAR_TEMP_0
	copyvar SWITCH2_ID, VAR_TEMP_1
	goto_if_set FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES, Ciudad_Carmin_Gimnasio_EventScript_LocksAlreadyOpen
	goto_if_set FOUND_FIRST_SWITCH, Ciudad_Carmin_Gimnasio_EventScript_TrySwitchTwo
	goto_if_eq SWITCH1_ID, TRASH_CAN_ID, Ciudad_Carmin_Gimnasio_EventScript_FoundSwitchOne
	msgbox Ciudad_Carmin_Gimnasio_Text_NopeOnlyTrashHere
	releaseall
	end

.global Ciudad_Carmin_Gimnasio_EventScript_FoundSwitchOne
Ciudad_Carmin_Gimnasio_EventScript_FoundSwitchOne::
	msgbox Ciudad_Carmin_Gimnasio_Text_SwitchUnderTrashFirstLockOpened
	playse SE_PIN
	waitse
	call Ciudad_Carmin_Gimnasio_EventScript_SetOneBeamOff
	special DrawWholeMapView
	setflag FOUND_FIRST_SWITCH
	releaseall
	end

.global Ciudad_Carmin_Gimnasio_EventScript_TrySwitchTwo
Ciudad_Carmin_Gimnasio_EventScript_TrySwitchTwo::
	goto_if_eq SWITCH2_ID, TRASH_CAN_ID, Ciudad_Carmin_Gimnasio_EventScript_FoundSwitchTwo
	msgbox Ciudad_Carmin_Gimnasio_Text_OnlyTrashLocksWereReset
	clearflag FOUND_FIRST_SWITCH
	special SetVermilionTrashCans
	copyvar VAR_TEMP_0, SWITCH1_ID
	copyvar VAR_TEMP_1, SWITCH2_ID
	call Ciudad_Carmin_Gimnasio_EventScript_SetBeamsOn
	special DrawWholeMapView
	releaseall
	end

.global Ciudad_Carmin_Gimnasio_EventScript_FoundSwitchTwo
Ciudad_Carmin_Gimnasio_EventScript_FoundSwitchTwo::
	msgbox Ciudad_Carmin_Gimnasio_Text_SecondLockOpened
	closemessage
	call Ciudad_Carmin_Gimnasio_EventScript_SetBeamsOff
	special DrawWholeMapView
	playse SE_UNLOCK
	waitse
	setflag FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES
	releaseall
	end

.global Ciudad_Carmin_Gimnasio_EventScript_LocksAlreadyOpen
Ciudad_Carmin_Gimnasio_EventScript_LocksAlreadyOpen::
	msgbox Ciudad_Carmin_Gimnasio_Text_NopeOnlyTrashHere
	releaseall
	end

.global Ciudad_Carmin_Gimnasio_EventScript_SetBeamsOn
Ciudad_Carmin_Gimnasio_EventScript_SetBeamsOn::
	setmetatile 3, 6, METATILE_VermilionGimnasio_Beam_Node_TopLeft_On, 1
	setmetatile 4, 6, METATILE_VermilionGimnasio_Beam_Node_TopLeft_Edge_On, 1
	setmetatile 5, 6, METATILE_VermilionGimnasio_Beam_MidTop, 1
	setmetatile 6, 6, METATILE_VermilionGimnasio_Beam_Node_TopRight_Edge_On, 1
	setmetatile 7, 6, METATILE_VermilionGimnasio_Beam_Node_TopRight_On, 1
	setmetatile 3, 7, METATILE_VermilionGimnasio_Beam_Node_BottomLeft_On, 1
	setmetatile 4, 7, METATILE_VermilionGimnasio_Beam_Node_BottomLeft_Edge_On, 1
	setmetatile 5, 7, METATILE_VermilionGimnasio_Beam_MidBottom, 1
	setmetatile 6, 7, METATILE_VermilionGimnasio_Beam_Node_BottomRight_Edge_On, 1
	setmetatile 7, 7, METATILE_VermilionGimnasio_Beam_Node_BottomRight_On, 1
	return

.global Ciudad_Carmin_Gimnasio_EventScript_LtSurge
Ciudad_Carmin_Gimnasio_EventScript_LtSurge::
	famechecker FAMECHECKER_LTSURGE, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_LT_SURGE, Ciudad_Carmin_Gimnasio_Text_LtSurgeIntro, Ciudad_Carmin_Gimnasio_Text_LtSurgeDefeat, Ciudad_Carmin_Gimnasio_EventScript_DefeatedLtSurge, NO_MUSIC
	goto_if_unset FLAG_GOT_TM34_FROM_SURGE, Ciudad_Carmin_Gimnasio_EventScript_GiveTM34
	msgbox Ciudad_Carmin_Gimnasio_Text_LtSurgePostBattle
	release
	end

.global Ciudad_Carmin_Gimnasio_EventScript_DefeatedLtSurge
Ciudad_Carmin_Gimnasio_EventScript_DefeatedLtSurge::
	famechecker FAMECHECKER_LTSURGE, 1
	call_if_unset FLAG_GOT_HM05, Ciudad_Carmin_Gimnasio_EventScript_ShowOaksAide
	clearflag FLAG_HIDE_FAME_CHECKER_LT_SURGE_JOURNAL
	setflag FLAG_DEFEATED_LT_SURGE
	setflag FLAG_BADGE03_GET
	set_gym_trainers_frlg 3
	goto Ciudad_Carmin_Gimnasio_EventScript_GiveTM34
	end

.global Ciudad_Carmin_Gimnasio_EventScript_ShowOaksAide
Ciudad_Carmin_Gimnasio_EventScript_ShowOaksAide::
	clearflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
	return

.global Ciudad_Carmin_Gimnasio_EventScript_GiveTM34
Ciudad_Carmin_Gimnasio_EventScript_GiveTM34::
	msgbox Ciudad_Carmin_Gimnasio_Text_ExplainThunderBadgeTakeThis
	checkitemspace ITEM_TM34
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Carmin_Gimnasio_EventScript_NoRoomForTM34
	giveitem_msg Ciudad_Carmin_Gimnasio_Text_ReceivedTM34FromLtSurge, ITEM_TM34
	setflag FLAG_GOT_TM34_FROM_SURGE
	msgbox Ciudad_Carmin_Gimnasio_Text_ExplainTM34
	release
	end

.global Ciudad_Carmin_Gimnasio_EventScript_NoRoomForTM34
Ciudad_Carmin_Gimnasio_EventScript_NoRoomForTM34::
	msgbox Ciudad_Carmin_Gimnasio_Text_MakeRoomInYourBag
	release
	end

.global Ciudad_Carmin_Gimnasio_EventScript_Dwayne
Ciudad_Carmin_Gimnasio_EventScript_Dwayne::
	trainerbattle_single TRAINER_SAILOR_DWAYNE, Ciudad_Carmin_Gimnasio_Text_DwayneIntro, Ciudad_Carmin_Gimnasio_Text_DwayneDefeat
	famechecker FAMECHECKER_LTSURGE, 4
	msgbox Ciudad_Carmin_Gimnasio_Text_DwaynePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Carmin_Gimnasio_EventScript_Baily
Ciudad_Carmin_Gimnasio_EventScript_Baily::
	trainerbattle_single TRAINER_ENGINEER_BAILY, Ciudad_Carmin_Gimnasio_Text_BailyIntro, Ciudad_Carmin_Gimnasio_Text_BailyDefeat
	msgbox Ciudad_Carmin_Gimnasio_Text_BailyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Carmin_Gimnasio_EventScript_Tucker
Ciudad_Carmin_Gimnasio_EventScript_Tucker::
	trainerbattle_single TRAINER_GENTLEMAN_TUCKER, Ciudad_Carmin_Gimnasio_Text_TuckerIntro, Ciudad_Carmin_Gimnasio_Text_TuckerDefeat, Ciudad_Carmin_Gimnasio_EventScript_DefeatedTucker
	famechecker FAMECHECKER_LTSURGE, 3
	msgbox Ciudad_Carmin_Gimnasio_Text_TuckerPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Carmin_Gimnasio_EventScript_DefeatedTucker
Ciudad_Carmin_Gimnasio_EventScript_DefeatedTucker::
	famechecker FAMECHECKER_LTSURGE, 2
	release
	end

.global Ciudad_Carmin_Gimnasio_EventScript_GymGuy
Ciudad_Carmin_Gimnasio_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LT_SURGE, Ciudad_Carmin_Gimnasio_EventScript_GimnasioGuyPostVictory
	msgbox Ciudad_Carmin_Gimnasio_Text_GimnasioGuyAdvice
	release
	end

.global Ciudad_Carmin_Gimnasio_EventScript_GymGuyPostVictory
Ciudad_Carmin_Gimnasio_EventScript_GimnasioGuyPostVictory::
	msgbox Ciudad_Carmin_Gimnasio_Text_GimnasioGuyPostVictory
	release
	end

.global Ciudad_Carmin_Gimnasio_EventScript_GymStatue
Ciudad_Carmin_Gimnasio_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE03_GET, Ciudad_Carmin_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox Ciudad_Carmin_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global Ciudad_Carmin_Gimnasio_EventScript_GymStatuePostVictory
Ciudad_Carmin_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox Ciudad_Carmin_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global Ciudad_Carmin_Gimnasio_Text_LtSurgeIntro
Ciudad_Carmin_Gimnasio_Text_LtSurgeIntro::
	.string "Hey, kid! What do you think you're\n"
	.string "doing here?\p"
	.string "You won't live long in combat!\n"
	.string "Not with your puny power!\p"
	.string "I tell you, kid, electric POKéMON\n"
	.string "saved me during the war!\p"
	.string "They zapped my enemies into\n"
	.string "paralysis!\p"
	.string "The same as I'll do to you!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global Ciudad_Carmin_Gimnasio_Text_LtSurgePostBattle
Ciudad_Carmin_Gimnasio_Text_LtSurgePostBattle::
	.string "A little word of advice, kid!\p"
	.string "Electricity is sure powerful!\p"
	.string "But, it's useless against GROUND-\n"
	.string "type POKéMON!$"

.global Ciudad_Carmin_Gimnasio_Text_ExplainThunderBadgeTakeThis
Ciudad_Carmin_Gimnasio_Text_ExplainThunderBadgeTakeThis::
	.string "The THUNDERBADGE cranks up your\n"
	.string "POKéMON's SPEED!\p"
	.string "It also lets your POKéMON FLY\n"
	.string "lightning-quick anytime, kid!\p"
	.string "You're special, kid!\n"
	.string "Take this!$"

.global Ciudad_Carmin_Gimnasio_Text_ReceivedTM34FromLtSurge
Ciudad_Carmin_Gimnasio_Text_ReceivedTM34FromLtSurge::
	.string "{PLAYER} received TM34\n"
	.string "from LT. SURGE.$"

.global Ciudad_Carmin_Gimnasio_Text_ExplainTM34
Ciudad_Carmin_Gimnasio_Text_ExplainTM34::
	.string "TM34 contains SHOCK WAVE!\p"
	.string "Teach it to an ELECTRIC POKéMON!$"

.global Ciudad_Carmin_Gimnasio_Text_MakeRoomInYourBag
Ciudad_Carmin_Gimnasio_Text_MakeRoomInYourBag::
	.string "Yo, kid, make room in your BAG!$"

.global Ciudad_Carmin_Gimnasio_Text_LtSurgeDefeat
Ciudad_Carmin_Gimnasio_Text_LtSurgeDefeat::
	.string "Now that's a shocker!\p"
	.string "You're the real deal, kid!\p"
	.string "Fine, then, take the THUNDERBADGE!$"

.global Ciudad_Carmin_Gimnasio_Text_TuckerIntro
Ciudad_Carmin_Gimnasio_Text_TuckerIntro::
	.string "When I was in the Army, LT. SURGE\n"
	.string "was my strict CO.\p"
	.string "He was a hard taskmaster.$"

.global Ciudad_Carmin_Gimnasio_Text_TuckerDefeat
Ciudad_Carmin_Gimnasio_Text_TuckerDefeat::
	.string "Stop!\n"
	.string "You're very good!$"

.global Ciudad_Carmin_Gimnasio_Text_TuckerPostBattle
Ciudad_Carmin_Gimnasio_Text_TuckerPostBattle::
	.string "It's not easy opening that door.\p"
	.string "LT. SURGE was always famous for\n"
	.string "his cautious nature in the Army.$"

.global Ciudad_Carmin_Gimnasio_Text_BailyIntro
Ciudad_Carmin_Gimnasio_Text_BailyIntro::
	.string "I'm a lightweight, but I'm good\n"
	.string "with electricity!\p"
	.string "That's why I joined this GYM.$"

.global Ciudad_Carmin_Gimnasio_Text_BailyDefeat
Ciudad_Carmin_Gimnasio_Text_BailyDefeat::
	.string "Fried!$"

.global Ciudad_Carmin_Gimnasio_Text_BailyPostBattle
Ciudad_Carmin_Gimnasio_Text_BailyPostBattle::
	.string "Okay, I'll talk!\p"
	.string "LT. SURGE said he hid door\n"
	.string "switches inside something.$"

.global Ciudad_Carmin_Gimnasio_Text_DwayneIntro
Ciudad_Carmin_Gimnasio_Text_DwayneIntro::
	.string "This is no place for kids!\n"
	.string "Not even if you're good!$"

.global Ciudad_Carmin_Gimnasio_Text_DwayneDefeat
Ciudad_Carmin_Gimnasio_Text_DwayneDefeat::
	.string "Wow!\n"
	.string "Surprised me!$"

.global Ciudad_Carmin_Gimnasio_Text_DwaynePostBattle
Ciudad_Carmin_Gimnasio_Text_DwaynePostBattle::
	.string "LT. SURGE installed the traps in\n"
	.string "the GYM himself.\p"
	.string "He set up double locks everywhere.\n"
	.string "Let me give you a hint.\p"
	.string "When you open the first lock, the\n"
	.string "second lock is right next to it.$"

.global Ciudad_Carmin_Gimnasio_Text_GimnasioGuyAdvice
Ciudad_Carmin_Gimnasio_Text_GimnasioGuyAdvice::
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "LT. SURGE has a nickname.\p"
	.string "People refer to him as the\n"
	.string "Lightning American!\p"
	.string "He's an expert on electric\n"
	.string "POKéMON.\p"
	.string "BIRD/WATER-type POKéMON match\n"
	.string "poorly against the ELECTRIC type.\p"
	.string "Beware of paralysis, too.\p"
	.string "LT. SURGE is very cautious.\p"
	.string "He's locked himself in, so it won't\n"
	.string "be easy getting to him.$"

.global Ciudad_Carmin_Gimnasio_Text_GimnasioGuyPostVictory
Ciudad_Carmin_Gimnasio_Text_GimnasioGuyPostVictory::
	.string "Whew!\n"
	.string "That match was electric!$"

.global Ciudad_Carmin_Gimnasio_Text_GimnasioStatue
Ciudad_Carmin_Gimnasio_Text_GimnasioStatue::
	.string "VERMILION POKéMON GYM\n"
	.string "LEADER: LT. SURGE\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global Ciudad_Carmin_Gimnasio_Text_GimnasioStatuePlayerWon
Ciudad_Carmin_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "VERMILION POKéMON GYM\n"
	.string "LEADER: LT. SURGE\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"

.global Ciudad_Carmin_Gimnasio_Text_NopeOnlyTrashHere
Ciudad_Carmin_Gimnasio_Text_NopeOnlyTrashHere::
	.string "Nope!\n"
	.string "There's only trash here.$"

.global Ciudad_Carmin_Gimnasio_Text_SwitchUnderTrashFirstLockOpened
Ciudad_Carmin_Gimnasio_Text_SwitchUnderTrashFirstLockOpened::
	.string "Hey! There's a switch under the\n"
	.string "trash! Turn it on!\p"
	.string "The first electric lock opened!$"

.global Ciudad_Carmin_Gimnasio_Text_SecondLockOpened
Ciudad_Carmin_Gimnasio_Text_SecondLockOpened::
	.string "The second electric lock opened!\n"
	.string "The motorized door opened!$"

.global Ciudad_Carmin_Gimnasio_Text_OnlyTrashLocksWereReset
Ciudad_Carmin_Gimnasio_Text_OnlyTrashLocksWereReset::
	.string "Nope!\n"
	.string "There's only trash here.\p"
	.string "Hey!\n"
	.string "The electric locks were reset!$"






















