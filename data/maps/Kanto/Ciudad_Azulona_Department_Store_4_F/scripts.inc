.global Ciudad_Azulona_Department_Store_4_F_MapScripts
Ciudad_Azulona_Department_Store_4_F_MapScripts::
	.byte 0

.global Ciudad_Azulona_DepartmentStore_4F_EventScript_Man
Ciudad_Azulona_DepartmentStore_4F_EventScript_Man::
	msgbox Ciudad_Azulona_DepartmentStore_4F_Text_GettingPokeDollAsPresent, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_4F_EventScript_Youngster
Ciudad_Azulona_DepartmentStore_4F_EventScript_Youngster::
	msgbox Ciudad_Azulona_DepartmentStore_4F_Text_CanRunAwayWithPokeDoll, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_4F_EventScript_FloorSign
Ciudad_Azulona_DepartmentStore_4F_EventScript_FloorSign::
	msgbox Ciudad_Azulona_DepartmentStore_4F_Text_FloorSign, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_4F_EventScript_Clerk
Ciudad_Azulona_DepartmentStore_4F_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Azulona_DepartmentStore_4F_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Azulona_DepartmentStore_4F_Items
Ciudad_Azulona_DepartmentStore_4F_Items::
	.2byte ITEM_POKE_DOLL
	.2byte ITEM_RETRO_MAIL
	.2byte ITEM_FIRE_STONE
	.2byte ITEM_THUNDER_STONE
	.2byte ITEM_WATER_STONE
	.2byte ITEM_LEAF_STONE
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Azulona_DepartmentStore_4F_Text_GettingPokeDollAsPresent
Ciudad_Azulona_DepartmentStore_4F_Text_GettingPokeDollAsPresent::
	.string "I'm getting a present for my\n"
	.string "girlfriend.\p"
	.string "I guess a POKé DOLL will be it.\n"
	.string "It's the popular thing.$"

.global Ciudad_Azulona_DepartmentStore_4F_Text_CanRunAwayWithPokeDoll
Ciudad_Azulona_DepartmentStore_4F_Text_CanRunAwayWithPokeDoll::
	.string "I heard something useful.\p"
	.string "If a wild POKéMON appears, you can\n"
	.string "distract it with a POKé DOLL.\p"
	.string "You can run away while the wild\n"
	.string "POKéMON is distracted.$"

.global Ciudad_Azulona_DepartmentStore_4F_Text_FloorSign
Ciudad_Azulona_DepartmentStore_4F_Text_FloorSign::
	.string "Express yourself with gifts!\n"
	.string "4F: WISE MAN GIFTS\p"
	.string "Evolution Special!\n"
	.string "Element STONES on sale now!$"

.global Ciudad_Azulona_Department_Store_4_F_EventScript_Man
.global Ciudad_Azulona_Department_Store_4_F_EventScript_Man
Ciudad_Azulona_Department_Store_4_F_EventScript_Man::
	goto Ciudad_Azulona_DepartmentStore_4F_EventScript_Man

.global Ciudad_Azulona_Department_Store_4_F_EventScript_Youngster
.global Ciudad_Azulona_Department_Store_4_F_EventScript_Youngster
Ciudad_Azulona_Department_Store_4_F_EventScript_Youngster::
	goto Ciudad_Azulona_DepartmentStore_4F_EventScript_Youngster

.global Ciudad_Azulona_Department_Store_4_F_EventScript_Clerk
.global Ciudad_Azulona_Department_Store_4_F_EventScript_Clerk
Ciudad_Azulona_Department_Store_4_F_EventScript_Clerk::
	goto Ciudad_Azulona_DepartmentStore_4F_EventScript_Clerk

.global Ciudad_Azulona_Department_Store_4_F_EventScript_FloorSign
.global Ciudad_Azulona_Department_Store_4_F_EventScript_FloorSign
Ciudad_Azulona_Department_Store_4_F_EventScript_FloorSign::
	goto Ciudad_Azulona_DepartmentStore_4F_EventScript_FloorSign
