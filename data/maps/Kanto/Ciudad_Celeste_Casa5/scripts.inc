.global Ciudad_Celeste_Casa5_MapScripts
Ciudad_Celeste_Casa5_MapScripts::
	.byte 0

.global Ciudad_Celeste_Casa5_EventScript_BerryPowderMan
Ciudad_Celeste_Casa5_EventScript_BerryPowderMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POWDER_JAR, Ciudad_Celeste_Casa5_EventScript_AskToExchangePowder
	msgbox Ciudad_Celeste_Casa1_Text_AnyInterestInBerries, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Celeste_Casa5_EventScript_NoInterestInBerries
	goto_if_unset FLAG_SYS_GOT_BERRY_POUCH, Ciudad_Celeste_Casa5_EventScript_NoBerries
	msgbox Ciudad_Celeste_Casa1_Text_HaveJustTheThing
	setflag FLAG_GOT_POWDER_JAR
	giveitem ITEM_POWDER_JAR
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	msgbox Ciudad_Celeste_Casa1_Text_GoCrushBerriesAtDirectCorner
	release
	end

.global Ciudad_Celeste_Casa5_EventScript_NoBerries
Ciudad_Celeste_Casa5_EventScript_NoBerries::
	msgbox Ciudad_Celeste_Casa1_Text_WhyMustYouLieNoBerries
	release
	end

.global Ciudad_Celeste_Casa5_EventScript_NoInterestInBerries
Ciudad_Celeste_Casa5_EventScript_NoInterestInBerries::
	msgbox Ciudad_Celeste_Casa1_Text_TakeInterestInAllSortsOfThings
	release
	end

.global Ciudad_Celeste_Casa5_EventScript_AskToExchangePowder
Ciudad_Celeste_Casa5_EventScript_AskToExchangePowder::
	special DisplayBerryPowderVendorMenu
	msgbox Ciudad_Celeste_Casa1_Text_HaveYouBroughtBerryPowder
	goto Ciudad_Celeste_Casa5_EventScript_ChooseExchangeItem
	end

.global Ciudad_Celeste_Casa5_EventScript_ChooseExchangeItem
Ciudad_Celeste_Casa5_EventScript_ChooseExchangeItem::
	message Ciudad_Celeste_Casa5_Text_ExchangeWithWhat
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BERRY_POWDER_VENDOR
	special ShowScrollableMultichoice
	waitstate
	switch VAR_RESULT
	case 0, Ciudad_Celeste_Casa5_EventScript_EnergyPowder
	case 1, Ciudad_Celeste_Casa5_EventScript_EnergyRoot
	case 2, Ciudad_Celeste_Casa5_EventScript_HealPowder
	case 3, Ciudad_Celeste_Casa5_EventScript_RevivalHerb
	case 4, Ciudad_Celeste_Casa5_EventScript_Protein
	case 5, Ciudad_Celeste_Casa5_EventScript_Iron
	case 6, Ciudad_Celeste_Casa5_EventScript_Carbos
	case 7, Ciudad_Celeste_Casa5_EventScript_Calcium
	case 8, Ciudad_Celeste_Casa5_EventScript_Zinc
	case 9, Ciudad_Celeste_Casa5_EventScript_HPUp
	case 10, Ciudad_Celeste_Casa5_EventScript_PPUp
	case 11, Ciudad_Celeste_Casa5_EventScript_ExitMenu
	case 127, Ciudad_Celeste_Casa5_EventScript_ExitMenu
	end

