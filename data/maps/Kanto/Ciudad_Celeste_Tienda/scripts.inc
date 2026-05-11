.global Ciudad_Celeste_Tienda_MapScripts
Ciudad_Celeste_Tienda_MapScripts::
	.byte 0

.global Ciudad_Celeste_Tienda_EventScript_Youngster
Ciudad_Celeste_Tienda_EventScript_Youngster::
	msgbox Ciudad_Celeste_Tienda_Text_RepelWorksOnWeakMons, MSGBOX_NPC
	end

.global Ciudad_Celeste_Tienda_EventScript_Woman
Ciudad_Celeste_Tienda_EventScript_Woman::
	msgbox Ciudad_Celeste_Tienda_Text_DoYouKnowAboutRareCandy, MSGBOX_NPC
	end

.global Ciudad_Celeste_Tienda_EventScript_Clerk
Ciudad_Celeste_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Celeste_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Celeste_Tienda_Items
Ciudad_Celeste_Tienda_Items::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Celeste_Tienda_Text_RepelWorksOnWeakMons
Ciudad_Celeste_Tienda_Text_RepelWorksOnWeakMons::
	.string "REPEL not only keeps bugs away,\n"
	.string "it also works on weak POKéMON.\p"
	.string "Put your strongest POKéMON at the\n"
	.string "left of the POKéMON LIST.\p"
	.string "If your first POKéMON is strong,\n"
	.string "REPEL's effect is boosted.$"

.global Ciudad_Celeste_Tienda_Text_DoYouKnowAboutRareCandy
Ciudad_Celeste_Tienda_Text_DoYouKnowAboutRareCandy::
	.string "Do you know about RARE CANDY?\n"
	.string "They don't sell it in shops.\p"
	.string "I think it makes POKéMON grow\n"
	.string "very quickly all of a sudden.$"




