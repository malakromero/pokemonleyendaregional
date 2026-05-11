.global Monte_Moon_B2F_MapScripts
Monte_Moon_B2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_B2F_OnTransition
	.byte 0

.global MtMoon_B2F_OnTransition
MtMoon_B2F_OnTransition::
	call_if_unset FLAG_GOT_FOSSIL_FROM_MT_MOON, MtMoon_B2F_EventScript_ShowFossils
	end

.global MtMoon_B2F_EventScript_ShowFossils
MtMoon_B2F_EventScript_ShowFossils::
	clearflag FLAG_HIDE_DOME_FOSSIL
	clearflag FLAG_HIDE_HELIX_FOSSIL
	return

.global MtMoon_B2F_EventScript_MiguelTrigger
MtMoon_B2F_EventScript_MiguelTrigger::
	lockall
	applymovement LOCALID_MIGUEL, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call MtMoon_B2F_EventScript_BattleMiguel
	releaseall
	end

.global MtMoon_B2F_EventScript_Miguel
MtMoon_B2F_EventScript_Miguel::
	lock
	faceplayer
	goto_if_set FLAG_GOT_FOSSIL_FROM_MT_MOON, MtMoon_B2F_EventScript_MiguelFossilPicked
	goto_if_defeated TRAINER_SUPER_NERD_MIGUEL, MtMoon_B2F_EventScript_MiguelGoPickFossil
	call MtMoon_B2F_EventScript_BattleMiguel
	release
	end

.global MtMoon_B2F_EventScript_BattleMiguel
MtMoon_B2F_EventScript_BattleMiguel::
	textcolor NPC_TEXT_COLOR_MALE
	message MtMoon_B2F_Text_MiguelIntro
	waitmessage
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, 0
	waitbuttonpress
	setvar VAR_LAST_TALKED, LOCALID_MIGUEL
	trainerbattle_no_intro TRAINER_SUPER_NERD_MIGUEL, MtMoon_B2F_Text_MiguelDefeat
	setvar VAR_MAP_SCENE_MT_MOON_B_2_F, 1
	msgbox MtMoon_B2F_Text_WellEachTakeAFossil
	return

.global MtMoon_B2F_EventScript_MiguelFossilPicked
MtMoon_B2F_EventScript_MiguelFossilPicked::
	msgbox MtMoon_B2F_Text_LabOnCinnabarRegeneratesFossils
	release
	end

.global MtMoon_B2F_EventScript_MiguelGoPickFossil
MtMoon_B2F_EventScript_MiguelGoPickFossil::
	msgbox MtMoon_B2F_Text_WellEachTakeAFossil
	release
	end

.global MtMoon_B2F_EventScript_DomeFossil
MtMoon_B2F_EventScript_DomeFossil::
	lock
	faceplayer
	msgbox MtMoon_B2F_Text_YouWantDomeFossil, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtMoon_B2F_EventScript_DontTakeFossil
	removeobject LOCALID_DOME_FOSSIL
	giveitem_msg MtMoon_B2F_Text_ObtainedDomeFossil, ITEM_DOME_FOSSIL, 1, MUS_RG_OBTAIN_KEY_ITEM
	closemessage
	delay 10
	applymovement LOCALID_MIGUEL, MtMoon_B2F_Movement_MiguelToHelixFossil
	waitmovement 0
	copyobjectxytoperm LOCALID_MIGUEL
	textcolor NPC_TEXT_COLOR_MALE
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message MtMoon_B2F_Text_ThenThisFossilIsMine
	waitmessage
	waitfanfare
	removeobject LOCALID_HELIX_FOSSIL
	setflag FLAG_GOT_DOME_FOSSIL
	setflag FLAG_GOT_FOSSIL_FROM_MT_MOON
	release
	end

.global MtMoon_B2F_Movement_MiguelToHelixFossil
MtMoon_B2F_Movement_MiguelToHelixFossil::
	walk_right
	walk_up
	walk_up
	walk_up
	step_end

.global MtMoon_B2F_EventScript_HelixFossil
MtMoon_B2F_EventScript_HelixFossil::
	lock
	faceplayer
	msgbox MtMoon_B2F_Text_YouWantHelixFossil, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtMoon_B2F_EventScript_DontTakeFossil
	removeobject LOCALID_HELIX_FOSSIL
	giveitem_msg MtMoon_B2F_Text_ObtainedHelixFossil, ITEM_HELIX_FOSSIL, 1, MUS_RG_OBTAIN_KEY_ITEM
	closemessage
	delay 10
	applymovement LOCALID_MIGUEL, MtMoon_B2F_Movement_MiguelToDomeFossil
	waitmovement 0
	copyobjectxytoperm LOCALID_MIGUEL
	textcolor NPC_TEXT_COLOR_MALE
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message MtMoon_B2F_Text_ThenThisFossilIsMine
	waitmessage
	waitfanfare
	removeobject LOCALID_DOME_FOSSIL
	setflag FLAG_GOT_HELIX_FOSSIL
	setflag FLAG_GOT_FOSSIL_FROM_MT_MOON
	release
	end

