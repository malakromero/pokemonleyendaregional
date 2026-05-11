.global Ciudad_Celeste_Gimnasio_MapScripts
Ciudad_Celeste_Gimnasio_MapScripts::
	.byte 0

.global Ciudad_Celeste_Gimnasio_EventScript_Misty
Ciudad_Celeste_Gimnasio_EventScript_Misty::
	famechecker FAMECHECKER_MISTY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_MISTY, Ciudad_Celeste_Gimnasio_Text_MistyIntro, Ciudad_Celeste_Gimnasio_Text_MistyDefeat, Ciudad_Celeste_Gimnasio_EventScript_MistyDefeated, NO_MUSIC
	goto_if_unset FLAG_GOT_TM03_FROM_MISTY, Ciudad_Celeste_Gimnasio_EventScript_GiveTM03
	msgbox Ciudad_Celeste_Gimnasio_Text_ExplainTM03
	release
	end

.global Ciudad_Celeste_Gimnasio_EventScript_MistyDefeated
Ciudad_Celeste_Gimnasio_EventScript_MistyDefeated::
	famechecker FAMECHECKER_MISTY, 1
	setflag FLAG_DEFEATED_MISTY
	setflag FLAG_BADGE02_GET
	setrespawn HEAL_LOCATION_CELESTE_CIUDAD
	set_gym_trainers_frlg 2
	goto Ciudad_Celeste_Gimnasio_EventScript_GiveTM03
	end

.global Ciudad_Celeste_Gimnasio_EventScript_GiveTM03
Ciudad_Celeste_Gimnasio_EventScript_GiveTM03::
	msgbox Ciudad_Celeste_Gimnasio_Text_ExplainCascadeBadge
	checkitemspace ITEM_TM03
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Celeste_Gimnasio_EventScript_NoRoomForTM03
	giveitem_msg Ciudad_Celeste_Gimnasio_Text_ReceivedTM03FromMisty, ITEM_TM03
	setflag FLAG_GOT_TM03_FROM_MISTY
	msgbox Ciudad_Celeste_Gimnasio_Text_ExplainTM03
	release
	end

.global Ciudad_Celeste_Gimnasio_EventScript_NoRoomForTM03
Ciudad_Celeste_Gimnasio_EventScript_NoRoomForTM03::
	msgbox Ciudad_Celeste_Gimnasio_Text_BetterMakeRoomForThis
	release
	end

.global Ciudad_Celeste_Gimnasio_EventScript_Diana
Ciudad_Celeste_Gimnasio_EventScript_Diana::
	trainerbattle_single TRAINER_PICNICKER_DIANA, Ciudad_Celeste_Gimnasio_Text_DianaIntro, Ciudad_Celeste_Gimnasio_Text_DianaDefeat
	msgbox Ciudad_Celeste_Gimnasio_Text_DianaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Celeste_Gimnasio_EventScript_Luis
Ciudad_Celeste_Gimnasio_EventScript_Luis::
	trainerbattle_single TRAINER_SWIMMER_MALE_LUIS, Ciudad_Celeste_Gimnasio_Text_LuisIntro, Ciudad_Celeste_Gimnasio_Text_LuisDefeat
	famechecker FAMECHECKER_MISTY, 2
	msgbox Ciudad_Celeste_Gimnasio_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Celeste_Gimnasio_EventScript_GymGuy
Ciudad_Celeste_Gimnasio_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MISTY, Ciudad_Celeste_Gimnasio_EventScript_GimnasioGuyPostVictory
	msgbox Ciudad_Celeste_Gimnasio_Text_GimnasioGuyAdvice
	release
	end

.global Ciudad_Celeste_Gimnasio_EventScript_GymGuyPostVictory
Ciudad_Celeste_Gimnasio_EventScript_GimnasioGuyPostVictory::
	msgbox Ciudad_Celeste_Gimnasio_Text_WeMakePrettyGoodTeam
	release
	end

.global Ciudad_Celeste_Gimnasio_EventScript_GymStatue
Ciudad_Celeste_Gimnasio_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE02_GET, Ciudad_Celeste_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox Ciudad_Celeste_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global Ciudad_Celeste_Gimnasio_EventScript_GymStatuePostVictory
Ciudad_Celeste_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox Ciudad_Celeste_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global Ciudad_Celeste_Gimnasio_Text_MistyIntro
Ciudad_Celeste_Gimnasio_Text_MistyIntro::
	.string "Hi, you're a new face!\p"
	.string "Only those TRAINERS who have a\n"
	.string "policy about POKéMON can turn pro.\p"
	.string "What is your approach when you\n"
	.string "catch and train POKéMON?\p"
	.string "My policy is an all-out offensive\n"
	.string "with WATER-type POKéMON!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global Ciudad_Celeste_Gimnasio_Text_ExplainTM03
