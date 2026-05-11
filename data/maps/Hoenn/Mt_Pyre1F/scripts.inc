Mt_Pyre1F_MapScripts::
	.byte 0

Mt_Pyre1F_EventScript_CleanseTagWoman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CLEANSE_TAG, Mt_Pyre1F_EventScript_ReceivedCleanseTag
	msgbox Mt_Pyre1F_Text_TakeThisForYourOwnGood, MSGBOX_DEFAULT
	giveitem ITEM_CLEANSE_TAG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CLEANSE_TAG
	release
	end

Mt_Pyre1F_EventScript_ReceivedCleanseTag::
	msgbox Mt_Pyre1F_Text_ExplainCleanseTag, MSGBOX_DEFAULT
	release
	end

Mt_Pyre1F_EventScript_PokefanF::
	msgbox Mt_Pyre1F_Text_ComeToPayRespects, MSGBOX_NPC
	end

Mt_Pyre1F_EventScript_Man::
	msgbox Mt_Pyre1F_Text_RestingPlaceOfZigzagoon, MSGBOX_NPC
	end

Mt_Pyre1F_Text_TakeThisForYourOwnGood:
	.string "All sorts of beings wander the slopes\n"
	.string "of MT. PYRE…\p"
	.string "There is no telling what may happen.\n"
	.string "Take this. It's for your own good.$"

Mt_Pyre1F_Text_ExplainCleanseTag:
	.string "Have a POKéMON hold that\n"
	.string "CLEANSE TAG.\p"
	.string "It will help ward off wild POKéMON.$"

Mt_Pyre1F_Text_ComeToPayRespects:
	.string "Did you come to pay your respect\n"
	.string "to the spirits of departed POKéMON?\p"
	.string "You must care for your POKéMON a lot.$"

Mt_Pyre1F_Text_RestingPlaceOfZigzagoon:
	.string "This is the final resting place of my\n"
	.string "ZIGZAGOON. I cherished it…$"

