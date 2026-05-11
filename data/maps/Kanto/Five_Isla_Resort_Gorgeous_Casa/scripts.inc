.equ SHOWN_REQUESTED_MON, FLAG_TEMP_2

.global Five_Isla_Resort_Gorgeous_Casa_MapScripts
Five_Isla_Resort_Gorgeous_Casa_MapScripts::
	.byte 0

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_Selphy
Five_Isla_Resort_Gorgeous_Casa_EventScript_Selphy::
	lock
	faceplayer
	goto_if_set SHOWN_REQUESTED_MON, Five_Isla_Resort_Gorgeous_Casa_EventScript_JustFulfilledRequest
	goto_if_eq VAR_RESORT_GORGEOUS_REQUESTED_MON, 0xFFFF, Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestTookTooLong
	goto_if_ne VAR_RESORT_GORGEOUS_REQUESTED_MON, SPECIES_NONE, Five_Isla_Resort_Gorgeous_Casa_EventScript_CheckForRequestedMon
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_PleaseHearMyWish
	goto Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestMon
	end

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestMon
Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestMon::
	special SampleResortGorgeousMonAndReward
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_WishToSeeMonPlease
	release
	end

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestTookTooLong
Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestTookTooLong::
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_OhImTiredOfWaiting
	goto Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestMon
	end

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_CheckForRequestedMon
Five_Isla_Resort_Gorgeous_Casa_EventScript_CheckForRequestedMon::
	copyvar VAR_0x8004, VAR_RESORT_GORGEOUS_REQUESTED_MON
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, TRUE, Five_Isla_Resort_Gorgeous_Casa_EventScript_ShowRequestedMon
	goto Five_Isla_Resort_Gorgeous_Casa_EventScript_RequestMon
	end

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_ShowRequestedMon
Five_Isla_Resort_Gorgeous_Casa_EventScript_ShowRequestedMon::
	special SampleResortGorgeousMonAndReward
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_MonYouCaughtForMeThankYou
	addobject LOCALID_RESORT_GORGEOUS_HOUSE_BUTLER
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_BUTLER, Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerEnter
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_ButlerYesMyLady
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_SELPHY, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_SelphyGiveTokenOfAppreciation
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_ButlerIShallDoAsYouBid
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerNorth
	call_if_eq VAR_FACING, DIR_SOUTH, Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerSouth
	call_if_eq VAR_FACING, DIR_EAST, Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerEast
	call_if_eq VAR_FACING, DIR_WEST, Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerWest
	copyobjectxytoperm LOCALID_RESORT_GORGEOUS_HOUSE_BUTLER
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_ButlerPleaseAcceptThisAsHerThanks
	giveitem VAR_RESORT_GORGEOUS_REWARD
	goto_if_eq VAR_RESULT, FALSE, Five_Isla_Resort_Gorgeous_Casa_EventScript_NoRoomForReward
	setflag SHOWN_REQUESTED_MON
	setvar VAR_RESORT_GORGEOUS_REQUESTED_MON, SPECIES_NONE
	release
	end

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerNorth
Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerNorth::
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_SELPHY, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_BUTLER, Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerNorth
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerSouth
Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerSouth::
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_BUTLER, Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerSouth
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerEast
Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerEast::
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_SELPHY, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_BUTLER, Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerEast
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerWest
Five_Isla_Resort_Gorgeous_Casa_EventScript_ButlerApproachPlayerWest::
	applymovement LOCALID_RESORT_GORGEOUS_HOUSE_BUTLER, Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerWest
	waitmovement 0
	return

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_NoRoomForReward
Five_Isla_Resort_Gorgeous_Casa_EventScript_NoRoomForReward::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_ButlerBagAppearsToBeFull
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_OhHowDisappointing
	setflag SHOWN_REQUESTED_MON
	setvar VAR_RESORT_GORGEOUS_REQUESTED_MON, SPECIES_NONE
	release
	end

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_JustFulfilledRequest
Five_Isla_Resort_Gorgeous_Casa_EventScript_JustFulfilledRequest::
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_SelphyWishYouBestOfLuck
	release
	end

.global Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerNorth
Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerNorth::
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

.global Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerSouth
Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerSouth::
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

.global Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerEast
Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerEast::
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

@ Very odd. If the player is talking to Selphy facing West, then the player has clipped through the table
@ In this case rather than approach the player the Butler walks up, which clips the Butler into a wall
.global Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerWest
Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerApproachPlayerWest::
	walk_up
	step_end

.global Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerEnter
Five_Isla_Resort_Gorgeous_Casa_Movement_ButlerEnter::
	walk_in_place_down
	step_end

