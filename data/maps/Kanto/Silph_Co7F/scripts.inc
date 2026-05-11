.global Silph_Co7F_MapScripts
Silph_Co7F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_7F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_7F_OnTransition
	.byte 0

.global SilphCo_7F_OnLoad
SilphCo_7F_OnLoad::
	call_if_unset FLAG_SILPH_7F_DOOR_1, EventScript_Close7FDoor1
	call_if_unset FLAG_SILPH_7F_DOOR_2, EventScript_Close7FDoor2
	call_if_unset FLAG_SILPH_7F_DOOR_3, EventScript_Close7FDoor3
	end

.global SilphCo_7F_OnTransition
SilphCo_7F_OnTransition::
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_7F_EventScript_SetObjRocketsGone
	end

.global SilphCo_7F_EventScript_SetObjRocketsGone
SilphCo_7F_EventScript_SetObjRocketsGone::
	setobjectmovementtype LOCALID_SILPH_CO_7F_WORKER_M2, MOVEMENT_TYPE_FACE_UP
	return

.global SilphCo_7F_EventScript_RivalTriggerTop
SilphCo_7F_EventScript_RivalTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	goto SilphCo_7F_EventScript_RivalScene
	end

.global SilphCo_7F_EventScript_RivalTriggerBottom
SilphCo_7F_EventScript_RivalTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 1
	goto SilphCo_7F_EventScript_RivalScene
	end

.global SilphCo_7F_EventScript_RivalScene
SilphCo_7F_EventScript_RivalScene::
	textcolor NPC_TEXT_COLOR_MALE
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	applymovement LOCALID_SILPH_CO_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_SILPH_CO_RIVAL, Common_Movement_Delay48
	waitmovement 0
	msgbox SilphCo_7F_Text_RivalWhatKeptYou
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalApproachTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalApproachBottom
	msgbox SilphCo_7F_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_SILPH_CO_RIVAL
	call_if_eq VAR_STARTER_MON, 2, SilphCo_7F_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, SilphCo_7F_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, SilphCo_7F_EventScript_RivalCharmander
	msgbox SilphCo_7F_Text_RivalPostBattle
	closemessage
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalExitTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalExitBottom
	playse SE_WARP_IN
	fadedefaultbgm
	removeobject LOCALID_SILPH_CO_RIVAL
	waitse
	setvar VAR_MAP_SCENE_SILPH_CO_7_F, 1
	releaseall
	end

.global SilphCo_7F_EventScript_RivalApproachTop
SilphCo_7F_EventScript_RivalApproachTop::
	closemessage
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalApproachTop
	waitmovement 0
	return

.global SilphCo_7F_EventScript_RivalApproachBottom
SilphCo_7F_EventScript_RivalApproachBottom::
	return

.global SilphCo_7F_EventScript_RivalSquirtle
SilphCo_7F_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_SQUIRTLE, SilphCo_7F_Text_RivalDefeat
	return

.global SilphCo_7F_EventScript_RivalBulbasaur
SilphCo_7F_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_BULBASAUR, SilphCo_7F_Text_RivalDefeat
	return

.global SilphCo_7F_EventScript_RivalCharmander
SilphCo_7F_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_CHARMANDER, SilphCo_7F_Text_RivalDefeat
	return

.global SilphCo_7F_EventScript_RivalExitTop
SilphCo_7F_EventScript_RivalExitTop::
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalExitTop
	waitmovement 0
	return

.global SilphCo_7F_EventScript_RivalExitBottom
SilphCo_7F_EventScript_RivalExitBottom::
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalExitBottom
	waitmovement 0
	return

.global SilphCo_7F_Movement_RivalApproachTop
SilphCo_7F_Movement_RivalApproachTop::
	walk_up
	step_end

.global SilphCo_7F_Movement_RivalExitTop
SilphCo_7F_Movement_RivalExitTop::
	walk_right
	walk_right
	walk_right
	walk_up
	delay_16
	step_end

.global SilphCo_7F_Movement_RivalExitBottom
SilphCo_7F_Movement_RivalExitBottom::
	walk_left
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	delay_16
	step_end

.global SilphCo_7F_EventScript_LaprasGuy
SilphCo_7F_EventScript_LaprasGuy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_LAPRAS_FROM_SILPH, SilphCo_7F_EventScript_AlreadyGotLapras
	msgbox SilphCo_7F_Text_HaveMonForSavingUs
	setvar VAR_TEMP_1, SPECIES_LAPRAS
	givemon SPECIES_LAPRAS, 25
	goto_if_eq VAR_RESULT, 0, SilphCo_7F_EventScript_ReceiveLaprasParty
	goto_if_eq VAR_RESULT, 1, SilphCo_7F_EventScript_ReceiveLaprasPC
	goto_if_eq VAR_RESULT, 2, Common_EventScript_NoMoreRoomForPokemon
	release
	end

