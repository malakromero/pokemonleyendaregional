.global Ciudad_Azulona_Gimnasio_MapScripts
Ciudad_Azulona_Gimnasio_MapScripts::
	.byte 0

.global Ciudad_Azulona_Gimnasio_EventScript_Erika
Ciudad_Azulona_Gimnasio_EventScript_Erika::
	famechecker FAMECHECKER_ERIKA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_ERIKA, Ciudad_Azulona_Gimnasio_Text_ErikaIntro, Ciudad_Azulona_Gimnasio_Text_ErikaDefeat, Ciudad_Azulona_Gimnasio_EventScript_DefeatedErika, NO_MUSIC
	goto_if_unset FLAG_GOT_TM19_FROM_ERIKA, Ciudad_Azulona_Gimnasio_EventScript_GiveTM19
	famechecker FAMECHECKER_ERIKA, 4
	msgbox Ciudad_Azulona_Gimnasio_Text_ErikaPostBattle
	release
	end

.global Ciudad_Azulona_Gimnasio_EventScript_DefeatedErika
Ciudad_Azulona_Gimnasio_EventScript_DefeatedErika::
	famechecker FAMECHECKER_ERIKA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS
	setflag FLAG_DEFEATED_ERIKA
	setflag FLAG_BADGE04_GET
	set_gym_trainers_frlg 4
	goto Ciudad_Azulona_Gimnasio_EventScript_GiveTM19
	end

.global Ciudad_Azulona_Gimnasio_EventScript_GiveTM19
Ciudad_Azulona_Gimnasio_EventScript_GiveTM19::
	msgbox Ciudad_Azulona_Gimnasio_Text_ExplainRainbowBadgeTakeThis
	checkitemspace ITEM_TM19
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Azulona_Gimnasio_EventScript_NoRoomForTM19
	giveitem_msg Ciudad_Azulona_Gimnasio_Text_ReceivedTM19FromErika, ITEM_TM19
	setflag FLAG_GOT_TM19_FROM_ERIKA
	msgbox Ciudad_Azulona_Gimnasio_Text_ExplainTM19
	release
	end

.global Ciudad_Azulona_Gimnasio_EventScript_NoRoomForTM19
Ciudad_Azulona_Gimnasio_EventScript_NoRoomForTM19::
	msgbox Ciudad_Azulona_Gimnasio_Text_ShouldMakeRoomForThis
	release
	end

.global Ciudad_Azulona_Gimnasio_EventScript_Kay
Ciudad_Azulona_Gimnasio_EventScript_Kay::
	trainerbattle_single TRAINER_LASS_KAY, Ciudad_Azulona_Gimnasio_Text_KayIntro, Ciudad_Azulona_Gimnasio_Text_KayDefeat
	msgbox Ciudad_Azulona_Gimnasio_Text_KayPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azulona_Gimnasio_EventScript_Lisa
Ciudad_Azulona_Gimnasio_EventScript_Lisa::
	trainerbattle_single TRAINER_LASS_LISA, Ciudad_Azulona_Gimnasio_Text_LisaIntro, Ciudad_Azulona_Gimnasio_Text_LisaDefeat
	famechecker FAMECHECKER_ERIKA, 2
	msgbox Ciudad_Azulona_Gimnasio_Text_LisaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azulona_Gimnasio_EventScript_Tina
Ciudad_Azulona_Gimnasio_EventScript_Tina::
	trainerbattle_single TRAINER_PICNICKER_TINA, Ciudad_Azulona_Gimnasio_Text_TinaIntro, Ciudad_Azulona_Gimnasio_Text_TinaDefeat
	msgbox Ciudad_Azulona_Gimnasio_Text_TinaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azulona_Gimnasio_EventScript_Bridget
Ciudad_Azulona_Gimnasio_EventScript_Bridget::
	trainerbattle_single TRAINER_BEAUTY_BRIDGET, Ciudad_Azulona_Gimnasio_Text_BridgetIntro, Ciudad_Azulona_Gimnasio_Text_BridgetDefeat
	msgbox Ciudad_Azulona_Gimnasio_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azulona_Gimnasio_EventScript_Tamia
Ciudad_Azulona_Gimnasio_EventScript_Tamia::
	trainerbattle_single TRAINER_BEAUTY_TAMIA, Ciudad_Azulona_Gimnasio_Text_TamiaIntro, Ciudad_Azulona_Gimnasio_Text_TamiaDefeat
	famechecker FAMECHECKER_ERIKA, 3
	msgbox Ciudad_Azulona_Gimnasio_Text_TamiaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azulona_Gimnasio_EventScript_Lori
