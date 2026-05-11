.global Ciudad_Azulona_Casa1_MapScripts
Ciudad_Azulona_Casa1_MapScripts::
	.byte 0

.global Ciudad_Azulona_Casa1_EventScript_RocketChief
Ciudad_Azulona_Casa1_EventScript_RocketChief::
	msgbox Ciudad_Azulona_Casa1_Text_SlotsReelInTheDough, MSGBOX_NPC
	end

.global Ciudad_Azulona_Casa1_EventScript_Rocket1
Ciudad_Azulona_Casa1_EventScript_Rocket1::
	msgbox Ciudad_Azulona_Casa1_Text_ShippedMonsAsSlotPrizes, MSGBOX_NPC
	end

.global Ciudad_Azulona_Casa1_EventScript_Rocket2
Ciudad_Azulona_Casa1_EventScript_Rocket2::
	msgbox Ciudad_Azulona_Casa1_Text_DontTouchGameCornerPoster, MSGBOX_NPC
	end

.global Ciudad_Azulona_Casa1_Text_SlotsReelInTheDough
Ciudad_Azulona_Casa1_Text_SlotsReelInTheDough::
	.string "Hehehe!\p"
	.string "The slots just reel in the dough,\n"
	.string "big-time!$"

.global Ciudad_Azulona_Casa1_Text_ShippedMonsAsSlotPrizes
Ciudad_Azulona_Casa1_Text_ShippedMonsAsSlotPrizes::
	.string "CHIEF!\p"
	.string "We just shipped two thousand\n"
	.string "more POKéMON as slot prizes\l"
	.string "again today!$"

.global Ciudad_Azulona_Casa1_Text_DontTouchGameCornerPoster
Ciudad_Azulona_Casa1_Text_DontTouchGameCornerPoster::
	.string "Don't touch the poster at the GAME\n"
	.string "CORNER!\p"
	.string "There's no secret switch behind it!$"




