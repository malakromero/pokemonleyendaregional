Ciudad_Ferrica_Casa1_MapScripts::
	.byte 0

Ciudad_Ferrica_Casa1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_RUSTBORO_NPC_TRADE_COMPLETED, Ciudad_Ferrica_Casa1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_SEEDOT, Ciudad_Ferrica_Casa1_Text_IllTradeIfYouWant, Ciudad_Ferrica_Casa1_EventScript_DeclineTrade, Ciudad_Ferrica_Casa1_EventScript_NotRequestedMon, Ciudad_Ferrica_Casa1_Text_PleaseBeGoodToMyPokemon
	setflag FLAG_RUSTBORO_NPC_TRADE_COMPLETED
	release
	end

Ciudad_Ferrica_Casa1_EventScript_DeclineTrade::
	msgbox Ciudad_Ferrica_Casa1_Text_YouDontWantToThatsOkay, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Casa1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Ciudad_Ferrica_Casa1_Text_DoesntLookLikeMonToMe, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Casa1_EventScript_TradeCompleted::
	msgbox Ciudad_Ferrica_Casa1_Text_AnyPokemonCanBeCute, MSGBOX_DEFAULT
	release
	end

Ciudad_Ferrica_Casa1_EventScript_Hiker::
	msgbox Ciudad_Ferrica_Casa1_Text_AllSortsOfPlaces, MSGBOX_NPC
	end

Ciudad_Ferrica_Casa1_Text_IllTradeIfYouWant:
	.string "Huh? My POKéMON is cute?\n"
	.string "Sure, I knew that.\p"
	.string "But if you really want, I'm willing\n"
	.string "to trade it to you.\p"
	.string "I'll trade you my {STR_VAR_2} for\n"
	.string "a {STR_VAR_1} if you want.$"

Ciudad_Ferrica_Casa1_Text_PleaseBeGoodToMyPokemon:
	.string "Eheheh…\n"
	.string "Please be good to my POKéMON.$"

Ciudad_Ferrica_Casa1_Text_DoesntLookLikeMonToMe:
	.string "Huh? That doesn't look anything like\n"
	.string "a {STR_VAR_1} to me.$"

Ciudad_Ferrica_Casa1_Text_YouDontWantToThatsOkay:
	.string "Oh, if you don't want to, that's okay.\n"
	.string "But my POKéMON is cute, you know…$"

Ciudad_Ferrica_Casa1_Text_AnyPokemonCanBeCute:
	.string "Any POKéMON can be cute if you raise\n"
	.string "it with care and kindness.$"

Ciudad_Ferrica_Casa1_Text_AllSortsOfPlaces:
	.string "In all sorts of places, there are all\n"
	.string "sorts of POKéMON and people.\p"
	.string "I find that fascinating, so I go to all\n"
	.string "sorts of places.$"