.global Ciudad_Celeste_Casa5_EventScript_EnergyPowder
Ciudad_Celeste_Casa5_EventScript_EnergyPowder::
	bufferitemname STR_VAR_1, ITEM_ENERGY_POWDER
	setvar VAR_0x8008, ITEM_ENERGY_POWDER
	setvar VAR_0x8009, 50
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_EnergyRoot
Ciudad_Celeste_Casa5_EventScript_EnergyRoot::
	bufferitemname STR_VAR_1, ITEM_ENERGY_ROOT
	setvar VAR_0x8008, ITEM_ENERGY_ROOT
	setvar VAR_0x8009, 80
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_HealPowder
Ciudad_Celeste_Casa5_EventScript_HealPowder::
	bufferitemname STR_VAR_1, ITEM_HEAL_POWDER
	setvar VAR_0x8008, ITEM_HEAL_POWDER
	setvar VAR_0x8009, 50
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_RevivalHerb
Ciudad_Celeste_Casa5_EventScript_RevivalHerb::
	bufferitemname STR_VAR_1, ITEM_REVIVAL_HERB
	setvar VAR_0x8008, ITEM_REVIVAL_HERB
	setvar VAR_0x8009, 300
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_Protein
Ciudad_Celeste_Casa5_EventScript_Protein::
	bufferitemname STR_VAR_1, ITEM_PROTEIN
	setvar VAR_0x8008, ITEM_PROTEIN
	setvar VAR_0x8009, 1000
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_Iron
Ciudad_Celeste_Casa5_EventScript_Iron::
	bufferitemname STR_VAR_1, ITEM_IRON
	setvar VAR_0x8008, ITEM_IRON
	setvar VAR_0x8009, 1000
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_Carbos
Ciudad_Celeste_Casa5_EventScript_Carbos::
	bufferitemname STR_VAR_1, ITEM_CARBOS
	setvar VAR_0x8008, ITEM_CARBOS
	setvar VAR_0x8009, 1000
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_Calcium
Ciudad_Celeste_Casa5_EventScript_Calcium::
	bufferitemname STR_VAR_1, ITEM_CALCIUM
	setvar VAR_0x8008, ITEM_CALCIUM
	setvar VAR_0x8009, 1000
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_Zinc
Ciudad_Celeste_Casa5_EventScript_Zinc::
	bufferitemname STR_VAR_1, ITEM_ZINC
	setvar VAR_0x8008, ITEM_ZINC
	setvar VAR_0x8009, 1000
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_HPUp
Ciudad_Celeste_Casa5_EventScript_HPUp::
	bufferitemname STR_VAR_1, ITEM_HP_UP
	setvar VAR_0x8008, ITEM_HP_UP
	setvar VAR_0x8009, 1000
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_PPUp
Ciudad_Celeste_Casa5_EventScript_PPUp::
	bufferitemname STR_VAR_1, ITEM_PP_UP
	setvar VAR_0x8008, ITEM_PP_UP
	setvar VAR_0x8009, 3000
	goto Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
	end

.global Ciudad_Celeste_Casa5_EventScript_ExitMenu
Ciudad_Celeste_Casa5_EventScript_ExitMenu::
	msgbox Ciudad_Celeste_Casa1_Text_SeeMeIfYoudLikeToTradePowder
	special RemoveBerryPowderVendorMenu
	release
	end

.global Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem
Ciudad_Celeste_Casa5_EventScript_ExchangePowderForItem::
	msgbox Ciudad_Celeste_Casa1_Text_YoullExchangeBerryPowderForItem, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Celeste_Casa5_EventScript_ChooseExchangeItem
	copyvar VAR_0x8004, VAR_0x8009
	specialvar VAR_RESULT, HasEnoughBerryPowder
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Celeste_Casa5_EventScript_NotEnoughBerryPowder
	giveitem VAR_0x8008
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Celeste_Casa5_EventScript_BagIsFull
	copyvar VAR_0x8004, VAR_0x8009
	special TakeBerryPowder
	special PrintPlayerBerryPowderAmount
	msgbox Ciudad_Celeste_Casa1_Text_TradeMoreBerryPowder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Celeste_Casa5_EventScript_ChooseExchangeItem
	msgbox Ciudad_Celeste_Casa1_Text_HopeToSeeYouAgain
	special RemoveBerryPowderVendorMenu
	release
	end

.global Ciudad_Celeste_Casa5_EventScript_BagIsFull
Ciudad_Celeste_Casa5_EventScript_BagIsFull::
	msgbox gText_TheBagIsFull
	special RemoveBerryPowderVendorMenu
	release
	end

.global Ciudad_Celeste_Casa5_EventScript_NotEnoughBerryPowder
Ciudad_Celeste_Casa5_EventScript_NotEnoughBerryPowder::
	msgbox Ciudad_Celeste_Casa1_Text_DontHaveEnoughBerryPowder
	goto Ciudad_Celeste_Casa5_EventScript_ChooseExchangeItem
	end

.global Ciudad_Celeste_Casa5_EventScript_BerryCrushRankings
Ciudad_Celeste_Casa5_EventScript_BerryCrushRankings::
	lockall
	special ShowBerryCrushRankings
	waitstate
	releaseall
	end

