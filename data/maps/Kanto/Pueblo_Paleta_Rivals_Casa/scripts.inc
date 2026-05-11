.equ RECEIVED_TOWN_MAP, VAR_TEMP_1

.global Pueblo_Paleta_Rivals_Casa_MapScripts
Pueblo_Paleta_Rivals_Casa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Paleta_RivalsCasa_OnTransition
	.byte 0

.global Pueblo_Paleta_RivalsCasa_OnTransition
Pueblo_Paleta_RivalsCasa_OnTransition::
	call_if_lt VAR_MAP_SCENE_PALETA_PUEBLO_RIVAL_CASA, 2, Pueblo_Paleta_RivalsCasa_EventScript_MoveDaisyToTable
	call_if_ge VAR_MAP_SCENE_PALETA_PUEBLO_RIVAL_CASA, 2, Pueblo_Paleta_RivalsCasa_EventScript_AlreadyReceivedTownMap
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MoveDaisyToTable
Pueblo_Paleta_RivalsCasa_EventScript_MoveDaisyToTable::
	setobjectmovementtype LOCALID_DAISY, MOVEMENT_TYPE_FACE_RIGHT
	setobjectxyperm LOCALID_DAISY, 5, 4
	return

.global Pueblo_Paleta_RivalsCasa_EventScript_AlreadyReceivedTownMap
Pueblo_Paleta_RivalsCasa_EventScript_AlreadyReceivedTownMap::
	setvar RECEIVED_TOWN_MAP, TRUE
	return

.global Pueblo_Paleta_RivalsCasa_EventScript_Daisy
Pueblo_Paleta_RivalsCasa_EventScript_Daisy::
	lock
	faceplayer
	famechecker FAMECHECKER_DAISY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	goto_if_set FLAG_SYS_GAME_CLEAR, Pueblo_Paleta_RivalsCasa_EventScript_GroomMon
	goto_if_eq RECEIVED_TOWN_MAP, TRUE, Pueblo_Paleta_RivalsCasa_EventScript_PleaseGiveMonsRest
	goto_if_eq VAR_MAP_SCENE_PALETA_PUEBLO_RIVAL_CASA, 2, Pueblo_Paleta_RivalsCasa_EventScript_ExplainTownMap
	goto_if_eq VAR_MAP_SCENE_PALETA_PUEBLO_RIVAL_CASA, 1, Pueblo_Paleta_RivalsCasa_EventScript_GiveTownMap
	goto_if_ge VAR_MAP_SCENE_PALETA_PUEBLO_PROFESSOR_OAK_LABORATORIO, 1, Pueblo_Paleta_RivalsCasa_EventScript_HeardBattledRival
	msgbox Pueblo_Paleta_RivalsCasa_Text_HiBrothersAtLab
	closemessage
	applymovement LOCALID_DAISY, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_HeardBattledRival