.global SilphCo_7F_EventScript_ReceiveLaprasParty
SilphCo_7F_EventScript_ReceiveLaprasParty::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_EndReceiveLapras
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

.global SilphCo_7F_EventScript_ReceiveLaprasPC
SilphCo_7F_EventScript_ReceiveLaprasPC::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_LaprasTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto SilphCo_7F_EventScript_LaprasTransferredToPC
	end

.global SilphCo_7F_EventScript_LaprasTransferredToPC
SilphCo_7F_EventScript_LaprasTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

.global SilphCo_7F_EventScript_EndReceiveLapras
SilphCo_7F_EventScript_EndReceiveLapras::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_7F_Text_ExplainLapras
	setflag FLAG_GOT_LAPRAS_FROM_SILPH
	release
	end

.global SilphCo_7F_EventScript_AlreadyGotLapras
SilphCo_7F_EventScript_AlreadyGotLapras::
	msgbox SilphCo_7F_Text_RocketBossWentToBoardroom
	release
	end

.global SilphCo_7F_EventScript_WorkerM1
SilphCo_7F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_7F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_7F_Text_RocketsAfterMasterBall
	release
	end

.global SilphCo_7F_EventScript_WorkerM1RocketsGone
SilphCo_7F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_7F_Text_CanceledMasterBallProject
	release
	end

.global SilphCo_7F_EventScript_WorkerM2
SilphCo_7F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_7F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_7F_Text_BadIfTeamRocketTookOver
	release
	end

.global SilphCo_7F_EventScript_WorkerM2RocketsGone
SilphCo_7F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_7F_Text_WowYouChasedOffTeamRocket
	release
	end

.global SilphCo_7F_EventScript_WorkerF
SilphCo_7F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_7F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_7F_Text_ReallyDangerousHere
	release
	end

.global SilphCo_7F_EventScript_WorkerFRocketsGone
SilphCo_7F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_7F_Text_ThankYouSoMuch
	release
	end

.global SilphCo_7F_EventScript_FloorSign
SilphCo_7F_EventScript_FloorSign::
	msgbox SilphCo_7F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_7F_EventScript_Joshua
SilphCo_7F_EventScript_Joshua::
	trainerbattle_single TRAINER_SCIENTIST_JOSHUA, SilphCo_7F_Text_JoshuaIntro, SilphCo_7F_Text_JoshuaDefeat
	msgbox SilphCo_7F_Text_JoshuaPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_7F_EventScript_Grunt1
SilphCo_7F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_33, SilphCo_7F_Text_Grunt1Intro, SilphCo_7F_Text_Grunt1Defeat
	msgbox SilphCo_7F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_7F_EventScript_Grunt2
SilphCo_7F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_34, SilphCo_7F_Text_Grunt2Intro, SilphCo_7F_Text_Grunt2Defeat
	msgbox SilphCo_7F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_7F_EventScript_Grunt3
SilphCo_7F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_35, SilphCo_7F_Text_Grunt3Intro, SilphCo_7F_Text_Grunt3Defeat
	msgbox SilphCo_7F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_7F_Text_HaveMonForSavingUs
SilphCo_7F_Text_HaveMonForSavingUs::
	.string "Oh! Hi! You're not a ROCKET!\n"
	.string "You came to save us?\l"
	.string "Why, thank you!\p"
	.string "I want you to have this POKéMON\n"
	.string "for saving us.$"

.global SilphCo_7F_Text_ObtainedLaprasFromEmployee
SilphCo_7F_Text_ObtainedLaprasFromEmployee::
	.string "{PLAYER} obtained a LAPRAS from\n"
	.string "the SILPH employee!$"

.global SilphCo_7F_Text_ExplainLapras
SilphCo_7F_Text_ExplainLapras::
	.string "It's a LAPRAS.\n"
	.string "It's a very intelligent POKéMON.\p"
	.string "We kept it in our lab, but it will\n"
	.string "be much better off with you.\p"
	.string "I think you will be a good TRAINER\n"
	.string "for LAPRAS!\p"
	.string "It's a good swimmer.\n"
	.string "It'll give you a lift across water!$"

