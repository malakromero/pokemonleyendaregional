.global Ruta_24_MapScripts
Ruta_24_MapScripts::
	.byte 0

.global Ruta24_EventScript_Rocket
Ruta24_EventScript_Rocket::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_RUTA_24, 1, Ruta24_EventScript_RocketPostBattle
	msgbox Ruta24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Ruta24_EventScript_NoRoomForNugget
	call Ruta24_EventScript_BattleRocket
	release
	end

.global Ruta24_EventScript_NoRoomForNugget
Ruta24_EventScript_NoRoomForNugget::
	msgbox Ruta24_Text_YouDontHaveAnyRoom
	release
	end

.global Ruta24_EventScript_RocketPostBattle
Ruta24_EventScript_RocketPostBattle::
	msgbox Ruta24_Text_YoudBecomeTopRocketLeader
	release
	end

.global Ruta24_EventScript_RocketTriggerLeft
Ruta24_EventScript_RocketTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto Ruta24_EventScript_RocketTrigger
	end

.global Ruta24_EventScript_RocketTriggerRight
Ruta24_EventScript_RocketTriggerRight::
	lockall
	setvar VAR_TEMP_1, 1
	goto Ruta24_EventScript_RocketTrigger
	end

.global Ruta24_EventScript_RocketTrigger
Ruta24_EventScript_RocketTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	call_if_eq VAR_TEMP_1, 0, Ruta24_EventScript_RocketApproachPlayer
	call_if_eq VAR_TEMP_1, 1, Ruta24_EventScript_RocketMotionToPlayer
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Ruta24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Ruta24_EventScript_NoRoomForNuggetTrigger
	call Ruta24_EventScript_BattleRocket
	releaseall
	end

.global Ruta24_EventScript_BattleRocket
Ruta24_EventScript_BattleRocket::
	giveitem_msg Ruta24_Text_ReceivedNuggetFromMysteryTrainer, ITEM_NUGGET
	message Ruta24_Text_JoinTeamRocket
	waitmessage
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	setvar VAR_LAST_TALKED, LOCALID_RUTA24_ROCKET
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_6, Ruta24_Text_RocketDefeat
	msgbox Ruta24_Text_YoudBecomeTopRocketLeader
	setvar VAR_MAP_SCENE_RUTA_24, 1
	return

.global Ruta24_EventScript_RocketApproachPlayer
Ruta24_EventScript_RocketApproachPlayer::
	applymovement LOCALID_RUTA24_ROCKET, Ruta24_Movement_RocketApproachPlayer
	waitmovement 0
	return

.global Ruta24_EventScript_RocketMotionToPlayer
Ruta24_EventScript_RocketMotionToPlayer::
	applymovement LOCALID_RUTA24_ROCKET, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

.global Ruta24_EventScript_NoRoomForNuggetTrigger
Ruta24_EventScript_NoRoomForNuggetTrigger::
	msgbox Ruta24_Text_YouDontHaveAnyRoom
	closemessage
	applymovement LOCALID_PLAYER, Ruta24_Movement_WalkDown
	waitmovement 0
	call_if_eq VAR_TEMP_1, 0, Ruta24_EventScript_RocketWalkBackToPos
	release
	end

.global Ruta24_EventScript_RocketWalkBackToPos
Ruta24_EventScript_RocketWalkBackToPos::
	applymovement LOCALID_RUTA24_ROCKET, Ruta24_Movement_RocketWalkBackToPos
	waitmovement 0
	return

.global Ruta24_Movement_RocketApproachPlayer
Ruta24_Movement_RocketApproachPlayer::
	walk_left
	step_end

.global Ruta24_Movement_RocketWalkBackToPos
Ruta24_Movement_RocketWalkBackToPos::
	walk_right
	walk_in_place_faster_left
	step_end

.global Ruta24_Movement_WalkDown
Ruta24_Movement_WalkDown::
	walk_down
	step_end

.global Ruta24_Text_JustEarnedFabulousPrize
Ruta24_Text_JustEarnedFabulousPrize::
	.string "Congratulations! You beat our\n"
	.string "five contest TRAINERS!\p"
	.string "You just earned a fabulous prize!$"

.global Ruta24_Text_ReceivedNuggetFromMysteryTrainer
Ruta24_Text_ReceivedNuggetFromMysteryTrainer::
	.string "{PLAYER} received a NUGGET\n"
	.string "from the mystery TRAINER!$"

.global Ruta24_Text_YouDontHaveAnyRoom
Ruta24_Text_YouDontHaveAnyRoom::
	.string "You don't have any room!$"

.global Ruta24_Text_JoinTeamRocket
Ruta24_Text_JoinTeamRocket::
	.string "By the way, how would you like to\n"
	.string "join TEAM ROCKET?\p"
	.string "We're a group of professional\n"
	.string "criminals specializing in POKéMON!\p"
	.string "Want to join?\p"
	.string "Are you sure?\p"
	.string "Come on, join us!\p"
	.string "I'm telling you to join!\p"
	.string "…Okay, you need convincing!\p"
	.string "I'll make you an offer you can't\n"
	.string "refuse!$"

.global Ruta24_Text_RocketDefeat
Ruta24_Text_RocketDefeat::
	.string "Arrgh!\n"
	.string "You are good!$"

.global Ruta24_Text_YoudBecomeTopRocketLeader
Ruta24_Text_YoudBecomeTopRocketLeader::
	.string "With your ability, you'd become\n"
	.string "a top leader in TEAM ROCKET.\p"
	.string "Come on, think of the opportunity!\n"
	.string "Don't let this chance go to waste.$"