.global MtMoon_B2F_EventScript_DontTakeFossil
MtMoon_B2F_EventScript_DontTakeFossil::
	release
	end

.global MtMoon_B2F_Movement_MiguelToDomeFossil
MtMoon_B2F_Movement_MiguelToDomeFossil::
	walk_up
	walk_up
	walk_up
	step_end

.global MtMoon_B2F_EventScript_Grunt1
MtMoon_B2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT, MtMoon_B2F_Text_Grunt1Intro, MtMoon_B2F_Text_Grunt1Defeat
	msgbox MtMoon_B2F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_B2F_EventScript_Grunt2
MtMoon_B2F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_2, MtMoon_B2F_Text_Grunt2Intro, MtMoon_B2F_Text_Grunt2Defeat
	msgbox MtMoon_B2F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_B2F_EventScript_Grunt3
MtMoon_B2F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_3, MtMoon_B2F_Text_Grunt3Intro, MtMoon_B2F_Text_Grunt3Defeat
	msgbox MtMoon_B2F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_B2F_EventScript_Grunt4
MtMoon_B2F_EventScript_Grunt4::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_4, MtMoon_B2F_Text_Grunt4Intro, MtMoon_B2F_Text_Grunt4Defeat
	msgbox MtMoon_B2F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_B2F_Text_MiguelIntro
MtMoon_B2F_Text_MiguelIntro::
	.string "Hey, stop!\p"
	.string "I found these fossils!\n"
	.string "They're both mine!$"

.global MtMoon_B2F_Text_MiguelDefeat
MtMoon_B2F_Text_MiguelDefeat::
	.string "Okay!\n"
	.string "I'll share!$"

.global MtMoon_B2F_Text_WellEachTakeAFossil
MtMoon_B2F_Text_WellEachTakeAFossil::
	.string "We'll each take a fossil!\n"
	.string "No being greedy!$"

.global MtMoon_B2F_Text_ThenThisFossilIsMine
MtMoon_B2F_Text_ThenThisFossilIsMine::
	.string "All right.\n"
	.string "Then this fossil is mine!$"

.global MtMoon_B2F_Text_LabOnCinnabarRegeneratesFossils
MtMoon_B2F_Text_LabOnCinnabarRegeneratesFossils::
	.string "Far away, on CINNABAR ISLAND,\n"
	.string "there's a POKéMON LAB.\p"
	.string "They do research on regenerating\n"
	.string "fossils.$"

.global MtMoon_B2F_Text_Grunt1Intro
MtMoon_B2F_Text_Grunt1Intro::
	.string "We, TEAM ROCKET, shall find the\n"
	.string "fossils!\p"
	.string "Reviving POKéMON from them will\n"
	.string "earn us huge riches!$"

.global MtMoon_B2F_Text_Grunt1Defeat
MtMoon_B2F_Text_Grunt1Defeat::
	.string "Urgh!\n"
	.string "Now I'm mad!$"

.global MtMoon_B2F_Text_Grunt1PostBattle
MtMoon_B2F_Text_Grunt1PostBattle::
	.string "You made me mad!\n"
	.string "TEAM ROCKET will blacklist you!$"

.global MtMoon_B2F_Text_Grunt2Intro
MtMoon_B2F_Text_Grunt2Intro::
	.string "We, TEAM ROCKET, are POKéMON\n"
	.string "gangsters!\l"
	.string "We strike fear with our strength!$"

.global MtMoon_B2F_Text_Grunt2Defeat
MtMoon_B2F_Text_Grunt2Defeat::
	.string "I blew it!$"

.global MtMoon_B2F_Text_Grunt2PostBattle
MtMoon_B2F_Text_Grunt2PostBattle::
	.string "Darn it all!\n"
	.string "My associates won't stand for this!$"

.global MtMoon_B2F_Text_Grunt3Intro
MtMoon_B2F_Text_Grunt3Intro::
	.string "We're pulling a big job here!\n"
	.string "Get lost, kid!$"

.global MtMoon_B2F_Text_Grunt3Defeat
MtMoon_B2F_Text_Grunt3Defeat::
	.string "So, you are good…$"

