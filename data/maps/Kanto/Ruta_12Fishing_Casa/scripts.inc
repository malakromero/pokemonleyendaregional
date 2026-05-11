.global Ruta_12Fishing_Casa_MapScripts
Ruta_12Fishing_Casa_MapScripts::
	.byte 0

.global Ruta12_FishingCasa_EventScript_FishingGuruBrother
Ruta12_FishingCasa_EventScript_FishingGuruBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUPER_ROD, Ruta12_FishingCasa_EventScript_CheckMagikarpRecord
	msgbox Ruta12_FishingCasa_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ruta12_FishingCasa_EventScript_GiveSuperRod
	msgbox Ruta12_FishingCasa_Text_OhThatsDisappointing
	release
	end

.global Ruta12_FishingCasa_EventScript_GiveSuperRod
Ruta12_FishingCasa_EventScript_GiveSuperRod::
	checkitemspace ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Ruta12_FishingCasa_EventScript_NoRoomForSuperRod
	additem ITEM_SUPER_ROD
	msgbox Ruta12_FishingCasa_Text_TakeThisAndFish
	msgreceiveditem Ruta12_FishingCasa_Text_ReceivedSuperRod, ITEM_SUPER_ROD
	setflag FLAG_GOT_SUPER_ROD
	msgbox Ruta12_FishingCasa_Text_IfYouCatchBigMagikarpShowMe
	release
	end

.global Ruta12_FishingCasa_EventScript_NoRoomForSuperRod
Ruta12_FishingCasa_EventScript_NoRoomForSuperRod::
	msgbox Ruta12_FishingCasa_Text_NoRoomForGift
	release
	end

.global Ruta12_FishingCasa_EventScript_CheckMagikarpRecord
Ruta12_FishingCasa_EventScript_CheckMagikarpRecord::
	setvar VAR_0x8004, SPECIES_MAGIKARP
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, FALSE, Ruta12_FishingCasa_EventScript_NoMagikarpInParty
	special GetMagikarpSizeRecordInfo
	msgbox Ruta12_FishingCasa_Text_OhMagikarpAllowMeToSee
	special ChoosePartyMon
	waitstate
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_ge VAR_RESULT, PARTY_SIZE, Ruta12_FishingCasa_EventScript_CancelShowMon
	special CompareMagikarpSize
	goto_if_eq VAR_RESULT, 1, Ruta12_FishingCasa_EventScript_NotMagikarp
	goto_if_eq VAR_RESULT, 2, Ruta12_FishingCasa_EventScript_NotRecordMagikarp
	goto_if_eq VAR_RESULT, 3, Ruta12_FishingCasa_EventScript_NewRecordMagikarp
	goto_if_eq VAR_RESULT, 4, Ruta12_FishingCasa_EventScript_TieRecordMagikarp
	release
	end

.global Ruta12_FishingCasa_EventScript_NoMagikarpInParty
Ruta12_FishingCasa_EventScript_NoMagikarpInParty::
	msgbox Ruta12_FishingCasa_Text_TryFishingBringMeMagikarp
	release
	end

.global Ruta12_FishingCasa_EventScript_CancelShowMon
Ruta12_FishingCasa_EventScript_CancelShowMon::
	release
	end

.global Ruta12_FishingCasa_EventScript_NotMagikarp
Ruta12_FishingCasa_EventScript_NotMagikarp::
	msgbox Ruta12_FishingCasa_Text_DoesntLookLikeMagikarp
	release
	end

.global Ruta12_FishingCasa_EventScript_NotRecordMagikarp
Ruta12_FishingCasa_EventScript_NotRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Ruta12_FishingCasa_EventScript_NewRecordMagikarp
	msgbox Ruta12_FishingCasa_Text_HmmXInchesDoesntMeasureUp
	release
	end

.global Ruta12_FishingCasa_EventScript_TieRecordMagikarp
Ruta12_FishingCasa_EventScript_TieRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Ruta12_FishingCasa_EventScript_NewRecordMagikarp
	msgbox Ruta12_FishingCasa_Text_HuhXInchesSameSizeAsLast
	release
	end

.global Ruta12_FishingCasa_EventScript_NewRecordMagikarp
Ruta12_FishingCasa_EventScript_NewRecordMagikarp::
	setflag FLAG_GOT_RECORD_SETTING_MAGIKARP
	msgbox Ruta12_FishingCasa_Text_WhoaXInchesTakeThis
	giveitem ITEM_NET_BALL
	goto_if_eq VAR_RESULT, FALSE, Ruta12_FishingCasa_EventScript_NoRoomForNetBall
	msgbox Ruta12_FishingCasa_Text_LookForwardToGreaterRecords
	release
	end

.global Ruta12_FishingCasa_EventScript_NoRoomForNetBall
Ruta12_FishingCasa_EventScript_NoRoomForNetBall::
	msgbox Ruta12_FishingCasa_Text_NoRoomForGift
	release
	end

.global Ruta12_FishingCasa_EventScript_MagikarpRecordSign
Ruta12_FishingCasa_EventScript_MagikarpRecordSign::
	lockall
	goto_if_set FLAG_GOT_RECORD_SETTING_MAGIKARP, Ruta12_FishingCasa_EventScript_MagikarpRecordSignRecordSet
	msgbox Ruta12_FishingCasa_Text_BlankChartOfSomeSort
	releaseall
	end

.global Ruta12_FishingCasa_EventScript_MagikarpRecordSignRecordSet
Ruta12_FishingCasa_EventScript_MagikarpRecordSignRecordSet::
	special GetMagikarpSizeRecordInfo
	msgbox Ruta12_FishingCasa_Text_MostGiganticMagikarpXInches
	releaseall
	end