@ Addressed as "Sebastian" but speaks only as "Butler"
.global Five_Isla_Resort_Gorgeous_Casa_EventScript_Butler
Five_Isla_Resort_Gorgeous_Casa_EventScript_Butler::
	msgbox Five_Isla_Resort_Gorgeous_Casa_Text_LadySelphySmileHasBrillianceOfSun, MSGBOX_NPC
	end

.global Five_Isla_Resort_Gorgeous_Casa_Text_PleaseHearMyWish
Five_Isla_Resort_Gorgeous_Casa_Text_PleaseHearMyWish::
	.string "SELPHY: Oh?\n"
	.string "Do I know you from somewhere?\p"
	.string "Oh, but that doesn't matter.\p"
	.string "I am exquisitely bored.\n"
	.string "Please, hear my wish.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_WishToSeeMonPlease
Five_Isla_Resort_Gorgeous_Casa_Text_WishToSeeMonPlease::
	.string "I wish to see a POKéMON.\n"
	.string "A darling {STR_VAR_1}.\p"
	.string "I want to see one right away.\n"
	.string "Please, make my wish come true.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_OhImTiredOfWaiting
Five_Isla_Resort_Gorgeous_Casa_Text_OhImTiredOfWaiting::
	.string "SELPHY: Oh, I'm tired of this.\n"
	.string "I'm tired of waiting for you.\p"
	.string "I'll forgive you this time, but\n"
	.string "please don't fail me next time.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_MonYouCaughtForMeThankYou
Five_Isla_Resort_Gorgeous_Casa_Text_MonYouCaughtForMeThankYou::
	.string "SELPHY: Oh, hello, there.\p"
	.string "Oh, my gracious. That must be the\n"
	.string "{STR_VAR_1} you caught for me.\p"
	.string "Giggle…\n"
	.string "I see a resemblance to you.\p"
	.string "Thank you so kindly.\p"
	.string "… …  … …  … …\n"
	.string "Is something the matter?\p"
	.string "You may leave.\p"
	.string "… …  … …  … …\n"
	.string "Oh, fine. I understand now.\p"
	.string "SEBASTIAN!\n"
	.string "I need you here this instant!$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_ButlerYesMyLady
Five_Isla_Resort_Gorgeous_Casa_Text_ButlerYesMyLady::
	.string "Butler: Yes, my lady.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_SelphyGiveTokenOfAppreciation
Five_Isla_Resort_Gorgeous_Casa_Text_SelphyGiveTokenOfAppreciation::
	.string "SELPHY: See to it that this person\n"
	.string "is given a token of appreciation.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_ButlerIShallDoAsYouBid
Five_Isla_Resort_Gorgeous_Casa_Text_ButlerIShallDoAsYouBid::
	.string "Butler: I shall do as you bid,\n"
	.string "my lady.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_ButlerPleaseAcceptThisAsHerThanks
Five_Isla_Resort_Gorgeous_Casa_Text_ButlerPleaseAcceptThisAsHerThanks::
	.string "Butler: I sincerely thank you for\n"
	.string "pleasing Lady SELPHY.\p"
	.string "Please accept this as her thanks…$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_ButlerBagAppearsToBeFull
Five_Isla_Resort_Gorgeous_Casa_Text_ButlerBagAppearsToBeFull::
	.string "Butler: Your BAG appears to be\n"
	.string "unfortunately full.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_OhHowDisappointing
Five_Isla_Resort_Gorgeous_Casa_Text_OhHowDisappointing::
	.string "Oh…\n"
	.string "How disappointing.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_SelphyWishYouBestOfLuck
Five_Isla_Resort_Gorgeous_Casa_Text_SelphyWishYouBestOfLuck::
	.string "SELPHY: I wish you the best of\n"
	.string "luck.$"

.global Five_Isla_Resort_Gorgeous_Casa_Text_LadySelphySmileHasBrillianceOfSun
Five_Isla_Resort_Gorgeous_Casa_Text_LadySelphySmileHasBrillianceOfSun::
	.string "Butler: The smile of Lady SELPHY\n"
	.string "has the brilliance of the sun.\p"
	.string "Please, I beg you to bring joy\n"
	.string "to Lady SELPHY.$"

.global Five_Isla_Resort_Gorgeous_Casa_EventScript_PokemonJournal
Five_Isla_Resort_Gorgeous_Casa_EventScript_PokemonJournal::
msgbox Five_Isla_Resort_Gorgeous_Casa_Text_PokemonJournal, MSGBOX_SIGN
end
Five_Isla_Resort_Gorgeous_Casa_Text_PokemonJournal: .string "It's a POKéMON JOURNAL."
