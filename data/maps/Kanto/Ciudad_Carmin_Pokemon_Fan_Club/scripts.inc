.set SPOKE_TO_WOMAN_LAST,   FLAG_TEMP_2
.set SPOKE_TO_FAT_MAN_LAST, FLAG_TEMP_3

.global Ciudad_Carmin_Pokemon_Fan_Club_MapScripts
Ciudad_Carmin_Pokemon_Fan_Club_MapScripts::
	.byte 0

.global Ciudad_Carmin_PokemonFanClub_EventScript_Chairman
Ciudad_Carmin_PokemonFanClub_EventScript_Chairman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BIKE_VOUCHER, Ciudad_Carmin_PokemonFanClub_EventScript_AlreadyHeardStory
	msgbox Ciudad_Carmin_PokemonFanClub_Text_DidYouComeToHearAboutMyMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Carmin_PokemonFanClub_EventScript_ChairmanStory
	msgbox Ciudad_Carmin_PokemonFanClub_Text_ComeBackToHearStory
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_AlreadyHeardStory
Ciudad_Carmin_PokemonFanClub_EventScript_AlreadyHeardStory::
	msgbox Ciudad_Carmin_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_ChairmanStory
Ciudad_Carmin_PokemonFanClub_EventScript_ChairmanStory::
	msgbox Ciudad_Carmin_PokemonFanClub_Text_ChairmansStory
	checkitemspace ITEM_BIKE_VOUCHER
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Carmin_PokemonFanClub_EventScript_NoRoomForBikeVoucher
	setflag FLAG_GOT_BIKE_VOUCHER
	giveitem_msg Ciudad_Carmin_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman, ITEM_BIKE_VOUCHER, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox Ciudad_Carmin_PokemonFanClub_Text_ExplainBikeVoucher
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_NoRoomForBikeVoucher
Ciudad_Carmin_PokemonFanClub_EventScript_NoRoomForBikeVoucher::
	msgbox Ciudad_Carmin_PokemonFanClub_Text_MakeRoomForThis
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_WorkerF
Ciudad_Carmin_PokemonFanClub_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, Ciudad_Carmin_PokemonFanClub_EventScript_WorkerFGameClear
	msgbox Ciudad_Carmin_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_WorkerFGameClear
Ciudad_Carmin_PokemonFanClub_EventScript_WorkerFGameClear::
	famechecker FAMECHECKER_DAISY, 1
	msgbox Ciudad_Carmin_PokemonFanClub_Text_ChairmanReallyAdoresHisMons
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_Woman
Ciudad_Carmin_PokemonFanClub_EventScript_Woman::
	lock
	faceplayer
	goto_if_set SPOKE_TO_FAT_MAN_LAST, Ciudad_Carmin_PokemonFanClub_EventScript_WomanSpokeToFatMan
	msgbox Ciudad_Carmin_PokemonFanClub_Text_AdoreMySeel
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_WOMAN_LAST
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_WomanSpokeToFatMan
Ciudad_Carmin_PokemonFanClub_EventScript_WomanSpokeToFatMan::
	msgbox Ciudad_Carmin_PokemonFanClub_Text_SeelFarMoreAttractive
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_FAT_MAN_LAST
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_FatMan
Ciudad_Carmin_PokemonFanClub_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set SPOKE_TO_WOMAN_LAST, Ciudad_Carmin_PokemonFanClub_EventScript_FatManSpokeToWoman
	msgbox Ciudad_Carmin_PokemonFanClub_Text_AdmirePikachusTail
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_FAT_MAN_LAST
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_FatManSpokeToWoman
Ciudad_Carmin_PokemonFanClub_EventScript_FatManSpokeToWoman::
	msgbox Ciudad_Carmin_PokemonFanClub_Text_PikachuTwiceAsCute
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_WOMAN_LAST
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_Pikachu
Ciudad_Carmin_PokemonFanClub_EventScript_Pikachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox Ciudad_Carmin_PokemonFanClub_Text_Pikachu
	waitmoncry
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_Seel
Ciudad_Carmin_PokemonFanClub_EventScript_Seel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SEEL, CRY_MODE_NORMAL
	msgbox Ciudad_Carmin_PokemonFanClub_Text_Seel
	waitmoncry
	release
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_RulesSign1
Ciudad_Carmin_PokemonFanClub_EventScript_RulesSign1::
	msgbox Ciudad_Carmin_PokemonFanClub_Text_ListenPolitelyToOtherTrainers, MSGBOX_SIGN
	end

.global Ciudad_Carmin_PokemonFanClub_EventScript_RulesSign2
Ciudad_Carmin_PokemonFanClub_EventScript_RulesSign2::
	msgbox Ciudad_Carmin_PokemonFanClub_Text_SomeoneBragsBragBack, MSGBOX_SIGN
	end

.global Ciudad_Carmin_PokemonFanClub_Text_AdmirePikachusTail
Ciudad_Carmin_PokemonFanClub_Text_AdmirePikachusTail::
	.string "Won't you admire my PIKACHU's\n"
	.string "adorable tail?$"

.global Ciudad_Carmin_PokemonFanClub_Text_PikachuTwiceAsCute
Ciudad_Carmin_PokemonFanClub_Text_PikachuTwiceAsCute::
	.string "Humph!\p"
	.string "My PIKACHU is twice as cute as\n"
	.string "that one!$"

.global Ciudad_Carmin_PokemonFanClub_Text_AdoreMySeel
Ciudad_Carmin_PokemonFanClub_Text_AdoreMySeel::
	.string "I just adore my SEEL!\n"
	.string "It's so lovable!\p"
	.string "It squeals, “Kyuuuh,” when I\n"
	.string "hug it!$"

