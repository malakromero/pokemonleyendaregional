.global Ruta_2Casa_MapScripts
Ruta_2Casa_MapScripts::
	.byte 0

.global Ruta2_Casa_EventScript_Scientist
Ruta2_Casa_EventScript_Scientist::
	msgbox Ruta2_Casa_Text_FaintedMonsCanUseFieldMoves, MSGBOX_NPC
	end

.global Ruta2_Casa_EventScript_Reyley
Ruta2_Casa_EventScript_Reyley::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_MR_MIME
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_MIMIEN_TRADE, Ruta2_Casa_EventScript_AlreadyTraded
	msgbox Trade_Text_LookingForMonWannaTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta2_Casa_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Ruta2_Casa_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Ruta2_Casa_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_HeyThanks
	setflag FLAG_DID_MIMIEN_TRADE
	release
	end

.global Ruta2_Casa_EventScript_DeclineTrade
Ruta2_Casa_EventScript_DeclineTrade::
	msgbox Trade_Text_AwwOhWell
	release
	end

.global Ruta2_Casa_EventScript_NotRequestedMon
Ruta2_Casa_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_WhatThatsNoMon
	release
	end

.global Ruta2_Casa_EventScript_AlreadyTraded
Ruta2_Casa_EventScript_AlreadyTraded::
	msgbox Trade_Text_IsntMyOldMonGreat
	release
	end

.global Ruta2_Casa_Text_FaintedMonsCanUseFieldMoves
Ruta2_Casa_Text_FaintedMonsCanUseFieldMoves::
	.string "A fainted POKéMON just has no\n"
	.string "energy left to battle.\p"
	.string "It can still use moves like CUT\n"
	.string "outside of battle.$"


.global Ruta_2Casa_EventScript_Scientist
.global Ruta_2Casa_EventScript_Scientist
Ruta_2Casa_EventScript_Scientist::
	goto Ruta2_Casa_EventScript_Scientist

.global Ruta_2Casa_EventScript_Reyley
.global Ruta_2Casa_EventScript_Reyley
Ruta_2Casa_EventScript_Reyley::
	goto Ruta2_Casa_EventScript_Reyley
