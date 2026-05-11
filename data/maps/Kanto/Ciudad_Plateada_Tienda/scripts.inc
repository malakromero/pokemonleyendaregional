.global Ciudad_Plateada_Tienda_MapScripts
Ciudad_Plateada_Tienda_MapScripts::
	.byte 0

.global Ciudad_Plateada_Tienda_EventScript_Youngster
Ciudad_Plateada_Tienda_EventScript_Youngster::
	msgbox Ciudad_Plateada_Tienda_Text_BoughtWeirdFishFromShadyGuy, MSGBOX_NPC
	end

.global Ciudad_Plateada_Tienda_EventScript_Boy
Ciudad_Plateada_Tienda_EventScript_Boy::
	msgbox Ciudad_Plateada_Tienda_Text_GoodThingsIfRaiseMonsDiligently, MSGBOX_NPC
	end

.global Ciudad_Plateada_Tienda_EventScript_Clerk
Ciudad_Plateada_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Plateada_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Plateada_Tienda_Items
Ciudad_Plateada_Tienda_Items::
	.2byte ITEM_POKE_BALL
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

.global Ciudad_Plateada_Tienda_Text_BoughtWeirdFishFromShadyGuy
Ciudad_Plateada_Tienda_Text_BoughtWeirdFishFromShadyGuy::
	.string "A shady old guy sucked me into\n"
	.string "buying this weird fish POKéMON!\p"
	.string "It's totally weak and it cost ¥500!$"

.global Ciudad_Plateada_Tienda_Text_GoodThingsIfRaiseMonsDiligently
Ciudad_Plateada_Tienda_Text_GoodThingsIfRaiseMonsDiligently::
	.string "Good things can happen if you raise\n"
	.string "POKéMON diligently.\p"
	.string "Even the weak ones can surprise\n"
	.string "you if you don't give up on them.$"




