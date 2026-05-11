.global SSAnne1FSala6_MapScripts
SSAnne1FSala6_MapScripts::
	.byte 0

.global SSAnne_1F_Room6_EventScript_Woman
SSAnne_1F_Room6_EventScript_Woman::
	lock
	faceplayer
	msgbox SSAnne_1F_Room6_Text_TakeAShortRest, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SSAnne_1F_Room6_EventScript_DeclineHeal
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox SSAnne_1F_Room6_Text_GladEveryoneIsRefreshed
	release
	end

.global SSAnne_1F_Room6_EventScript_DeclineHeal
SSAnne_1F_Room6_EventScript_DeclineHeal::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, SSAnne_1F_Room6_EventScript_DeclineHealMale
	msgbox SSAnne_1F_Room6_Text_SorryYouLookLikeMySister
	release
	end

.global SSAnne_1F_Room6_EventScript_DeclineHealMale
SSAnne_1F_Room6_EventScript_DeclineHealMale::
	msgbox SSAnne_1F_Room6_Text_SorryYouLookLikeMyBrother
	release
	end

.global SSAnne_1F_Room6_Text_TakeAShortRest
SSAnne_1F_Room6_Text_TakeAShortRest::
	.string "You look tired. Would you like to\n"
	.string "take a short rest?$"

.global SSAnne_1F_Room6_Text_GladEveryoneIsRefreshed
SSAnne_1F_Room6_Text_GladEveryoneIsRefreshed::
	.string "I'm glad to see that everyone is\n"
	.string "looking refreshed and chipper.$"

.global SSAnne_1F_Room6_Text_SorryYouLookLikeMyBrother
SSAnne_1F_Room6_Text_SorryYouLookLikeMyBrother::
	.string "Oh, I'm sorry for fussing over you.\n"
	.string "You look like my little brother…$"

.global SSAnne_1F_Room6_Text_SorryYouLookLikeMySister
SSAnne_1F_Room6_Text_SorryYouLookLikeMySister::
	.string "Oh, I'm sorry for fussing over you.\n"
	.string "You look like my little sister…$"


.global SSAnne1FSala6_EventScript_Woman
.global SSAnne1FSala6_EventScript_Woman
SSAnne1FSala6_EventScript_Woman::
goto SSAnne_1F_Room6_EventScript_Woman
