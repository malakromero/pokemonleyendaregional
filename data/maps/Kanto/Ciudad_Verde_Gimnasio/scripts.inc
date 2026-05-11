.global Ciudad_Verde_Gimnasio_MapScripts
Ciudad_Verde_Gimnasio_MapScripts::
	.byte 0

.global Ciudad_Verde_Gimnasio_EventScript_Giovanni
Ciudad_Verde_Gimnasio_EventScript_Giovanni::
	famechecker FAMECHECKER_GIOVANNI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_GIOVANNI, Ciudad_Verde_Gimnasio_Text_GiovanniIntro, Ciudad_Verde_Gimnasio_Text_GiovanniDefeat, Ciudad_Verde_Gimnasio_EventScript_DefeatedGiovanni, NO_MUSIC
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, Ciudad_Verde_Gimnasio_EventScript_GiveTM26
	msgbox Ciudad_Verde_Gimnasio_Text_GiovanniPostBattle
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_VIRIDIAN_GIOVANNI
	fadescreen FADE_FROM_BLACK
	release
	end

.global Ciudad_Verde_Gimnasio_EventScript_DefeatedGiovanni
Ciudad_Verde_Gimnasio_EventScript_DefeatedGiovanni::
	famechecker FAMECHECKER_GIOVANNI, 3
	setflag FLAG_HIDE_MISC_KANTO_ROCKETS
	setflag FLAG_DEFEATED_LEADER_GIOVANNI
	setflag FLAG_BADGE08_GET
	setvar VAR_MAP_SCENE_RUTA_22, 3
	set_gym_trainers_frlg 8
	goto Ciudad_Verde_Gimnasio_EventScript_GiveTM26
	end

.global Ciudad_Verde_Gimnasio_EventScript_GiveTM26
Ciudad_Verde_Gimnasio_EventScript_GiveTM26::
	msgbox Ciudad_Verde_Gimnasio_Text_ExplainEarthBadgeTakeThis
	checkitemspace ITEM_TM26
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Verde_Gimnasio_EventScript_NoRoomForTM26
	giveitem_msg Ciudad_Verde_Gimnasio_Text_ReceivedTM26FromGiovanni, ITEM_TM26
	setflag FLAG_GOT_TM26_FROM_GIOVANNI
	msgbox Ciudad_Verde_Gimnasio_Text_ExplainTM26
	release
	end

.global Ciudad_Verde_Gimnasio_EventScript_NoRoomForTM26
Ciudad_Verde_Gimnasio_EventScript_NoRoomForTM26::
	msgbox Ciudad_Verde_Gimnasio_Text_YouDoNotHaveSpace
	release
	end

.global Ciudad_Verde_Gimnasio_EventScript_Jason
Ciudad_Verde_Gimnasio_EventScript_Jason::
	trainerbattle_single TRAINER_TAMER_JASON, Ciudad_Verde_Gimnasio_Text_JasonIntro, Ciudad_Verde_Gimnasio_Text_JasonDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_JasonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_Cole
Ciudad_Verde_Gimnasio_EventScript_Cole::
	trainerbattle_single TRAINER_TAMER_COLE, Ciudad_Verde_Gimnasio_Text_ColeIntro, Ciudad_Verde_Gimnasio_Text_ColeDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_ColePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_Atsushi
Ciudad_Verde_Gimnasio_EventScript_Atsushi::
	trainerbattle_single TRAINER_BLACK_BELT_ATSUSHI, Ciudad_Verde_Gimnasio_Text_AtsushiIntro, Ciudad_Verde_Gimnasio_Text_AtsushiDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_Kiyo
Ciudad_Verde_Gimnasio_EventScript_Kiyo::
	trainerbattle_single TRAINER_BLACK_BELT_KIYO, Ciudad_Verde_Gimnasio_Text_KiyoIntro, Ciudad_Verde_Gimnasio_Text_KiyoDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_KiyoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_Takashi
