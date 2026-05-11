.global Ciudad_Carmin_MapScripts
Ciudad_Carmin_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Carmin_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Carmin_OnFrame
	.byte 0

.global Ciudad_Carmin_OnFrame
Ciudad_Carmin_OnFrame::
	map_script_2 VAR_MAP_SCENE_CARMIN_CIUDAD, 2, Ciudad_Carmin_EventScript_ExitSSAnne
	.2byte 0

.global Ciudad_Carmin_EventScript_ExitSSAnne
Ciudad_Carmin_EventScript_ExitSSAnne::
	lockall
	applymovement LOCALID_PLAYER, Ciudad_Carmin_Movement_ExitSSAnne
	waitmovement 0
	setvar VAR_MAP_SCENE_CARMIN_CIUDAD, 3
	releaseall
	end

.global Ciudad_Carmin_Movement_ExitSSAnne
Ciudad_Carmin_Movement_ExitSSAnne::
	walk_up
	walk_up
	step_end

.global Ciudad_Carmin_OnTransition
Ciudad_Carmin_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_CIUDAD_CARMIN
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, Ciudad_Carmin_EventScript_HideOaksAide
	end

.global Ciudad_Carmin_EventScript_HideOaksAide
Ciudad_Carmin_EventScript_HideOaksAide::
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
	return

.global Ciudad_Carmin_EventScript_Woman
Ciudad_Carmin_EventScript_Woman::
	msgbox Ciudad_Carmin_Text_GrimerMultipliesInSludge, MSGBOX_NPC
	end

.global Ciudad_Carmin_EventScript_OldMan1
Ciudad_Carmin_EventScript_OldMan1::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_CARMIN_CIUDAD, 3, Ciudad_Carmin_EventScript_OldMan1SSAnneLeft
	msgbox Ciudad_Carmin_Text_DidYouSeeSSAnneInHarbor
	release
	end

.global Ciudad_Carmin_EventScript_OldMan1SSAnneLeft
Ciudad_Carmin_EventScript_OldMan1SSAnneLeft::
	msgbox Ciudad_Carmin_Text_SSAnneHasDepartedForYear
	release
	end

.global Ciudad_Carmin_EventScript_FerrySailor
Ciudad_Carmin_EventScript_FerrySailor::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_CARMIN_CIUDAD, 3, Ciudad_Carmin_EventScript_CheckSeagallopPresent
	msgbox Ciudad_Carmin_Text_WelcomeToTheSSAnne
	release
	end

.global Ciudad_Carmin_EventScript_CheckHasMysticTicket
Ciudad_Carmin_EventScript_CheckHasMysticTicket::
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
	checkitem ITEM_MYSTIC_TICKET
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
	goto EventScript_SetResultTrue
	end

.global Ciudad_Carmin_EventScript_CheckHasAuroraTicket
Ciudad_Carmin_EventScript_CheckHasAuroraTicket::
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
	checkitem ITEM_AURORA_TICKET
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
	goto EventScript_SetResultTrue
	end

.global Ciudad_Carmin_EventScript_CheckSeagallopPresent
Ciudad_Carmin_EventScript_CheckSeagallopPresent::
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	goto_if_ge VAR_MAP_SCENE_ONE_ISLA_POKEMON_CENTRO_1_F, 5, Ciudad_Carmin_EventScript_ChooseSeagallopDestRainbowPass
	goto_if_ge VAR_MAP_SCENE_ONE_ISLA_POKEMON_CENTRO_1_F, 1, Ciudad_Carmin_EventScript_ChooseSeagallopDestTriPass
	msgbox Ciudad_Carmin_Text_TheShipSetSail
	release
	end

.global Ciudad_Carmin_EventScript_ChooseSeagallopDestRainbowPass
Ciudad_Carmin_EventScript_ChooseSeagallopDestRainbowPass::
	call Ciudad_Carmin_EventScript_CheckHasMysticTicket
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Carmin_EventScript_HasMysticTicket
	call Ciudad_Carmin_EventScript_CheckHasAuroraTicket
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Carmin_EventScript_HasAuroraTicket
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	message Ciudad_Carmin_Text_BoardSeagallopRainbowPass
	waitmessage
	goto EventScript_SeviiDestinationsPage1
	end

