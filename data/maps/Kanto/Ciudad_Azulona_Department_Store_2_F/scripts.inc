.global Ciudad_Azulona_Department_Store_2_F_MapScripts
Ciudad_Azulona_Department_Store_2_F_MapScripts::
	.byte 0

.global Ciudad_Azulona_DepartmentStore_2F_EventScript_UnusedNPC
Ciudad_Azulona_DepartmentStore_2F_EventScript_UnusedNPC::
	msgbox Ciudad_Azulona_DepartmentStore_2F_Text_SuperRepelMorePowerfulRepel, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_2F_EventScript_Lass
Ciudad_Azulona_DepartmentStore_2F_EventScript_Lass::
	msgbox Ciudad_Azulona_DepartmentStore_2F_Text_BuyReviveForLongOutings, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_2F_EventScript_FloorSign
Ciudad_Azulona_DepartmentStore_2F_EventScript_FloorSign::
	msgbox Ciudad_Azulona_DepartmentStore_2F_Text_FloorSign, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_2F_EventScript_ClerkItems
Ciudad_Azulona_DepartmentStore_2F_EventScript_ClerkItems::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Azulona_DepartmentStore_2F_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Azulona_DepartmentStore_2F_Items
Ciudad_Azulona_DepartmentStore_2F_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Azulona_DepartmentStore_2F_EventScript_ClerkTMs
Ciudad_Azulona_DepartmentStore_2F_EventScript_ClerkTMs::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Azulona_DepartmentStore_2F_TMs
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Azulona_DepartmentStore_2F_TMs
Ciudad_Azulona_DepartmentStore_2F_TMs::
	.2byte ITEM_TM05
	.2byte ITEM_TM15
	.2byte ITEM_TM28
	.2byte ITEM_TM31
	.2byte ITEM_TM43
	.2byte ITEM_TM45
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Azulona_DepartmentStore_2F_Text_SuperRepelMorePowerfulRepel
Ciudad_Azulona_DepartmentStore_2F_Text_SuperRepelMorePowerfulRepel::
	.string "SUPER REPEL keeps weak POKéMON at\n"
	.string "bay…\p"
	.string "Hmm, it's a more powerful REPEL.$"

.global Ciudad_Azulona_DepartmentStore_2F_Text_BuyReviveForLongOutings
Ciudad_Azulona_DepartmentStore_2F_Text_BuyReviveForLongOutings::
	.string "For long outings, you should buy\n"
	.string "REVIVE.$"

.global Ciudad_Azulona_DepartmentStore_2F_Text_FloorSign
Ciudad_Azulona_DepartmentStore_2F_Text_FloorSign::
	.string "Top-Grade Items for TRAINERS!\p"
	.string "2F: TRAINER'S MARKET$"

.global Ciudad_Azulona_DepartmentStore_2F_Text_LanceComesToBuyCapes
Ciudad_Azulona_DepartmentStore_2F_Text_LanceComesToBuyCapes::
	.string "We have a customer, LANCE, who\n"
	.string "occasionally comes.\p"
	.string "He always buys capes.\p"
	.string "I wonder… Does he have many\n"
	.string "identical capes at home?$"

.global Ciudad_Azulona_Department_Store_2_F_EventScript_Lass
.global Ciudad_Azulona_Department_Store_2_F_EventScript_Lass
Ciudad_Azulona_Department_Store_2_F_EventScript_Lass::
	goto Ciudad_Azulona_DepartmentStore_2F_EventScript_Lass

.global Ciudad_Azulona_Department_Store_2_F_EventScript_ClerkItems
.global Ciudad_Azulona_Department_Store_2_F_EventScript_ClerkItems
Ciudad_Azulona_Department_Store_2_F_EventScript_ClerkItems::
	goto Ciudad_Azulona_DepartmentStore_2F_EventScript_ClerkItems

.global Ciudad_Azulona_Department_Store_2_F_EventScript_ClerkTMs
.global Ciudad_Azulona_Department_Store_2_F_EventScript_ClerkTMs
Ciudad_Azulona_Department_Store_2_F_EventScript_ClerkTMs::
	goto Ciudad_Azulona_DepartmentStore_2F_EventScript_ClerkTMs

.global Ciudad_Azulona_Department_Store_2_F_EventScript_FloorSign
.global Ciudad_Azulona_Department_Store_2_F_EventScript_FloorSign
Ciudad_Azulona_Department_Store_2_F_EventScript_FloorSign::
	goto Ciudad_Azulona_DepartmentStore_2F_EventScript_FloorSign

.global Ciudad_Azulona_Department_Store_2_F_EventScript_Woman
.global Ciudad_Azulona_Department_Store_2_F_EventScript_Woman
Ciudad_Azulona_Department_Store_2_F_EventScript_Woman::
	msgbox Ciudad_Azulona_DepartmentStore_2F_Text_LanceComesToBuyCapes, MSGBOX_NPC
	end
