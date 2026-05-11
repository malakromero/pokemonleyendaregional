Ciudad_Calagua_Department_Store1F_MapScripts::
	.byte 0

Ciudad_Calagua_Department_Store1F_EventScript_Greeter::
	msgbox Ciudad_Calagua_Department_Store1F_Text_WelcomeToDeptStore, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store1F_EventScript_LotteryClerk::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, Ciudad_Calagua_Department_Store1F_EventScript_GivePrizeFromEarlier
	goto_if_set FLAG_DAILY_PICKED_LOTO_TICKET, Ciudad_Calagua_Department_Store1F_EventScript_ComeBackTomorrow
	msgbox Ciudad_Calagua_Department_Store1F_Text_LotteryCornerDrawTicket, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Calagua_Department_Store1F_EventScript_PleaseVisitAgain
	setflag FLAG_DAILY_PICKED_LOTO_TICKET
	message Ciudad_Calagua_Department_Store1F_Text_PleasePickTicket
	waitmessage
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox Ciudad_Calagua_Department_Store1F_Text_TicketNumberIsXPleaseWait, MSGBOX_DEFAULT
	applymovement LOCALID_LOTTERY_CLERK, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_PC_ON
	special DoLotteryCornerComputerEffect
	special PickLotteryCornerTicket
	delay 220
	special EndLotteryCornerComputerEffect
	delay 10
	applymovement LOCALID_LOTTERY_CLERK, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_0x8004, 0, Ciudad_Calagua_Department_Store1F_EventScript_NoMatch
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	call_if_eq VAR_0x8006, 0, Ciudad_Calagua_Department_Store1F_EventScript_TicketMatchPartyMon
	call_if_eq VAR_0x8006, 1, Ciudad_Calagua_Department_Store1F_EventScript_TicketMatchPCMon
	bufferitemname STR_VAR_1, VAR_0x8005
	call_if_eq VAR_0x8004, 1, Ciudad_Calagua_Department_Store1F_EventScript_TwoDigitMatch
	call_if_eq VAR_0x8004, 2, Ciudad_Calagua_Department_Store1F_EventScript_ThreeDigitMatch
	call_if_eq VAR_0x8004, 3, Ciudad_Calagua_Department_Store1F_EventScript_FourDigitMatch
	call_if_eq VAR_0x8004, 4, Ciudad_Calagua_Department_Store1F_EventScript_FullMatch
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Department_Store1F_EventScript_RecordPrizeNoRoom
	special TryPutLotteryWinnerReportOnAir
	goto Ciudad_Calagua_Department_Store1F_EventScript_PleaseVisitAgain2
	end

Ciudad_Calagua_Department_Store1F_EventScript_TicketMatchPartyMon::
	msgbox Ciudad_Calagua_Department_Store1F_Text_TicketMatchesPartyMon, MSGBOX_DEFAULT
	return

Ciudad_Calagua_Department_Store1F_EventScript_TicketMatchPCMon::
	msgbox Ciudad_Calagua_Department_Store1F_Text_TicketMatchesPCMon, MSGBOX_DEFAULT
	return

Ciudad_Calagua_Department_Store1F_EventScript_ComeBackTomorrow::
	msgbox Ciudad_Calagua_Department_Store1F_Text_ComeBackTomorrow, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Department_Store1F_EventScript_PleaseVisitAgain::
	msgbox Ciudad_Calagua_Department_Store1F_Text_PleaseVisitAgain, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Department_Store1F_EventScript_NoMatch::
	msgbox Ciudad_Calagua_Department_Store1F_Text_NoNumbersMatched, MSGBOX_DEFAULT
	goto Ciudad_Calagua_Department_Store1F_EventScript_PleaseVisitAgain2
	end

Ciudad_Calagua_Department_Store1F_EventScript_PleaseVisitAgain2::
	msgbox Ciudad_Calagua_Department_Store1F_Text_PleaseVisitAgain2, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Department_Store1F_EventScript_TwoDigitMatch::
	msgbox Ciudad_Calagua_Department_Store1F_Text_TwoDigitsMatched, MSGBOX_DEFAULT
	return

Ciudad_Calagua_Department_Store1F_EventScript_ThreeDigitMatch::
	msgbox Ciudad_Calagua_Department_Store1F_Text_ThreeDigitsMatched, MSGBOX_DEFAULT
	return