.global Ciudad_Carmin_EventScript_HasMysticTicket
Ciudad_Carmin_EventScript_HasMysticTicket::
	call Ciudad_Carmin_EventScript_CheckHasAuroraTicket
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Carmin_EventScript_HasMysticAndAuroraTickets
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, Ciudad_Carmin_EventScript_ShowMysticTicket
	message Ciudad_Carmin_Text_BoardSeagallopFerry
	waitmessage
	multichoice 17, 6, MULTI_SEVII_NAVEL, FALSE
	switch VAR_RESULT
	case 0, EventScript_SeviiDestinationsPage1
	case 1, EventScript_SailToNavelRock
	case 2, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

.global Ciudad_Carmin_EventScript_ShowMysticTicket
Ciudad_Carmin_EventScript_ShowMysticTicket::
	setflag FLAG_SHOWN_MYSTIC_TICKET
	msgbox Ciudad_Carmin_Text_OhMysticTicketTakeYouToNavelRock
	return

.global Ciudad_Carmin_EventScript_HasAuroraTicket
Ciudad_Carmin_EventScript_HasAuroraTicket::
	call_if_unset FLAG_SHOWN_AURORA_TICKET, Ciudad_Carmin_EventScript_ShowAuroraTicket
	message Ciudad_Carmin_Text_BoardSeagallopFerry
	waitmessage
	multichoice 13, 6, MULTI_SEVII_BIRTH, FALSE
	switch VAR_RESULT
	case 0, EventScript_SeviiDestinationsPage1
	case 1, EventScript_SailToBirthIsland
	case 2, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

.global Ciudad_Carmin_EventScript_ShowAuroraTicket
Ciudad_Carmin_EventScript_ShowAuroraTicket::
	setflag FLAG_SHOWN_AURORA_TICKET
	msgbox Ciudad_Carmin_Text_OhAuroraTicketTakeYouToBirthIsland
	return

.global Ciudad_Carmin_EventScript_HasMysticAndAuroraTickets
Ciudad_Carmin_EventScript_HasMysticAndAuroraTickets::
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, Ciudad_Carmin_EventScript_ShowMysticTicket
	call_if_unset FLAG_SHOWN_AURORA_TICKET, Ciudad_Carmin_EventScript_ShowAuroraTicket
	message Ciudad_Carmin_Text_BoardSeagallopFerry
	waitmessage
	multichoice 13, 5, MULTI_SEVII_NAVEL_BIRTH, FALSE
	switch VAR_RESULT
	case 0, EventScript_SeviiDestinationsPage1
	case 1, EventScript_SailToNavelRock
	case 2, EventScript_SailToBirthIsland
	case 3, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

.global EventScript_SailToNavelRock
EventScript_SailToNavelRock::
	msgbox Ciudad_Carmin_Text_Seagallop10Departing
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
	goto EventScript_SetSail
	end

.global EventScript_SailToBirthIsland
EventScript_SailToBirthIsland::
	msgbox Ciudad_Carmin_Text_Seagallop12Departing
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
	goto EventScript_SetSail
	end

.global Ciudad_Carmin_EventScript_ChooseSeagallopDestTriPass
Ciudad_Carmin_EventScript_ChooseSeagallopDestTriPass::
	message Ciudad_Carmin_Text_BoardSeagallopTriPass
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	multichoice 19, 5, MULTI_SEAGALLOP_123, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToOne_Isla2
	case 1, EventScript_SailToTwo_Isla2
	case 2, EventScript_SailToThree_Isla2
	case 3, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

@ Unreachable
.global Vermilion_EventScript_Unused
Vermilion_EventScript_Unused::
	release
	end

