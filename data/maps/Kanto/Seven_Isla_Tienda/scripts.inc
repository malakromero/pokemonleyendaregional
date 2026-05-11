.global Seven_Isla_Tienda_MapScripts
Seven_Isla_Tienda_MapScripts::
	.byte 0

.global Seven_Isla_Tienda_EventScript_Clerk
Seven_Isla_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Seven_Isla_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Seven_Isla_Tienda_Items
Seven_Isla_Tienda_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global Seven_Isla_Tienda_EventScript_Lass
Seven_Isla_Tienda_EventScript_Lass::
	msgbox Seven_Isla_Tienda_Text_MonHavePersonalitiesOfTheirOwn, MSGBOX_NPC
	end

.global Seven_Isla_Tienda_EventScript_Hiker
Seven_Isla_Tienda_EventScript_Hiker::
	msgbox Seven_Isla_Tienda_Text_PreparationsCompleteForRuins, MSGBOX_NPC
	end

.global Seven_Isla_Tienda_EventScript_Fisher
Seven_Isla_Tienda_EventScript_Fisher::
	msgbox Seven_Isla_Tienda_Text_NeedToFishOnSeven_Isla, MSGBOX_NPC
	end

.global Seven_Isla_Tienda_Text_MonHavePersonalitiesOfTheirOwn
Seven_Isla_Tienda_Text_MonHavePersonalitiesOfTheirOwn::
	.string "POKéMON have personalities of their\n"
	.string "own, just like people.\p"
	.string "My PIKACHU has a HASTY nature,\n"
	.string "so it grew to be a speedy POKéMON.$"

.global Seven_Isla_Tienda_Text_PreparationsCompleteForRuins
Seven_Isla_Tienda_Text_PreparationsCompleteForRuins::
	.string "Okay, preparations are complete\n"
	.string "for me to explore the RUINS.$"

.global Seven_Isla_Tienda_Text_NeedToFishOnSeven_Isla
Seven_Isla_Tienda_Text_NeedToFishOnSeven_Isla::
	.string "I need to fish on SEVEN ISLAND.\p"
	.string "That will complete my fishing tour\n"
	.string "of the SEVII ISLANDS.\p"
	.string "I'd better stock up on some\n"
	.string "POKé BALLS first, though.$"