Ciudad_Calagua_Department_Store1F_EventScript_FourDigitMatch::
	msgbox Ciudad_Calagua_Department_Store1F_Text_FourDigitsMatched, MSGBOX_DEFAULT
	return

Ciudad_Calagua_Department_Store1F_EventScript_FullMatch::
	msgbox Ciudad_Calagua_Department_Store1F_Text_AllFiveDigitsMatched, MSGBOX_DEFAULT
	return

Ciudad_Calagua_Department_Store1F_EventScript_RecordPrizeNoRoom::
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	goto Ciudad_Calagua_Department_Store1F_EventScript_NoRoomForPrize
	end

Ciudad_Calagua_Department_Store1F_EventScript_NoRoomForPrize::
	msgbox Ciudad_Calagua_Department_Store1F_Text_NoRoomForThis, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Department_Store1F_EventScript_GivePrizeFromEarlier::
	msgbox Ciudad_Calagua_Department_Store1F_Text_PrizeWeveBeenHolding, MSGBOX_DEFAULT
	giveitem VAR_POKELOT_PRIZE_ITEM
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Calagua_Department_Store1F_EventScript_NoRoomForPrize
	copyvar VAR_0x8004, VAR_POKELOT_PRIZE_PLACE
	copyvar VAR_0x8005, VAR_POKELOT_PRIZE_ITEM
	special TryPutLotteryWinnerReportOnAir
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	release
	end

Ciudad_Calagua_Department_Store1F_EventScript_PokefanF::
	msgbox Ciudad_Calagua_Department_Store1F_Text_IBuyAllSortsOfThings, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store1F_EventScript_LittleGirl::
	msgbox Ciudad_Calagua_Department_Store1F_Text_MomBuyingMeFurniture, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store1F_EventScript_PokefanM::
	msgbox Ciudad_Calagua_Department_Store1F_Text_BuyingSomethingForAzumarill, MSGBOX_NPC
	end

Ciudad_Calagua_Department_Store1F_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox Ciudad_Calagua_Department_Store1F_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ciudad_Calagua_Department_Store1F_EventScript_FloorNamesSign::
	msgbox Ciudad_Calagua_Department_Store1F_Text_FloorNamesSign, MSGBOX_SIGN
	end

Ciudad_Calagua_Department_Store1F_Text_WelcomeToDeptStore:
	.string "Welcome to LILYCOVE DEPARTMENT STORE.$"

Ciudad_Calagua_Department_Store1F_Text_IBuyAllSortsOfThings:
	.string "Whenever I come to the DEPARTMENT\n"
	.string "STORE, I always end up buying all sorts\l"
	.string "of things because it's so fun.$"

Ciudad_Calagua_Department_Store1F_Text_MomBuyingMeFurniture:
	.string "Today, my mom is going to buy me some\n"
	.string "nice furniture.$"

Ciudad_Calagua_Department_Store1F_Text_BuyingSomethingForAzumarill:
	.string "I'm buying something for my AZUMARILL\n"
	.string "as a reward for winning a CONTEST.$"

Ciudad_Calagua_Department_Store1F_Text_Azumarill:
	.string "AZUMARILL: Maririroo!$"

Ciudad_Calagua_Department_Store1F_Text_FloorNamesSign:
	.string "1F: SERVICE COUNTER\n"
	.string "    LOTTERY CORNER\p"
	.string "2F: TRAINER'S ZONE\p"
	.string "3F: BATTLE COLLECTION\p"
	.string "4F: TM CORNER\p"
	.string "5F: POKé DOLL FLOOR\p"
	.string "ROOFTOP: ROOFTOP PLAZA$"

@ Unused
Ciudad_Calagua_Department_Store1F_Text_WirelessCommIsFun:
	.string "Wireless Communication is a\n"
	.string "lot of fun, isn't it?\p"
	.string "I think it lets you do things that\n"
	.string "weren't possible before.\p"
	.string "For instance, you can now trade\n"
	.string "with people you couldn't before.\p"
	.string "I think it's going to be exciting!$"

@ Unused
Ciudad_Calagua_Department_Store1F_Text_SpreadWordAboutWirelessComm:
	.string "I want to spread the word about how\n"
	.string "fun Wireless Communication can be.$"