.global Ciudad_Carmin_EventScript_CheckTicketLeft
Ciudad_Carmin_EventScript_CheckTicketLeft::
	lockall
	goto Ciudad_Carmin_EventScript_CheckTicket
	end

.global Ciudad_Carmin_EventScript_CheckTicketRight
Ciudad_Carmin_EventScript_CheckTicketRight::
	lockall
	goto Ciudad_Carmin_EventScript_CheckTicket
	end

.global Ciudad_Carmin_EventScript_ExitedTicketCheck
Ciudad_Carmin_EventScript_ExitedTicketCheck::
	lockall
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
	releaseall
	end

.global Ciudad_Carmin_EventScript_CheckTicket
Ciudad_Carmin_EventScript_CheckTicket::
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_VERMILION_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto_if_eq VAR_MAP_SCENE_CARMIN_CIUDAD, 3, Ciudad_Carmin_EventScript_CheckSeagallopPresentTrigger
	msgbox Ciudad_Carmin_Text_DoYouHaveATicket
	goto_if_unset FLAG_GOT_SS_TICKET, Ciudad_Carmin_EventScript_DontHaveSSTicket
	msgbox Ciudad_Carmin_Text_FlashedSSTicket
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
	releaseall
	end

.global Ciudad_Carmin_EventScript_DontHaveSSTicket
Ciudad_Carmin_EventScript_DontHaveSSTicket::
	msgbox Ciudad_Carmin_Text_DontHaveNeededSSTicket
	closemessage
	goto Ciudad_Carmin_EventScript_WalkUpPier
	end

.global Ciudad_Carmin_EventScript_CheckSeagallopPresentTrigger
Ciudad_Carmin_EventScript_CheckSeagallopPresentTrigger::
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	goto_if_ge VAR_MAP_SCENE_ONE_ISLA_POKEMON_CENTRO_1_F, 5, Ciudad_Carmin_EventScript_ChooseSeagallopDestRainbowPass
	goto_if_ge VAR_MAP_SCENE_ONE_ISLA_POKEMON_CENTRO_1_F, 1, Ciudad_Carmin_EventScript_ChooseSeagallopDestTriPass
	msgbox Ciudad_Carmin_Text_TheShipSetSail
	closemessage
	goto Ciudad_Carmin_EventScript_WalkUpPier
	end

.global Ciudad_Carmin_EventScript_Sailor
Ciudad_Carmin_EventScript_Sailor::
	msgbox Ciudad_Carmin_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
	end

.global Ciudad_Carmin_EventScript_OaksAide
Ciudad_Carmin_EventScript_OaksAide::
	lock
	faceplayer
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
	msgbox Ciudad_Carmin_Text_Ruta2AideHasPackageForYou
	release
	end

.global Ciudad_Carmin_EventScript_OldMan2
Ciudad_Carmin_EventScript_OldMan2::
	msgbox Ciudad_Carmin_Text_BuildingOnThisLand, MSGBOX_NPC
	end

.global Ciudad_Carmin_EventScript_Machop
Ciudad_Carmin_EventScript_Machop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox Ciudad_Carmin_Text_Machop
	waitmoncry
	msgbox Ciudad_Carmin_Text_MachopStompingLandFlat
	release
	end

.global Ciudad_Carmin_EventScript_CitySign
Ciudad_Carmin_EventScript_CitySign::
	msgbox Ciudad_Carmin_Text_CitySign, MSGBOX_SIGN
	end

.global Ciudad_Carmin_EventScript_SnorlaxNotice
Ciudad_Carmin_EventScript_SnorlaxNotice::
	msgbox Ciudad_Carmin_Text_SnorlaxBlockingRuta12, MSGBOX_SIGN
	end

.global Ciudad_Carmin_EventScript_PokemonFanClubSign
Ciudad_Carmin_EventScript_PokemonFanClubSign::
	msgbox Ciudad_Carmin_Text_PokemonFanClubSign, MSGBOX_SIGN
	end

