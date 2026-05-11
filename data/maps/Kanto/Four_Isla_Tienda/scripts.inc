.global Four_Isla_Tienda_MapScripts
Four_Isla_Tienda_MapScripts::
	.byte 0

.global Four_Isla_Tienda_EventScript_Clerk
Four_Isla_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Four_Isla_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Four_Isla_Tienda_Items
Four_Isla_Tienda_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global Four_Isla_Tienda_EventScript_Camper
Four_Isla_Tienda_EventScript_Camper::
	msgbox Four_Isla_Tienda_Text_IcefallCaveIsFrigid, MSGBOX_NPC
	end

.global Four_Isla_Tienda_EventScript_OldMan
Four_Isla_Tienda_EventScript_OldMan::
	msgbox Four_Isla_Tienda_Text_LoreleiGrewUpOnThisIsland, MSGBOX_NPC
	end

.global Four_Isla_Tienda_Text_LoreleiGrewUpOnThisIsland
Four_Isla_Tienda_Text_LoreleiGrewUpOnThisIsland::
	.string "We've had a great and powerful\n"
	.string "TRAINER grow up on this island.\p"
	.string "I bet even you'd know her.\n"
	.string "It's LORELEI of the ELITE FOUR!\p"
	.string "When LORELEI was just a tyke,\n"
	.string "I taught her about POKéMON.$"

.global Four_Isla_Tienda_Text_IcefallCaveIsFrigid
Four_Isla_Tienda_Text_IcefallCaveIsFrigid::
	.string "The SEVII ISLANDS are in a warm\n"
	.string "region overall.\p"
	.string "But there is one exception you\n"
	.string "need to know about.\p"
	.string "The ICEFALL CAVE is frigid because\n"
	.string "of the POKéMON that live in it.$"

