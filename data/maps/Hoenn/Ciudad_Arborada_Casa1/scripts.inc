Ciudad_Arborada_Casa1_MapScripts::
	.byte 0

Ciudad_Arborada_Casa1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_FORTREE_NPC_TRADE_COMPLETED, Ciudad_Arborada_Casa1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_PLUSLE, Ciudad_Arborada_Casa1_Text_YouWillTradeWontYou, Ciudad_Arborada_Casa1_EventScript_DeclineTrade, Ciudad_Arborada_Casa1_EventScript_NotRequestedMon, Ciudad_Arborada_Casa1_Text_MonYouTakeCare
	setflag FLAG_FORTREE_NPC_TRADE_COMPLETED
	release
	end

Ciudad_Arborada_Casa1_EventScript_DeclineTrade::
	msgbox Ciudad_Arborada_Casa1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

Ciudad_Arborada_Casa1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Ciudad_Arborada_Casa1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

Ciudad_Arborada_Casa1_EventScript_TradeCompleted::
	msgbox Ciudad_Arborada_Casa1_Text_GoingToMakeVolbeatStrong, MSGBOX_DEFAULT
	release
	end

Ciudad_Arborada_Casa1_EventScript_ExpertF::
	msgbox Ciudad_Arborada_Casa1_Text_TradingMemoriesWithOthers, MSGBOX_NPC
	end

Ciudad_Arborada_Casa1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox Ciudad_Arborada_Casa1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ciudad_Arborada_Casa1_Text_YouWillTradeWontYou:
	.string "Wrooooaaar! I need it!\n"
	.string "I have to get me a {STR_VAR_1}!\l"
	.string "I'll do anything for it!\p"
	.string "…Uh… Did you hear that?\n"
	.string "My shout from the bottom of my heart?\p"
	.string "Having heard that, you will trade\n"
	.string "your {STR_VAR_1} for my {STR_VAR_2},\l"
	.string "won't you?$"

Ciudad_Arborada_Casa1_Text_MonYouTakeCare:
	.string "Oh, yeah, right on!\p"
	.string "{STR_VAR_1}, welcome!\n"
	.string "{STR_VAR_2}, you take care!$"

Ciudad_Arborada_Casa1_Text_ThisIsntAMon:
	.string "Uh, no, I don't think so.\n"
	.string "That isn't a {STR_VAR_1}.$"

Ciudad_Arborada_Casa1_Text_YouWontTradeMe:
	.string "No? You won't trade me?\n"
	.string "Even after I bared my heart to you?$"

Ciudad_Arborada_Casa1_Text_GoingToMakeVolbeatStrong:
	.string "I'm going to make VOLBEAT super\n"
	.string "strong from this moment on!\p"
	.string "I hope you do the same with PLUSLE!$"

Ciudad_Arborada_Casa1_Text_TradingMemoriesWithOthers:
	.string "Trading POKéMON with others…\p"
	.string "It's as if you're trading your own\n"
	.string "memories with other people.$"

Ciudad_Arborada_Casa1_Text_Zigzagoon:
	.string "ZIGZAGOON: Gumomoh?$"

