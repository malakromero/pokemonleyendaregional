.global Isla_Canela_Tienda_MapScripts
Isla_Canela_Tienda_MapScripts::
	.byte 0

.global Isla_Canela_Tienda_EventScript_Woman
Isla_Canela_Tienda_EventScript_Woman::
	msgbox Isla_Canela_Tienda_Text_DontTheyHaveXAttack, MSGBOX_NPC
	end

.global Isla_Canela_Tienda_EventScript_Scientist
Isla_Canela_Tienda_EventScript_Scientist::
	msgbox Isla_Canela_Tienda_Text_ExtraItemsNeverHurt, MSGBOX_NPC
	end

.global Isla_Canela_Tienda_EventScript_Clerk
Isla_Canela_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Isla_Canela_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Isla_Canela_Tienda_Items
Isla_Canela_Tienda_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global Isla_Canela_Tienda_Text_DontTheyHaveXAttack
Isla_Canela_Tienda_Text_DontTheyHaveXAttack::
	.string "Don't they have X ATTACK?\p"
	.string "I like it because it raises the\n"
	.string "ATTACK stat in battle.$"

.global Isla_Canela_Tienda_Text_ExtraItemsNeverHurt
Isla_Canela_Tienda_Text_ExtraItemsNeverHurt::
	.string "It never hurts to have extra items.\n"
	.string "You never know what might happen.$"