.global SilphCo_7F_Text_RocketBossWentToBoardroom
SilphCo_7F_Text_RocketBossWentToBoardroom::
	.string "TEAM ROCKET's BOSS went to the\n"
	.string "boardroom!\p"
	.string "Is our PRESIDENT okay?\n"
	.string "I'm worried.$"

.global SilphCo_7F_Text_RocketsAfterMasterBall
SilphCo_7F_Text_RocketsAfterMasterBall::
	.string "TEAM ROCKET was after the MASTER\n"
	.string "BALL, which catches any POKéMON.$"

.global SilphCo_7F_Text_CanceledMasterBallProject
SilphCo_7F_Text_CanceledMasterBallProject::
	.string "We canceled the MASTER BALL\n"
	.string "project because of TEAM ROCKET.$"

.global SilphCo_7F_Text_BadIfTeamRocketTookOver
SilphCo_7F_Text_BadIfTeamRocketTookOver::
	.string "It would be bad if TEAM ROCKET\n"
	.string "took over SILPH or our POKéMON.$"

.global SilphCo_7F_Text_WowYouChasedOffTeamRocket
SilphCo_7F_Text_WowYouChasedOffTeamRocket::
	.string "Wow!\p"
	.string "You chased off TEAM ROCKET all by\n"
	.string "yourself?$"

.global SilphCo_7F_Text_ReallyDangerousHere
SilphCo_7F_Text_ReallyDangerousHere::
	.string "You!\n"
	.string "It's really dangerous here!\p"
	.string "You came to save me?\n"
	.string "You can't!$"

.global SilphCo_7F_Text_ThankYouSoMuch
SilphCo_7F_Text_ThankYouSoMuch::
	.string "Thank you so much!$"

.global SilphCo_7F_Text_Grunt3Intro
SilphCo_7F_Text_Grunt3Intro::
	.string "Uh-oh!\n"
	.string "I smell a little mouse!$"

.global SilphCo_7F_Text_Grunt3Defeat
SilphCo_7F_Text_Grunt3Defeat::
	.string "Lights out!$"

.global SilphCo_7F_Text_Grunt3PostBattle
SilphCo_7F_Text_Grunt3PostBattle::
	.string "You won't find my BOSS by just\n"
	.string "scurrying around!$"

.global SilphCo_7F_Text_JoshuaIntro
SilphCo_7F_Text_JoshuaIntro::
	.string "Heheh!\p"
	.string "You mistook me for a SILPH worker?$"

.global SilphCo_7F_Text_JoshuaDefeat
SilphCo_7F_Text_JoshuaDefeat::
	.string "I'm done!$"

.global SilphCo_7F_Text_JoshuaPostBattle
SilphCo_7F_Text_JoshuaPostBattle::
	.string "Despite your age, you are a\n"
	.string "skilled TRAINER!$"

.global SilphCo_7F_Text_Grunt1Intro
SilphCo_7F_Text_Grunt1Intro::
	.string "I am one of the four ROCKET\n"
	.string "BROTHERS!$"

.global SilphCo_7F_Text_Grunt1Defeat
SilphCo_7F_Text_Grunt1Defeat::
	.string "Aack!\n"
	.string "Brothers, I lost!$"

.global SilphCo_7F_Text_Grunt1PostBattle
SilphCo_7F_Text_Grunt1PostBattle::
	.string "Doesn't matter.\n"
	.string "My brothers will repay the favor!$"

.global SilphCo_7F_Text_Grunt2Intro
SilphCo_7F_Text_Grunt2Intro::
	.string "A child intruder?\n"
	.string "That must be you!$"

.global SilphCo_7F_Text_Grunt2Defeat
SilphCo_7F_Text_Grunt2Defeat::
	.string "Fine!\n"
	.string "I lost!$"

.global SilphCo_7F_Text_Grunt2PostBattle
SilphCo_7F_Text_Grunt2PostBattle::
	.string "Go on home before my BOSS gets\n"
	.string "ticked off!$"

.global SilphCo_7F_Text_RivalWhatKeptYou
SilphCo_7F_Text_RivalWhatKeptYou::
	.string "{RIVAL}: What kept you, {PLAYER}?$"

.global SilphCo_7F_Text_RivalIntro
SilphCo_7F_Text_RivalIntro::
	.string "{RIVAL}: Hahaha! I thought you'd\n"
	.string "turn up if I waited here!\p"
	.string "I guess TEAM ROCKET slowed you\n"
	.string "down! Not that I care!\p"
	.string "I saw you in SAFFRON, so I decided\n"
	.string "to see if you got better!$"