Ciudad_Verde_Gimnasio_EventScript_Takashi::
	trainerbattle_single TRAINER_BLACK_BELT_TAKASHI, Ciudad_Verde_Gimnasio_Text_TakashiIntro, Ciudad_Verde_Gimnasio_Text_TakashiDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_TakashiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_Samuel
Ciudad_Verde_Gimnasio_EventScript_Samuel::
	trainerbattle_single TRAINER_COOLTRAINER_SAMUEL, Ciudad_Verde_Gimnasio_Text_SamuelIntro, Ciudad_Verde_Gimnasio_Text_SamuelDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_Yuji
Ciudad_Verde_Gimnasio_EventScript_Yuji::
	trainerbattle_single TRAINER_COOLTRAINER_YUJI, Ciudad_Verde_Gimnasio_Text_YujiIntro, Ciudad_Verde_Gimnasio_Text_YujiDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_Warren
Ciudad_Verde_Gimnasio_EventScript_Warren::
	trainerbattle_single TRAINER_COOLTRAINER_WARREN, Ciudad_Verde_Gimnasio_Text_WarrenIntro, Ciudad_Verde_Gimnasio_Text_WarrenDefeat
	msgbox Ciudad_Verde_Gimnasio_Text_WarrenPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Verde_Gimnasio_EventScript_GymGuy
Ciudad_Verde_Gimnasio_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LEADER_GIOVANNI, Ciudad_Verde_Gimnasio_EventScript_GimnasioGuyPostVictory
	msgbox Ciudad_Verde_Gimnasio_Text_GimnasioGuyAdvice
	release
	end

.global Ciudad_Verde_Gimnasio_EventScript_GymGuyPostVictory
Ciudad_Verde_Gimnasio_EventScript_GimnasioGuyPostVictory::
	famechecker FAMECHECKER_GIOVANNI, 4
	msgbox Ciudad_Verde_Gimnasio_Text_GimnasioGuyPostVictory
	release
	end

.global Ciudad_Verde_Gimnasio_EventScript_GymStatue
Ciudad_Verde_Gimnasio_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, Ciudad_Verde_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox Ciudad_Verde_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global Ciudad_Verde_Gimnasio_EventScript_GymStatuePostVictory
Ciudad_Verde_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox Ciudad_Verde_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global Ciudad_Verde_Gimnasio_Text_GiovanniIntro
Ciudad_Verde_Gimnasio_Text_GiovanniIntro::
	.string "Fwahahaha!\n"
	.string "Welcome to my hideout!\p"
	.string "It shall be so until I can restore\n"
	.string "TEAM ROCKET to its former glory.\p"
	.string "But, you have found me again.\n"
	.string "So be it.\l"
	.string "This time, I'm not holding back!\p"
	.string "Once more, you shall face\n"
	.string "GIOVANNI, the greatest TRAINER!{PLAY_BGM}{MUS_RG_ENCOUNTER_ROCKET}$"

.global Ciudad_Verde_Gimnasio_Text_GiovanniDefeat
Ciudad_Verde_Gimnasio_Text_GiovanniDefeat::
	.string "Ha!\n"
	.string "That was a truly intense fight.\l"
	.string "You have won!\p"
	.string "As proof, here is the EARTHBADGE!\n"
	.string "{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}$"

.global Ciudad_Verde_Gimnasio_Text_GiovanniPostBattle
Ciudad_Verde_Gimnasio_Text_GiovanniPostBattle::
	.string "Having lost in this fashion, \n"
	.string "I can't face my followers.\l"
	.string "I have betrayed their trust.\p"
	.string "As of today, TEAM ROCKET is\n"
	.string "finished forever!\p"
	.string "As for myself, I shall dedicate\n"
	.string "my life to training again.\p"
	.string "Let us meet again someday!\n"
	.string "Farewell!$"

