Ruta_109Seashore_Casa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_109Seashore_Casa_OnTransition
	.byte 0

Ruta_109Seashore_Casa_OnTransition:
	setflag FLAG_LANDMARK_SEASHORE_HOUSE
	end

Ruta_109Seashore_Casa_EventScript_Owner::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_6_SODA_POP, Ruta_109Seashore_Casa_EventScript_AlreadyReceivedSodaPop
	goto_if_set FLAG_DEFEATED_SEASHORE_HOUSE, Ruta_109Seashore_Casa_EventScript_DefeatedTrainers
	goto_if_set FLAG_TEMP_2, Ruta_109Seashore_Casa_EventScript_AlreadyGaveIntroduction
	msgbox Ruta_109Seashore_Casa_Text_SeashoreHouseIntro, MSGBOX_DEFAULT
	setflag FLAG_TEMP_2
	release
	end

Ruta_109Seashore_Casa_EventScript_AlreadyGaveIntroduction::
	msgbox Ruta_109Seashore_Casa_Text_ShowMeSomeHotMatches, MSGBOX_DEFAULT
	release
	end

Ruta_109Seashore_Casa_EventScript_DefeatedTrainers::
	msgbox Ruta_109Seashore_Casa_Text_TakeTheseSodaPopBottles, MSGBOX_DEFAULT
	giveitem ITEM_SODA_POP, 6
	goto_if_eq VAR_RESULT, FALSE, Ruta_109Seashore_Casa_EventScript_BagFull
	setflag FLAG_RECEIVED_6_SODA_POP
	release
	end

Ruta_109Seashore_Casa_EventScript_BagFull::
	msgbox Ruta_109Seashore_Casa_Text_BagFull, MSGBOX_DEFAULT
	release
	end

Ruta_109Seashore_Casa_EventScript_AlreadyReceivedSodaPop::
	showmoneybox 0, 0
	msgbox Ruta_109Seashore_Casa_Text_WantToBuySodaPop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ruta_109Seashore_Casa_EventScript_BuySodaPop
	msgbox Ruta_109Seashore_Casa_Text_ThatsTooBad, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Ruta_109Seashore_Casa_EventScript_BuySodaPop::
	checkmoney 300
	goto_if_eq VAR_RESULT, FALSE, Ruta_109Seashore_Casa_EventScript_NotEnoughMoney
	checkitemspace ITEM_SODA_POP
	goto_if_eq VAR_RESULT, FALSE, Ruta_109Seashore_Casa_EventScript_NotEnoughSpace
	msgbox Ruta_109Seashore_Casa_Text_HereYouGo, MSGBOX_DEFAULT
	removemoney 300
	updatemoneybox
.if OW_SHOW_ITEM_DESCRIPTIONS != OW_ITEM_DESCRIPTIONS_OFF
	hidemoneybox
	giveitem ITEM_SODA_POP
.else
	giveitem ITEM_SODA_POP
	hidemoneybox
.endif
	release
	end

Ruta_109Seashore_Casa_EventScript_NotEnoughMoney::
	msgbox Ruta_109Seashore_Casa_Text_NotEnoughMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Ruta_109Seashore_Casa_EventScript_NotEnoughSpace::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Ruta_109Seashore_Casa_EventScript_Dwayne::
	trainerbattle_single TRAINER_DWAYNE, Ruta_109Seashore_Casa_Text_DwayneIntro, Ruta_109Seashore_Casa_Text_DwayneDefeated, Ruta_109Seashore_Casa_EventScript_CheckTrainersCompletion
	msgbox Ruta_109Seashore_Casa_Text_DwaynePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109Seashore_Casa_EventScript_Johanna::
	trainerbattle_single TRAINER_JOHANNA, Ruta_109Seashore_Casa_Text_JohannaIntro, Ruta_109Seashore_Casa_Text_JohannaDefeated, Ruta_109Seashore_Casa_EventScript_CheckTrainersCompletion
	msgbox Ruta_109Seashore_Casa_Text_JohannaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109Seashore_Casa_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON, Ruta_109Seashore_Casa_Text_SimonIntro, Ruta_109Seashore_Casa_Text_SimonDefeated, Ruta_109Seashore_Casa_EventScript_CheckTrainersCompletion
	msgbox Ruta_109Seashore_Casa_Text_SimonPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_109Seashore_Casa_EventScript_CheckTrainersCompletion::
	goto_if_not_defeated TRAINER_DWAYNE, Ruta_109Seashore_Casa_EventScript_TrainersNotCompleted
	goto_if_not_defeated TRAINER_JOHANNA, Ruta_109Seashore_Casa_EventScript_TrainersNotCompleted
	goto_if_not_defeated TRAINER_SIMON, Ruta_109Seashore_Casa_EventScript_TrainersNotCompleted
	setflag FLAG_DEFEATED_SEASHORE_HOUSE
	release
	end