Ciudad_Celeste_Gimnasio_Text_ExplainTM03::
	.string "TM03 teaches WATER PULSE.\p"
	.string "Use it on an aquatic POKéMON!$"

.global Ciudad_Celeste_Gimnasio_Text_ExplainCascadeBadge
Ciudad_Celeste_Gimnasio_Text_ExplainCascadeBadge::
	.string "The CASCADEBADGE makes all\n"
	.string "POKéMON up to Lv. 30 obey.\p"
	.string "That includes even outsiders you\n"
	.string "got in trades.\p"
	.string "There's more. You can now use CUT\n"
	.string "anytime, even out of battle.\p"
	.string "You can CUT down small trees to\n"
	.string "open new pathways.\p"
	.string "You can also have my favorite TM.$"

.global Ciudad_Celeste_Gimnasio_Text_ReceivedTM03FromMisty
Ciudad_Celeste_Gimnasio_Text_ReceivedTM03FromMisty::
	.string "{PLAYER} received TM03\n"
	.string "from MISTY.$"

.global Ciudad_Celeste_Gimnasio_Text_BetterMakeRoomForThis
Ciudad_Celeste_Gimnasio_Text_BetterMakeRoomForThis::
	.string "You better make room for this!$"

.global Ciudad_Celeste_Gimnasio_Text_MistyDefeat
Ciudad_Celeste_Gimnasio_Text_MistyDefeat::
	.string "Wow!\n"
	.string "You're too much!\p"
	.string "All right!\p"
	.string "You can have the CASCADEBADGE to\n"
	.string "show you beat me.$"

.global Ciudad_Celeste_Gimnasio_Text_DianaIntro
Ciudad_Celeste_Gimnasio_Text_DianaIntro::
	.string "What? You?\n"
	.string "I'm more than good enough for you!\p"
	.string "MISTY won't have to be bothered.$"

.global Ciudad_Celeste_Gimnasio_Text_DianaDefeat
Ciudad_Celeste_Gimnasio_Text_DianaDefeat::
	.string "You overwhelmed me!$"

.global Ciudad_Celeste_Gimnasio_Text_DianaPostBattle
Ciudad_Celeste_Gimnasio_Text_DianaPostBattle::
	.string "You have to face other TRAINERS\n"
	.string "to see how good you really are.$"

.global Ciudad_Celeste_Gimnasio_Text_LuisIntro
Ciudad_Celeste_Gimnasio_Text_LuisIntro::
	.string "Splash!\p"
	.string "I'm first up!\n"
	.string "Let's do it!$"

.global Ciudad_Celeste_Gimnasio_Text_LuisDefeat
Ciudad_Celeste_Gimnasio_Text_LuisDefeat::
	.string "That can't be!$"

.global Ciudad_Celeste_Gimnasio_Text_LuisPostBattle
Ciudad_Celeste_Gimnasio_Text_LuisPostBattle::
	.string "MISTY is a TRAINER who's going to\n"
	.string "keep improving.\p"
	.string "She won't lose to someone like you!$"

.global Ciudad_Celeste_Gimnasio_Text_GimnasioGuyAdvice
Ciudad_Celeste_Gimnasio_Text_GimnasioGuyAdvice::
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "Let me give you some advice!\p"
	.string "The LEADER, MISTY, is a pro who\n"
	.string "uses WATER-type POKéMON.\p"
	.string "You can drain all their water with\n"
	.string "GRASS-type POKéMON.\p"
	.string "Or, you might use ELECTRIC-type\n"
	.string "POKéMON and zap them!$"

.global Ciudad_Celeste_Gimnasio_Text_WeMakePrettyGoodTeam
Ciudad_Celeste_Gimnasio_Text_WeMakePrettyGoodTeam::
	.string "You beat MISTY!\n"
	.string "See, what'd I tell ya?\p"
	.string "You and me, kid, we make a pretty\n"
	.string "darn-good team!$"

.global Ciudad_Celeste_Gimnasio_Text_GimnasioStatue
Ciudad_Celeste_Gimnasio_Text_GimnasioStatue::
	.string "CERULEAN POKéMON GYM\n"
	.string "LEADER: MISTY\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global Ciudad_Celeste_Gimnasio_Text_GimnasioStatuePlayerWon
Ciudad_Celeste_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "CERULEAN POKéMON GYM\n"
	.string "LEADER: MISTY\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"