.global MtMoon_B2F_Text_Grunt3PostBattle
MtMoon_B2F_Text_Grunt3PostBattle::
	.string "If you find a fossil, give it to me\n"
	.string "and scram!$"

.global MtMoon_B2F_Text_Grunt4Intro
MtMoon_B2F_Text_Grunt4Intro::
	.string "Little kids shouldn't be messing\n"
	.string "around with grown-ups!\p"
	.string "It could be bad news!$"

.global MtMoon_B2F_Text_Grunt4Defeat
MtMoon_B2F_Text_Grunt4Defeat::
	.string "I'm steamed!$"

.global MtMoon_B2F_Text_Grunt4PostBattle
MtMoon_B2F_Text_Grunt4PostBattle::
	.string "POKéMON lived here long before\n"
	.string "people came.$"

.global MtMoon_B2F_Text_YouWantDomeFossil
MtMoon_B2F_Text_YouWantDomeFossil::
	.string "Do you want the DOME FOSSIL?$"

.global MtMoon_B2F_Text_YouWantHelixFossil
MtMoon_B2F_Text_YouWantHelixFossil::
	.string "Do you want the HELIX FOSSIL?$"

.global MtMoon_B2F_Text_ObtainedHelixFossil
MtMoon_B2F_Text_ObtainedHelixFossil::
	.string "Obtained the HELIX FOSSIL!$"

.global MtMoon_B2F_Text_ObtainedDomeFossil
MtMoon_B2F_Text_ObtainedDomeFossil::
	.string "Obtained the DOME FOSSIL!$"


.global Monte_Moon_B2F_EventScript_DomeFossil
.global Monte_Moon_B2F_EventScript_DomeFossil
Monte_Moon_B2F_EventScript_DomeFossil::
goto MtMoon_B2F_EventScript_DomeFossil

.global Monte_Moon_B2F_EventScript_Grunt1
.global Monte_Moon_B2F_EventScript_Grunt1
Monte_Moon_B2F_EventScript_Grunt1::
goto MtMoon_B2F_EventScript_Grunt1

.global Monte_Moon_B2F_EventScript_Grunt2
.global Monte_Moon_B2F_EventScript_Grunt2
Monte_Moon_B2F_EventScript_Grunt2::
goto MtMoon_B2F_EventScript_Grunt2

.global Monte_Moon_B2F_EventScript_Grunt3
.global Monte_Moon_B2F_EventScript_Grunt3
Monte_Moon_B2F_EventScript_Grunt3::
goto MtMoon_B2F_EventScript_Grunt3

.global Monte_Moon_B2F_EventScript_Grunt4
.global Monte_Moon_B2F_EventScript_Grunt4
Monte_Moon_B2F_EventScript_Grunt4::
goto MtMoon_B2F_EventScript_Grunt4

.global Monte_Moon_B2F_EventScript_HelixFossil
.global Monte_Moon_B2F_EventScript_HelixFossil
Monte_Moon_B2F_EventScript_HelixFossil::
goto MtMoon_B2F_EventScript_HelixFossil

.global Monte_Moon_B2F_EventScript_ItemAntidote
.global Monte_Moon_B2F_EventScript_ItemAntidote
Monte_Moon_B2F_EventScript_ItemAntidote::
goto MtMoon_B2F_EventScript_ItemAntidote

.global Monte_Moon_B2F_EventScript_ItemRevive
.global Monte_Moon_B2F_EventScript_ItemRevive
Monte_Moon_B2F_EventScript_ItemRevive::
goto MtMoon_B2F_EventScript_ItemRevive

.global Monte_Moon_B2F_EventScript_ItemStarPiece
.global Monte_Moon_B2F_EventScript_ItemStarPiece
Monte_Moon_B2F_EventScript_ItemStarPiece::
goto MtMoon_B2F_EventScript_ItemStarPiece

.global Monte_Moon_B2F_EventScript_ItemTM46
.global Monte_Moon_B2F_EventScript_ItemTM46
Monte_Moon_B2F_EventScript_ItemTM46::
goto MtMoon_B2F_EventScript_ItemTM46

.global Monte_Moon_B2F_EventScript_Miguel
.global Monte_Moon_B2F_EventScript_Miguel
Monte_Moon_B2F_EventScript_Miguel::
goto MtMoon_B2F_EventScript_Miguel

.global Monte_Moon_B2F_EventScript_MiguelTrigger
.global Monte_Moon_B2F_EventScript_MiguelTrigger
Monte_Moon_B2F_EventScript_MiguelTrigger::
goto MtMoon_B2F_EventScript_MiguelTrigger
