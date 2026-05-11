Ruta_29_EventScript_Tuscany::
	lock
	faceplayer
	goto_if_unset FLAG_RECEIVED_SILK_SCARF_FROM_TUSCANY, Ruta_29_EventScript_Tuscany_2
	msgbox Ruta_29_EventScript_Tuscany_Text_4
Ruta_29_EventScript_Tuscany_1:
	release
	return

Ruta_29_EventScript_Tuscany_2:
	gettime
	compare VAR_0x8003, 2
	goto_if_eq Ruta_29_EventScript_Tuscany_5
	msgbox Ruta_29_EventScript_Tuscany_Text_3
	goto Ruta_29_EventScript_Tuscany_1

Ruta_29_EventScript_Tuscany_5:
	goto_if_unset FLAG_MET_TUSCANY_OF_TUESDAY, Ruta_29_EventScript_Tuscany_9
	msgbox Ruta_29_EventScript_Tuscany_Text_1
Ruta_29_EventScript_Tuscany_8:
	giveitem ITEM_SILK_SCARF
	compare VAR_RESULT, 0
	goto_if_eq Ruta_29_EventScript_Tuscany_13
Ruta_29_EventScript_Tuscany_12:
	setflag FLAG_RECEIVED_SILK_SCARF_FROM_TUSCANY
	msgbox Ruta_29_EventScript_Tuscany_Text_2
	goto Ruta_29_EventScript_Tuscany_1

Ruta_29_EventScript_Tuscany_9:
	msgbox Ruta_29_EventScript_Tuscany_Text_0
	setflag FLAG_MET_TUSCANY_OF_TUESDAY
	goto Ruta_29_EventScript_Tuscany_8

Ruta_29_EventScript_Tuscany_13:
	goto Common_EventScript_ShowBagIsFull
	goto Ruta_29_EventScript_Tuscany_12


Ruta_29_MapScripts:: @ 81EBCBA
	map_script 3, Ruta_29_MapScript1_Type3
	map_script 2, Ruta_29_MapScript2_Type2
	.byte 0

Ruta_29_MapScript1_Type3: @ 81EBCC5
	call Ruta_29_MapScript1_CheckForTuscany
	end

Ruta_29_MapScript1_CheckForTuscany:
	goto_if_unset FLAG_BADGE01_GET, Ruta_29_EventScript_HideTuscany
	gettime
	compare VAR_0x8003, 2
	goto_if_ne Ruta_29_EventScript_HideTuscany
	clearflag FLAG_HIDE_RUTA_29_TUSCANY
	return

Ruta_29_EventScript_HideTuscany:
	setflag FLAG_HIDE_RUTA_29_TUSCANY
	return

Ruta_29_MapScript2_Type2:
	.2byte 0

Ruta_29_EventScript_Youngster::
	msgbox Ruta_29_Text_Youngster, MSGBOX_NPC
	end

Ruta_29_EventScript_LedgeGirl::
	msgbox Ruta_29_Text_LedgeGirl, MSGBOX_NPC
	end

Ruta_29_EventScript_FatMan::
	msgbox Ruta_29_Text_FatMan, MSGBOX_NPC
	end

Ruta_29_EventScript_WaitingMan::
	lock
	faceplayer
	gettime
	compare VAR_0x8002, 3
	goto_if_eq Ruta_29_EventScript_ManWaitingForMorning
	msgbox Ruta_29_Text_WaitingForNight
	release
	end

Ruta_29_EventScript_ManWaitingForMorning::
	msgbox Ruta_29_Text_WaitingForMorning
	release
	end

Ruta_29_EventScript_DirectionSign::
	msgbox Ruta_29_Text_DirectionSign, MSGBOX_SIGN
	end

Ruta_29_EventScript_Dude::
	lock
	faceplayer
	goto_if_set FLAG_LEARNED_TO_CATCH_POKEMON, Ruta_29_EventScript_Dude_NothingToTeach
	goto_if_unset FLAG_GAVE_MYSTERY_EGG_TO_ELM, Ruta_29_EventScript_Dude_NothingToTeach
	msgbox Ruta_29_Text_Dude_HowAboutNow, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq Ruta_29_EventScript_Dude_CatchingTutorialRejected
	closemessage
	special StartDudeTutorialBattle
	waitstate
	lock @ hack
	msgbox Ruta_29_Text_Dude_CatchingOutro
	setflag FLAG_LEARNED_TO_CATCH_POKEMON
	release
	end

Ruta_29_EventScript_Dude_CatchingTutorialRejected:
	msgbox Ruta_29_Text_Dude_CatchingTutRejected
	release
	end

