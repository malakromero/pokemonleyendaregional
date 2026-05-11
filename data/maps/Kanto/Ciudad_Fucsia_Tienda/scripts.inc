.global Ciudad_Fucsia_Tienda_MapScripts
Ciudad_Fucsia_Tienda_MapScripts::
	.byte 0

.global FuchsiaCity_Tienda_EventScript_CooltrainerF
FuchsiaCity_Tienda_EventScript_CooltrainerF::
	msgbox FuchsiaCity_Tienda_Text_DidYouTryXSpeed, MSGBOX_NPC
	end

.global FuchsiaCity_Tienda_EventScript_Gentleman
FuchsiaCity_Tienda_EventScript_Gentleman::
	msgbox FuchsiaCity_Tienda_Text_DontTheyHaveSafariZonePennants, MSGBOX_NPC
	end

.global FuchsiaCity_Tienda_EventScript_Clerk
FuchsiaCity_Tienda_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart FuchsiaCity_Tienda_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global FuchsiaCity_Tienda_Items
FuchsiaCity_Tienda_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global FuchsiaCity_Tienda_Text_DontTheyHaveSafariZonePennants
FuchsiaCity_Tienda_Text_DontTheyHaveSafariZonePennants::
	.string "Don't they have any pennants\n"
	.string "promoting the SAFARI ZONE?\p"
	.string "How about some paper lanterns?\n"
	.string "Aren't there even any calendars?$"

.global FuchsiaCity_Tienda_Text_DidYouTryXSpeed
FuchsiaCity_Tienda_Text_DidYouTryXSpeed::
	.string "Did you try X SPEED?\n"
	.string "It speeds up a POKéMON in battle.$"


.global Ciudad_Fucsia_Tienda_EventScript_Clerk
.global Ciudad_Fucsia_Tienda_EventScript_Clerk
Ciudad_Fucsia_Tienda_EventScript_Clerk::
goto FuchsiaCity_Tienda_EventScript_Clerk

.global Ciudad_Fucsia_Tienda_EventScript_CooltrainerF
.global Ciudad_Fucsia_Tienda_EventScript_CooltrainerF
Ciudad_Fucsia_Tienda_EventScript_CooltrainerF::
goto FuchsiaCity_Tienda_EventScript_CooltrainerF

.global Ciudad_Fucsia_Tienda_EventScript_Gentleman
.global Ciudad_Fucsia_Tienda_EventScript_Gentleman
Ciudad_Fucsia_Tienda_EventScript_Gentleman::
goto FuchsiaCity_Tienda_EventScript_Gentleman
