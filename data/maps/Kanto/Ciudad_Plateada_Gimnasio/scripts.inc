.global Ciudad_Plateada_Gimnasio_MapScripts
Ciudad_Plateada_Gimnasio_MapScripts::
	.byte 0

.global Ciudad_Plateada_Gimnasio_EventScript_Brock
Ciudad_Plateada_Gimnasio_EventScript_Brock::
	famechecker FAMECHECKER_BROCK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_BROCK, Ciudad_Plateada_Gimnasio_Text_BrockIntro, Ciudad_Plateada_Gimnasio_Text_BrockDefeat, Ciudad_Plateada_Gimnasio_EventScript_DefeatedBrock, NO_MUSIC
	goto_if_unset FLAG_GOT_TM39_FROM_BROCK, Ciudad_Plateada_Gimnasio_EventScript_GiveTM39
	msgbox Ciudad_Plateada_Gimnasio_Text_BrockPostBattle
	release
	end

.global Ciudad_Plateada_Gimnasio_EventScript_DefeatedBrock
Ciudad_Plateada_Gimnasio_EventScript_DefeatedBrock::
	famechecker FAMECHECKER_BROCK, 1
	setflag FLAG_DEFEATED_BROCK
	setflag FLAG_BADGE01_GET
	setvar VAR_MAP_SCENE_PLATEADA_CIUDAD, 1
	setflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	clearflag FLAG_HIDE_PEWTER_CITY_RUNNING_SHOES_GUY
	set_gym_trainers_frlg 1
	goto Ciudad_Plateada_Gimnasio_EventScript_GiveTM39
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GiveTM39
Ciudad_Plateada_Gimnasio_EventScript_GiveTM39::
	msgbox Ciudad_Plateada_Gimnasio_Text_TakeThisWithYou
	checkitemspace ITEM_TM39
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Plateada_Gimnasio_EventScript_NoRoomForTM39
	giveitem_msg Ciudad_Plateada_Gimnasio_Text_ReceivedTM39FromBrock, ITEM_TM39
	setflag FLAG_GOT_TM39_FROM_BROCK
	msgbox Ciudad_Plateada_Gimnasio_Text_ExplainTM39
	release
	end

.global Ciudad_Plateada_Gimnasio_EventScript_NoRoomForTM39
Ciudad_Plateada_Gimnasio_EventScript_NoRoomForTM39::
	msgbox Ciudad_Plateada_Gimnasio_Text_DontHaveRoomForThis
	release
	end

.global Ciudad_Plateada_Gimnasio_EventScript_Liam
Ciudad_Plateada_Gimnasio_EventScript_Liam::
	trainerbattle_single TRAINER_CAMPER_LIAM, Ciudad_Plateada_Gimnasio_Text_LiamIntro, Ciudad_Plateada_Gimnasio_Text_LiamDefeat
	msgbox Ciudad_Plateada_Gimnasio_Text_LiamPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GymGuy
Ciudad_Plateada_Gimnasio_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BROCK, Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyPostVictory
	msgbox Ciudad_Plateada_Gimnasio_Text_LetMeTakeYouToTheTop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyTakeMeToTop
	goto_if_eq VAR_RESULT, NO, Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyDontTakeMeToTop
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GymGuyPostVictory
Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyPostVictory::
	msgbox Ciudad_Plateada_Gimnasio_Text_YoureChampMaterial
	release
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GymGuyTakeMeToTop
Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyTakeMeToTop::
	msgbox Ciudad_Plateada_Gimnasio_Text_LetsGetHappening
	goto Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyAdvice
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GymGuyDontTakeMeToTop
Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyDontTakeMeToTop::
	msgbox Ciudad_Plateada_Gimnasio_Text_ItsFreeLetsGetHappening
	goto Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyAdvice
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GymGuyAdvice
Ciudad_Plateada_Gimnasio_EventScript_GimnasioGuyAdvice::
	msgbox Ciudad_Plateada_Gimnasio_Text_TryDifferentPartyOrders
	release
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GymStatue
Ciudad_Plateada_Gimnasio_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, Ciudad_Plateada_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox Ciudad_Plateada_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global Ciudad_Plateada_Gimnasio_EventScript_GymStatuePostVictory
Ciudad_Plateada_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox Ciudad_Plateada_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global Ciudad_Plateada_Gimnasio_Text_BrockIntro
Ciudad_Plateada_Gimnasio_Text_BrockIntro::
	.string "So, you're here. I'm BROCK.\n"
	.string "I'm PEWTER's GYM LEADER.\p"
	.string "My rock-hard willpower is evident\n"
	.string "even in my POKéMON.\p"
	.string "My POKéMON are all rock hard, and\n"
	.string "have true-grit determination.\p"
	.string "That's right - my POKéMON are all\n"
	.string "the ROCK type!\p"
	.string "Fuhaha! You're going to challenge\n"
	.string "me knowing that you'll lose?\p"
	.string "That's the TRAINER's honor that\n"
	.string "compels you to challenge me.\p"
	.string "Fine, then!\n"
	.string "Show me your best!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global Ciudad_Plateada_Gimnasio_Text_BrockDefeat
