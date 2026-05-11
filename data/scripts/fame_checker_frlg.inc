.global Ciudad_Verde_School_EventScript_PokemonJournal
Ciudad_Verde_School_EventScript_PokemonJournal::
	lock
	faceplayer
	famechecker FAMECHECKER_OAK, 3
	famechecker FAMECHECKER_DAISY, 3
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureProfOak
	release
	end

.global EventScript_PokemonJournalUnused1
EventScript_PokemonJournalUnused1::
	lock
	faceplayer
	famechecker FAMECHECKER_DAISY, 1
	famechecker FAMECHECKER_OAK, 4
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureProfOak
	release
	end

.global EventScript_PokemonJournalUnused2
EventScript_PokemonJournalUnused2::
	lock
	faceplayer
	famechecker FAMECHECKER_DAISY, 4
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureProfOak
	release
	end

.global FourIsland_PokemonCenter_1F_EventScript_PokemonJournal
FourIsland_PokemonCenter_1F_EventScript_PokemonJournal::
	lockall
	famechecker FAMECHECKER_DAISY, 5
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureDaisyOak
	releaseall
	end

.global Ruta4_EventScript_Boy
Ruta4_EventScript_Boy::
	lock
	faceplayer
	famechecker FAMECHECKER_BROCK, 3
	msgbox Ruta4_Text_PeopleLikeAndRespectBrock
	release
	end

.global MtMoon_1F_EventScript_BaldingMan
MtMoon_1F_EventScript_BaldingMan::
	lock
	faceplayer
	famechecker FAMECHECKER_BROCK, 4
	msgbox MtMoon_1F_Text_BrockHelpsExcavateFossils
	release
	end

.global Ciudad_Plateada_Museum_1F_EventScript_PokemonJournalBrock
Ciudad_Plateada_Museum_1F_EventScript_PokemonJournalBrock::
	lockall
	famechecker FAMECHECKER_BROCK, 5
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureBrock
	releaseall
	end

.global Ruta20_EventScript_Camper
Ruta20_EventScript_Camper::
	lock
	faceplayer
	famechecker FAMECHECKER_MISTY, 3
	msgbox Ruta20_Text_MistyTrainsHere
	release
	end

.global Ruta25_EventScript_Beauty
Ruta25_EventScript_Beauty::
	lock
	faceplayer
	famechecker FAMECHECKER_MISTY, 4
	msgbox Ruta25_Text_MistyHighHopesAboutThisPlace
	release
	end

.global Ciudad_Celeste_PokemonCenter_1F_EventScript_PokemonJournalMisty
Ciudad_Celeste_PokemonCenter_1F_EventScript_PokemonJournalMisty::
	lock
	faceplayer
	famechecker FAMECHECKER_MISTY, 5
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureMisty
	release
	end

.global Ciudad_Carmin_PokemonCenter_1F_EventScript_PokemonJournalLtSurge
Ciudad_Carmin_PokemonCenter_1F_EventScript_PokemonJournalLtSurge::
	lockall
	famechecker FAMECHECKER_LTSURGE, 5
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureLtSurge
	releaseall
	end

.global CeladonCity_Condominiums_2F_EventScript_PokemonJournalErika
CeladonCity_Condominiums_2F_EventScript_PokemonJournalErika::
	lock
	faceplayer
	famechecker FAMECHECKER_ERIKA, 5
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureErika
	release
	end

@ @ FuchsiaCity_WardensCasa_EventScript_PokemonJournalKoga::
@ @ 	lockall
@ @ 	setvar VAR_0x8004, FAMECHECKER_KOGA
@ @ 	setvar VAR_0x8005, 5
@ @ 	call_if_unset FLAG_FAMECHECKER_KOGA_JOURNAL, FameChecker_EventScript_SetKogaJournalFlag
@ @ 	msgbox FuchsiaCity_WardensCasa_Text_PokemonJournalKoga, MSGBOX_SIGN
@ @ 	releaseall
@ @ 	end