Pueblo_Paleta_RivalsCasa_EventScript_HeardBattledRival::
	msgbox Pueblo_Paleta_RivalsCasa_Text_HeardYouBattledRival
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_GroomMon
Pueblo_Paleta_RivalsCasa_EventScript_GroomMon::
	goto_if_lt VAR_MASSAGE_COOLDOWN_STEP_COUNTER, 500, Pueblo_Paleta_RivalsCasa_EventScript_RateMonFriendship
	msgbox Pueblo_Paleta_RivalsCasa_Text_LikeMeToGroomMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Pueblo_Paleta_RivalsCasa_EventScript_DeclineGrooming
	msgbox Pueblo_Paleta_RivalsCasa_Text_GroomWhichOne
	special ChoosePartyMon
	waitstate
	lock
	faceplayer
	goto_if_ge VAR_0x8004, PARTY_SIZE, Pueblo_Paleta_RivalsCasa_EventScript_DeclineGrooming
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, Pueblo_Paleta_RivalsCasa_EventScript_CantGroomEgg
	msgbox Pueblo_Paleta_RivalsCasa_Text_LookingNiceInNoTime
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special DaisyMassageServices
	fadescreen FADE_FROM_BLACK
	special BufferMonNickname
	msgbox Pueblo_Paleta_RivalsCasa_Text_ThereYouGoAllDone
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_CantGroomEgg
Pueblo_Paleta_RivalsCasa_EventScript_CantGroomEgg::
	msgbox Pueblo_Paleta_RivalsCasa_Text_CantGroomAnEgg
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_DeclineGrooming
Pueblo_Paleta_RivalsCasa_EventScript_DeclineGrooming::
	msgbox Pueblo_Paleta_RivalsCasa_Text_DontNeedAnyGrooming
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_RateMonFriendship
Pueblo_Paleta_RivalsCasa_EventScript_RateMonFriendship::
	msgbox Pueblo_Paleta_RivalsCasa_Text_MayISeeFirstMon
	specialvar VAR_RESULT, GetLeadMonFriendship
	switch VAR_RESULT
	case 0, Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLowest
	case 1, Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLower
	case 2, Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLow
	case 3, Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipMid
	case 4, Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHigh
	case 5, Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHigher
	case 6, Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHighest
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLowest
Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLowest::
	msgbox Pueblo_Paleta_RivalsCasa_Text_WhyWouldMonHateYouSoMuch
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLower
Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLower::
	msgbox Pueblo_Paleta_RivalsCasa_Text_DontLikeWayItGlaresAtYou
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLow
Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipLow::
	msgbox Pueblo_Paleta_RivalsCasa_Text_NotFamiliarWithYouYet
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipMid
Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipMid::
	msgbox Pueblo_Paleta_RivalsCasa_Text_ItsWarmingUpToYou
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHigh
Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHigh::
	msgbox Pueblo_Paleta_RivalsCasa_Text_ItsQuiteFriendly
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHigher
Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHigher::
	msgbox Pueblo_Paleta_RivalsCasa_Text_ItLooksVeryHappy
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHighest
Pueblo_Paleta_RivalsCasa_EventScript_MonFriendshipHighest::
	msgbox Pueblo_Paleta_RivalsCasa_Text_CouldntLoveYouMore
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_PleaseGiveMonsRest
Pueblo_Paleta_RivalsCasa_EventScript_PleaseGiveMonsRest::
	msgbox Pueblo_Paleta_RivalsCasa_Text_PleaseGiveMonsRest
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_GiveTownMap
Pueblo_Paleta_RivalsCasa_EventScript_GiveTownMap::
	msgbox Pueblo_Paleta_RivalsCasa_Text_ErrandForGrandpaThisWillHelp
	closemessage
	checkitemspace ITEM_TOWN_MAP
	goto_if_eq VAR_RESULT, FALSE, Pueblo_Paleta_RivalsCasa_EventScript_NoRoomForTownMap
	applymovement LOCALID_DAISY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	removeobject LOCALID_TOWN_MAP
	setvar VAR_MAP_SCENE_PALETA_PUEBLO_RIVAL_CASA, 2
	delay 15
	applymovement LOCALID_DAISY, Common_Movement_FacePlayer
	waitmovement 0
	delay 12
	giveitem_msg Pueblo_Paleta_RivalsCasa_Text_ReceivedTownMapFromDaisy, ITEM_TOWN_MAP, 1, MUS_RG_OBTAIN_KEY_ITEM
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_NoRoomForTownMap
Pueblo_Paleta_RivalsCasa_EventScript_NoRoomForTownMap::
	msgbox Pueblo_Paleta_RivalsCasa_Text_DontHaveSpaceForThis
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_ExplainTownMap
Pueblo_Paleta_RivalsCasa_EventScript_ExplainTownMap::
	msgbox Pueblo_Paleta_RivalsCasa_Text_ExplainTownMap
	release
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_TownMap
Pueblo_Paleta_RivalsCasa_EventScript_TownMap::
	msgbox Pueblo_Paleta_RivalsCasa_Text_ItsBigMapOfKanto, MSGBOX_NPC
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_Bookshelf
Pueblo_Paleta_RivalsCasa_EventScript_Bookshelf::
	msgbox Pueblo_Paleta_RivalsCasa_Text_ShelvesCrammedFullOfBooks, MSGBOX_SIGN
	end

.global Pueblo_Paleta_RivalsCasa_EventScript_Picture
Pueblo_Paleta_RivalsCasa_EventScript_Picture::
	msgbox Pueblo_Paleta_RivalsCasa_Text_LovelyAndSweetClefairy, MSGBOX_SIGN
	end

.global Pueblo_Paleta_RivalsCasa_Text_HiBrothersAtLab
Pueblo_Paleta_RivalsCasa_Text_HiBrothersAtLab::
	.string "DAISY: Hi, {PLAYER}!\p"
	.string "My brother, {RIVAL}, is out at\n"
	.string "Grandpa's LAB.$"

