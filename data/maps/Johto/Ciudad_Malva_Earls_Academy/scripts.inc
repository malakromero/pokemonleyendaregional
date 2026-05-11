.global Ciudad_Malva_Earls_Academy_MapScripts
Ciudad_Malva_Earls_Academy_MapScripts::
	.byte 0

.global CiudadMalva_EarlsAcademy_Earl
CiudadMalva_EarlsAcademy_Earl::
	msgbox CiudadMalva_EarlsAcademy_Text_Earl, MSGBOX_NPC
	end

.global Ciudad_Malva_Earls_Academy_EventScript_StatusInfoBoard
Ciudad_Malva_Earls_Academy_EventScript_StatusInfoBoard::
	msgbox CiudadMalva_EarlsAcademy_Text_Board, MSGBOX_SIGN
	end

.global Ciudad_Malva_Earls_Academy_EventScript_Notes
Ciudad_Malva_Earls_Academy_EventScript_Notes::
	msgbox CiudadMalva_EarlsAcademy_Text_Notes, MSGBOX_SIGN
	end

.global Ciudad_Malva_Earls_Academy_EventScript_NoteTakingKid
Ciudad_Malva_Earls_Academy_EventScript_NoteTakingKid::
	msgbox Ciudad_Malva_Earls_Academy_Text_NoteTakingKid, MSGBOX_NPC
	end

.global Ciudad_Malva_Earls_Academy_EventScript_HeldItemsKid
Ciudad_Malva_Earls_Academy_EventScript_HeldItemsKid::
	msgbox Ciudad_Malva_Earls_Academy_Text_HeldItemsKid, MSGBOX_NPC
	end

.global Ciudad_Malva_Earls_Academy_EventScript_TradingKid1
Ciudad_Malva_Earls_Academy_EventScript_TradingKid1::
	msgbox Ciudad_Malva_Earls_Academy_Text_TradingKid1, MSGBOX_NPC
	end

.global Ciudad_Malva_Earls_Academy_EventScript_TradingKid2
Ciudad_Malva_Earls_Academy_EventScript_TradingKid2::
	msgbox Ciudad_Malva_Earls_Academy_Text_TradingKid2, MSGBOX_NPC
	end

Ciudad_Malva_Earls_Academy_Text_NoteTakingKid: .string "I'm taking notes!$"
Ciudad_Malva_Earls_Academy_Text_HeldItemsKid: .string "Items can be held!$"
Ciudad_Malva_Earls_Academy_Text_TradingKid1: .string "I want to trade!$"
Ciudad_Malva_Earls_Academy_Text_TradingKid2: .string "Me too!$"

CiudadMalva_EarlsAcademy_Text_Earl: .string "I am Earl!$"
CiudadMalva_EarlsAcademy_Text_Board: .string "Status info board.$"
CiudadMalva_EarlsAcademy_Text_Notes: .string "Notes.$"