Ciudad_Plateada_Gimnasio_Text_BrockDefeat::
	.string "I took you for granted, and so\n"
	.string "I lost.\p"
	.string "As proof of your victory, I confer\n"
	.string "on you this…the official POKéMON\l"
	.string "LEAGUE BOULDERBADGE.\p"
	.string "{FONT_NORMAL}{PLAYER} received the BOULDERBADGE\n"
	.string "from BROCK!{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}\p"
	.string "{FONT_MALE}Just having the BOULDERBADGE makes\n"
	.string "your POKéMON more powerful.\p"
	.string "It also enables the use of the\n"
	.string "move FLASH outside of battle.\p"
	.string "Of course, a POKéMON must know the\n"
	.string "move FLASH to use it.$"

.global Ciudad_Plateada_Gimnasio_Text_TakeThisWithYou
Ciudad_Plateada_Gimnasio_Text_TakeThisWithYou::
	.string "Wait!\n"
	.string "Take this with you.$"

.global Ciudad_Plateada_Gimnasio_Text_ReceivedTM39FromBrock
Ciudad_Plateada_Gimnasio_Text_ReceivedTM39FromBrock::
	.string "{PLAYER} received TM39\n"
	.string "from BROCK.$"

.global Ciudad_Plateada_Gimnasio_Text_ExplainTM39
Ciudad_Plateada_Gimnasio_Text_ExplainTM39::
	.string "A TM, Technical Machine, contains a\n"
	.string "technique for POKéMON.\p"
	.string "Using a TM teaches the move it\n"
	.string "contains to a POKéMON.\p"
	.string "A TM is good for only one use.\p"
	.string "So, when you use one, pick the\n"
	.string "POKéMON carefully.\p"
	.string "Anyways…\n"
	.string "TM39 contains ROCK TOMB.\p"
	.string "It hurls boulders at the foe and\n"
	.string "lowers its SPEED.$"

.global Ciudad_Plateada_Gimnasio_Text_BrockPostBattle
Ciudad_Plateada_Gimnasio_Text_BrockPostBattle::
	.string "There are all kinds of TRAINERS in\n"
	.string "this huge world of ours.\p"
	.string "You appear to be very gifted as a\n"
	.string "POKéMON TRAINER.\p"
	.string "So let me make a suggestion.\p"
	.string "Go to the GYM in CERULEAN and test\n"
	.string "your abilities.$"

.global Ciudad_Plateada_Gimnasio_Text_DontHaveRoomForThis
Ciudad_Plateada_Gimnasio_Text_DontHaveRoomForThis::
	.string "You don't have room for this.$"

.global Ciudad_Plateada_Gimnasio_Text_LiamIntro
Ciudad_Plateada_Gimnasio_Text_LiamIntro::
	.string "Stop right there, kid!\p"
	.string "You're ten thousand light-years \n"
	.string "from facing BROCK!$"

.global Ciudad_Plateada_Gimnasio_Text_LiamDefeat
Ciudad_Plateada_Gimnasio_Text_LiamDefeat::
	.string "Darn!\p"
	.string "Light-years isn't time…\n"
	.string "It measures distance!$"

.global Ciudad_Plateada_Gimnasio_Text_LiamPostBattle
Ciudad_Plateada_Gimnasio_Text_LiamPostBattle::
	.string "You're pretty hot.\n"
	.string "…But not as hot as BROCK!$"

.global Ciudad_Plateada_Gimnasio_Text_LetMeTakeYouToTheTop
Ciudad_Plateada_Gimnasio_Text_LetMeTakeYouToTheTop::
	.string "Hiya!\n"
	.string "Do you want to dream big?\p"
	.string "Do you dare to dream of becoming\n"
	.string "the POKéMON champ?\p"
	.string "I'm no TRAINER, but I can advise\n"
	.string "you on how to win.\p"
	.string "Let me take you to the top!$"

.global Ciudad_Plateada_Gimnasio_Text_LetsGetHappening
Ciudad_Plateada_Gimnasio_Text_LetsGetHappening::
	.string "All right!\n"
	.string "Let's get happening!$"

.global Ciudad_Plateada_Gimnasio_Text_TryDifferentPartyOrders
Ciudad_Plateada_Gimnasio_Text_TryDifferentPartyOrders::
	.string "The first POKéMON out in a match is\n"
	.string "at the left of the POKéMON LIST.\p"
	.string "By changing the order of POKéMON,\n"
	.string "you may gain an advantage.\p"
	.string "Try different orders to suit your\n"
	.string "opponent's party.$"

.global Ciudad_Plateada_Gimnasio_Text_ItsFreeLetsGetHappening
Ciudad_Plateada_Gimnasio_Text_ItsFreeLetsGetHappening::
	.string "It's a free service!\n"
	.string "Let's get happening!$"

.global Ciudad_Plateada_Gimnasio_Text_YoureChampMaterial
Ciudad_Plateada_Gimnasio_Text_YoureChampMaterial::
	.string "Just as I thought!\n"
	.string "You're POKéMON champ material!$"

.global Ciudad_Plateada_Gimnasio_Text_GimnasioStatue
Ciudad_Plateada_Gimnasio_Text_GimnasioStatue::
	.string "PEWTER POKéMON GYM\n"
	.string "LEADER: BROCK\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global Ciudad_Plateada_Gimnasio_Text_GimnasioStatuePlayerWon
Ciudad_Plateada_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "PEWTER POKéMON GYM\n"
	.string "LEADER: BROCK\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"





