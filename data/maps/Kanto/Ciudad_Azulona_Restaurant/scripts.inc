.global Ciudad_Azulona_Restaurant_MapScripts
Ciudad_Azulona_Restaurant_MapScripts::
	.byte 0

.global Ciudad_Azulona_Restaurant_EventScript_Chef
Ciudad_Azulona_Restaurant_EventScript_Chef::
	msgbox Ciudad_Azulona_Restaurant_Text_TakingBreakRightNow, MSGBOX_NPC
	end

.global Ciudad_Azulona_Restaurant_EventScript_Woman
Ciudad_Azulona_Restaurant_EventScript_Woman::
	msgbox Ciudad_Azulona_Restaurant_Text_OftenGoToDrugstore, MSGBOX_NPC
	end

.global Ciudad_Azulona_Restaurant_EventScript_CoinCaseMan
Ciudad_Azulona_Restaurant_EventScript_CoinCaseMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_COIN_CASE, Ciudad_Azulona_Restaurant_EventScript_AlreadyGotCoinCase
	msgbox Ciudad_Azulona_Restaurant_Text_TakeThisImBusted
	checkitemspace ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Azulona_Restaurant_EventScript_NoRoomForCoinCase
	giveitem_msg Ciudad_Azulona_Restaurant_Text_ReceivedCoinCaseFromMan, ITEM_COIN_CASE
	setflag FLAG_GOT_COIN_CASE
	release
	end

.global Ciudad_Azulona_Restaurant_EventScript_NoRoomForCoinCase
Ciudad_Azulona_Restaurant_EventScript_NoRoomForCoinCase::
	msgbox Ciudad_Azulona_Restaurant_Text_MakeRoomForThis
	release
	end

.global Ciudad_Azulona_Restaurant_EventScript_AlreadyGotCoinCase
Ciudad_Azulona_Restaurant_EventScript_AlreadyGotCoinCase::
	msgbox Ciudad_Azulona_Restaurant_Text_ThoughtIdWinItBack
	release
	end

.global Ciudad_Azulona_Restaurant_EventScript_WorkerM
Ciudad_Azulona_Restaurant_EventScript_WorkerM::
	msgbox Ciudad_Azulona_Restaurant_Text_PsstBasementUnderGameCorner, MSGBOX_NPC
	end

.global Ciudad_Azulona_Restaurant_EventScript_FatMan
Ciudad_Azulona_Restaurant_EventScript_FatMan::
	msgbox Ciudad_Azulona_Restaurant_Text_ManLostItAllAtSlots, MSGBOX_NPC
	end

.global Ciudad_Azulona_Restaurant_Text_TakingBreakRightNow
Ciudad_Azulona_Restaurant_Text_TakingBreakRightNow::
	.string "Hi!\p"
	.string "Sorry, but we're taking a break\n"
	.string "right now.$"

.global Ciudad_Azulona_Restaurant_Text_OftenGoToDrugstore
Ciudad_Azulona_Restaurant_Text_OftenGoToDrugstore::
	.string "My POKéMON are weak, so I often\n"
	.string "have to go to the DRUGSTORE.$"

.global Ciudad_Azulona_Restaurant_Text_PsstBasementUnderGameCorner
Ciudad_Azulona_Restaurant_Text_PsstBasementUnderGameCorner::
	.string "Psst! There's a basement under the\n"
	.string "GAME CORNER, I hear.$"

.global Ciudad_Azulona_Restaurant_Text_ManLostItAllAtSlots
Ciudad_Azulona_Restaurant_Text_ManLostItAllAtSlots::
	.string "Munch…\p"
	.string "The man at that table lost it all\n"
	.string "at the slots.$"

.global Ciudad_Azulona_Restaurant_Text_TakeThisImBusted
Ciudad_Azulona_Restaurant_Text_TakeThisImBusted::
	.string "Go ahead! Laugh!\n"
	.string "I'm flat-out busted!\p"
	.string "No more slots for me!\n"
	.string "I'm going straight!\p"
	.string "Here!\n"
	.string "I won't be needing this anymore!$"

.global Ciudad_Azulona_Restaurant_Text_ReceivedCoinCaseFromMan
Ciudad_Azulona_Restaurant_Text_ReceivedCoinCaseFromMan::
	.string "{PLAYER} received a COIN CASE\n"
	.string "from the man.$"

.global Ciudad_Azulona_Restaurant_Text_MakeRoomForThis
Ciudad_Azulona_Restaurant_Text_MakeRoomForThis::
	.string "Make room for this!$"

.global Ciudad_Azulona_Restaurant_Text_ThoughtIdWinItBack
Ciudad_Azulona_Restaurant_Text_ThoughtIdWinItBack::
	.string "I always thought I was going to\n"
	.string "win it back…$"