.global Ciudad_Carmin_PokemonFanClub_Text_SeelFarMoreAttractive
Ciudad_Carmin_PokemonFanClub_Text_SeelFarMoreAttractive::
	.string "Oh, dear!\p"
	.string "My SEEL is far more attractive.\n"
	.string "By double, I would say.$"

.global Ciudad_Carmin_PokemonFanClub_Text_Pikachu
Ciudad_Carmin_PokemonFanClub_Text_Pikachu::
	.string "PIKACHU: Chu! Pikachu!$"

.global Ciudad_Carmin_PokemonFanClub_Text_Seel
Ciudad_Carmin_PokemonFanClub_Text_Seel::
	.string "SEEL: Kyuoo!$"

.global Ciudad_Carmin_PokemonFanClub_Text_DidYouComeToHearAboutMyMons
Ciudad_Carmin_PokemonFanClub_Text_DidYouComeToHearAboutMyMons::
	.string "I chair the POKéMON Fan Club!\p"
	.string "I raise more than a hundred\n"
	.string "POKéMON!\p"
	.string "I'm very fussy when it comes to\n"
	.string "POKéMON! I surely am!\p"
	.string "So…\p"
	.string "Did you come visit to hear about\n"
	.string "my POKéMON?$"

.global Ciudad_Carmin_PokemonFanClub_Text_ChairmansStory
Ciudad_Carmin_PokemonFanClub_Text_ChairmansStory::
	.string "Good!\n"
	.string "Then listen up!\p"
	.string "My favorite RAPIDASH…\p"
	.string "It's…cute…lovely…smart… \n"
	.string "plus…amazing…you think so?…\l"
	.string "oh yes…it's…stunning…\l"
	.string "kindly…love it!\p"
	.string "Hug it…when…sleeping…warm\n"
	.string "and cuddly…spectacular…\l"
	.string "ravishing…\l"
	.string "…Oops! Look at the time!\l"
	.string "I kept you too long!\p"
	.string "Thanks for hearing me out!\n"
	.string "I want you to have this!$"

.global Ciudad_Carmin_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman
Ciudad_Carmin_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman::
	.string "{PLAYER} received a BIKE VOUCHER\n"
	.string "from the CHAIRMAN.$"

.global Ciudad_Carmin_PokemonFanClub_Text_ExplainBikeVoucher
Ciudad_Carmin_PokemonFanClub_Text_ExplainBikeVoucher::
	.string "Take that BIKE VOUCHER to the\n"
	.string "BIKE SHOP in CERULEAN CITY.\p"
	.string "Exchange that for a BICYCLE\n"
	.string "free of charge!\p"
	.string "Don't worry, my favorite FEAROW\n"
	.string "will FLY me anywhere I need to go.\p"
	.string "So, I have no need for a BICYCLE.\p"
	.string "I hope you like cycling!$"

.global Ciudad_Carmin_PokemonFanClub_Text_ComeBackToHearStory
Ciudad_Carmin_PokemonFanClub_Text_ComeBackToHearStory::
	.string "Oh. Come back when you want to\n"
	.string "hear my story!$"

.global Ciudad_Carmin_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain
Ciudad_Carmin_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain::
	.string "Hello, {PLAYER}!\p"
	.string "Did you come see me about my\n"
	.string "POKéMON again?\p"
	.string "No?\n"
	.string "Too bad!$"

.global Ciudad_Carmin_PokemonFanClub_Text_MakeRoomForThis
Ciudad_Carmin_PokemonFanClub_Text_MakeRoomForThis::
	.string "Make room for this!$"

.global Ciudad_Carmin_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon
Ciudad_Carmin_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon::
	.string "Our CHAIRMAN is very vocal about\n"
	.string "POKéMON.$"

.global Ciudad_Carmin_PokemonFanClub_Text_ListenPolitelyToOtherTrainers
Ciudad_Carmin_PokemonFanClub_Text_ListenPolitelyToOtherTrainers::
	.string "Let's all listen politely to other\n"
	.string "TRAINERS!$"

.global Ciudad_Carmin_PokemonFanClub_Text_SomeoneBragsBragBack
Ciudad_Carmin_PokemonFanClub_Text_SomeoneBragsBragBack::
	.string "If someone brags, brag right back!$"

.global Ciudad_Carmin_PokemonFanClub_Text_ChairmanReallyAdoresHisMons
Ciudad_Carmin_PokemonFanClub_Text_ChairmanReallyAdoresHisMons::
	.string "Our CHAIRMAN really does adore his\n"
	.string "POKéMON.\p"
	.string "But the person who is most liked by\n"
	.string "POKéMON is DAISY, I think.$"

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Chairman
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Chairman
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Chairman::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_Chairman

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_WorkerF
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_WorkerF
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_WorkerF::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_WorkerF

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Woman
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Woman
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Woman::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_Woman

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_FatMan
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_FatMan
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_FatMan::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_FatMan

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Pikachu
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Pikachu
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Pikachu::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_Pikachu

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Seel
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Seel
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_Seel::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_Seel

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_RulesSign1
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_RulesSign1
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_RulesSign1::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_RulesSign1

.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_RulesSign2
.global Ciudad_Carmin_Pokemon_Fan_Club_EventScript_RulesSign2
Ciudad_Carmin_Pokemon_Fan_Club_EventScript_RulesSign2::
	goto Ciudad_Carmin_PokemonFanClub_EventScript_RulesSign2