.global Pueblo_Paleta_RivalsCasa_Text_HeardYouBattledRival
Pueblo_Paleta_RivalsCasa_Text_HeardYouBattledRival::
	.string "DAISY: {PLAYER}, I heard you had\n"
	.string "a battle against {RIVAL}.\p"
	.string "I wish I'd seen that!$"

.global Pueblo_Paleta_RivalsCasa_Text_ErrandForGrandpaThisWillHelp
Pueblo_Paleta_RivalsCasa_Text_ErrandForGrandpaThisWillHelp::
	.string "Grandpa asked you to run an\n"
	.string "errand?\p"
	.string "Gee, that's lazy of him.\n"
	.string "Here, this will help you.$"

.global Pueblo_Paleta_RivalsCasa_Text_ReceivedTownMapFromDaisy
Pueblo_Paleta_RivalsCasa_Text_ReceivedTownMapFromDaisy::
	.string "{PLAYER} received a TOWN MAP\n"
	.string "from DAISY.$"

.global Pueblo_Paleta_RivalsCasa_Text_DontHaveSpaceForThis
Pueblo_Paleta_RivalsCasa_Text_DontHaveSpaceForThis::
	.string "You don't have space for this in\n"
	.string "your BAG.$"

.global Pueblo_Paleta_RivalsCasa_Text_ExplainTownMap
Pueblo_Paleta_RivalsCasa_Text_ExplainTownMap::
	.string "You can use the TOWN MAP to find\n"
	.string "out where you are, or check the\l"
	.string "names of places.$"

.global Pueblo_Paleta_RivalsCasa_Text_PleaseGiveMonsRest
Pueblo_Paleta_RivalsCasa_Text_PleaseGiveMonsRest::
	.string "DAISY: Just like people, POKéMON\n"
	.string "are living things.\p"
	.string "When they get tired, please give\n"
	.string "them a rest.$"

.global Pueblo_Paleta_RivalsCasa_Text_ItsBigMapOfKanto
Pueblo_Paleta_RivalsCasa_Text_ItsBigMapOfKanto::
	.string "It's a big map of the KANTO region.\n"
	.string "Now this would be useful!$"

.global Pueblo_Paleta_RivalsCasa_Text_ShelvesCrammedFullOfBooks
Pueblo_Paleta_RivalsCasa_Text_ShelvesCrammedFullOfBooks::
	.string "The shelves are crammed full of\n"
	.string "books on POKéMON.$"

.global Pueblo_Paleta_RivalsCasa_Text_LikeMeToGroomMon
Pueblo_Paleta_RivalsCasa_Text_LikeMeToGroomMon::
	.string "DAISY: Hi, {PLAYER}!\n"
	.string "Good timing.\p"
	.string "I'm about to have some tea.\n"
	.string "Would you like to join me?\p"
	.string "Oh, but look.\n"
	.string "Your POKéMON are a little dirty.\p"
	.string "Would you like me to groom one?$"

.global Pueblo_Paleta_RivalsCasa_Text_DontNeedAnyGrooming
Pueblo_Paleta_RivalsCasa_Text_DontNeedAnyGrooming::
	.string "You don't need any grooming done?\n"
	.string "Okay, we'll just have tea.$"

.global Pueblo_Paleta_RivalsCasa_Text_GroomWhichOne
Pueblo_Paleta_RivalsCasa_Text_GroomWhichOne::
	.string "Which one should I groom?$"

.global Pueblo_Paleta_RivalsCasa_Text_LookingNiceInNoTime
Pueblo_Paleta_RivalsCasa_Text_LookingNiceInNoTime::
	.string "DAISY: Okay, I'll get it looking\n"
	.string "nice in no time.$"

.global Pueblo_Paleta_RivalsCasa_Text_ThereYouGoAllDone
Pueblo_Paleta_RivalsCasa_Text_ThereYouGoAllDone::
#ifdef BUGFIX // The localizers missed what should be a textcolor change in the localizations.
	.string "{COLOR DARK_GRAY}{STR_VAR_1} looks dreamily content…\p"
	.string "{COLOR RED}DAISY: There you go! All done.\n"
#else // In the JP games, gender-based text used a different font instead of different colors.
	.string "{FONT_NORMAL}{STR_VAR_1} looks dreamily content…\p"
	.string "{FONT_FEMALE}DAISY: There you go! All done.\n"
#endif
	.string "See? Doesn't it look nice?\p"
	.string "Giggle…\n"
	.string "It's such a cute POKéMON.$"

