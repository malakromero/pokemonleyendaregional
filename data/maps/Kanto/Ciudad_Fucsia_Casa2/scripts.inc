.global Ciudad_Fucsia_Casa2_MapScripts
Ciudad_Fucsia_Casa2_MapScripts::
	.byte 0

.global FuchsiaCity_Casa2_EventScript_FishingGurusBrother
FuchsiaCity_Casa2_EventScript_FishingGurusBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_GOOD_ROD, FuchsiaCity_Casa2_EventScript_AlreadyGotGoodRod
	msgbox FuchsiaCity_Casa2_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_Casa2_EventScript_GiveGoodRod
	msgbox FuchsiaCity_Casa2_Text_OhThatsDisappointing
	release
	end

.global FuchsiaCity_Casa2_EventScript_AlreadyGotGoodRod
FuchsiaCity_Casa2_EventScript_AlreadyGotGoodRod::
	msgbox FuchsiaCity_Casa2_Text_HowAreTheFishBiting
	release
	end

.global FuchsiaCity_Casa2_EventScript_GiveGoodRod
FuchsiaCity_Casa2_EventScript_GiveGoodRod::
	msgbox FuchsiaCity_Casa2_Text_LikeYourStyleTakeThis
	checkitemspace ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_Casa2_EventScript_NoRoomForGoodRod
	giveitem_msg FuchsiaCity_Casa2_Text_ReceivedGoodRod, ITEM_GOOD_ROD
	msgbox FuchsiaCity_Casa2_Text_GoodRodCanCatchBetterMons
	setflag FLAG_GOT_GOOD_ROD
	release
	end

.global FuchsiaCity_Casa2_EventScript_NoRoomForGoodRod
FuchsiaCity_Casa2_EventScript_NoRoomForGoodRod::
	msgbox FuchsiaCity_Casa2_Text_YouHaveNoRoomForGift
	release
	end

.global FuchsiaCity_Casa2_Text_DoYouLikeToFish
FuchsiaCity_Casa2_Text_DoYouLikeToFish::
	.string "I'm the FISHING GURU's older\n"
	.string "brother.\p"
	.string "I simply looove fishing!\n"
	.string "I can't bear to go without.\p"
	.string "Tell me, do you like to fish?$"

.global FuchsiaCity_Casa2_Text_LikeYourStyleTakeThis
FuchsiaCity_Casa2_Text_LikeYourStyleTakeThis::
	.string "Grand! I like your style.\n"
	.string "I think we can be friends.\p"
	.string "Take this and fish, young friend!$"

.global FuchsiaCity_Casa2_Text_ReceivedGoodRod
FuchsiaCity_Casa2_Text_ReceivedGoodRod::
	.string "{PLAYER} received a GOOD ROD from\n"
	.string "the FISHING GURU's brother.$"

.global FuchsiaCity_Casa2_Text_GoodRodCanCatchBetterMons
FuchsiaCity_Casa2_Text_GoodRodCanCatchBetterMons::
	.string "Fishing is a way of life!\n"
	.string "It is like the finest poetry.\p"
	.string "A crummy OLD ROD could only catch\n"
	.string "MAGIKARP, yes?\p"
	.string "But with a GOOD ROD, you can\n"
	.string "catch much better POKéMON.$"

.global FuchsiaCity_Casa2_Text_OhThatsDisappointing
FuchsiaCity_Casa2_Text_OhThatsDisappointing::
	.string "Oh…\n"
	.string "That's so disappointing…$"

.global FuchsiaCity_Casa2_Text_HowAreTheFishBiting
FuchsiaCity_Casa2_Text_HowAreTheFishBiting::
	.string "Hello there, {PLAYER}!\p"
	.string "How are the fish biting?$"

.global FuchsiaCity_Casa2_Text_YouHaveNoRoomForGift
FuchsiaCity_Casa2_Text_YouHaveNoRoomForGift::
	.string "Oh, no!\p"
	.string "I had a gift for you, but you have\n"
	.string "no room for it!$"


.global Ciudad_Fucsia_Casa2_EventScript_FishingGurusBrother
.global Ciudad_Fucsia_Casa2_EventScript_FishingGurusBrother
Ciudad_Fucsia_Casa2_EventScript_FishingGurusBrother::
	goto FuchsiaCity_Casa2_EventScript_FishingGurusBrother
