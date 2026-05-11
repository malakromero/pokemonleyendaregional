Pueblo_Pardal_Move_Relearners_Casa_MapScripts::
	.byte 0

Pueblo_Pardal_Move_Relearners_Casa_EventScript_MoveRelearner::
	lockall
	applymovement LOCALID_MOVE_RELEARNER, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_set FLAG_TEMP_1, Pueblo_Pardal_Move_Relearners_Casa_EventScript_AskTeachMove
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_ImTheMoveTutor, MSGBOX_DEFAULT
	setflag FLAG_TEMP_1
	goto Pueblo_Pardal_Move_Relearners_Casa_EventScript_AskTeachMove
	end

Pueblo_Pardal_Move_Relearners_Casa_EventScript_AskTeachMove::
	checkitem ITEM_HEART_SCALE
	goto_if_eq VAR_RESULT, FALSE, Pueblo_Pardal_Move_Relearners_Casa_EventScript_ComeBackWithHeartScale
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_ThatsAHeartScaleWantMeToTeachMove, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, Pueblo_Pardal_Move_Relearners_Casa_EventScript_ComeBackWithHeartScale
	goto Pueblo_Pardal_Move_Relearners_Casa_EventScript_ChooseMon
	end

Pueblo_Pardal_Move_Relearners_Casa_EventScript_ChooseMon::
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_TutorWhichMon, MSGBOX_DEFAULT
	setmoverelearnerstate MOVE_RELEARNER_LEVEL_UP_MOVES @ Specifically supposed to teach level up moves
	chooseboxmon SELECT_PC_MON_MOVE_RELEARNER
	waitstate
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, Pueblo_Pardal_Move_Relearners_Casa_EventScript_ComeBackWithHeartScale
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, Pueblo_Pardal_Move_Relearners_Casa_EventScript_CantTeachEgg
	special HasMovesToRelearn
	goto_if_eq VAR_RESULT, FALSE, Pueblo_Pardal_Move_Relearners_Casa_EventScript_NoMoveToTeachMon
	goto Pueblo_Pardal_Move_Relearners_Casa_EventScript_ChooseMove
	end

Pueblo_Pardal_Move_Relearners_Casa_EventScript_ChooseMove::
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_TeachWhichMove, MSGBOX_DEFAULT
	special TeachMoveRelearnerMove
	waitstate
	goto_if_eq VAR_0x8004, 0, Pueblo_Pardal_Move_Relearners_Casa_EventScript_ChooseMon
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_HandedOverHeartScale, MSGBOX_DEFAULT
	removeitem ITEM_HEART_SCALE
	goto Pueblo_Pardal_Move_Relearners_Casa_EventScript_ComeBackWithHeartScale
	end

Pueblo_Pardal_Move_Relearners_Casa_EventScript_NoMoveToTeachMon::
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_DontHaveMoveToTeachPokemon, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Move_Relearners_Casa_EventScript_ChooseMon
	end

Pueblo_Pardal_Move_Relearners_Casa_EventScript_CantTeachEgg::
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_CantTeachEgg, MSGBOX_DEFAULT
	goto Pueblo_Pardal_Move_Relearners_Casa_EventScript_ChooseMon
	end

Pueblo_Pardal_Move_Relearners_Casa_EventScript_ComeBackWithHeartScale::
	msgbox Pueblo_Pardal_Move_Relearners_Casa_Text_ComeBackWithHeartScale, MSGBOX_DEFAULT
	releaseall
	end

Pueblo_Pardal_Move_Relearners_Casa_Text_ImTheMoveTutor:
	.string "I'm the MOVE TUTOR.\p"
	.string "I know all the moves that POKéMON\n"
	.string "learn--every one of them--and I can\l"
	.string "teach POKéMON those moves.\p"
	.string "I can teach a move to a POKéMON\n"
	.string "of yours if you'd like.\p"
	.string "I'll do it for a HEART SCALE.\n"
	.string "I'm collecting those now.$"

Pueblo_Pardal_Move_Relearners_Casa_Text_ThatsAHeartScaleWantMeToTeachMove:
	.string "Oh! That's it! That's an honest to\n"
	.string "goodness HEART SCALE!\p"
	.string "Let me guess, you want me to teach\n"
	.string "a move?$"

Pueblo_Pardal_Move_Relearners_Casa_Text_TutorWhichMon:
	.string "Which POKéMON needs tutoring?$"

Pueblo_Pardal_Move_Relearners_Casa_Text_TeachWhichMove:
	.string "Which move should I teach?$"

Pueblo_Pardal_Move_Relearners_Casa_Text_DontHaveMoveToTeachPokemon:
	.string "Sorry…\p"
	.string "It doesn't appear as if I have any move\n"
	.string "I can teach that POKéMON.$"

Pueblo_Pardal_Move_Relearners_Casa_Text_HandedOverHeartScale:
	.string "{PLAYER} handed over one HEART SCALE\n"
	.string "in exchange.$"

Pueblo_Pardal_Move_Relearners_Casa_Text_ComeBackWithHeartScale:
	.string "If your POKéMON need to learn a move,\n"
	.string "come back with a HEART SCALE.$"

Pueblo_Pardal_Move_Relearners_Casa_Text_CantTeachEgg:
	.string "Hunh? There isn't a single move that\n"
	.string "I can teach an EGG.$"

