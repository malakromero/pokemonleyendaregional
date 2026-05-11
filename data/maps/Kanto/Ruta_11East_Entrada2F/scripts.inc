.equ REQUIRED_CAUGHT_MONS, 30

.global Ruta_11East_Entrada2F_MapScripts
Ruta_11East_Entrada2F_MapScripts::
	.byte 0

.global Ruta11_EastEntrance_2F_EventScript_LeftBinoculars
Ruta11_EastEntrance_2F_EventScript_LeftBinoculars::
	lockall
	goto_if_set FLAG_WOKE_UP_RUTA_12_SNORLAX, Ruta11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone
	msgbox Ruta11_EastEntrance_2F_Text_BigMonAsleepOnRoad
	releaseall
	end

.global Ruta11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone
Ruta11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone::
	msgbox Ruta11_EastEntrance_2F_Text_WhatABreathtakingView
	releaseall
	end

.global Ruta11_EastEntrance_2F_EventScript_RightBinoculars
Ruta11_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Ruta11_EastEntrance_2F_Text_RockTunnelGoodRutaToLavender, MSGBOX_SIGN
	end

.global Ruta11_EastEntrance_2F_EventScript_Turner
Ruta11_EastEntrance_2F_EventScript_Turner::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_NIDORINOA
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_NINA_TRADE, Ruta11_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Trade_Text_LookingForMonWannaTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Ruta11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Ruta11_EastEntrance_2F_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_HeyThanks
	setflag FLAG_DID_NINA_TRADE
	release
	end

.global Ruta11_EastEntrance_2F_EventScript_DeclineTrade
Ruta11_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Trade_Text_AwwOhWell
	release
	end

.global Ruta11_EastEntrance_2F_EventScript_NotRequestedMon
Ruta11_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_WhatThatsNoMon
	release
	end

.global Ruta11_EastEntrance_2F_EventScript_AlreadyTraded
Ruta11_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Trade_Text_IsntMyOldMonGreat
	release
	end

.global Ruta11_EastEntrance_2F_EventScript_Aide
Ruta11_EastEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Ruta11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_ITEMFINDER, Ruta11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
	msgbox Ruta11_EastEntrance_2F_Text_GiveItemfinderIfCaught30, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Ruta11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Ruta11_EastEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_ITEMFINDER
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Ruta11_EastEntrance_2F_Text_ReceivedItemfinderFromAide, ITEM_ITEMFINDER
	setflag FLAG_GOT_ITEMFINDER
	msgbox Ruta11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

.global Ruta11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
Ruta11_EastEntrance_2F_EventScript_AlreadyGotItemfinder::
	msgbox Ruta11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

.global Ruta11_EastEntrance_2F_EventScript_GetAideRequestInfo
Ruta11_EastEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_ITEMFINDER
	return

.global Ruta11_EastEntrance_2F_Text_GiveItemfinderIfCaught30
Ruta11_EastEntrance_2F_Text_GiveItemfinderIfCaught30::
	.string "Hi! Remember me?\n"
	.string "I'm one of PROF. OAK's AIDES.\p"
	.string "If your POKéDEX has complete data\n"
	.string "on {STR_VAR_1} species, I'm supposed to\l"
	.string "give you a reward.\p"
	.string "PROF. OAK entrusted me with the\n"
	.string "{STR_VAR_2} for you.\p"
	.string "So, {PLAYER}, let me ask you.\p"
	.string "Have you gathered data on at least\n"
	.string "{STR_VAR_1} kinds of POKéMON?$"

.global Ruta11_EastEntrance_2F_Text_GreatHereYouGo
Ruta11_EastEntrance_2F_Text_GreatHereYouGo::
	.string "Great! You have caught or owned\n"
	.string "{STR_VAR_3} kinds of POKéMON!\p"
	.string "Congratulations!\n"
	.string "Here you go!$"

.global Ruta11_EastEntrance_2F_Text_ReceivedItemfinderFromAide
Ruta11_EastEntrance_2F_Text_ReceivedItemfinderFromAide::
	.string "{PLAYER} received the {STR_VAR_2}\n"
	.string "from the AIDE.$"

.global Ruta11_EastEntrance_2F_Text_ExplainItemfinder
Ruta11_EastEntrance_2F_Text_ExplainItemfinder::
	.string "There are items on the ground that\n"
	.string "may be hidden from view.\p"
	.string "Use the ITEMFINDER to detect any\n"
	.string "hidden items close to you.\p"
	.string "The machine is a bit limited.\n"
	.string "It can't pinpoint item locations.\p"
	.string "What it does is show the direction\n"
	.string "where the item is.\p"
	.string "Use it to get your bearings, then\n"
	.string "search the suspect area by hand.$"

.global Ruta11_EastEntrance_2F_Text_BigMonAsleepOnRoad
Ruta11_EastEntrance_2F_Text_BigMonAsleepOnRoad::
	.string "Let's see what the binoculars have\n"
	.string "to show…\p"
	.string "A big POKéMON is asleep on a road!$"

.global Ruta11_EastEntrance_2F_Text_WhatABreathtakingView
Ruta11_EastEntrance_2F_Text_WhatABreathtakingView::
	.string "Let's see what the binoculars have\n"
	.string "to show…\p"
	.string "What a breathtaking view!$"

.global Ruta11_EastEntrance_2F_Text_RockTunnelGoodRutaToLavender
Ruta11_EastEntrance_2F_Text_RockTunnelGoodRutaToLavender::
	.string "Let's see what the binoculars have\n"
	.string "to show…\p"
	.string "To get to LAVENDER TOWN from\n"
	.string "CERULEAN CITY…\p"
	.string "ROCK TUNNEL appears to be a good\n"
	.string "route to take.$"


.global Ruta_11East_Entrada2F_EventScript_LeftBinoculars
.global Ruta_11East_Entrada2F_EventScript_LeftBinoculars
Ruta_11East_Entrada2F_EventScript_LeftBinoculars::
	goto Ruta11_EastEntrance_2F_EventScript_LeftBinoculars

.global Ruta_11East_Entrada2F_EventScript_RightBinoculars
.global Ruta_11East_Entrada2F_EventScript_RightBinoculars
Ruta_11East_Entrada2F_EventScript_RightBinoculars::
	goto Ruta11_EastEntrance_2F_EventScript_RightBinoculars

.global Ruta_11East_Entrada2F_EventScript_Turner
.global Ruta_11East_Entrada2F_EventScript_Turner
Ruta_11East_Entrada2F_EventScript_Turner::
	goto Ruta11_EastEntrance_2F_EventScript_Turner

.global Ruta_11East_Entrada2F_EventScript_Aide
.global Ruta_11East_Entrada2F_EventScript_Aide
Ruta_11East_Entrada2F_EventScript_Aide::
	goto Ruta11_EastEntrance_2F_EventScript_Aide