.global SafariZone_North_RestCasa_EventScript_BaldingMan
SafariZone_North_RestCasa_EventScript_BaldingMan::
	lock
	faceplayer
	famechecker FAMECHECKER_KOGA, 5
	msgbox SafariZone_West_Text_KogaPatrolsSafariEverySoOften
	release
	end

.global Ciudad_Azafran_PokemonCenter_1F_EventScript_PokemonJournalSabrina
Ciudad_Azafran_PokemonCenter_1F_EventScript_PokemonJournalSabrina::
	lock
	faceplayer
	famechecker FAMECHECKER_SABRINA, 4
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureSabrina
	release
	end

@ @ Isla_Canela_Gimnasio_EventScript_BlaineFujiPhoto::
@ @ 	lockall
@ @ 	setvar VAR_0x8004, FAMECHECKER_BLAINE
@ @ 	setvar VAR_0x8005, 3
@ @ 	call_if_unset FLAG_FAMECHECKER_BLAINE_PHOTO, FameChecker_EventScript_SetBlainePhotoFlag
@ @ 	msgbox Isla_Canela_Gimnasio_Text_BlaineFujiPhoto, MSGBOX_SIGN
@ @ 	releaseall
@ @ 	end

.global Five_Isla_ResortGorgeous_Casa_EventScript_PokemonJournal
Five_Isla_ResortGorgeous_Casa_EventScript_PokemonJournal::
	lockall
	famechecker FAMECHECKER_BLAINE, 5
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureBlaine
	releaseall
	end

.global FourIsland_Tienda_EventScript_OldMan
FourIsland_Tienda_EventScript_OldMan::
	lock
	faceplayer
	famechecker FAMECHECKER_LORELEI, 2
	msgbox FourIsland_Tienda_Text_LoreleiGrewUpOnThisIsland
	release
	end

.global Five_Isla_PokemonCenter_1F_EventScript_PokemonJournal
Five_Isla_PokemonCenter_1F_EventScript_PokemonJournal::
	lock
	faceplayer
	famechecker FAMECHECKER_LORELEI, 3
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureLorelei
	release
	end

.global Ciudad_Azafran_PokemonTrainerFanClub_EventScript_PokemonJournalBruno
Ciudad_Azafran_PokemonTrainerFanClub_EventScript_PokemonJournalBruno::
	lock
	faceplayer
	famechecker FAMECHECKER_BRUNO, 2
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureBruno
	release
	end

.global Seven_Isla_SevaultCanyon_EventScript_BlackBelt
Seven_Isla_SevaultCanyon_EventScript_BlackBelt::
	lock
	faceplayer
	famechecker FAMECHECKER_BRUNO, 5
	msgbox Seven_Isla_SevaultCanyon_Text_BrunoTrainedWithBrawly
	release
	end

@ Meseta_Anil_PokemonCenter_1F_EventScript_BlackBelt::
@ 	lock
@ 	faceplayer
@ 	famechecker FAMECHECKER_AGATHA, 1
@ 	famechecker FAMECHECKER_AGATHA, 2
@ 	msgbox Meseta_Anil_PokemonCenter_1F_Text_AgathaWhuppedUs
@ 	release
@ 	end

.global Seven_Isla_PokemonCenter_1F_EventScript_PokemonJournal
Seven_Isla_PokemonCenter_1F_EventScript_PokemonJournal::
	lock
	faceplayer
	famechecker FAMECHECKER_AGATHA, 3
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox PokemonJournal_Text_SpecialFeatureAgatha
	release
	end

.global Six_Isla_Tienda_EventScript_OldWoman
Six_Isla_Tienda_EventScript_OldWoman::
	lock
	faceplayer
	famechecker FAMECHECKER_AGATHA, 5
	msgbox Six_Isla_Tienda_Text_AgathaOldestEverEliteFourMember
	release
	end

.global EventScript_LanceUnused
EventScript_LanceUnused::
	lock
	faceplayer
	famechecker FAMECHECKER_LANCE, 0
	msgbox gFameCheckerFlavorText_Lance0
	release
	end

