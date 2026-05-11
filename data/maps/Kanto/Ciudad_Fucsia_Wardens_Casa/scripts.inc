.global Ciudad_Fucsia_Wardens_Casa_MapScripts
Ciudad_Fucsia_Wardens_Casa_MapScripts::
	.byte 0

.global FuchsiaCity_WardensCasa_EventScript_Warden
FuchsiaCity_WardensCasa_EventScript_Warden::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM04, FuchsiaCity_WardensCasa_EventScript_ExplainStrength
	goto_if_set FLAG_HIDE_SAFARI_ZONE_WEST_GOLD_TEETH, FuchsiaCity_WardensCasa_EventScript_GiveGoldTeeth
	msgbox FuchsiaCity_WardensCasa_Text_HifFuffHefifoo, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, FuchsiaCity_WardensCasa_EventScript_WardenYes
	call_if_eq VAR_RESULT, NO, FuchsiaCity_WardensCasa_EventScript_WardenNo
	release
	end

.global FuchsiaCity_WardensCasa_EventScript_GiveGoldTeeth
FuchsiaCity_WardensCasa_EventScript_GiveGoldTeeth::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message FuchsiaCity_WardensCasa_Text_GaveGoldTeethToWarden
	waitmessage
	waitfanfare
	msgbox FuchsiaCity_WardensCasa_Text_WardenPoppedInHisTeeth
	call EventScript_RestorePrevTextColor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, FuchsiaCity_WardensCasa_EventScript_WardenThanksMale
	call_if_eq VAR_RESULT, FEMALE, FuchsiaCity_WardensCasa_EventScript_WardenThanksFemale
	giveitem_msg FuchsiaCity_WardensCasa_Text_ReceivedHM04FromWarden, ITEM_HM04
	setflag FLAG_GOT_HM04
	removeitem ITEM_GOLD_TEETH
	release
	end

.global FuchsiaCity_WardensCasa_EventScript_WardenThanksMale
FuchsiaCity_WardensCasa_EventScript_WardenThanksMale::
	msgbox FuchsiaCity_WardensCasa_Text_ThanksSonGiveYouSomething
	return

.global FuchsiaCity_WardensCasa_EventScript_WardenThanksFemale
FuchsiaCity_WardensCasa_EventScript_WardenThanksFemale::
	msgbox FuchsiaCity_WardensCasa_Text_ThanksLassieGiveYouSomething
	return

.global FuchsiaCity_WardensCasa_EventScript_WardenYes
FuchsiaCity_WardensCasa_EventScript_WardenYes::
	msgbox FuchsiaCity_WardensCasa_Text_AhHowheeHoHoo
	return

.global FuchsiaCity_WardensCasa_EventScript_WardenNo
FuchsiaCity_WardensCasa_EventScript_WardenNo::
	msgbox FuchsiaCity_WardensCasa_Text_HeOhayHeHaHoo
	return

.global FuchsiaCity_WardensCasa_EventScript_ExplainStrength
FuchsiaCity_WardensCasa_EventScript_ExplainStrength::
	msgbox FuchsiaCity_WardensCasa_Text_ExplainStrength
	release
	end

.global FuchsiaCity_WardensCasa_EventScript_DisplaySign1
FuchsiaCity_WardensCasa_EventScript_DisplaySign1::
	msgbox FuchsiaCity_WardensCasa_Text_MonPhotosFossilsOnDisplay, MSGBOX_SIGN
	end

.global FuchsiaCity_WardensCasa_EventScript_DisplaySign2
FuchsiaCity_WardensCasa_EventScript_DisplaySign2::
	msgbox FuchsiaCity_WardensCasa_Text_OldMonMerchandiseOnDisplay, MSGBOX_SIGN
	end

.global FuchsiaCity_WardensCasa_Text_HifFuffHefifoo
FuchsiaCity_WardensCasa_Text_HifFuffHefifoo::
	.string "WARDEN: Hif fuff hefifoo!\p"
	.string "Ha lof ha feef ee hafahi ho.\n"
	.string "Heff hee fwee!$"

.global FuchsiaCity_WardensCasa_Text_AhHowheeHoHoo
FuchsiaCity_WardensCasa_Text_AhHowheeHoHoo::
	.string "Ah howhee ho hoo!\n"
	.string "Eef ee hafahi ho!$"

.global FuchsiaCity_WardensCasa_Text_HeOhayHeHaHoo
FuchsiaCity_WardensCasa_Text_HeOhayHeHaHoo::
	.string "Ha?\n"
	.string "He ohay heh ha hoo ee haheh!$"

.global FuchsiaCity_WardensCasa_Text_GaveGoldTeethToWarden
FuchsiaCity_WardensCasa_Text_GaveGoldTeethToWarden::
	.string "{PLAYER} gave the GOLD TEETH\n"
	.string "to the WARDEN.$"

.global FuchsiaCity_WardensCasa_Text_WardenPoppedInHisTeeth
FuchsiaCity_WardensCasa_Text_WardenPoppedInHisTeeth::
	.string "The WARDEN popped in his teeth!$"