.global Ciudad_Verde_Gimnasio_Text_ExplainEarthBadgeTakeThis
Ciudad_Verde_Gimnasio_Text_ExplainEarthBadgeTakeThis::
	.string "The EARTHBADGE makes POKéMON of\n"
	.string "any level obey without question.\p"
	.string "It is evidence of your mastery as\n"
	.string "a POKéMON TRAINER.\p"
	.string "With it, you can challenge the\n"
	.string "POKéMON LEAGUE.\p"
	.string "Also, take this TM.\p"
	.string "Consider it a gift for your POKéMON\n"
	.string "LEAGUE challenge.$"

.global Ciudad_Verde_Gimnasio_Text_ReceivedTM26FromGiovanni
Ciudad_Verde_Gimnasio_Text_ReceivedTM26FromGiovanni::
	.string "{PLAYER} received TM26\n"
	.string "from GIOVANNI.$"

.global Ciudad_Verde_Gimnasio_Text_ExplainTM26
Ciudad_Verde_Gimnasio_Text_ExplainTM26::
	.string "TM26 contains EARTHQUAKE.\p"
	.string "It is a powerful attack that causes\n"
	.string "a massive tremor.\p"
	.string "I made it when I ran the GYM here,\n"
	.string "far too long ago… $"

.global Ciudad_Verde_Gimnasio_Text_YouDoNotHaveSpace
Ciudad_Verde_Gimnasio_Text_YouDoNotHaveSpace::
	.string "You do not have space for this!$"

.global Ciudad_Verde_Gimnasio_Text_YujiIntro
Ciudad_Verde_Gimnasio_Text_YujiIntro::
	.string "Heh!\n"
	.string "You must be running out of steam\l"
	.string "by now!$"

.global Ciudad_Verde_Gimnasio_Text_YujiDefeat
Ciudad_Verde_Gimnasio_Text_YujiDefeat::
	.string "I ran out of gas!$"

.global Ciudad_Verde_Gimnasio_Text_YujiPostBattle
Ciudad_Verde_Gimnasio_Text_YujiPostBattle::
	.string "You'll need power to keep up with\n"
	.string "our GYM LEADER.$"

.global Ciudad_Verde_Gimnasio_Text_AtsushiIntro
Ciudad_Verde_Gimnasio_Text_AtsushiIntro::
	.string "Rrrroar!\n"
	.string "I'm working myself into a rage!$"

.global Ciudad_Verde_Gimnasio_Text_AtsushiDefeat
Ciudad_Verde_Gimnasio_Text_AtsushiDefeat::
	.string "Wargh!$"

.global Ciudad_Verde_Gimnasio_Text_AtsushiPostBattle
Ciudad_Verde_Gimnasio_Text_AtsushiPostBattle::
	.string "I'm still not worthy!$"

.global Ciudad_Verde_Gimnasio_Text_JasonIntro
Ciudad_Verde_Gimnasio_Text_JasonIntro::
	.string "POKéMON and I, we make wonderful\n"
	.string "music together!$"

.global Ciudad_Verde_Gimnasio_Text_JasonDefeat
Ciudad_Verde_Gimnasio_Text_JasonDefeat::
	.string "You are in perfect harmony!$"

.global Ciudad_Verde_Gimnasio_Text_JasonPostBattle
Ciudad_Verde_Gimnasio_Text_JasonPostBattle::
	.string "Do you know the identity of our\n"
	.string "GYM LEADER?$"

.global Ciudad_Verde_Gimnasio_Text_KiyoIntro
Ciudad_Verde_Gimnasio_Text_KiyoIntro::
	.string "Karate is the ultimate form of\n"
	.string "martial arts!$"

.global Ciudad_Verde_Gimnasio_Text_KiyoDefeat
Ciudad_Verde_Gimnasio_Text_KiyoDefeat::
	.string "Aiyah!$"

.global Ciudad_Verde_Gimnasio_Text_KiyoPostBattle
Ciudad_Verde_Gimnasio_Text_KiyoPostBattle::
	.string "If my POKéMON were as good at\n"
	.string "karate as I…$"