Ciudad_Azulona_Gimnasio_EventScript_Lori::
	trainerbattle_single TRAINER_BEAUTY_LORI, Ciudad_Azulona_Gimnasio_Text_LoriIntro, Ciudad_Azulona_Gimnasio_Text_LoriDefeat
	msgbox Ciudad_Azulona_Gimnasio_Text_LoriPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azulona_Gimnasio_EventScript_Mary
Ciudad_Azulona_Gimnasio_EventScript_Mary::
	trainerbattle_single TRAINER_COOLTRAINER_MARY, Ciudad_Azulona_Gimnasio_Text_MaryIntro, Ciudad_Azulona_Gimnasio_Text_MaryDefeat
	msgbox Ciudad_Azulona_Gimnasio_Text_MaryPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Azulona_Gimnasio_EventScript_GymStatue
Ciudad_Azulona_Gimnasio_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, Ciudad_Azulona_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox Ciudad_Azulona_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global Ciudad_Azulona_Gimnasio_EventScript_GymStatuePostVictory
Ciudad_Azulona_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox Ciudad_Azulona_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global Ciudad_Azulona_Gimnasio_Text_ErikaIntro
Ciudad_Azulona_Gimnasio_Text_ErikaIntro::
	.string "Hello…\n"
	.string "Lovely weather, isn't it?\l"
	.string "It's so pleasant…\p"
	.string "…Oh, dear…\n"
	.string "I must have dozed off. Welcome.\p"
	.string "My name is ERIKA.\n"
	.string "I am the LEADER of CELADON GYM.\p"
	.string "I am a student of the art of\n"
	.string "flower arranging.\p"
	.string "My POKéMON are solely of the\n"
	.string "GRASS type.\p"
	.string "…Oh, I'm sorry, I had no idea that\n"
	.string "you wished to challenge me.\p"
	.string "Very well, but I shall not lose.{PLAY_BGM MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global Ciudad_Azulona_Gimnasio_Text_ErikaDefeat
Ciudad_Azulona_Gimnasio_Text_ErikaDefeat::
	.string "Oh!\n"
	.string "I concede defeat.\l"
	.string "You are remarkably strong.\p"
	.string "I must confer on you the\n"
	.string "RAINBOWBADGE.$"

.global Ciudad_Azulona_Gimnasio_Text_ErikaPostBattle
Ciudad_Azulona_Gimnasio_Text_ErikaPostBattle::
	.string "You are cataloging POKéMON?\n"
	.string "I must say I'm impressed.\p"
	.string "I would never collect POKéMON if\n"
	.string "they were unattractive.$"

.global Ciudad_Azulona_Gimnasio_Text_ExplainRainbowBadgeTakeThis
Ciudad_Azulona_Gimnasio_Text_ExplainRainbowBadgeTakeThis::
	.string "The RAINBOWBADGE will make\n"
	.string "POKéMON up to Lv. 50 obey.\p"
	.string "It also allows POKéMON to use\n"
	.string "STRENGTH in and out of battle.\p"
	.string "Please also take this with you.$"

.global Ciudad_Azulona_Gimnasio_Text_ReceivedTM19FromErika
Ciudad_Azulona_Gimnasio_Text_ReceivedTM19FromErika::
	.string "{PLAYER} received TM19\n"
	.string "from ERIKA.$"

.global Ciudad_Azulona_Gimnasio_Text_ExplainTM19
Ciudad_Azulona_Gimnasio_Text_ExplainTM19::
	.string "TM19 contains GIGA DRAIN.\p"
	.string "Half the damage it inflicts is\n"
	.string "drained to heal your POKéMON.\p"
	.string "Wouldn't you agree that it's a\n"
	.string "wonderful move?$"

.global Ciudad_Azulona_Gimnasio_Text_ShouldMakeRoomForThis
Ciudad_Azulona_Gimnasio_Text_ShouldMakeRoomForThis::
	.string "You should make room for this.$"

.global Ciudad_Azulona_Gimnasio_Text_KayIntro
Ciudad_Azulona_Gimnasio_Text_KayIntro::
	.string "I should tell you about this GYM.\p"
	.string "Only real ladies are allowed in\n"
	.string "here!$"

.global Ciudad_Azulona_Gimnasio_Text_KayDefeat
Ciudad_Azulona_Gimnasio_Text_KayDefeat::
	.string "You're too rough!$"

.global Ciudad_Azulona_Gimnasio_Text_KayPostBattle
Ciudad_Azulona_Gimnasio_Text_KayPostBattle::
	.string "Bleaah!\n"
	.string "I hope ERIKA wipes you out!$"

.global Ciudad_Azulona_Gimnasio_Text_BridgetIntro
Ciudad_Azulona_Gimnasio_Text_BridgetIntro::
	.string "Oh, welcome.\n"
	.string "I was getting bored.$"

