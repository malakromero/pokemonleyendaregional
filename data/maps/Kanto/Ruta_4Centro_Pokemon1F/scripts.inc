.equ MAGIKARP_PRICE, 500

.global Ruta_4Centro_Pokemon1F_MapScripts
Ruta_4Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta4_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Ruta4_PokemonCenter_1F_OnTransition
Ruta4_PokemonCenter_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_RUTA_4_CENTRO_POKEMON_1_F
	setrespawn HEAL_LOCATION_RUTA_4
	end

.global Ruta4_PokemonCenter_1F_EventScript_Boy
Ruta4_PokemonCenter_1F_EventScript_Boy::
	msgbox Ruta4_PokemonCenter_1F_Text_CanHaveSixMonsWithYou, MSGBOX_NPC
	end

.global Ruta4_PokemonCenter_1F_EventScript_Gentleman
Ruta4_PokemonCenter_1F_EventScript_Gentleman::
	lock
	msgbox Ruta4_PokemonCenter_1F_Text_TeamRocketAttacksCerulean
	release
	end

.global Ruta4_PokemonCenter_1F_EventScript_MagikarpSalesman
Ruta4_PokemonCenter_1F_EventScript_MagikarpSalesman::
	lock
	faceplayer
	goto_if_set FLAG_BOUGHT_MAGIKARP, Ruta4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp
	showmoneybox 0, 0
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Ruta4_PokemonCenter_1F_EventScript_AskBuyMagikarpMale
	goto_if_eq VAR_RESULT, FEMALE, Ruta4_PokemonCenter_1F_EventScript_AskBuyMagikarpFemale
	end

.global Ruta4_PokemonCenter_1F_EventScript_AskBuyMagikarpMale
Ruta4_PokemonCenter_1F_EventScript_AskBuyMagikarpMale::
	msgbox Ruta4_PokemonCenter_1F_Text_LaddieBuyMagikarpForJust500, MSGBOX_YESNO
	goto Ruta4_PokemonCenter_1F_EventScript_TryBuyMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_AskBuyMagikarpFemale
Ruta4_PokemonCenter_1F_EventScript_AskBuyMagikarpFemale::
	msgbox Ruta4_PokemonCenter_1F_Text_SweetieBuyMagikarpForJust500, MSGBOX_YESNO
	goto Ruta4_PokemonCenter_1F_EventScript_TryBuyMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_TryBuyMagikarp
Ruta4_PokemonCenter_1F_EventScript_TryBuyMagikarp::
	goto_if_eq VAR_RESULT, NO, Ruta4_PokemonCenter_1F_EventScript_DeclineMagikarp
	checkmoney MAGIKARP_PRICE
	goto_if_eq VAR_RESULT, FALSE, Ruta4_PokemonCenter_1F_EventScript_NotEnoughMoney
	textcolor NPC_TEXT_COLOR_NEUTRAL
	setvar VAR_TEMP_1, SPECIES_MAGIKARP
	givemon SPECIES_MAGIKARP, 5
	goto_if_eq VAR_RESULT, 0, Ruta4_PokemonCenter_1F_EventScript_BuyMagikarpParty
	goto_if_eq VAR_RESULT, 1, Ruta4_PokemonCenter_1F_EventScript_BuyMagikarpPC
	goto_if_eq VAR_RESULT, 2, Ruta4_PokemonCenter_1F_EventScript_NoRoomForMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_BuyMagikarpParty
Ruta4_PokemonCenter_1F_EventScript_BuyMagikarpParty::
	call Ruta4_PokemonCenter_1F_EventScript_PayForMagikarp
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta4_PokemonCenter_1F_EventScript_EndPurchaseMagikarp
	call Common_EventScript_GetGiftMonPartySlot
	fadescreen FADE_TO_BLACK
	hidemoneybox
	special ChangePokemonNickname
	waitstate
	goto Ruta4_PokemonCenter_1F_EventScript_BoughtMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_BuyMagikarpPC
Ruta4_PokemonCenter_1F_EventScript_BuyMagikarpPC::
	call Ruta4_PokemonCenter_1F_EventScript_PayForMagikarp
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta4_PokemonCenter_1F_EventScript_TransferMagikarpCloseMoneyBox
	fadescreen FADE_TO_BLACK
	hidemoneybox
	special ChangePokemonNickname
	waitstate
	lock
	faceplayer
	goto Ruta4_PokemonCenter_1F_EventScript_TransferMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_TransferMagikarpCloseMoneyBox