.global Ciudad_Carmin_EventScript_GymSign
Ciudad_Carmin_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_LTSURGE, 0
	msgbox Ciudad_Carmin_Text_GimnasioSign
	releaseall
	end

.global Ciudad_Carmin_EventScript_HarborSign
Ciudad_Carmin_EventScript_HarborSign::
	msgbox Ciudad_Carmin_Text_VermilionHarbor, MSGBOX_SIGN
	end

.global Ciudad_Carmin_Text_GrimerMultipliesInSludge
Ciudad_Carmin_Text_GrimerMultipliesInSludge::
	.string "We're careful about pollution here.\p"
	.string "We've heard GRIMER multiplies in\n"
	.string "toxic sludge.$"

.global Ciudad_Carmin_Text_DidYouSeeSSAnneInHarbor
Ciudad_Carmin_Text_DidYouSeeSSAnneInHarbor::
	.string "Did you see the S.S. ANNE moored\n"
	.string "in the harbor?$"

.global Ciudad_Carmin_Text_SSAnneHasDepartedForYear
Ciudad_Carmin_Text_SSAnneHasDepartedForYear::
	.string "So, the S.S. ANNE has departed?\p"
	.string "She'll be back in VERMILION about\n"
	.string "this time next year.$"

.global Ciudad_Carmin_Text_BuildingOnThisLand
Ciudad_Carmin_Text_BuildingOnThisLand::
	.string "I'm putting up a building on this\n"
	.string "plot of land. I own it all.\p"
	.string "My POKéMON is tamping the land\n"
	.string "to lay the foundation.$"

.global Ciudad_Carmin_Text_Machop
Ciudad_Carmin_Text_Machop::
	.string "MACHOP: Guoh! Gogogoh!$"

.global Ciudad_Carmin_Text_MachopStompingLandFlat
Ciudad_Carmin_Text_MachopStompingLandFlat::
	.string "A MACHOP is stomping the land flat.$"

.global Ciudad_Carmin_Text_SSAnneVisitsOnceAYear
Ciudad_Carmin_Text_SSAnneVisitsOnceAYear::
	.string "The S.S. ANNE is a famous luxury\n"
	.string "cruise ship.\p"
	.string "It visits VERMILION once a year.$"

.global Ciudad_Carmin_Text_CitySign
Ciudad_Carmin_Text_CitySign::
	.string "VERMILION CITY\n"
	.string "The Port of Exquisite Sunsets$"

.global Ciudad_Carmin_Text_SnorlaxBlockingRuta12
Ciudad_Carmin_Text_SnorlaxBlockingRuta12::
	.string "NOTICE!\p"
	.string "ROUTE 12 may be blocked off by a\n"
	.string "sleeping POKéMON.\p"
	.string "Detour through ROCK TUNNEL to\n"
	.string "LAVENDER TOWN.\p"
	.string "VERMILION POLICE$"

.global Ciudad_Carmin_Text_PokemonFanClubSign
Ciudad_Carmin_Text_PokemonFanClubSign::
	.string "POKéMON FAN CLUB\n"
	.string "All POKéMON fans welcome!$"

.global Ciudad_Carmin_Text_GimnasioSign
Ciudad_Carmin_Text_GimnasioSign::
	.string "VERMILION CITY POKéMON GYM\n"
	.string "LEADER: LT. SURGE\l"
	.string "The Lightning American!$"

.global Ciudad_Carmin_Text_VermilionHarbor
Ciudad_Carmin_Text_VermilionHarbor::
	.string "VERMILION HARBOR$"

.global Ciudad_Carmin_Text_WelcomeToTheSSAnne
Ciudad_Carmin_Text_WelcomeToTheSSAnne::
	.string "Welcome to the S.S. ANNE!$"

.global Ciudad_Carmin_Text_DoYouHaveATicket
Ciudad_Carmin_Text_DoYouHaveATicket::
	.string "Welcome to the S.S. ANNE!\p"
	.string "Excuse me, do you have a ticket?$"