.global Ruta12_FishingCasa_Text_DoYouLikeToFish
Ruta12_FishingCasa_Text_DoYouLikeToFish::
	.string "I'm the FISHING GURU's younger\n"
	.string "brother.\p"
	.string "I simply looove fishing!\n"
	.string "I can't bear to go without.\p"
	.string "Tell me, do you like to fish?$"

.global Ruta12_FishingCasa_Text_TakeThisAndFish
Ruta12_FishingCasa_Text_TakeThisAndFish::
	.string "Grand! I like your style.\n"
	.string "I think we can be friends.\p"
	.string "Take this and fish, young friend!$"

.global Ruta12_FishingCasa_Text_ReceivedSuperRod
Ruta12_FishingCasa_Text_ReceivedSuperRod::
	.string "{PLAYER} received a SUPER ROD from\n"
	.string "the FISHING GURU's brother.$"

.global Ruta12_FishingCasa_Text_IfYouCatchBigMagikarpShowMe
Ruta12_FishingCasa_Text_IfYouCatchBigMagikarpShowMe::
	.string "Fishing is a way of life!\n"
	.string "It is like the finest poetry.\p"
	.string "From the seas to rivers, go out\n"
	.string "and land the big one, my friend.\p"
	.string "Now, I have a request.\p"
	.string "If you catch a big MAGIKARP \n"
	.string "with that ROD, I want to see it.\p"
	.string "As much as I love to fish, I also\n"
	.string "love seeing gigantic MAGIKARP.$"

.global Ruta12_FishingCasa_Text_OhThatsDisappointing
Ruta12_FishingCasa_Text_OhThatsDisappointing::
	.string "Oh…\n"
	.string "That's so disappointing…$"

.global Ruta12_FishingCasa_Text_TryFishingBringMeMagikarp
Ruta12_FishingCasa_Text_TryFishingBringMeMagikarp::
	.string "Hello there, {PLAYER}!\n"
	.string "Have you been fishing?\p"
	.string "Try fishing with the SUPER ROD in\n"
	.string "any body of water.\p"
	.string "You'll find different POKéMON in\n"
	.string "different places.\p"
	.string "Oh, and don't forget to bring me\n"
	.string "gigantic MAGIKARP.$"

.global Ruta12_FishingCasa_Text_OhMagikarpAllowMeToSee
Ruta12_FishingCasa_Text_OhMagikarpAllowMeToSee::
	.string "Oh? {PLAYER}?\n"
	.string "Why, if it isn't a MAGIKARP!\p"
	.string "Allow me to see it, quick!$"

.global Ruta12_FishingCasa_Text_WhoaXInchesTakeThis
Ruta12_FishingCasa_Text_WhoaXInchesTakeThis::
	.string "… … …Whoa!\n"
	.string "{STR_VAR_2} inches!\p"
	.string "You have a rare appreciation for\n"
	.string "the fine, poetic aspects of fishing!\p"
	.string "You must take this.\n"
	.string "I insist!$"

.global Ruta12_FishingCasa_Text_LookForwardToGreaterRecords
Ruta12_FishingCasa_Text_LookForwardToGreaterRecords::
	.string "I'll look forward to seeing greater\n"
	.string "records from you!$"

.global Ruta12_FishingCasa_Text_HuhXInchesSameSizeAsLast
Ruta12_FishingCasa_Text_HuhXInchesSameSizeAsLast::
	.string "Huh?\n"
	.string "{STR_VAR_2} inches?\p"
	.string "This is the same size as the one\n"
	.string "I saw before.$"

.global Ruta12_FishingCasa_Text_HmmXInchesDoesntMeasureUp
Ruta12_FishingCasa_Text_HmmXInchesDoesntMeasureUp::
	.string "Hmm…\n"
	.string "This one is {STR_VAR_2} inches long.\p"
	.string "It doesn't measure up to the\n"
	.string "{STR_VAR_3}-inch one you brought before.$"

.global Ruta12_FishingCasa_Text_DoesntLookLikeMagikarp
Ruta12_FishingCasa_Text_DoesntLookLikeMagikarp::
	.string "Uh… That doesn't look much like\n"
	.string "a MAGIKARP.$"

.global Ruta12_FishingCasa_Text_NoRoomForGift
Ruta12_FishingCasa_Text_NoRoomForGift::
	.string "Oh, no!\p"
	.string "I had a gift for you, but you have\n"
	.string "no room for it.$"

.global Ruta12_FishingCasa_Text_MostGiganticMagikarpXInches
Ruta12_FishingCasa_Text_MostGiganticMagikarpXInches::
	.string "The most gigantic MAGIKARP\n"
	.string "I have ever witnessed…\p"
	.string "{STR_VAR_3} inches!$"

.global Ruta12_FishingCasa_Text_BlankChartOfSomeSort
Ruta12_FishingCasa_Text_BlankChartOfSomeSort::
	.string "It's a blank chart of some sort.\p"
	.string "It has spaces for writing in\n"
	.string "records of some kind.$"


.global Ruta_12Fishing_Casa_EventScript_FishingGuruBrother
.global Ruta_12Fishing_Casa_EventScript_FishingGuruBrother
Ruta_12Fishing_Casa_EventScript_FishingGuruBrother::
	goto Ruta12_FishingCasa_EventScript_FishingGuruBrother

.global Ruta_12Fishing_Casa_EventScript_MagikarpRecordSign
.global Ruta_12Fishing_Casa_EventScript_MagikarpRecordSign
Ruta_12Fishing_Casa_EventScript_MagikarpRecordSign::
	goto Ruta12_FishingCasa_EventScript_MagikarpRecordSign
