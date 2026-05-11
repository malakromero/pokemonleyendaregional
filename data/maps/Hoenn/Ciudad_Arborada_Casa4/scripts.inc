Ciudad_Arborada_Casa4_MapScripts::
	.byte 0

Ciudad_Arborada_Casa4_EventScript_Woman::
	msgbox Ciudad_Arborada_Casa4_Text_BringsWorldCloserTogether, MSGBOX_NPC
	end

Ciudad_Arborada_Casa4_EventScript_Boy::
	lockall
	goto_if_set FLAG_RECEIVED_MENTAL_HERB, Ciudad_Arborada_Casa4_EventScript_ReceivedMentalHerb
	goto_if_set FLAG_WINGULL_DELIVERED_MAIL, Ciudad_Arborada_Casa4_EventScript_WingullReturned
	goto_if_set FLAG_WINGULL_SENT_ON_ERRAND, Ciudad_Arborada_Casa4_EventScript_WingullOnErrand
	msgbox Ciudad_Arborada_Casa4_Text_GoBirdPokemon, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_WINGULL_SENT_ON_ERRAND
	clearflag FLAG_HIDE_MOSSDEEP_CITY_HOUSE_2_WINGULL
	applymovement LOCALID_FORTREE_HOUSE_WINGULL, Ciudad_Arborada_Casa4_Movement_WingullExit
	waitmovement 0
	removeobject LOCALID_FORTREE_HOUSE_WINGULL
	releaseall
	end

Ciudad_Arborada_Casa4_EventScript_WingullOnErrand::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Arborada_Casa4_Text_AskedWingullToRunErrand, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arborada_Casa4_EventScript_WingullReturned::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Arborada_Casa4_Text_WelcomeWingullTakeMentalHerb, MSGBOX_DEFAULT
	giveitem ITEM_MENTAL_HERB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MENTAL_HERB
	releaseall
	end

Ciudad_Arborada_Casa4_EventScript_ReceivedMentalHerb::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Arborada_Casa4_Text_FriendsFarAwayThanksToWingull, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Arborada_Casa4_Movement_WingullExit:
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_down
	delay_8
	step_end

Ciudad_Arborada_Casa4_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Ciudad_Arborada_Casa4_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ciudad_Arborada_Casa4_Text_BringsWorldCloserTogether:
	.string "By being together with POKéMON,\n"
	.string "people make more and more friends.\p"
	.string "And that brings the world closer\n"
	.string "together. I think it's wonderful!$"

Ciudad_Arborada_Casa4_Text_GoBirdPokemon:
	.string "There!\n"
	.string "Go, BIRD POKéMON!$"

Ciudad_Arborada_Casa4_Text_AskedWingullToRunErrand:
	.string "Heheh, I asked my WINGULL to run\n"
	.string "an errand for me.$"

Ciudad_Arborada_Casa4_Text_WelcomeWingullTakeMentalHerb:
	.string "Good!\n"
	.string "Welcome back, WINGULL!\p"
	.string "Huh? What is this?\n"
	.string "What is it holding?\p"
	.string "A MENTAL HERB?\n"
	.string "It must have picked it up somewhere.\p"
	.string "But I'm not a TRAINER, so you can\n"
	.string "have it.$"

Ciudad_Arborada_Casa4_Text_FriendsFarAwayThanksToWingull:
	.string "Thanks to my WINGULL, I have friends\n"
	.string "who live far away.$"

Ciudad_Arborada_Casa4_Text_Wingull:
	.string "WINGULL: Pihyoh!$"