Ruta_109Seashore_Casa_EventScript_TrainersNotCompleted::
	release
	end

Ruta_109Seashore_Casa_Text_SeashoreHouseIntro:
	.string "I'm the owner of the SEASHORE HOUSE.\n"
	.string "But you can call me MR. SEA!\p"
	.string "What I love above all is to see hot\n"
	.string "POKéMON battles.\p"
	.string "Let me see that your heart burns hot!\p"
	.string "If you can defeat all the TRAINERS\n"
	.string "here, I'll reward your efforts.$"

Ruta_109Seashore_Casa_Text_ShowMeSomeHotMatches:
	.string "Show me some hot matches!\p"
	.string "I run this SEASHORE HOUSE just for\n"
	.string "that reason alone!$"

Ruta_109Seashore_Casa_Text_TakeTheseSodaPopBottles:
	.string "You're scorching hot!\n"
	.string "Those battles blazed!\l"
	.string "I'm more than just satisfied!\p"
	.string "As thanks for showing me your hot\n"
	.string "streak, I want you to take these.\p"
	.string "It's half a dozen bottles of SODA POP!$"

Ruta_109Seashore_Casa_Text_BagFull:
	.string "Oh, but hey, your BAG's jammed full.\n"
	.string "I'll hang on to these for you.$"

Ruta_109Seashore_Casa_Text_WantToBuySodaPop:
	.string "Want to buy some SODA POP?\n"
	.string "POKéMON love it!\p"
	.string "Just ¥300 a bottle!\n"
	.string "Buy some!$"

Ruta_109Seashore_Casa_Text_HereYouGo:
	.string "Here you go!$"

Ruta_109Seashore_Casa_Text_NotEnoughMoney:
	.string "You don't have the money.$"

Ruta_109Seashore_Casa_Text_ThatsTooBad:
	.string "No?\n"
	.string "That's too bad.$"

Ruta_109Seashore_Casa_Text_DwayneIntro:
	.string "If you're looking for a battle in the\n"
	.string "SEASHORE HOUSE, you'll find no\l"
	.string "hotter TRAINER than me, matey!$"

Ruta_109Seashore_Casa_Text_DwayneDefeated:
	.string "That was a hot battle!\n"
	.string "I can accept that loss, matey!$"

Ruta_109Seashore_Casa_Text_DwaynePostBattle:
	.string "Whenever I'm in SLATEPORT, I enjoy\n"
	.string "hot battles and ice-cold SODA POP!$"

Ruta_109Seashore_Casa_Text_JohannaIntro:
	.string "Boring battles aren't worth the effort.\p"
	.string "Fiery hot battles are what toughen up\n"
	.string "TRAINERS and POKéMON!$"

Ruta_109Seashore_Casa_Text_JohannaDefeated:
	.string "That's hot!$"

Ruta_109Seashore_Casa_Text_JohannaPostBattle:
	.string "Whew, I'm all thirsty.\n"
	.string "Maybe I'll have a SODA POP.$"

Ruta_109Seashore_Casa_Text_SimonIntro:
	.string "I'm going to show you how great\n"
	.string "my POKéMON are, but don't cry!$"

Ruta_109Seashore_Casa_Text_SimonDefeated:
	.string "…I lost, but I won't cry…$"

Ruta_109Seashore_Casa_Text_SimonPostBattle:
	.string "If one of my POKéMON knew the move\n"
	.string "for carrying me across water on its\l"
	.string "back, I could get rid of this inner tube.$"

