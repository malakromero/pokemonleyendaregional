.global Pueblo_Lavanda_Tienda_MapScripts
Pueblo_Lavanda_Tienda_MapScripts::
	.byte 0

.global Pueblo_Lavanda_Tienda_EventScript_BaldingMan
Pueblo_Lavanda_Tienda_EventScript_BaldingMan::
	msgbox Pueblo_Lavanda_Tienda_Text_SearchingForStatRaiseItems, MSGBOX_NPC
	end

.global Pueblo_Lavanda_Tienda_EventScript_Rocker
Pueblo_Lavanda_Tienda_EventScript_Rocker::
	msgbox Pueblo_Lavanda_Tienda_Text_DidYouBuyRevives, MSGBOX_NPC
	end

.global Pueblo_Lavanda_Tienda_EventScript_Youngster
Pueblo_Lavanda_Tienda_EventScript_Youngster::
	msgbox Pueblo_Lavanda_Tienda_Text_TrainerDuosCanChallengeYou, MSGBOX_NPC
	end

.global Pueblo_Lavanda_Tienda_EventScript_Clerk
Pueblo_Lavanda_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pueblo_Lavanda_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Pueblo_Lavanda_Tienda_Items
Pueblo_Lavanda_Tienda_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

.global Pueblo_Lavanda_Tienda_Text_SearchingForStatRaiseItems
Pueblo_Lavanda_Tienda_Text_SearchingForStatRaiseItems::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Pueblo_Lavanda_Tienda_Text_DidYouBuyRevives
Pueblo_Lavanda_Tienda_Text_DidYouBuyRevives::
	.string  "..."
	.string  "..."

.global Pueblo_Lavanda_Tienda_Text_TrainerDuosCanChallengeYou
Pueblo_Lavanda_Tienda_Text_TrainerDuosCanChallengeYou::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Pueblo_Lavanda_Tienda_Text_SoldNuggetFromMountainsFor5000
Pueblo_Lavanda_Tienda_Text_SoldNuggetFromMountainsFor5000::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."