.global Ciudad_Carmin_Text_FlashedSSTicket
Ciudad_Carmin_Text_FlashedSSTicket::
	.string "{FONT_NORMAL}{PLAYER} flashed the S.S. TICKET!\p"
	.string "{FONT_MALE}Great!\n"
	.string "Welcome to the S.S. ANNE!$"

.global Ciudad_Carmin_Text_DontHaveNeededSSTicket
Ciudad_Carmin_Text_DontHaveNeededSSTicket::
	.string "{FONT_NORMAL}{PLAYER} doesn't have the needed\n"
	.string "S.S. TICKET.\p"
	.string "{FONT_MALE}Sorry!\p"
	.string "You need a ticket to get aboard.$"

.global Ciudad_Carmin_Text_TheShipSetSail
Ciudad_Carmin_Text_TheShipSetSail::
	.string "The ship set sail.$"

.global Ciudad_Carmin_Text_BoardSeagallopTriPass
Ciudad_Carmin_Text_BoardSeagallopTriPass::
	.string "Ah, you have a TRI-PASS.\p"
	.string "Would you like to board\n"
	.string "a SEAGALLOP ferry?$"

.global Ciudad_Carmin_Text_Seagallop7Departing
Ciudad_Carmin_Text_Seagallop7Departing::
	.string "Okay, everything's in order.\p"
	.string "SEAGALLOP HI-SPEED 7 will be\n"
	.string "departing immediately.$"

.global Ciudad_Carmin_Text_BoardSeagallopRainbowPass
Ciudad_Carmin_Text_BoardSeagallopRainbowPass::
	.string "Ah, you have a RAINBOW PASS.\p"
	.string "Would you like to board\n"
	.string "a SEAGALLOP ferry?$"

.global Ciudad_Carmin_Text_OhMysticTicketTakeYouToNavelRock
Ciudad_Carmin_Text_OhMysticTicketTakeYouToNavelRock::
	.string "Oh! That's a MYSTICTICKET!\n"
	.string "Now that is rare.\p"
	.string "We'll be happy to take you to\n"
	.string "NAVEL ROCK anytime.$"

.global Ciudad_Carmin_Text_OhAuroraTicketTakeYouToBirthIsland
Ciudad_Carmin_Text_OhAuroraTicketTakeYouToBirthIsland::
	.string "Oh! That's an AURORATICKET!\n"
	.string "Now that is rare.\p"
	.string "We'll be happy to take you to\n"
	.string "BIRTH ISLAND anytime.$"

.global Ciudad_Carmin_Text_BoardSeagallopFerry
Ciudad_Carmin_Text_BoardSeagallopFerry::
	.string "Would you like to board\n"
	.string "a SEAGALLOP ferry?$"

.global Ciudad_Carmin_Text_Seagallop10Departing
Ciudad_Carmin_Text_Seagallop10Departing::
	.string "Okay, everything's in order for you\n"
	.string "to board a special ferry.\p"
	.string "SEAGALLOP HI-SPEED 10 will be\n"
	.string "departing immediately.$"

.global Ciudad_Carmin_Text_Seagallop12Departing
Ciudad_Carmin_Text_Seagallop12Departing::
	.string "Okay, everything's in order for you\n"
	.string "to board a special ferry.\p"
	.string "SEAGALLOP HI-SPEED 12 will be\n"
	.string "departing immediately.$"

.global Ciudad_Carmin_Text_Ruta2AideHasPackageForYou
Ciudad_Carmin_Text_Ruta2AideHasPackageForYou::
	.string "Oh, hello, {PLAYER}!\n"
	.string "How are you doing?\p"
	.string "It's me, one of PROF. OAK's AIDES.\p"
	.string "Did you meet the other AIDE?\p"
	.string "He had a package from PROF. OAK\n"
	.string "for you, {PLAYER}.\p"
	.string "He said he'd look for you around\n"
	.string "ROUTE 2, {PLAYER}.\p"
	.string "If you're in the ROUTE 2 area,\n"
	.string "please look for him.$"
















