.global Three_Isla_Casa4_MapScripts
Three_Isla_Casa4_MapScripts::
	.byte 0

.global Three_Isla_Casa4_EventScript_BaldingMan
Three_Isla_Casa4_EventScript_BaldingMan::
	msgbox Three_Isla_Casa4_Text_GhostsInBerryForest, MSGBOX_NPC
	end

.global Three_Isla_Casa4_EventScript_LittleBoy
Three_Isla_Casa4_EventScript_LittleBoy::
	msgbox Three_Isla_Casa4_Text_PapaKeepsLyingToMe, MSGBOX_NPC
	end

.global Three_Isla_Casa4_Text_GhostsInBerryForest
Three_Isla_Casa4_Text_GhostsInBerryForest::
	.string "You must never, ever go out to\n"
	.string "the BERRY FOREST alone.\p"
	.string "Why?\n"
	.string "There are ghosts there.$"

.global Three_Isla_Casa4_Text_PapaKeepsLyingToMe
Three_Isla_Casa4_Text_PapaKeepsLyingToMe::
	.string "Papa keeps lying to me, and won't\n"
	.string "let me go out and play!$"