.global Pueblo_Paleta_RivalsCasa_Text_CantGroomAnEgg
Pueblo_Paleta_RivalsCasa_Text_CantGroomAnEgg::
	.string "Oh, sorry. I honestly can't\n"
	.string "groom an EGG.$"

.global Pueblo_Paleta_RivalsCasa_Text_MayISeeFirstMon
Pueblo_Paleta_RivalsCasa_Text_MayISeeFirstMon::
	.string "DAISY: Your POKéMON grow to love\n"
	.string "you if you raise them with love.\p"
	.string "For example, {PLAYER}, may I see\n"
	.string "your first POKéMON?$"

.global Pueblo_Paleta_RivalsCasa_Text_CouldntLoveYouMore
Pueblo_Paleta_RivalsCasa_Text_CouldntLoveYouMore::
	.string "It couldn't possibly love you\n"
	.string "any more than it does now.\p"
	.string "Your POKéMON is happy beyond\n"
	.string "words.$"

.global Pueblo_Paleta_RivalsCasa_Text_ItLooksVeryHappy
Pueblo_Paleta_RivalsCasa_Text_ItLooksVeryHappy::
	.string "It looks very happy.\p"
	.string "I wish {RIVAL} could see this and\n"
	.string "learn something from it.$"

.global Pueblo_Paleta_RivalsCasa_Text_ItsQuiteFriendly
Pueblo_Paleta_RivalsCasa_Text_ItsQuiteFriendly::
	.string "It's quite friendly with you.\n"
	.string "Keep being good to it!$"

.global Pueblo_Paleta_RivalsCasa_Text_ItsWarmingUpToYou
Pueblo_Paleta_RivalsCasa_Text_ItsWarmingUpToYou::
	.string "It's warming up to you.\n"
	.string "Trust must be growing between you.$"

.global Pueblo_Paleta_RivalsCasa_Text_NotFamiliarWithYouYet
Pueblo_Paleta_RivalsCasa_Text_NotFamiliarWithYouYet::
	.string "It's not quite familiar with you\n"
	.string "yet.\p"
	.string "POKéMON are all quite wary when\n"
	.string "you first get them.$"

.global Pueblo_Paleta_RivalsCasa_Text_DontLikeWayItGlaresAtYou
Pueblo_Paleta_RivalsCasa_Text_DontLikeWayItGlaresAtYou::
	.string "{PLAYER}, I don't like the way it\n"
	.string "glares at you.\p"
	.string "Could you try being a little nicer\n"
	.string "to it?$"

.global Pueblo_Paleta_RivalsCasa_Text_WhyWouldMonHateYouSoMuch
Pueblo_Paleta_RivalsCasa_Text_WhyWouldMonHateYouSoMuch::
	.string "…Um, it's not easy for me to say\n"
	.string "this, but…\p"
	.string "Is there some reason why your\n"
	.string "POKéMON would hate you so much?$"

.global Pueblo_Paleta_RivalsCasa_Text_LovelyAndSweetClefairy
Pueblo_Paleta_RivalsCasa_Text_LovelyAndSweetClefairy::
	.string "“The lovely and sweet\n"
	.string "CLEFAIRY”$"


.global Pueblo_Paleta_Rivals_Casa_EventScript_Daisy
.global Pueblo_Paleta_Rivals_Casa_EventScript_Daisy
Pueblo_Paleta_Rivals_Casa_EventScript_Daisy::
	goto Pueblo_Paleta_RivalsCasa_EventScript_Daisy

.global Pueblo_Paleta_Rivals_Casa_EventScript_TownMap
.global Pueblo_Paleta_Rivals_Casa_EventScript_TownMap
Pueblo_Paleta_Rivals_Casa_EventScript_TownMap::
	goto Pueblo_Paleta_RivalsCasa_EventScript_TownMap

.global Pueblo_Paleta_Rivals_Casa_EventScript_Bookshelf
.global Pueblo_Paleta_Rivals_Casa_EventScript_Bookshelf
Pueblo_Paleta_Rivals_Casa_EventScript_Bookshelf::
	goto Pueblo_Paleta_RivalsCasa_EventScript_Bookshelf

.global Pueblo_Paleta_Rivals_Casa_EventScript_Picture
.global Pueblo_Paleta_Rivals_Casa_EventScript_Picture
Pueblo_Paleta_Rivals_Casa_EventScript_Picture::
	goto Pueblo_Paleta_RivalsCasa_EventScript_Picture