Ruta_29_EventScript_Dude_NothingToTeach:
	msgbox Ruta_29_Text_PokemonInTheGrass
	release
	end

Ruta_29_EventScript_CatchingTutorial1::
	lockall
	setvar VAR_TEMP_1, 0
	turnobject 1, 2
	playse SE_PIN
	applymovement 1, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement 1, Common_Movement_Delay48
	waitmovement 0
	applymovement 1, Ruta_29_Movement_DudeToPlayerTop
	waitmovement 0
	goto Ruta_29_EventScript_CatchingTutorialMain

Ruta_29_Movement_DudeToPlayerTop:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

Ruta_29_EventScript_CatchingTutorial2::
	lockall
	setvar VAR_TEMP_1, 1
	turnobject 1, 2
	playse SE_PIN
	applymovement 1, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement 1, Common_Movement_Delay48
	waitmovement 0
	applymovement 1, Ruta_29_Movement_DudeToPlayerMiddleTop
	waitmovement 0
	goto Ruta_29_EventScript_CatchingTutorialMain

Ruta_29_Movement_DudeToPlayerMiddleTop:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

Ruta_29_EventScript_CatchingTutorial3::
	lockall
	setvar VAR_TEMP_1, 2
	turnobject 1, 2
	playse SE_PIN
	applymovement 1, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement 1, Common_Movement_Delay48
	waitmovement 0
	applymovement 1, Ruta_29_Movement_DudeToPlayerMiddleBottom
	waitmovement 0
	goto Ruta_29_EventScript_CatchingTutorialMain

Ruta_29_Movement_DudeToPlayerMiddleBottom:
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

Ruta_29_EventScript_CatchingTutorial4::
	lockall
	setvar VAR_TEMP_1, 3
	turnobject 1, 2
	playse SE_PIN
	applymovement 1, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement 1, Common_Movement_Delay48
	waitmovement 0
	applymovement 1, Ruta_29_Movement_DudeToPlayerBottom
	waitmovement 0
	goto Ruta_29_EventScript_CatchingTutorialMain

Ruta_29_Movement_DudeToPlayerBottom:
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

Ruta_29_EventScript_CatchingTutorialMain:
	textcolor MSG_COLOR_BLUE
	setflag FLAG_DUDE_TALKED_TO_YOU
	setvar VAR_ROUTE29_STATE, 2
	msgbox Ruta_29_Text_Dude_CatchingIntro, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq Ruta_29_EventScript_CatchingTutorialRejected
	closemessage
	compare VAR_TEMP_1, 0
	call_if_eq Ruta_29_EventScript_DudeAndPlayerWalkFromTop
	compare VAR_TEMP_1, 1
	call_if_eq Ruta_29_EventScript_DudeAndPlayerWalkFromMiddleTop
	compare VAR_TEMP_1, 2
	call_if_eq Ruta_29_EventScript_DudeAndPlayerWalkFromMiddleBottom
	compare VAR_TEMP_1, 3
	call_if_eq Ruta_29_EventScript_DudeAndPlayerWalkFromBottom
	special StartDudeTutorialBattle
	waitstate
	turnobject 1, 2
	msgbox Ruta_29_Text_Dude_CatchingOutro
	setflag FLAG_LEARNED_TO_CATCH_POKEMON
	releaseall
	end

Ruta_29_EventScript_DudeAndPlayerWalkFromTop:
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_29_Movement_PlayerFromTop
	applymovement 1, Ruta_29_Movement_DudeFromTop
	waitmovement 0
	return

Ruta_29_Movement_PlayerFromTop:
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Ruta_29_EventScript_DudeAndPlayerWalkFromMiddleTop:
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_29_Movement_PlayerFromMiddleTop
	applymovement 1, Ruta_29_Movement_DudeFromMiddleTop
	waitmovement 0
	return

Ruta_29_Movement_PlayerFromMiddleTop:
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	step_end

Ruta_29_EventScript_DudeAndPlayerWalkFromMiddleBottom:
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_29_Movement_PlayerFromMiddleBottom
	applymovement 1, Ruta_29_Movement_DudeFromMiddleBottom
	waitmovement 0
	return

Ruta_29_Movement_PlayerFromMiddleBottom:
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

Ruta_29_EventScript_DudeAndPlayerWalkFromBottom:
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_29_Movement_PlayerFromBottom
	applymovement 1, Ruta_29_Movement_DudeFromBottom
	waitmovement 0
	return

Ruta_29_Movement_PlayerFromBottom:
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