.global SilphCo_7F_Text_RivalDefeat
SilphCo_7F_Text_RivalDefeat::
	.string "Oh, man!\n"
	.string "So, you are ready for BOSS\l"
	.string "ROCKET!$"

.global SilphCo_7F_Text_RivalPostBattle
SilphCo_7F_Text_RivalPostBattle::
	.string "Well, {PLAYER}!\n"
	.string "I'm moving on up and ahead!\p"
	.string "By checking my POKéDEX, I'm\n"
	.string "starting to see what's strong and\l"
	.string "how they evolve!\p"
	.string "Am I a genius or what?\p"
	.string "I'm going to the POKéMON LEAGUE to\n"
	.string "boot out the ELITE FOUR.\p"
	.string "I'll become the world's most\n"
	.string "powerful TRAINER!\p"
	.string "{PLAYER}, well, good luck to you!\n"
	.string "Don't sweat it!\l"
	.string "Smell ya!$"

.global SilphCo_7F_Text_FloorSign
SilphCo_7F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "7F$"


.global Silph_Co7F_EventScript_Door1
.global Silph_Co7F_EventScript_Door1
Silph_Co7F_EventScript_Door1::
goto SilphCo_7F_EventScript_Door1

.global Silph_Co7F_EventScript_Door2
.global Silph_Co7F_EventScript_Door2
Silph_Co7F_EventScript_Door2::
goto SilphCo_7F_EventScript_Door2

.global Silph_Co7F_EventScript_Door3
.global Silph_Co7F_EventScript_Door3
Silph_Co7F_EventScript_Door3::
goto SilphCo_7F_EventScript_Door3

.global Silph_Co7F_EventScript_FloorSign
.global Silph_Co7F_EventScript_FloorSign
Silph_Co7F_EventScript_FloorSign::
goto SilphCo_7F_EventScript_FloorSign

.global Silph_Co7F_EventScript_Grunt1
.global Silph_Co7F_EventScript_Grunt1
Silph_Co7F_EventScript_Grunt1::
goto SilphCo_7F_EventScript_Grunt1

.global Silph_Co7F_EventScript_Grunt2
.global Silph_Co7F_EventScript_Grunt2
Silph_Co7F_EventScript_Grunt2::
goto SilphCo_7F_EventScript_Grunt2

.global Silph_Co7F_EventScript_Grunt3
.global Silph_Co7F_EventScript_Grunt3
Silph_Co7F_EventScript_Grunt3::
goto SilphCo_7F_EventScript_Grunt3

.global Silph_Co7F_EventScript_ItemCalcium
.global Silph_Co7F_EventScript_ItemCalcium
Silph_Co7F_EventScript_ItemCalcium::
goto SilphCo_7F_EventScript_ItemCalcium

.global Silph_Co7F_EventScript_ItemTM08
.global Silph_Co7F_EventScript_ItemTM08
Silph_Co7F_EventScript_ItemTM08::
goto SilphCo_7F_EventScript_ItemTM08

.global Silph_Co7F_EventScript_Joshua
.global Silph_Co7F_EventScript_Joshua
Silph_Co7F_EventScript_Joshua::
goto SilphCo_7F_EventScript_Joshua

.global Silph_Co7F_EventScript_LaprasGuy
.global Silph_Co7F_EventScript_LaprasGuy
Silph_Co7F_EventScript_LaprasGuy::
goto SilphCo_7F_EventScript_LaprasGuy

.global Silph_Co7F_EventScript_RivalTriggerBottom
.global Silph_Co7F_EventScript_RivalTriggerBottom
Silph_Co7F_EventScript_RivalTriggerBottom::
goto SilphCo_7F_EventScript_RivalTriggerBottom

.global Silph_Co7F_EventScript_RivalTriggerTop
.global Silph_Co7F_EventScript_RivalTriggerTop
Silph_Co7F_EventScript_RivalTriggerTop::
goto SilphCo_7F_EventScript_RivalTriggerTop

.global Silph_Co7F_EventScript_WorkerF
.global Silph_Co7F_EventScript_WorkerF
Silph_Co7F_EventScript_WorkerF::
goto SilphCo_7F_EventScript_WorkerF

.global Silph_Co7F_EventScript_WorkerM1
.global Silph_Co7F_EventScript_WorkerM1
Silph_Co7F_EventScript_WorkerM1::
goto SilphCo_7F_EventScript_WorkerM1

.global Silph_Co7F_EventScript_WorkerM2
.global Silph_Co7F_EventScript_WorkerM2
Silph_Co7F_EventScript_WorkerM2::
goto SilphCo_7F_EventScript_WorkerM2
