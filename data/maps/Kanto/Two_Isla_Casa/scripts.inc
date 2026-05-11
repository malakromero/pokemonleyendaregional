.equ CHECKED_MUSHROOMS,  FLAG_TEMP_1
.equ HAS_BIG_MUSHROOM,   FLAG_TEMP_2
.equ HAS_TINY_MUSHROOMS, FLAG_TEMP_3
.equ HAS_BOTH_MUSHROOMS, FLAG_TEMP_4

.global Two_Isla_Casa_MapScripts
Two_Isla_Casa_MapScripts::
	.byte 0

.global Two_Isla_Casa_EventScript_MoveManiac
Two_Isla_Casa_EventScript_MoveManiac::
	lock
	faceplayer
	clearflag HAS_BIG_MUSHROOM
	clearflag HAS_TINY_MUSHROOMS
	clearflag HAS_BOTH_MUSHROOMS
	goto_if_set CHECKED_MUSHROOMS, Two_Isla_Casa_EventScript_CheckPlayerHasMushrooms
	msgbox Two_Isla_Casa_Text_TeachMonMoveForMushroom
	setflag CHECKED_MUSHROOMS
	goto Two_Isla_Casa_EventScript_CheckPlayerHasMushrooms
	end

.global Two_Isla_Casa_EventScript_CheckPlayerHasMushrooms
Two_Isla_Casa_EventScript_CheckPlayerHasMushrooms::
	checkitem ITEM_BIG_MUSHROOM
	call_if_eq VAR_RESULT, TRUE, Two_Isla_Casa_EventScript_SetHasBigMushroom
	checkitem ITEM_TINY_MUSHROOM, 2
	call_if_eq VAR_RESULT, TRUE, Two_Isla_Casa_EventScript_SetHasTinyMushrooms
	goto_if_set HAS_BIG_MUSHROOM, Two_Isla_Casa_EventScript_CheckAlsoHasTinyMushrooms
	goto_if_set HAS_TINY_MUSHROOMS, Two_Isla_Casa_EventScript_CheckAlsoHasBigMushroom
	goto Two_Isla_Casa_EventScript_EndTutorMove
	end

.global Two_Isla_Casa_EventScript_CheckAlsoHasTinyMushrooms
Two_Isla_Casa_EventScript_CheckAlsoHasTinyMushrooms::
	call_if_set HAS_TINY_MUSHROOMS, Two_Isla_Casa_EventScript_SetHasBothMushrooms
	goto Two_Isla_Casa_EventScript_AskTutorMon
	end

.global Two_Isla_Casa_EventScript_CheckAlsoHasBigMushroom
Two_Isla_Casa_EventScript_CheckAlsoHasBigMushroom::
	call_if_set HAS_BIG_MUSHROOM, Two_Isla_Casa_EventScript_SetHasBothMushrooms
	goto Two_Isla_Casa_EventScript_AskTutorMon
	end

.global Two_Isla_Casa_EventScript_AskTutorMon
Two_Isla_Casa_EventScript_AskTutorMon::
	msgbox Two_Isla_Casa_Text_WantMeToTeachMove, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Two_Isla_Casa_EventScript_EndTutorMove
	goto Two_Isla_Casa_EventScript_ChooseMonToTutor
	end

.global Two_Isla_Casa_EventScript_ChooseMonToTutor
Two_Isla_Casa_EventScript_ChooseMonToTutor::
	msgbox Two_Isla_Casa_Text_TutorWhichMon
	special ChooseMonForMoveRelearner
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, Two_Isla_Casa_EventScript_EndTutorMove
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, Two_Isla_Casa_EventScript_CantTutorEgg
	goto_if_eq VAR_0x8005, 0, Two_Isla_Casa_EventScript_NoMoveToTutorMon
	goto Two_Isla_Casa_EventScript_ChooseMoveToTeach
	end

.global Two_Isla_Casa_EventScript_ChooseMoveToTeach
Two_Isla_Casa_EventScript_ChooseMoveToTeach::
	msgbox Two_Isla_Casa_Text_TeachWhichMove
	special TeachMoveRelearnerMove
	waitstate
	goto_if_eq VAR_0x8004, 0, Two_Isla_Casa_EventScript_ChooseMonToTutor
	goto_if_set HAS_BOTH_MUSHROOMS, Two_Isla_Casa_EventScript_ChooseMushroom
	goto_if_set HAS_BIG_MUSHROOM, Two_Isla_Casa_EventScript_GiveBigMushroom
	goto_if_set HAS_TINY_MUSHROOMS, Two_Isla_Casa_EventScript_GiveTinyMushrooms
	end

.global Two_Isla_Casa_EventScript_GiveBigMushroom
Two_Isla_Casa_EventScript_GiveBigMushroom::
	removeitem ITEM_BIG_MUSHROOM
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox Two_Isla_Casa_Text_HandedOverOneBigMushroom
	call EventScript_RestorePrevTextColor
	goto Two_Isla_Casa_EventScript_EndTutorMove
	end