.global Ciudad_Azulona_Gimnasio_Text_BridgetDefeat
Ciudad_Azulona_Gimnasio_Text_BridgetDefeat::
	.string "My makeup!$"

.global Ciudad_Azulona_Gimnasio_Text_BridgetPostBattle
Ciudad_Azulona_Gimnasio_Text_BridgetPostBattle::
	.string "GRASS-type POKéMON are tough\n"
	.string "against the WATER type.\p"
	.string "They also have an edge on ROCK-\n"
	.string "and GROUND-type POKéMON.$"

.global Ciudad_Azulona_Gimnasio_Text_TinaIntro
Ciudad_Azulona_Gimnasio_Text_TinaIntro::
	.string "…Weren't you peeking in here\n"
	.string "earlier?$"

.global Ciudad_Azulona_Gimnasio_Text_TinaDefeat
Ciudad_Azulona_Gimnasio_Text_TinaDefeat::
	.string "You're an eye-opener!$"

.global Ciudad_Azulona_Gimnasio_Text_TinaPostBattle
Ciudad_Azulona_Gimnasio_Text_TinaPostBattle::
	.string "Oh, you were looking at ERIKA…\n"
	.string "You weren't looking at me…$"

.global Ciudad_Azulona_Gimnasio_Text_TamiaIntro
Ciudad_Azulona_Gimnasio_Text_TamiaIntro::
	.string "Look, look!\n"
	.string "See my POKéMON!\p"
	.string "I like the GRASS type.\n"
	.string "I like how they're easy to raise.$"

.global Ciudad_Azulona_Gimnasio_Text_TamiaDefeat
Ciudad_Azulona_Gimnasio_Text_TamiaDefeat::
	.string "No!$"

.global Ciudad_Azulona_Gimnasio_Text_TamiaPostBattle
Ciudad_Azulona_Gimnasio_Text_TamiaPostBattle::
	.string "We only use GRASS-type POKéMON at\n"
	.string "our GYM.\p"
	.string "Why? We also use them for making\n"
	.string "flower arrangements!$"

.global Ciudad_Azulona_Gimnasio_Text_LisaIntro
Ciudad_Azulona_Gimnasio_Text_LisaIntro::
	.string "Oh, hey!\p"
	.string "We don't like BUG- or FIRE-type\n"
	.string "POKéMON in here!$"

.global Ciudad_Azulona_Gimnasio_Text_LisaDefeat
Ciudad_Azulona_Gimnasio_Text_LisaDefeat::
	.string "Oh!\n"
	.string "You!$"

.global Ciudad_Azulona_Gimnasio_Text_LisaPostBattle
Ciudad_Azulona_Gimnasio_Text_LisaPostBattle::
	.string "Our LEADER ERIKA might be quiet,\n"
	.string "but she's famous around here.$"

.global Ciudad_Azulona_Gimnasio_Text_LoriIntro
Ciudad_Azulona_Gimnasio_Text_LoriIntro::
	.string "Pleased to meet you.\n"
	.string "My hobby is POKéMON training.$"

.global Ciudad_Azulona_Gimnasio_Text_LoriDefeat
Ciudad_Azulona_Gimnasio_Text_LoriDefeat::
	.string "Oh!\n"
	.string "Splendid!$"

.global Ciudad_Azulona_Gimnasio_Text_LoriPostBattle
Ciudad_Azulona_Gimnasio_Text_LoriPostBattle::
	.string "I have a blind date coming up.\n"
	.string "I have to learn to be polite,\l"
	.string "especially if I have to battle.$"

.global Ciudad_Azulona_Gimnasio_Text_MaryIntro
Ciudad_Azulona_Gimnasio_Text_MaryIntro::
	.string "Welcome to CELADON GYM!\p"
	.string "You'd better not underestimate\n"
	.string "the nice ladies here.$"

.global Ciudad_Azulona_Gimnasio_Text_MaryDefeat
Ciudad_Azulona_Gimnasio_Text_MaryDefeat::
	.string "Oh!\n"
	.string "Beaten!$"

.global Ciudad_Azulona_Gimnasio_Text_MaryPostBattle
Ciudad_Azulona_Gimnasio_Text_MaryPostBattle::
	.string "I didn't bring my best POKéMON.\n"
	.string "Wait until next time!$"

.global Ciudad_Azulona_Gimnasio_Text_GimnasioStatue
Ciudad_Azulona_Gimnasio_Text_GimnasioStatue::
	.string "CELADON POKéMON GYM\n"
	.string "LEADER: ERIKA\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global Ciudad_Azulona_Gimnasio_Text_GimnasioStatuePlayerWon
Ciudad_Azulona_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "CELADON POKéMON GYM\n"
	.string "LEADER: ERIKA\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"