Ruta_29_EventScript_CatchingTutorialRejected:
	msgbox Ruta_29_Text_Dude_CatchingTutRejected
	closemessage
	compare VAR_TEMP_1, 0
	call_if_eq Ruta_29_EventScript_DudeWalkBackFromTop
	compare VAR_TEMP_1, 1
	call_if_eq Ruta_29_EventScript_DudeWalkBackFromMiddleTop
	compare VAR_TEMP_1, 2
	call_if_eq Ruta_29_EventScript_DudeWalkBackFromMiddleBottom
	compare VAR_TEMP_1, 3
	call_if_eq Ruta_29_EventScript_DudeWalkBackFromBottom
	releaseall
	end

Ruta_29_EventScript_DudeWalkBackFromTop:
	applymovement 1, Ruta_29_Movement_DudeFromTop
	waitmovement 0
	return

Ruta_29_Movement_DudeFromTop:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Ruta_29_EventScript_DudeWalkBackFromMiddleTop:
	applymovement 1, Ruta_29_Movement_DudeFromMiddleTop
	waitmovement 0
	return

Ruta_29_Movement_DudeFromMiddleTop:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Ruta_29_EventScript_DudeWalkBackFromMiddleBottom:
	applymovement 1, Ruta_29_Movement_DudeFromMiddleBottom
	waitmovement 0
	return

Ruta_29_Movement_DudeFromMiddleBottom:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	step_end

Ruta_29_EventScript_DudeWalkBackFromBottom:
	applymovement 1, Ruta_29_Movement_DudeFromBottom
	waitmovement 0
	return

Ruta_29_Movement_DudeFromBottom:
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

Ruta_29_Text_Youngster:
	.string "Yo.\n"
	.string "How are your POKéMON?\p"
	.string "If they're weak and not ready for\n"
	.string "battle, keep out of the grass.$"

Ruta_29_Text_LedgeGirl:
	.string "See those ledges?\n"
	.string "It's scary to jump off them.\p"
	.string "But you can go to NEW BARK without\n"
	.string "walking through the grass.$"

Ruta_29_Text_FatMan:
	.string "I wanted to take a break, so I\n"
	.string "saved to record my progress.$"

Ruta_29_Text_WaitingForNight:
	.string "I'm waiting for POKéMON that appear\n"
	.string "only at night.$"

Ruta_29_Text_WaitingForMorning:
	.string "I'm waiting for POKéMON that appear\n"
	.string "only in the morning.$"

Ruta_29_Text_PokemonInTheGrass:
	.string "POKéMON hide in the grass.\n"
	.string "Who knows when they'll pop out…$"

Ruta_29_Text_Dude_CatchingIntro:
	.string "I've seen you a couple times.\n"
	.string "How many POKéMON have you caught?\p"
	.string "Would you like me to show you how\n"
	.string "to catch POKéMON?$"

Ruta_29_Text_Dude_CatchingOutro:
	.string "That's how you do it.\p"
	.string "If you weaken them first, POKéMON\n"
	.string "are easier to catch.$"

Ruta_29_Text_Dude_HowAboutNow:
	.string "Huh? You want me to show you how\n"
	.string "to catch POKéMON?$"

Ruta_29_Text_Dude_CatchingTutRejected:
	.string "Oh.\n"
	.string "Fine, then.\p"
	.string "Anyway, if you want to catch\n"
	.string "POKéMON, you have to walk a lot.$"

Ruta_29_Text_DirectionSign:
	.string "ROUTE 29\n"
	.string "CHERRYGROVE CITY - NEW BARK TOWN$"

Ruta_29_EventScript_Tuscany_Text_0:
	.string "TUSCANY: I do believe that this\n"
	.string "is the first time we've met?\p"
	.string "Please allow me to introduce\n"
	.string "myself.\p"
	.string "I am TUSCANY of TUESDAY.\p"
	.string "By way of introduction, please\n"
	.string "accept this gift, a SILK SCARF.$"

Ruta_29_EventScript_Tuscany_Text_1:
	.string "TUSCANY: By way of introduction,\n"
	.string "please accept this gift, a\l"
	.string "SILK SCARF.$"

Ruta_29_EventScript_Tuscany_Text_2:
	.string "TUSCANY: Wouldn't you agree that\n"
	.string "it is most adorable?\p"
	.string "It strengthens NORMAL-type moves.\n"
	.string "I am certain it will be of use.$"

Ruta_29_EventScript_Tuscany_Text_3:
	.string "TUSCANY: Today is not TUESDAY.\n"
	.string "That is unfortunate…$"

Ruta_29_EventScript_Tuscany_Text_4:
	.string "TUSCANY: Have you met MONICA,\n"
	.string "my older sister?\l"
	.string "Or my younger brother, WESLEY?\p"
	.string "I am the second of seven children.$"