.global Two_Isla_Casa_EventScript_GiveTinyMushrooms
Two_Isla_Casa_EventScript_GiveTinyMushrooms::
	removeitem ITEM_TINY_MUSHROOM, 2
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox Two_Isla_Casa_Text_HandedOverTwoTinyMushrooms
	call EventScript_RestorePrevTextColor
	goto Two_Isla_Casa_EventScript_EndTutorMove
	end

.global Two_Isla_Casa_EventScript_ChooseMushroom
Two_Isla_Casa_EventScript_ChooseMushroom::
	message Two_Isla_Casa_Text_IllNeedMushroomOrTwo
	waitmessage
	multichoice 0, 0, MULTI_MUSHROOMS, TRUE
	switch VAR_RESULT
	case 0, Two_Isla_Casa_EventScript_GiveTinyMushrooms
	case 1, Two_Isla_Casa_EventScript_GiveBigMushroom
	end

.global Two_Isla_Casa_EventScript_NoMoveToTutorMon
Two_Isla_Casa_EventScript_NoMoveToTutorMon::
	msgbox Two_Isla_Casa_Text_NoMoveICanTeachThatMon
	goto Two_Isla_Casa_EventScript_ChooseMonToTutor
	end

.global Two_Isla_Casa_EventScript_CantTutorEgg
Two_Isla_Casa_EventScript_CantTutorEgg::
	msgbox Two_Isla_Casa_Text_CantTeachAnEgg
	goto Two_Isla_Casa_EventScript_ChooseMonToTutor
	end

.global Two_Isla_Casa_EventScript_EndTutorMove
Two_Isla_Casa_EventScript_EndTutorMove::
	msgbox Two_Isla_Casa_Text_NeedMushroomOrTwoToLearnMove
	release
	end

.global Two_Isla_Casa_EventScript_SetHasBigMushroom
Two_Isla_Casa_EventScript_SetHasBigMushroom::
	setflag HAS_BIG_MUSHROOM
	return

.global Two_Isla_Casa_EventScript_SetHasTinyMushrooms
Two_Isla_Casa_EventScript_SetHasTinyMushrooms::
	setflag HAS_TINY_MUSHROOMS
	return

.global Two_Isla_Casa_EventScript_SetHasBothMushrooms
Two_Isla_Casa_EventScript_SetHasBothMushrooms::
	setflag HAS_BOTH_MUSHROOMS
	return

.global Two_Isla_Casa_Text_TeachMonMoveForMushroom
Two_Isla_Casa_Text_TeachMonMoveForMushroom::
	.string "I'm the POKéMON MOVE MANIAC.\p"
	.string "I know every single move that\n"
	.string "POKéMON learn growing up.\p"
	.string "I'm also a mushroom maniac.\p"
	.string "Bring me two TINYMUSHROOMS,\n"
	.string "or one BIG MUSHROOM.\p"
	.string "If you do that for me, I'll teach\n"
	.string "a move to one POKéMON.$"

.global Two_Isla_Casa_Text_WantMeToTeachMove
Two_Isla_Casa_Text_WantMeToTeachMove::
	.string "Sniff, sniff…\n"
	.string "Hm! You smell of MUSHROOMS!\p"
	.string "Do you want me to teach a move\n"
	.string "to a POKéMON of yours?$"

.global Two_Isla_Casa_Text_TutorWhichMon
Two_Isla_Casa_Text_TutorWhichMon::
	.string "Which POKéMON needs tutoring?$"

.global Two_Isla_Casa_Text_TeachWhichMove
Two_Isla_Casa_Text_TeachWhichMove::
	.string "Which move should I teach?$"

.global Two_Isla_Casa_Text_NoMoveICanTeachThatMon
Two_Isla_Casa_Text_NoMoveICanTeachThatMon::
	.string "Sorry…\p"
	.string "It doesn't appear as if I have a\n"
	.string "move I can teach that POKéMON.$"

.global Two_Isla_Casa_Text_IllNeedMushroomOrTwo
Two_Isla_Casa_Text_IllNeedMushroomOrTwo::
	.string "Then, I'll need a MUSHROOM or two.\n"
	.string "What are you going to give me?$"

.global Two_Isla_Casa_Text_HandedOverTwoTinyMushrooms
Two_Isla_Casa_Text_HandedOverTwoTinyMushrooms::
	.string "{PLAYER} handed over two\n"
	.string "TINYMUSHROOMS in exchange.$"

.global Two_Isla_Casa_Text_HandedOverOneBigMushroom
Two_Isla_Casa_Text_HandedOverOneBigMushroom::
	.string "{PLAYER} handed over one\n"
	.string "BIG MUSHROOM in exchange.$"

.global Two_Isla_Casa_Text_NeedMushroomOrTwoToLearnMove
Two_Isla_Casa_Text_NeedMushroomOrTwoToLearnMove::
	.string "If your POKéMON need to learn a\n"
	.string "move, I need a MUSHROOM or two.$"

.global Two_Isla_Casa_Text_CantTeachAnEgg
Two_Isla_Casa_Text_CantTeachAnEgg::
	.string "Hunh? There isn't a single move\n"
	.string "that I can teach an EGG.$"

