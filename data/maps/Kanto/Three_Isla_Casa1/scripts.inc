.global Three_Isla_Casa1_MapScripts
Three_Isla_Casa1_MapScripts::
	.byte 0

.global Three_Isla_Casa1_EventScript_Lostelle
Three_Isla_Casa1_EventScript_Lostelle::
	lock
	faceplayer
	special GetPlayerBigGuyGirlString
	msgbox Three_Isla_Casa1_Text_YoureAlwaysSoCool
	release
	end

.global Three_Isla_Casa1_EventScript_DisplayCase
Three_Isla_Casa1_EventScript_DisplayCase::
	msgbox Three_Isla_Casa1_Text_RareRocksGemsDisplayed, MSGBOX_SIGN
	end

.global Three_Isla_Casa1_Text_YoureAlwaysSoCool
Three_Isla_Casa1_Text_YoureAlwaysSoCool::
	.string "LOSTELLE: Hi, {PLAYER}!\n"
	.string "You're always so cool!\p"
	.string "I'll make lunch for you, too, one\n"
	.string "day, {PLAYER}.$"

.global Three_Isla_Casa1_Text_RareRocksGemsDisplayed
Three_Isla_Casa1_Text_RareRocksGemsDisplayed::
	.string "Rare rocks and gems are displayed.$"

