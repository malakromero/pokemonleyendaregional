.global Ciudad_Azafran_Tienda_MapScripts
Ciudad_Azafran_Tienda_MapScripts::
	.byte 0

.global Ciudad_Azafran_Tienda_EventScript_Lass
Ciudad_Azafran_Tienda_EventScript_Lass::
	msgbox Ciudad_Azafran_Tienda_Text_ReviveIsCostly, MSGBOX_NPC
	end

.global Ciudad_Azafran_Tienda_EventScript_Youngster
Ciudad_Azafran_Tienda_EventScript_Youngster::
	msgbox Ciudad_Azafran_Tienda_Text_MaxRepelMoreEffectiveThanSuper, MSGBOX_NPC
	end

.global Ciudad_Azafran_Tienda_EventScript_Clerk
Ciudad_Azafran_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Azafran_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Azafran_Tienda_Items
Ciudad_Azafran_Tienda_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Azafran_Tienda_Text_MaxRepelMoreEffectiveThanSuper
Ciudad_Azafran_Tienda_Text_MaxRepelMoreEffectiveThanSuper::
	.string "MAX REPEL keeps weaker POKéMON\n"
	.string "from appearing.\p"
	.string "MAX REPEL stays effective longer\n"
	.string "than SUPER REPEL.$"

.global Ciudad_Azafran_Tienda_Text_ReviveIsCostly
Ciudad_Azafran_Tienda_Text_ReviveIsCostly::
	.string "REVIVE is costly, but it revives\n"
	.string "fainted POKéMON!$"