.global Ciudad_Celeste_Casa1_Text_AnyInterestInBerries
Ciudad_Celeste_Casa1_Text_AnyInterestInBerries::
	.string "I concoct a variety of medicine\n"
	.string "from BERRY POWDER.\p"
	.string "Using good BERRY POWDER, I can\n"
	.string "make any kind of medicine.\p"
	.string "Now tell me, have you any interest\n"
	.string "in BERRIES?$"

.global Ciudad_Celeste_Casa1_Text_HaveJustTheThing
Ciudad_Celeste_Casa1_Text_HaveJustTheThing::
	.string "Ah, good! For you, then, I have\n"
	.string "just the thing.$"

.global Ciudad_Celeste_Casa1_Text_GoCrushBerriesAtDirectCorner
Ciudad_Celeste_Casa1_Text_GoCrushBerriesAtDirectCorner::
	.string "There's something new on the second\n"
	.string "floor of POKéMON CENTERS, at the\l"
	.string "DIRECT CORNER.\p"
	.string "They installed a Wireless Adapter\n"
	.string "machine for crushing BERRIES.\p"
	.string "This is where you come in.\p"
	.string "I have a favor to ask, one that\n"
	.string "I can entrust only to you.\p"
	.string "Could you make BERRY POWDER for\n"
	.string "me using that machine?\p"
	.string "Don't forget, the machine is at the\n"
	.string "DIRECT CORNER of POKéMON CENTERS.\p"
	.string "I'll concoct medicine for you if\n"
	.string "you bring me some BERRY POWDER.\p"
	.string "Don't forget, crush BERRIES into\n"
	.string "BERRY POWDER and bring it to me.$"

.global Ciudad_Celeste_Casa1_Text_WhyMustYouLieNoBerries
Ciudad_Celeste_Casa1_Text_WhyMustYouLieNoBerries::
	.string "Why must you lie to me?\p"
	.string "How many BERRIES do you have?\n"
	.string "Not a one!$"

.global Ciudad_Celeste_Casa1_Text_TakeInterestInAllSortsOfThings
Ciudad_Celeste_Casa1_Text_TakeInterestInAllSortsOfThings::
	.string "You have no interest in BERRIES?\p"
	.string "Young one, it's important to take an\n"
	.string "interest in all sorts of things.$"

.global Ciudad_Celeste_Casa1_Text_HaveYouBroughtBerryPowder
Ciudad_Celeste_Casa1_Text_HaveYouBroughtBerryPowder::
	.string "Er-hem! Have you brought me some\n"
	.string "BERRY POWDER?$"

.global Ciudad_Celeste_Casa5_Text_ExchangeWithWhat
Ciudad_Celeste_Casa5_Text_ExchangeWithWhat::
	.string "With what would you like to \n"
	.string "exchange it?$"

.global Ciudad_Celeste_Casa1_Text_YoullExchangeBerryPowderForItem
Ciudad_Celeste_Casa1_Text_YoullExchangeBerryPowderForItem::
	.string "Fine, you'll exchange your BERRY\n"
	.string "POWDER for one {STR_VAR_1}?$"

.global Ciudad_Celeste_Casa1_Text_DontHaveEnoughBerryPowder
Ciudad_Celeste_Casa1_Text_DontHaveEnoughBerryPowder::
	.string "Hm? You don't have enough\n"
	.string "BERRY POWDER.$"

.global Ciudad_Celeste_Casa1_Text_TradeMoreBerryPowder
Ciudad_Celeste_Casa1_Text_TradeMoreBerryPowder::
	.string "This is fine BERRY POWDER indeed.\n"
	.string "It will make excellent medicine.\p"
	.string "Would you like to trade more BERRY\n"
	.string "POWDER for something else?$"

.global Ciudad_Celeste_Casa1_Text_HopeToSeeYouAgain
Ciudad_Celeste_Casa1_Text_HopeToSeeYouAgain::
	.string "That's fine, then.\n"
	.string "I'll hope to see you back again.$"

.global Ciudad_Celeste_Casa1_Text_SeeMeIfYoudLikeToTradePowder
Ciudad_Celeste_Casa1_Text_SeeMeIfYoudLikeToTradePowder::
	.string "Come see me if you'd like to trade\n"
	.string "your BERRY POWDER.$"