.global Ciudad_Verde_Gimnasio_Text_WarrenIntro
Ciudad_Verde_Gimnasio_Text_WarrenIntro::
	.string "The truly talented win with style.$"

.global Ciudad_Verde_Gimnasio_Text_WarrenDefeat
Ciudad_Verde_Gimnasio_Text_WarrenDefeat::
	.string "I lost my grip!$"

.global Ciudad_Verde_Gimnasio_Text_WarrenPostBattle
Ciudad_Verde_Gimnasio_Text_WarrenPostBattle::
	.string "The LEADER will scold me for\n"
	.string "losing this way…$"

.global Ciudad_Verde_Gimnasio_Text_TakashiIntro
Ciudad_Verde_Gimnasio_Text_TakashiIntro::
	.string "I'm the KARATE KING!\n"
	.string "Your fate rests with me!$"

.global Ciudad_Verde_Gimnasio_Text_TakashiDefeat
Ciudad_Verde_Gimnasio_Text_TakashiDefeat::
	.string "Ayah!$"

.global Ciudad_Verde_Gimnasio_Text_TakashiPostBattle
Ciudad_Verde_Gimnasio_Text_TakashiPostBattle::
	.string "The POKéMON LEAGUE?\n"
	.string "You? Don't get cocky!$"

.global Ciudad_Verde_Gimnasio_Text_ColeIntro
Ciudad_Verde_Gimnasio_Text_ColeIntro::
	.string "Your POKéMON will cower at the\n"
	.string "crack of my whip!$"

.global Ciudad_Verde_Gimnasio_Text_ColeDefeat
Ciudad_Verde_Gimnasio_Text_ColeDefeat::
	.string "Yowch!\n"
	.string "Whiplash!$"

.global Ciudad_Verde_Gimnasio_Text_ColePostBattle
Ciudad_Verde_Gimnasio_Text_ColePostBattle::
	.string "Wait!\n"
	.string "I was just careless!$"

.global Ciudad_Verde_Gimnasio_Text_SamuelIntro
Ciudad_Verde_Gimnasio_Text_SamuelIntro::
	.string "VIRIDIAN GYM was closed for a\n"
	.string "long time.\p"
	.string "But now, our LEADER is back!$"

.global Ciudad_Verde_Gimnasio_Text_SamuelDefeat
Ciudad_Verde_Gimnasio_Text_SamuelDefeat::
	.string "I was beaten?$"

.global Ciudad_Verde_Gimnasio_Text_SamuelPostBattle
Ciudad_Verde_Gimnasio_Text_SamuelPostBattle::
	.string "You can go on to the POKéMON\n"
	.string "LEAGUE only by defeating our GYM\l"
	.string "LEADER!$"

.global Ciudad_Verde_Gimnasio_Text_GimnasioGuyAdvice
Ciudad_Verde_Gimnasio_Text_GimnasioGuyAdvice::
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "Even I don't know the VIRIDIAN\n"
	.string "LEADER's identity.\p"
	.string "But one thing's certain.\n"
	.string "This will be the toughest of all\l"
	.string "the GYM LEADERS.\p"
	.string "Also, I heard that the TRAINERS\n"
	.string "here like GROUND-type POKéMON.$"

.global Ciudad_Verde_Gimnasio_Text_GimnasioGuyPostVictory
Ciudad_Verde_Gimnasio_Text_GimnasioGuyPostVictory::
	.string "Blow me away! GIOVANNI was the\n"
	.string "GYM LEADER of VIRIDIAN?$"

.global Ciudad_Verde_Gimnasio_Text_GimnasioStatue
Ciudad_Verde_Gimnasio_Text_GimnasioStatue::
	.string "VIRIDIAN POKéMON GYM\n"
	.string "LEADER: ?\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global Ciudad_Verde_Gimnasio_Text_GimnasioStatuePlayerWon
Ciudad_Verde_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "VIRIDIAN POKéMON GYM\n"
	.string "LEADER: GIOVANNI\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"












