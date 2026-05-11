.global Ciudad_Fucsia_Casa3_MapScripts
Ciudad_Fucsia_Casa3_MapScripts::
	.byte 0

.global FuchsiaCity_Casa3_EventScript_MoveDeleter
FuchsiaCity_Casa3_EventScript_MoveDeleter::
	lock
	faceplayer
	msgbox FuchsiaCity_Casa3_Text_WouldYouLikeToForgetMove, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_Casa3_EventScript_ChooseMonForMoveDeleter
	goto FuchsiaCity_Casa3_EventScript_CancelForgetMove
	end

.global FuchsiaCity_Casa3_EventScript_ChooseMonForMoveDeleter
FuchsiaCity_Casa3_EventScript_ChooseMonForMoveDeleter::
	msgbox FuchsiaCity_Casa3_Text_WhichMonShouldForgetMove
	special ChoosePartyMon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, FuchsiaCity_Casa3_EventScript_CancelForgetMove
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_Casa3_EventScript_CantForgetMoveEgg
	special GetNumMovesSelectedMonHas
	goto_if_eq VAR_RESULT, 1, FuchsiaCity_Casa3_EventScript_CantForgetOnlyMove
	msgbox FuchsiaCity_Casa3_Text_WhichMoveShouldBeForgotten
	fadescreen FADE_TO_BLACK
	special MoveDeleterChooseMoveToForget
	fadescreen FADE_FROM_BLACK
	goto_if_eq VAR_0x8005, MAX_MON_MOVES, FuchsiaCity_Casa3_EventScript_ChooseMonForMoveDeleter
	special BufferMoveDeleterNicknameAndMove
	msgbox FuchsiaCity_Casa3_Text_MonsMoveShouldBeForgotten, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_Casa3_EventScript_ForgetMove
	goto FuchsiaCity_Casa3_EventScript_CancelForgetMove
	end

.global FuchsiaCity_Casa3_EventScript_ForgetMove
FuchsiaCity_Casa3_EventScript_ForgetMove::
	special MoveDeleterForgetMove
	playfanfare MUS_MOVE_DELETED
	waitfanfare
	msgbox FuchsiaCity_Casa3_Text_MonHasForgottenMoveCompletely
	release
	end

.global FuchsiaCity_Casa3_EventScript_CantForgetOnlyMove
FuchsiaCity_Casa3_EventScript_CantForgetOnlyMove::
	special BufferMoveDeleterNicknameAndMove
	msgbox FuchsiaCity_Casa3_Text_MonOnlyKnowsOneMove
	release
	end

.global FuchsiaCity_Casa3_EventScript_CantForgetMoveEgg
FuchsiaCity_Casa3_EventScript_CantForgetMoveEgg::
	msgbox FuchsiaCity_Casa3_Text_NoEggShouldKnowMoves
	release
	end

.global FuchsiaCity_Casa3_EventScript_CancelForgetMove
FuchsiaCity_Casa3_EventScript_CancelForgetMove::
	msgbox FuchsiaCity_Casa3_Text_ComeAgainToForgetOtherMoves
	release
	end

.global FuchsiaCity_Casa3_Text_WouldYouLikeToForgetMove
FuchsiaCity_Casa3_Text_WouldYouLikeToForgetMove::
	.string "Uh…\n"
	.string "Oh, yes, I'm the MOVE DELETER.\p"
	.string "I can make POKéMON forget their\n"
	.string "moves.\p"
	.string "Would you like me to do that?$"

.global FuchsiaCity_Casa3_Text_WhichMonShouldForgetMove
FuchsiaCity_Casa3_Text_WhichMonShouldForgetMove::
	.string "Which POKéMON should forget a\n"
	.string "move?$"

.global FuchsiaCity_Casa3_Text_WhichMoveShouldBeForgotten
FuchsiaCity_Casa3_Text_WhichMoveShouldBeForgotten::
	.string "Which move should be forgotten?$"

.global FuchsiaCity_Casa3_Text_MonOnlyKnowsOneMove
FuchsiaCity_Casa3_Text_MonOnlyKnowsOneMove::
	.string "{STR_VAR_1} seems to know only one\n"
	.string "move…$"

.global FuchsiaCity_Casa3_Text_MonsMoveShouldBeForgotten
FuchsiaCity_Casa3_Text_MonsMoveShouldBeForgotten::
	.string "Hm! {STR_VAR_1}'s {STR_VAR_2}?\n"
	.string "That move should be forgotten?$"

.global FuchsiaCity_Casa3_Text_MonHasForgottenMoveCompletely
FuchsiaCity_Casa3_Text_MonHasForgottenMoveCompletely::
	.string "It worked to perfection!\p"
	.string "{STR_VAR_1} has forgotten\n"
	.string "{STR_VAR_2} completely.$"

.global FuchsiaCity_Casa3_Text_ComeAgainToForgetOtherMoves
FuchsiaCity_Casa3_Text_ComeAgainToForgetOtherMoves::
	.string "Come again if there are other\n"
	.string "moves to be forgotten.$"

.global FuchsiaCity_Casa3_Text_NoEggShouldKnowMoves
FuchsiaCity_Casa3_Text_NoEggShouldKnowMoves::
	.string "What?\n"
	.string "No EGG should know any moves.$"


.global Ciudad_Fucsia_Casa3_EventScript_MoveDeleter
.global Ciudad_Fucsia_Casa3_EventScript_MoveDeleter
Ciudad_Fucsia_Casa3_EventScript_MoveDeleter::
	goto FuchsiaCity_Casa3_EventScript_MoveDeleter
