.global Ciudad_Azulona_Department_Store_5_F_MapScripts
Ciudad_Azulona_Department_Store_5_F_MapScripts::
	.byte 0

.global Ciudad_Azulona_DepartmentStore_5F_EventScript_Gentleman
Ciudad_Azulona_DepartmentStore_5F_EventScript_Gentleman::
	msgbox Ciudad_Azulona_DepartmentStore_5F_Text_ExplainStatEnhancers, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_5F_EventScript_Sailor
Ciudad_Azulona_DepartmentStore_5F_EventScript_Sailor::
	msgbox Ciudad_Azulona_DepartmentStore_5F_Text_HereForStatEnhancers, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_5F_EventScript_FloorSign
Ciudad_Azulona_DepartmentStore_5F_EventScript_FloorSign::
	msgbox Ciudad_Azulona_DepartmentStore_5F_Text_Drugstore, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_5F_EventScript_ClerkXItems
Ciudad_Azulona_DepartmentStore_5F_EventScript_ClerkXItems::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Azulona_DepartmentStore_5F_XItems
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Azulona_DepartmentStore_5F_XItems
Ciudad_Azulona_DepartmentStore_5F_XItems::
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFEND
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SPECIAL
	.2byte ITEM_X_ACCURACY
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Azulona_DepartmentStore_5F_EventScript_ClerkVitamins
Ciudad_Azulona_DepartmentStore_5F_EventScript_ClerkVitamins::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Ciudad_Azulona_DepartmentStore_5F_Vitamins
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Ciudad_Azulona_DepartmentStore_5F_Vitamins
Ciudad_Azulona_DepartmentStore_5F_Vitamins::
	.2byte ITEM_HP_UP
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CALCIUM
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_NONE
	release
	end

.global Ciudad_Azulona_DepartmentStore_5F_Text_ExplainStatEnhancers
Ciudad_Azulona_DepartmentStore_5F_Text_ExplainStatEnhancers::
	.string "POKéMON stat enhancers can be\n"
	.string "bought only here.\p"
	.string "HP UP increases the base HP of a\n"
	.string "POKéMON.\p"
	.string "CALCIUM raises the base SP. ATK\n"
	.string "stat of one POKéMON.\p"
	.string "ZINC boosts the base SP. DEF stat\n"
	.string "of one POKéMON.\p"
	.string "CARBOS enhances the base SPEED\n"
	.string "stat.$"

.global Ciudad_Azulona_DepartmentStore_5F_Text_HereForStatEnhancers
Ciudad_Azulona_DepartmentStore_5F_Text_HereForStatEnhancers::
	.string "I'm here for POKéMON stat\n"
	.string "enhancers.\p"
	.string "PROTEIN increases the base ATTACK\n"
	.string "power.\p"
	.string "IRON increases the base DEFENSE\n"
	.string "stat.$"

.global Ciudad_Azulona_DepartmentStore_5F_Text_Drugstore
Ciudad_Azulona_DepartmentStore_5F_Text_Drugstore::
	.string "5F: DRUGSTORE$"


.global Ciudad_Azulona_Department_Store_5_F_EventScript_Gentleman
.global Ciudad_Azulona_Department_Store_5_F_EventScript_Gentleman
Ciudad_Azulona_Department_Store_5_F_EventScript_Gentleman::
	goto Ciudad_Azulona_DepartmentStore_5F_EventScript_Gentleman

.global Ciudad_Azulona_Department_Store_5_F_EventScript_Sailor
.global Ciudad_Azulona_Department_Store_5_F_EventScript_Sailor
Ciudad_Azulona_Department_Store_5_F_EventScript_Sailor::
	goto Ciudad_Azulona_DepartmentStore_5F_EventScript_Sailor

.global Ciudad_Azulona_Department_Store_5_F_EventScript_ClerkXItems
.global Ciudad_Azulona_Department_Store_5_F_EventScript_ClerkXItems
Ciudad_Azulona_Department_Store_5_F_EventScript_ClerkXItems::
	goto Ciudad_Azulona_DepartmentStore_5F_EventScript_ClerkXItems

.global Ciudad_Azulona_Department_Store_5_F_EventScript_ClerkVitamins
.global Ciudad_Azulona_Department_Store_5_F_EventScript_ClerkVitamins
Ciudad_Azulona_Department_Store_5_F_EventScript_ClerkVitamins::
	goto Ciudad_Azulona_DepartmentStore_5F_EventScript_ClerkVitamins

.global Ciudad_Azulona_Department_Store_5_F_EventScript_FloorSign
.global Ciudad_Azulona_Department_Store_5_F_EventScript_FloorSign
Ciudad_Azulona_Department_Store_5_F_EventScript_FloorSign::
	goto Ciudad_Azulona_DepartmentStore_5F_EventScript_FloorSign
