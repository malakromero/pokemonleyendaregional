.global Ciudad_Carmin_Casa2_MapScripts
Ciudad_Carmin_Casa2_MapScripts::
	.byte 0

.global Ciudad_Carmin_Casa2_EventScript_Elyssa
Ciudad_Carmin_Casa2_EventScript_Elyssa::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_FARFETCHD
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_CH_DING_TRADE, Ciudad_Carmin_Casa2_EventScript_AlreadyTraded
	msgbox Ciudad_Carmin_Casa2_Text_DoYouHaveMonWantToTradeForMyMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Carmin_Casa2_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Ciudad_Carmin_Casa2_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Ciudad_Carmin_Casa2_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Ciudad_Carmin_Casa2_Text_ThankYou
	setflag FLAG_DID_CH_DING_TRADE
	release
	end

.global Ciudad_Carmin_Casa2_EventScript_DeclineTrade
Ciudad_Carmin_Casa2_EventScript_DeclineTrade::
	msgbox Ciudad_Carmin_Casa2_Text_ThatsTooBad
	release
	end

.global Ciudad_Carmin_Casa2_EventScript_NotRequestedMon
Ciudad_Carmin_Casa2_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Ciudad_Carmin_Casa2_Text_ThisIsNoMon
	release
	end

.global Ciudad_Carmin_Casa2_EventScript_AlreadyTraded
Ciudad_Carmin_Casa2_EventScript_AlreadyTraded::
	msgbox Ciudad_Carmin_Casa2_Text_HowIsMyOldMon
	release
	end

.global Ciudad_Carmin_Casa2_Text_DoYouHaveMonWantToTradeForMyMon
Ciudad_Carmin_Casa2_Text_DoYouHaveMonWantToTradeForMyMon::
	.string "Hi!\n"
	.string "Do you have a {STR_VAR_1}?\p"
	.string "Want to trade it for my\n"
	.string "{STR_VAR_2}?$"

.global Ciudad_Carmin_Casa2_Text_ThatsTooBad
Ciudad_Carmin_Casa2_Text_ThatsTooBad::
	.string "That's too bad.$"

.global Ciudad_Carmin_Casa2_Text_ThisIsNoMon
Ciudad_Carmin_Casa2_Text_ThisIsNoMon::
	.string "…This is no {STR_VAR_1}.\p"
	.string "If you get one, please trade it\n"
	.string "to me!$"

.global Ciudad_Carmin_Casa2_Text_ThankYou
Ciudad_Carmin_Casa2_Text_ThankYou::
	.string "Thank you!$"

.global Ciudad_Carmin_Casa2_Text_HowIsMyOldMon
Ciudad_Carmin_Casa2_Text_HowIsMyOldMon::
	.string "How is my old {STR_VAR_2}?\p"
	.string "My {STR_VAR_1} is doing great!$"

