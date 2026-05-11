Ciudad_Calagua_Department_Store_Rooftop_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Calagua_Department_Store_Rooftop_OnTransition
	.byte 0

Ciudad_Calagua_Department_Store_Rooftop_OnTransition:
	getpokenewsactive POKENEWS_LILYCOVE
	call_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Department_Store_Rooftop_EventScript_ShowSaleWoman
	call_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Department_Store_Rooftop_EventScript_HideSaleWoman
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_ShowSaleWoman::
	clearflag FLAG_HIDE_LILYCOVE_DEPARTMENT_STORE_ROOFTOP_SALE_WOMAN
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_HideSaleWoman::
	setflag FLAG_HIDE_LILYCOVE_DEPARTMENT_STORE_ROOFTOP_SALE_WOMAN
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_SaleWoman::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration Ciudad_Calagua_Department_Store_Rooftop_PokemartDecor_ClearOutSale
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Ciudad_Calagua_Department_Store_Rooftop_PokemartDecor_ClearOutSale:
	.2byte DECOR_MUD_BALL
	.2byte DECOR_FENCE_LENGTH
	.2byte DECOR_FENCE_WIDTH
	.2byte DECOR_TIRE
	.2byte DECOR_BREAKABLE_DOOR
	.2byte DECOR_SOLID_BOARD
	.2byte DECOR_SAND_ORNAMENT
	.2byte DECOR_STAND
	.2byte DECOR_SLIDE
	.2byte DECOR_TV
	.2byte DECOR_ROUND_TV
	.2byte DECOR_CUTE_TV
	.2byte DECOR_WAILMER_DOLL
	.2byte DECOR_RHYDON_DOLL
	.2byte 0
	release
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_Man::
	lock
	faceplayer
	getpokenewsactive POKENEWS_LILYCOVE
	call_if_eq VAR_RESULT, TRUE, Ciudad_Calagua_Department_Store_Rooftop_EventScript_ManClearOutSale
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_SetDatesForClearOutSales, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_ManClearOutSale::
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_BeenWaitingForClearOutSale, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_ThirstyMan::
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_BoneDryThirsty, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_VendingMachine::
	lockall
	message Ciudad_Calagua_Department_Store_Rooftop_Text_WhichDrinkWouldYouLike
	waitmessage
	showmoneybox 0, 0
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_ChooseDrink
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_ChooseDrink::
	multichoice 16, 0, MULTI_VENDING_MACHINE, FALSE
	copyvar VAR_TEMP_1, VAR_RESULT
	switch VAR_TEMP_1
	case 0, Ciudad_Calagua_Department_Store_Rooftop_EventScript_FreshWater
	case 1, Ciudad_Calagua_Department_Store_Rooftop_EventScript_SodaPop
	case 2, Ciudad_Calagua_Department_Store_Rooftop_EventScript_Lemonade
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_DecidedAgainstBuyingDrink, MSGBOX_DEFAULT
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_ExitVendingMachine
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_FreshWater::
	setvar VAR_TEMP_0, ITEM_FRESH_WATER
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_TryBuyDrink
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_SodaPop::
	setvar VAR_TEMP_0, ITEM_SODA_POP
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_TryBuyDrink
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_Lemonade::
	setvar VAR_TEMP_0, ITEM_LEMONADE
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_TryBuyDrink
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_CheckMoneyFreshWater::
	checkmoney 200
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_CheckMoneySodaPop::
	checkmoney 300
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_CheckMoneyLemonade::
	checkmoney 350
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_RemoveMoneyFreshWater::
	removemoney 200
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_RemoveMoneySodaPop::
	removemoney 300
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_RemoveMoneyLemonade::
	removemoney 350
	return

