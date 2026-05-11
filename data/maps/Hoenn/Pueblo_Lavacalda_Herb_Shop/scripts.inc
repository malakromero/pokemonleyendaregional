Pueblo_Lavacalda_Herb_Shop_MapScripts::
	.byte 0

Pueblo_Lavacalda_Herb_Shop_EventScript_Clerk::
	lock
	faceplayer
	message Pueblo_Lavacalda_Herb_Shop_Text_WelcomeToHerbShop
	waitmessage
	pokemart Pueblo_Lavacalda_Herb_Shop_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pueblo_Lavacalda_Herb_Shop_Pokemart:
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_REVIVAL_HERB
	pokemartlistend

Pueblo_Lavacalda_Herb_Shop_EventScript_ExpertM::
	msgbox Pueblo_Lavacalda_Herb_Shop_Text_HerbalMedicineWorksButMonWillDislike, MSGBOX_NPC
	end

Pueblo_Lavacalda_Herb_Shop_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CHARCOAL, Pueblo_Lavacalda_Herb_Shop_EventScript_ExplainCharcoal
	msgbox Pueblo_Lavacalda_Herb_Shop_Text_YouveComeToLookAtHerbalMedicine, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CHARCOAL
	release
	end

Pueblo_Lavacalda_Herb_Shop_EventScript_ExplainCharcoal::
	msgbox Pueblo_Lavacalda_Herb_Shop_Text_ExplainCharcoal, MSGBOX_DEFAULT
	release
	end

Pueblo_Lavacalda_Herb_Shop_Text_WelcomeToHerbShop:
	.string "Welcome to the HERB SHOP, home of\n"
	.string "effective and inexpensive medicine!$"

Pueblo_Lavacalda_Herb_Shop_Text_YouveComeToLookAtHerbalMedicine:
	.string "You've come to look at herbal medicine\n"
	.string "in LAVARIDGE?\p"
	.string "That's rather commendable.\p"
	.string "I like you! Take this!$"

Pueblo_Lavacalda_Herb_Shop_Text_ExplainCharcoal:
	.string "That CHARCOAL I gave you, it's used\n"
	.string "for making herbal medicine.\p"
	.string "It also does wonders when held by\n"
	.string "a POKéMON.\p"
	.string "It intensifies the power of FIRE-type\n"
	.string "moves.$"

Pueblo_Lavacalda_Herb_Shop_Text_HerbalMedicineWorksButMonWillDislike:
	.string "Herbal medicine works impressively well.\n"
	.string "But your POKéMON will dislike you for it.\l"
	.string "It must be horribly bitter!$"