.global Ciudad_Azafran_EventScript_BattleGirlUnused
Ciudad_Azafran_EventScript_BattleGirlUnused::
	lock
	faceplayer
	famechecker FAMECHECKER_LANCE, 1
	msgbox Ciudad_Azafran_Text_HowCanClubNotRecognizeLance
	release
	end

.global Ciudad_Azafran_EventScript_BattleGirl
Ciudad_Azafran_EventScript_BattleGirl::
	lock
	faceplayer
	famechecker FAMECHECKER_LANCE, 2
	msgbox Ciudad_Azafran_Text_HowCanClubNotRecognizeLance
	release
	end

.global CeladonCity_DepartmentStore_2F_EventScript_Woman
CeladonCity_DepartmentStore_2F_EventScript_Woman::
	lock
	faceplayer
	famechecker FAMECHECKER_LANCE, 3
	msgbox CeladonCity_DepartmentStore_2F_Text_LanceComesToBuyCapes
	release
	end

@ Meseta_Anil_PokemonCenter_1F_EventScript_PokemonJournal::
@ 	lock
@ 	faceplayer
@ 	famechecker FAMECHECKER_LANCE, 4
@ 	textcolor NPC_TEXT_COLOR_NEUTRAL
@ 	msgbox PokemonJournal_Text_SpecialFeatureLance
@ 	release
@ 	end

@ Meseta_Anil_PokemonCenter_1F_EventScript_CooltrainerM::
@ 	lock
@ 	faceplayer
@ 	famechecker FAMECHECKER_LANCE, 5
@ 	msgbox Meseta_Anil_PokemonCenter_1F_Text_LancesCousinGimnasioLeaderFarAway
@ 	release
@ 	end

.global Pueblo_Lavanda_PokemonCenter_1F_EventScript_BaldingMan
Pueblo_Lavanda_PokemonCenter_1F_EventScript_BaldingMan::
	lock
	faceplayer
	famechecker FAMECHECKER_MRFUJI, 3
	msgbox Pueblo_Lavanda_PokemonCenter_1F_Text_HearMrFujiNotFromAroundHere
	release
	end

@ @ Isla_Canela_PokemonCenter_1F_EventScript_PokemonJournalMrFuji::
@ @ 	lockall
@ @ 	setvar VAR_0x8004, FAMECHECKER_MRFUJI
@ @ 	setvar VAR_0x8005, 5
@ @ 	call_if_unset FLAG_FAMECHECKER_MRFUJI_JOURNAL, FameChecker_EventScript_SetMrFujiJournalFlag
@ @ 	msgbox Isla_Canela_PokemonCenter_1F_Text_PokemonJournalMrFuji, MSGBOX_SIGN
@ @ 	releaseall
@ @ 	end

@ SilphCo_5F_EventScript_Scientist::
@ 	lock
@ 	faceplayer
@ 	famechecker FAMECHECKER_GIOVANNI, 1
@ 	msgbox SilphCo_5F_Text_RocketBossLookingForStrongMons
@ 	release
@ 	end

@ @ SilphCo_5F_EventScript_Scientist::
@ @ 	lock
@ @ 	faceplayer
@ @ 	setvar VAR_0x8004, FAMECHECKER_GIOVANNI
@ @ 	setvar VAR_0x8005, 3
@ @ 	call_if_unset FLAG_FAMECHECKER_GIOVANNI_SCIENTIST_5F, FameChecker_EventScript_SetGiovanniScientist5FFlag
@ @ 	msgbox SilphCo_5F_Text_Scientist, MSGBOX_DEFAULT
@ @ 	release
@ @ 	end

@ SilphCo_8F_EventScript_Scientist::
@ 	lock
@ 	faceplayer
@ 	famechecker FAMECHECKER_GIOVANNI, 2
@ 	msgbox SilphCo_8F_Text_ToRocketBossMonsAreTools
@ 	release
@ 	end
