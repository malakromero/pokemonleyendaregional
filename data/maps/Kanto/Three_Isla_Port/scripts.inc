.global Three_Isla_Port_MapScripts
Three_Isla_Port_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Three_Isla_Port_OnTransition
	.byte 0

.global Three_Isla_Port_OnTransition
Three_Isla_Port_OnTransition::
	clearflag FLAG_SYS_PC_STORAGE_DISABLED
	setflag FLAG_SEVII_DETOUR_FINISHED
	end

.global Three_Isla_Port_EventScript_Woman
Three_Isla_Port_EventScript_Woman::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_TWO_ISLA_JOYFUL_GAME_CORNER, 2, Three_Isla_Port_EventScript_WomanLostelleFound
	goto_if_ge VAR_MAP_SCENE_THREE_ISLA, 4, Three_Isla_Port_EventScript_WomanBikersGone
	msgbox Three_Isla_Port_Text_IllCallThePolice
	release
	end

.global Three_Isla_Port_EventScript_WomanLostelleFound
Three_Isla_Port_EventScript_WomanLostelleFound::
	msgbox Three_Isla_Port_Text_EverythingTurnedOutForBest
	release
	end

.global Three_Isla_Port_EventScript_WomanBikersGone
Three_Isla_Port_EventScript_WomanBikersGone::
	msgbox Three_Isla_Port_Text_ThankGoodnessBikersGone
	release
	end

.global Three_Isla_Port_EventScript_Biker1
Three_Isla_Port_EventScript_Biker1::
	msgbox Three_Isla_Port_Text_WereKantoRiderFederation, MSGBOX_NPC
	end

.global Three_Isla_Port_EventScript_Biker2
Three_Isla_Port_EventScript_Biker2::
	lock
	msgbox Three_Isla_Port_Text_ForkOverMoney
	release
	end

.global Three_Isla_Port_Text_WereKantoRiderFederation
Three_Isla_Port_Text_WereKantoRiderFederation::
	.string "We're the KANTO RIDER FEDERATION!\n"
	.string "Vroom! Vavavavooom! Vroom!\p"
	.string "My bike's wimpy, so I have to\n"
	.string "make exhaust noises myself!$"

.global Three_Isla_Port_Text_ForkOverMoney
Three_Isla_Port_Text_ForkOverMoney::
	.string "Hey, hey, lady!\n"
	.string "Fork over some spending money!$"

.global Three_Isla_Port_Text_IllCallThePolice
Three_Isla_Port_Text_IllCallThePolice::
	.string "Aiyeeh!\p"
	.string "Wh-who are you?!\n"
	.string "I… I'll call the police!$"

.global Three_Isla_Port_Text_ThankGoodnessBikersGone
Three_Isla_Port_Text_ThankGoodnessBikersGone::
	.string "Those BIKERS…\n"
	.string "Are they gone?\p"
	.string "Oh, thank goodness!\n"
	.string "They certainly had me terrified!$"

.global Three_Isla_Port_Text_EverythingTurnedOutForBest
Three_Isla_Port_Text_EverythingTurnedOutForBest::
	.string "Those BIKERS ran off, and\n"
	.string "LOSTELLE was found safe.\p"
	.string "Everything turned out for the best!$"