Ciudad_Calagua_Department_Store_Rooftop_EventScript_TryBuyDrink::
	call_if_eq VAR_TEMP_1, 0, Ciudad_Calagua_Department_Store_Rooftop_EventScript_CheckMoneyFreshWater
	call_if_eq VAR_TEMP_1, 1, Ciudad_Calagua_Department_Store_Rooftop_EventScript_CheckMoneySodaPop
	call_if_eq VAR_TEMP_1, 2, Ciudad_Calagua_Department_Store_Rooftop_EventScript_CheckMoneyLemonade
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Department_Store_Rooftop_EventScript_NotEnoughMoneyForDrink
	checkitemspace VAR_TEMP_0
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Department_Store_Rooftop_EventScript_NoRoomForDrink
	call_if_eq VAR_TEMP_1, 0, Ciudad_Calagua_Department_Store_Rooftop_EventScript_RemoveMoneyFreshWater
	call_if_eq VAR_TEMP_1, 1, Ciudad_Calagua_Department_Store_Rooftop_EventScript_RemoveMoneySodaPop
	call_if_eq VAR_TEMP_1, 2, Ciudad_Calagua_Department_Store_Rooftop_EventScript_RemoveMoneyLemonade
	updatemoneybox
	bufferitemname STR_VAR_1, VAR_TEMP_0
	playse SE_VEND
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_CanOfDrinkDroppedDown, MSGBOX_DEFAULT
	additem VAR_TEMP_0
	bufferitemname STR_VAR_2, VAR_TEMP_0
	bufferstdstring STR_VAR_3, STDSTRING_ITEMS
	msgbox gText_PutItemInPocket, MSGBOX_DEFAULT
	random 64  @ 1/64 chance of an additional drink dropping
	goto_if_ne VAR_RESULT, 0, Ciudad_Calagua_Department_Store_Rooftop_EventScript_ChooseNewDrink
	checkitemspace VAR_TEMP_0
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Department_Store_Rooftop_EventScript_NoRoomForDrink
	playse SE_VEND
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_ExtraCanOfDrinkDroppedDown, MSGBOX_DEFAULT
	additem VAR_TEMP_0
	bufferitemname STR_VAR_2, VAR_TEMP_0
	bufferstdstring STR_VAR_3, STDSTRING_ITEMS
	msgbox gText_PutItemInPocket, MSGBOX_DEFAULT
	random 64  @ 1/64 * the prev 1/64 chance of a third additional drink dropping, ~ 0.02% chance
	goto_if_ne VAR_RESULT, 0, Ciudad_Calagua_Department_Store_Rooftop_EventScript_ChooseNewDrink
	checkitemspace VAR_TEMP_0
	goto_if_eq VAR_RESULT, 0, Ciudad_Calagua_Department_Store_Rooftop_EventScript_NoRoomForDrink
	playse SE_VEND
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_ExtraCanOfDrinkDroppedDown, MSGBOX_DEFAULT
	additem VAR_TEMP_0
	bufferitemname STR_VAR_2, VAR_TEMP_0
	bufferstdstring STR_VAR_3, STDSTRING_ITEMS
	msgbox gText_PutItemInPocket, MSGBOX_DEFAULT
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_ChooseNewDrink
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_ChooseNewDrink::
	message Ciudad_Calagua_Department_Store_Rooftop_Text_WhichDrinkWouldYouLike
	waitmessage
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_ChooseDrink
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_NotEnoughMoneyForDrink::
	msgbox Ciudad_Calagua_Department_Store_Rooftop_Text_NotEnoughMoney, MSGBOX_DEFAULT
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_ExitVendingMachine
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_NoRoomForDrink::
	msgbox gText_TheBagIsFull, MSGBOX_DEFAULT
	goto Ciudad_Calagua_Department_Store_Rooftop_EventScript_ExitVendingMachine
	end

Ciudad_Calagua_Department_Store_Rooftop_EventScript_ExitVendingMachine::
	hidemoneybox
	releaseall
	end

Ciudad_Calagua_Department_Store_Rooftop_Text_SetDatesForClearOutSales:
	.string "Don't they have set dates for their\n"
	.string "clear-out sales?\p"
	.string "I watch TV, but they never show any\n"
	.string "commercials.$"

Ciudad_Calagua_Department_Store_Rooftop_Text_BeenWaitingForClearOutSale:
	.string "Yes! I've been waiting a long time for\n"
	.string "this clear-out sale.\p"
	.string "They have items that you can only get\n"
	.string "here. I'm going to load up, that I am!$"

Ciudad_Calagua_Department_Store_Rooftop_Text_BoneDryThirsty:
	.string "Ohh… I'm bone-dry thirsty!$"

Ciudad_Calagua_Department_Store_Rooftop_Text_WhichDrinkWouldYouLike:
	.string "It's a VENDING MACHINE.\n"
	.string "Which drink would you like?$"

Ciudad_Calagua_Department_Store_Rooftop_Text_CanOfDrinkDroppedDown:
	.string "Clang!\p"
	.string "A can of {STR_VAR_1} dropped down.$"

Ciudad_Calagua_Department_Store_Rooftop_Text_ExtraCanOfDrinkDroppedDown:
	.string "Clang!\p"
	.string "Score! An extra can of {STR_VAR_1}\n"
	.string "dropped down!$"

Ciudad_Calagua_Department_Store_Rooftop_Text_NotEnoughMoney:
	.string "Not enough money…$"

Ciudad_Calagua_Department_Store_Rooftop_Text_DecidedAgainstBuyingDrink:
	.string "Decided against buying a drink.$"