Ruta4_PokemonCenter_1F_EventScript_TransferMagikarpCloseMoneyBox::
	call Common_EventScript_TransferredToPC
	goto Ruta4_PokemonCenter_1F_EventScript_EndPurchaseMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_TransferMagikarp
Ruta4_PokemonCenter_1F_EventScript_TransferMagikarp::
	call Common_EventScript_TransferredToPC
	goto Ruta4_PokemonCenter_1F_EventScript_BoughtMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_EndPurchaseMagikarp
Ruta4_PokemonCenter_1F_EventScript_EndPurchaseMagikarp::
	hidemoneybox
	goto Ruta4_PokemonCenter_1F_EventScript_BoughtMagikarp
	end

.global Ruta4_PokemonCenter_1F_EventScript_BoughtMagikarp
Ruta4_PokemonCenter_1F_EventScript_BoughtMagikarp::
	setflag FLAG_BOUGHT_MAGIKARP
	release
	end

.global Ruta4_PokemonCenter_1F_EventScript_PayForMagikarp
Ruta4_PokemonCenter_1F_EventScript_PayForMagikarp::
	removemoney MAGIKARP_PRICE
	updatemoneybox
	playfanfare MUS_LEVEL_UP
	message Ruta4_PokemonCenter_1F_Text_PaidOutrageouslyForMagikarp
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_MAGIKARP
	return

.global Ruta4_PokemonCenter_1F_EventScript_DeclineMagikarp
Ruta4_PokemonCenter_1F_EventScript_DeclineMagikarp::
	msgbox Ruta4_PokemonCenter_1F_Text_OnlyDoingThisAsFavorToYou
	hidemoneybox
	release
	end

.global Ruta4_PokemonCenter_1F_EventScript_NotEnoughMoney
Ruta4_PokemonCenter_1F_EventScript_NotEnoughMoney::
	msgbox Ruta4_PokemonCenter_1F_Text_YoullNeedMoreMoney
	hidemoneybox
	release
	end

.global Ruta4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp
Ruta4_PokemonCenter_1F_EventScript_AlreadyBoughtMagikarp::
	msgbox Ruta4_PokemonCenter_1F_Text_IDontGiveRefunds
	release
	end

.global Ruta4_PokemonCenter_1F_EventScript_NoRoomForMagikarp
Ruta4_PokemonCenter_1F_EventScript_NoRoomForMagikarp::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Ruta4_PokemonCenter_1F_Text_NoRoomForMorePokemon
	hidemoneybox
	release
	end

.global Ruta4_PokemonCenter_1F_EventScript_Nurse
Ruta4_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Ruta4_PokemonCenter_1F_EventScript_Youngster
Ruta4_PokemonCenter_1F_EventScript_Youngster::
	msgbox Ruta4_PokemonCenter_1F_Text_ShouldStoreMonsUsingPC, MSGBOX_NPC
	end

.global Ruta4_PokemonCenter_1F_EventScript_Newspaper
Ruta4_PokemonCenter_1F_EventScript_Newspaper::
	lock
	msgbox Ruta4_PokemonCenter_1F_Text_ItsANewspaper
	release
	end

.global Ruta4_PokemonCenter_1F_Text_CanHaveSixMonsWithYou
Ruta4_PokemonCenter_1F_Text_CanHaveSixMonsWithYou::
	.string "Okay, set six POKé BALLS in my\n"
	.string "belt…\p"
	.string "Yeah, that'll do it. At most, you\n"
	.string "can have six POKéMON with you.$"

.global Ruta4_PokemonCenter_1F_Text_TeamRocketAttacksCerulean
Ruta4_PokemonCenter_1F_Text_TeamRocketAttacksCerulean::
	.string "TEAM ROCKET attacks CERULEAN\n"
	.string "citizens…\p"
	.string "Not a day goes by without TEAM\n"
	.string "ROCKET being in the news.$"

.global Ruta4_PokemonCenter_1F_Text_LaddieBuyMagikarpForJust500
Ruta4_PokemonCenter_1F_Text_LaddieBuyMagikarpForJust500::
	.string "MAN: Hello there, laddie!\n"
	.string "Have I got a deal just for you!\p"
	.string "I'll let you have a secret POKéMON\n"
	.string "- a MAGIKARP - for just ¥500!\p"
	.string "So, you'll buy it, am I right?$"

