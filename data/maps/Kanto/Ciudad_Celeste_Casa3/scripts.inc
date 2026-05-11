.global Ciudad_Celeste_Casa3_MapScripts
Ciudad_Celeste_Casa3_MapScripts::
	.byte 0

.global Ciudad_Celeste_Casa3_EventScript_OldWoman
Ciudad_Celeste_Casa3_EventScript_OldWoman::
	msgbox Ciudad_Celeste_Casa3_Text_PleaseTradeWithMyHusband, MSGBOX_NPC
	end

.global Ciudad_Celeste_Casa3_EventScript_Dontae
Ciudad_Celeste_Casa3_EventScript_Dontae::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_JYNX
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_ZYNX_TRADE, Ciudad_Celeste_Casa3_EventScript_AlreadyTraded
	msgbox Trade_Text_DoYouHaveMonWouldYouTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Celeste_Casa3_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Ciudad_Celeste_Casa3_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Ciudad_Celeste_Casa3_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_Thanks
	setflag FLAG_DID_ZYNX_TRADE
	release
	end

.global Ciudad_Celeste_Casa3_EventScript_DeclineTrade
Ciudad_Celeste_Casa3_EventScript_DeclineTrade::
	msgbox Trade_Text_WellIfYouDontWantTo
	release
	end

.global Ciudad_Celeste_Casa3_EventScript_NotRequestedMon
Ciudad_Celeste_Casa3_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_ThisIsntMon
	release
	end

.global Ciudad_Celeste_Casa3_EventScript_AlreadyTraded
Ciudad_Celeste_Casa3_EventScript_AlreadyTraded::
	msgbox Trade_Text_HasTradedMonGrownStronger
	release
	end

.global Ciudad_Celeste_Casa3_Text_PleaseTradeWithMyHusband
Ciudad_Celeste_Casa3_Text_PleaseTradeWithMyHusband::
	.string "My husband likes trading POKéMON.\p"
	.string "You're collecting POKéMON for your\n"
	.string "POKéDEX, aren't you?\p"
	.string "Would you please trade with him?$"



