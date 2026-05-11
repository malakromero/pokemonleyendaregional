.global Ciudad_Celeste_Bike_Shop_MapScripts
Ciudad_Celeste_Bike_Shop_MapScripts::
	.byte 0

.global Ciudad_Celeste_BikeShop_EventScript_Clerk
Ciudad_Celeste_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BICYCLE, Ciudad_Celeste_BikeShop_EventScript_AlreadyGotBicycle
	goto_if_set FLAG_GOT_BIKE_VOUCHER, Ciudad_Celeste_BikeShop_EventScript_ExchangeBikeVoucher
	showmoneybox 0, 0
	message Ciudad_Celeste_BikeShop_Text_WelcomeToBikeShop
	waitmessage
	multichoice 11, 0, MULTI_BIKE_SHOP, FALSE
	hidemoneybox
	showmoneybox 0, 0
	switch VAR_RESULT
	case 0, Ciudad_Celeste_BikeShop_EventScript_TryPurchaseBicycle
	case 1, Ciudad_Celeste_BikeShop_EventScript_ClerkGoodbye
	case 127, Ciudad_Celeste_BikeShop_EventScript_ClerkGoodbye
	end

@ The Bicycle price / players money is never actually checked
.global Ciudad_Celeste_BikeShop_EventScript_TryPurchaseBicycle
Ciudad_Celeste_BikeShop_EventScript_TryPurchaseBicycle::
	msgbox Ciudad_Celeste_BikeShop_Text_SorryYouCantAffordIt
	goto Ciudad_Celeste_BikeShop_EventScript_ClerkGoodbye
	end

.global Ciudad_Celeste_BikeShop_EventScript_ClerkGoodbye
Ciudad_Celeste_BikeShop_EventScript_ClerkGoodbye::
	msgbox Ciudad_Celeste_BikeShop_Text_ThankYouComeAgain
	hidemoneybox
	release
	end

.global Ciudad_Celeste_BikeShop_EventScript_ExchangeBikeVoucher
Ciudad_Celeste_BikeShop_EventScript_ExchangeBikeVoucher::
	msgbox Ciudad_Celeste_BikeShop_Text_OhBikeVoucherHereYouGo
	msgreceiveditem Ciudad_Celeste_BikeShop_Text_ExchangedVoucherForBicycle, ITEM_BICYCLE, 1, MUS_RG_OBTAIN_KEY_ITEM
	setflag FLAG_GOT_BICYCLE
	additem ITEM_BICYCLE
	removeitem ITEM_BIKE_VOUCHER
	msgbox Ciudad_Celeste_BikeShop_Text_ThankYouComeAgain
	release
	end

.global Ciudad_Celeste_BikeShop_EventScript_AlreadyGotBicycle
Ciudad_Celeste_BikeShop_EventScript_AlreadyGotBicycle::
	msgbox Ciudad_Celeste_BikeShop_Text_HowDoYouLikeNewBicycle
	release
	end

@ Unused
.global Ciudad_Celeste_BikeShop_EventScript_NoRoomForBicycle
Ciudad_Celeste_BikeShop_EventScript_NoRoomForBicycle::
	msgbox Ciudad_Celeste_BikeShop_Text_MakeRoomForBicycle
	release
	end

.global Ciudad_Celeste_BikeShop_EventScript_Woman
Ciudad_Celeste_BikeShop_EventScript_Woman::
	msgbox Ciudad_Celeste_BikeShop_Text_CityBikeGoodEnoughForMe, MSGBOX_NPC
	end

.global Ciudad_Celeste_BikeShop_EventScript_Youngster
Ciudad_Celeste_BikeShop_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BICYCLE, Ciudad_Celeste_BikeShop_EventScript_YoungsterHaveBike
	msgbox Ciudad_Celeste_BikeShop_Text_BikesCoolButExpensive
	release
	end

.global Ciudad_Celeste_BikeShop_EventScript_YoungsterHaveBike
Ciudad_Celeste_BikeShop_EventScript_YoungsterHaveBike::
	msgbox Ciudad_Celeste_BikeShop_Text_WowYourBikeIsCool
	release
	end

.global Ciudad_Celeste_BikeShop_EventScript_Bicycle
Ciudad_Celeste_BikeShop_EventScript_Bicycle::
	msgbox Ciudad_Celeste_BikeShop_Text_ShinyNewBicycle, MSGBOX_SIGN
	end

.global Ciudad_Celeste_BikeShop_Text_WelcomeToBikeShop
Ciudad_Celeste_BikeShop_Text_WelcomeToBikeShop::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_SorryYouCantAffordIt
Ciudad_Celeste_BikeShop_Text_SorryYouCantAffordIt::
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_OhBikeVoucherHereYouGo
Ciudad_Celeste_BikeShop_Text_OhBikeVoucherHereYouGo::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_ExchangedVoucherForBicycle
Ciudad_Celeste_BikeShop_Text_ExchangedVoucherForBicycle::
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_ThankYouComeAgain
Ciudad_Celeste_BikeShop_Text_ThankYouComeAgain::
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_HowDoYouLikeNewBicycle
Ciudad_Celeste_BikeShop_Text_HowDoYouLikeNewBicycle::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_MakeRoomForBicycle
Ciudad_Celeste_BikeShop_Text_MakeRoomForBicycle::
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_CityBikeGoodEnoughForMe
Ciudad_Celeste_BikeShop_Text_CityBikeGoodEnoughForMe::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_BikesCoolButExpensive
Ciudad_Celeste_BikeShop_Text_BikesCoolButExpensive::
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_WowYourBikeIsCool
Ciudad_Celeste_BikeShop_Text_WowYourBikeIsCool::
	.string  "..."
	.string  "..."

@ Unused
.global Ciudad_Celeste_BikeShop_Text_GermanFoldableBicyleFinallyOnMarket
Ciudad_Celeste_BikeShop_Text_GermanFoldableBicyleFinallyOnMarket::
	.string  "..."
	.string  "..."
	.string  "..."

.global Ciudad_Celeste_BikeShop_Text_ShinyNewBicycle
Ciudad_Celeste_BikeShop_Text_ShinyNewBicycle::
	.string  "..."


.global Ciudad_Celeste_Bike_Shop_EventScript_Bicycle
.global Ciudad_Celeste_Bike_Shop_EventScript_Bicycle
Ciudad_Celeste_Bike_Shop_EventScript_Bicycle::
goto Ciudad_Celeste_BikeShop_EventScript_Bicycle

.global Ciudad_Celeste_Bike_Shop_EventScript_Clerk
.global Ciudad_Celeste_Bike_Shop_EventScript_Clerk
Ciudad_Celeste_Bike_Shop_EventScript_Clerk::
	goto Ciudad_Celeste_BikeShop_EventScript_Clerk

.global Ciudad_Celeste_Bike_Shop_EventScript_Youngster
.global Ciudad_Celeste_Bike_Shop_EventScript_Youngster
Ciudad_Celeste_Bike_Shop_EventScript_Youngster::
	goto Ciudad_Celeste_BikeShop_EventScript_Youngster

.global Ciudad_Celeste_Bike_Shop_EventScript_Woman
.global Ciudad_Celeste_Bike_Shop_EventScript_Woman
Ciudad_Celeste_Bike_Shop_EventScript_Woman::
	goto Ciudad_Celeste_BikeShop_EventScript_Woman