.global Ruta24_Text_ShaneIntro
Ruta24_Text_ShaneIntro::
	.string "I saw your feat from the grass!$"

.global Ruta24_Text_ShaneDefeat
Ruta24_Text_ShaneDefeat::
	.string "I thought not!$"

.global Ruta24_Text_ShanePostBattle
Ruta24_Text_ShanePostBattle::
	.string "I hid because the people on the\n"
	.string "bridge frightened me.$"

.global Ruta24_Text_EthanIntro
Ruta24_Text_EthanIntro::
	.string "Okay! I'm No. 5!\n"
	.string "I'll stomp you!$"

.global Ruta24_Text_EthanDefeat
Ruta24_Text_EthanDefeat::
	.string "Whoa!\n"
	.string "Too much!$"

.global Ruta24_Text_EthanPostBattle
Ruta24_Text_EthanPostBattle::
	.string "I did my best. I have no regrets!$"

.global Ruta24_Text_ReliIntro
Ruta24_Text_ReliIntro::
	.string "I'm No. 4!\n"
	.string "Getting tired?$"

.global Ruta24_Text_ReliDefeat
Ruta24_Text_ReliDefeat::
	.string "I lost, too!$"

.global Ruta24_Text_ReliPostBattle
Ruta24_Text_ReliPostBattle::
	.string "I did my best, so I've no regrets!$"

.global Ruta24_Text_TimmyIntro
Ruta24_Text_TimmyIntro::
	.string "Here's No. 3!\n"
	.string "I won't be easy!$"

.global Ruta24_Text_TimmyDefeat
Ruta24_Text_TimmyDefeat::
	.string "Ow!\n"
	.string "Stomped flat!$"

.global Ruta24_Text_TimmyPostBattle
Ruta24_Text_TimmyPostBattle::
	.string "I did my best. I have no regrets!$"

.global Ruta24_Text_AliIntro
Ruta24_Text_AliIntro::
	.string "I'm second!\n"
	.string "Now it's serious!$"

.global Ruta24_Text_AliDefeat
Ruta24_Text_AliDefeat::
	.string "How could I lose?$"

.global Ruta24_Text_AliPostBattle
Ruta24_Text_AliPostBattle::
	.string "I did my best. I have no regrets!$"

.global Ruta24_Text_CaleIntro
Ruta24_Text_CaleIntro::
	.string "People call this the NUGGET\n"
	.string "BRIDGE!\p"
	.string "Beat us five TRAINERS and win\n"
	.string "a fabulous prize!\p"
	.string "Think you got what it takes?$"

.global Ruta24_Text_CaleDefeat
Ruta24_Text_CaleDefeat::
	.string "Whoo!\n"
	.string "Good stuff!$"

.global Ruta24_Text_CalePostBattle
Ruta24_Text_CalePostBattle::
	.string "I did my best. I have no regrets!$"

.global Ruta_24_EventScript_Ethan
Ruta_24_EventScript_Ethan::
	trainerbattle_single TRAINER_CAMPER_ETHAN, Ruta24_Text_EthanIntro, Ruta24_Text_EthanDefeat
	msgbox Ruta24_Text_EthanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_24_EventScript_Reli
Ruta_24_EventScript_Reli::
	trainerbattle_single TRAINER_LASS_RELI, Ruta24_Text_ReliIntro, Ruta24_Text_ReliDefeat
	msgbox Ruta24_Text_ReliPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_24_EventScript_Timmy
Ruta_24_EventScript_Timmy::
	trainerbattle_single TRAINER_YOUNGSTER_TIMMY, Ruta24_Text_TimmyIntro, Ruta24_Text_TimmyDefeat
	msgbox Ruta24_Text_TimmyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_24_EventScript_Ali
Ruta_24_EventScript_Ali::
	trainerbattle_single TRAINER_LASS_ALI, Ruta24_Text_AliIntro, Ruta24_Text_AliDefeat
	msgbox Ruta24_Text_AliPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_24_EventScript_Cale
Ruta_24_EventScript_Cale::
	trainerbattle_single TRAINER_BUG_CATCHER_CALE, Ruta24_Text_CaleIntro, Ruta24_Text_CaleDefeat
	msgbox Ruta24_Text_CalePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_24_EventScript_Shane
Ruta_24_EventScript_Shane::
	trainerbattle_single TRAINER_CAMPER_SHANE, Ruta24_Text_ShaneIntro, Ruta24_Text_ShaneDefeat
	msgbox Ruta24_Text_ShanePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_24_EventScript_ItemTM45
Ruta_24_EventScript_ItemTM45::
	finditem ITEM_TM45
	end

.global Ruta_24_EventScript_Rocket
.global Ruta_24_EventScript_Rocket
Ruta_24_EventScript_Rocket::
	goto Ruta24_EventScript_Rocket

.global Ruta_24_EventScript_RocketTriggerLeft
.global Ruta_24_EventScript_RocketTriggerLeft
Ruta_24_EventScript_RocketTriggerLeft::
	goto Ruta24_EventScript_RocketTriggerLeft

.global Ruta_24_EventScript_RocketTriggerRight
.global Ruta_24_EventScript_RocketTriggerRight
Ruta_24_EventScript_RocketTriggerRight::
	goto Ruta24_EventScript_RocketTriggerRight

.global Ruta_24_EventScript_Ethan
.global Ruta_24_EventScript_Reli
.global Ruta_24_EventScript_Timmy
.global Ruta_24_EventScript_Ali
.global Ruta_24_EventScript_Cale
.global Ruta_24_EventScript_Shane
.global Ruta_24_EventScript_ItemTM45