.global FuchsiaCity_WardensCasa_Text_ThanksSonGiveYouSomething
FuchsiaCity_WardensCasa_Text_ThanksSonGiveYouSomething::
	.string "WARDEN: Thanks, son!\n"
	.string "You're a real lifesaver!\p"
	.string "No one could understand a word\n"
	.string "that I said, not a one!\p"
	.string "I was too ashamed to show my face\n"
	.string "around the OFFICE, even.\p"
	.string "Let me give you something for your\n"
	.string "trouble.$"

.global FuchsiaCity_WardensCasa_Text_ThanksLassieGiveYouSomething
FuchsiaCity_WardensCasa_Text_ThanksLassieGiveYouSomething::
	.string "WARDEN: Thank you, lassie!\n"
	.string "You're a real lifesaver!\p"
	.string "No one could understand a word\n"
	.string "that I said, not a one!\p"
	.string "I was too ashamed to show my face\n"
	.string "around the OFFICE, even.\p"
	.string "Let me give you something for your\n"
	.string "trouble.$"

.global FuchsiaCity_WardensCasa_Text_ReceivedHM04FromWarden
FuchsiaCity_WardensCasa_Text_ReceivedHM04FromWarden::
	.string "{PLAYER} received HM04\n"
	.string "from the WARDEN.$"

.global FuchsiaCity_WardensCasa_Text_ExplainStrength
FuchsiaCity_WardensCasa_Text_ExplainStrength::
	.string "WARDEN: Inside HM04 you'll find\n"
	.string "STRENGTH.\p"
	.string "It lets POKEMON move boulders when\n"
	.string "you're outside of battle.\p"
	.string "Oh yes, did you find the SECRET\n"
	.string "HOUSE in the SAFARI ZONE?$"

@ Unused
.global FuchsiaCity_WardensCasa_Text_YouHaveTooMuchStuff
FuchsiaCity_WardensCasa_Text_YouHaveTooMuchStuff::
	.string "ãªãããã«ãã¤\n"
	.string "ãã£ã±ããããï¼$"

.global FuchsiaCity_WardensCasa_Text_MonPhotosFossilsOnDisplay
FuchsiaCity_WardensCasa_Text_MonPhotosFossilsOnDisplay::
	.string "POKEMON photos and fossils are on\n"
	.string "display.$"

.global FuchsiaCity_WardensCasa_Text_OldMonMerchandiseOnDisplay
FuchsiaCity_WardensCasa_Text_OldMonMerchandiseOnDisplay::
	.string "Old POKEMON merchandise is on\n"
	.string "display.$"


.global Ciudad_Fucsia_Wardens_Casa_EventScript_DisplaySign1
.global Ciudad_Fucsia_Wardens_Casa_EventScript_DisplaySign1
Ciudad_Fucsia_Wardens_Casa_EventScript_DisplaySign1::
goto FuchsiaCity_WardensCasa_EventScript_DisplaySign1

.global Ciudad_Fucsia_Wardens_Casa_EventScript_DisplaySign2
.global Ciudad_Fucsia_Wardens_Casa_EventScript_DisplaySign2
Ciudad_Fucsia_Wardens_Casa_EventScript_DisplaySign2::
goto FuchsiaCity_WardensCasa_EventScript_DisplaySign2

.global Ciudad_Fucsia_Wardens_Casa_EventScript_ItemRareCandy
.global Ciudad_Fucsia_Wardens_Casa_EventScript_ItemRareCandy
Ciudad_Fucsia_Wardens_Casa_EventScript_ItemRareCandy::
goto FuchsiaCity_WardensCasa_EventScript_ItemRareCandy

.global Ciudad_Fucsia_Wardens_Casa_EventScript_PokemonJournalKoga
.global Ciudad_Fucsia_Wardens_Casa_EventScript_PokemonJournalKoga
Ciudad_Fucsia_Wardens_Casa_EventScript_PokemonJournalKoga::
goto FuchsiaCity_WardensCasa_EventScript_PokemonJournalKoga

.global Ciudad_Fucsia_Wardens_Casa_EventScript_Warden
.global Ciudad_Fucsia_Wardens_Casa_EventScript_Warden
Ciudad_Fucsia_Wardens_Casa_EventScript_Warden::
goto FuchsiaCity_WardensCasa_EventScript_Warden

.global FuchsiaCity_WardensCasa_EventScript_ItemRareCandy
FuchsiaCity_WardensCasa_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

.global FuchsiaCity_WardensCasa_EventScript_PokemonJournalKoga
FuchsiaCity_WardensCasa_EventScript_PokemonJournalKoga::
	msgbox FuchsiaCity_WardensCasa_Text_PokemonJournalKoga, MSGBOX_SIGN
	end

FuchsiaCity_WardensCasa_Text_PokemonJournalKoga: .string "POKéMON JOURNAL\n\nSpecial Feature: Gimnasio Leader KOGA!\n\nKOGA is said to be a descendant\nof a long line of ninjas."