.global Ruta4_PokemonCenter_1F_Text_SweetieBuyMagikarpForJust500
Ruta4_PokemonCenter_1F_Text_SweetieBuyMagikarpForJust500::
	.string "MAN: Hello there, sweetie pie!\n"
	.string "Have I got a deal just for you!\p"
	.string "I'll let you have a secret POKéMON\n"
	.string "- a MAGIKARP - for just ¥500!\p"
	.string "So, you'll buy it, am I right?$"

.global Ruta4_PokemonCenter_1F_Text_PaidOutrageouslyForMagikarp
Ruta4_PokemonCenter_1F_Text_PaidOutrageouslyForMagikarp::
	.string "{PLAYER} paid an outrageous ¥500\n"
	.string "and bought the MAGIKARP…$"

.global Ruta4_PokemonCenter_1F_Text_OnlyDoingThisAsFavorToYou
Ruta4_PokemonCenter_1F_Text_OnlyDoingThisAsFavorToYou::
	.string "No? You say no? I'm only doing this\n"
	.string "as a favor to you!$"

.global Ruta4_PokemonCenter_1F_Text_NoRoomForMorePokemon
Ruta4_PokemonCenter_1F_Text_NoRoomForMorePokemon::
	.string "There's no more room for any more\n"
	.string "POKéMON, it looks like.$"

.global Ruta4_PokemonCenter_1F_Text_YoullNeedMoreMoney
Ruta4_PokemonCenter_1F_Text_YoullNeedMoreMoney::
	.string "You'll need more money than that!$"

.global Ruta4_PokemonCenter_1F_Text_IDontGiveRefunds
Ruta4_PokemonCenter_1F_Text_IDontGiveRefunds::
	.string "MAN: Well, I don't give refunds.\n"
	.string "You knew what you were getting!$"

.global Ruta4_PokemonCenter_1F_Text_ShouldStoreMonsUsingPC
Ruta4_PokemonCenter_1F_Text_ShouldStoreMonsUsingPC::
	.string "Sometimes, you'll have too many\n"
	.string "POKéMON with you to add any more.\p"
	.string "In that case, you should just\n"
	.string "store some using any PC.$"

.global Ruta4_PokemonCenter_1F_Text_ItsANewspaper
Ruta4_PokemonCenter_1F_Text_ItsANewspaper::
	.string "It's a newspaper.$"


.global Ruta_4Centro_Pokemon1F_EventScript_Boy
.global Ruta_4Centro_Pokemon1F_EventScript_Boy
Ruta_4Centro_Pokemon1F_EventScript_Boy::
	goto Ruta4_PokemonCenter_1F_EventScript_Boy

.global Ruta_4Centro_Pokemon1F_EventScript_Gentleman
.global Ruta_4Centro_Pokemon1F_EventScript_Gentleman
Ruta_4Centro_Pokemon1F_EventScript_Gentleman::
	goto Ruta4_PokemonCenter_1F_EventScript_Gentleman

.global Ruta_4Centro_Pokemon1F_EventScript_MagikarpSalesman
.global Ruta_4Centro_Pokemon1F_EventScript_MagikarpSalesman
Ruta_4Centro_Pokemon1F_EventScript_MagikarpSalesman::
	goto Ruta4_PokemonCenter_1F_EventScript_MagikarpSalesman

.global Ruta_4Centro_Pokemon1F_EventScript_Nurse
.global Ruta_4Centro_Pokemon1F_EventScript_Nurse
Ruta_4Centro_Pokemon1F_EventScript_Nurse::
	goto Ruta4_PokemonCenter_1F_EventScript_Nurse

.global Ruta_4Centro_Pokemon1F_EventScript_Youngster
.global Ruta_4Centro_Pokemon1F_EventScript_Youngster
Ruta_4Centro_Pokemon1F_EventScript_Youngster::
	goto Ruta4_PokemonCenter_1F_EventScript_Youngster

.global Ruta_4Centro_Pokemon1F_EventScript_Newspaper
.global Ruta_4Centro_Pokemon1F_EventScript_Newspaper
Ruta_4Centro_Pokemon1F_EventScript_Newspaper::
	goto Ruta4_PokemonCenter_1F_EventScript_Newspaper
