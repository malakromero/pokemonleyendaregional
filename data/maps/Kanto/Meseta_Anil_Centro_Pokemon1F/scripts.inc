.global Meseta_Anil_Centro_Pokemon1F_MapScripts
Meseta_Anil_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Meseta_Anil_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Meseta_Anil_Centro_Pokemon1F_OnTransition
Meseta_Anil_Centro_Pokemon1F_OnTransition::
	setrespawn HEAL_LOCATION_ANIL_MESETA
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	call_if_eq VAR_RESULT, TRUE, Meseta_Anil_Centro_Pokemon1F_EventScript_CheckBlockDoor
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_CheckBlockDoor
Meseta_Anil_Centro_Pokemon1F_EventScript_CheckBlockDoor::
	goto_if_set FLAG_IS_CHAMPION, Common_EventScript_NopReturn
	setobjectxyperm LOCALID_LEAGUE_DOOR_GUARD, 4, 2
	return

.global Meseta_Anil_Centro_Pokemon1F_EventScript_DoorGuard
Meseta_Anil_Centro_Pokemon1F_EventScript_DoorGuard::
	lock
	faceplayer
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, TRUE, Meseta_Anil_Centro_Pokemon1F_EventScript_CheckSeviiIslandComplete
	msgbox Meseta_Anil_Centro_Pokemon1F_Text_FaceEliteFourGoodLuck
	release
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_CheckSeviiIslandComplete
Meseta_Anil_Centro_Pokemon1F_EventScript_CheckSeviiIslandComplete::
	goto_if_set FLAG_IS_CHAMPION, Meseta_Anil_Centro_Pokemon1F_EventScript_SeviiIslandComplete
	msgbox Meseta_Anil_Centro_Pokemon1F_Text_LoreleiIsAbsentClosedForTimeBeing
	release
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_SeviiIslandComplete
Meseta_Anil_Centro_Pokemon1F_EventScript_SeviiIslandComplete::
	msgbox Meseta_Anil_Centro_Pokemon1F_Text_FaceEliteFourGoodLuck
	release
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_GymGuy
Meseta_Anil_Centro_Pokemon1F_EventScript_GymGuy::
	msgbox Meseta_Anil_Centro_Pokemon1F_Text_GimnasioGuyAdvice, MSGBOX_NPC
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_Clerk
Meseta_Anil_Centro_Pokemon1F_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Meseta_Anil_Centro_Pokemon1F_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
.global Meseta_Anil_Centro_Pokemon1F_Items
Meseta_Anil_Centro_Pokemon1F_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_Nurse
Meseta_Anil_Centro_Pokemon1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Meseta_Anil_Centro_Pokemon1F_Text_GimnasioGuyAdvice
Meseta_Anil_Centro_Pokemon1F_Text_GimnasioGuyAdvice::
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "At the POKéMON LEAGUE, you will\n"
	.string "face the ELITE FOUR all in a row.\p"
	.string "If you lose, you have to start all\n"
	.string "over again!\p"
	.string "This is it!\n"
	.string "Go for it!$"

.global Meseta_Anil_Centro_Pokemon1F_Text_FaceEliteFourGoodLuck
Meseta_Anil_Centro_Pokemon1F_Text_FaceEliteFourGoodLuck::
	.string "From here on, you face the\n"
	.string "ELITE FOUR one by one.\p"
	.string "If you win, a door opens to the\n"
	.string "next TRAINER. Good luck!$"

.global Meseta_Anil_Centro_Pokemon1F_Text_LoreleiIsAbsentClosedForTimeBeing
Meseta_Anil_Centro_Pokemon1F_Text_LoreleiIsAbsentClosedForTimeBeing::
	.string "I am so sorry, but you've wasted\n"
	.string "your time coming here.\p"
	.string "LORELEI of the ELITE FOUR is\n"
	.string "absent, you see.\p"
	.string "As a result, the POKéMON LEAGUE is\n"
	.string "closed for the time being.$"

.global Meseta_Anil_Centro_Pokemon1F_Text_AgathaWhuppedUs
Meseta_Anil_Centro_Pokemon1F_Text_AgathaWhuppedUs::
	.string "AGATHA's GHOST-type POKéMON are\n"
	.string "horrifically terrifying in toughness.\p"
	.string "I took my FIGHTING-type POKéMON\n"
	.string "and raised them to the max.\p"
	.string "I went at AGATHA feeling pretty\n"
	.string "confident, but she whupped us.\p"
	.string "That old lady's also got a really\n"
	.string "short fuse, too.\p"
	.string "It doesn't take anything to get\n"
	.string "that scary lady hollering.$"

.global Meseta_Anil_Centro_Pokemon1F_Text_LancesCousinGimnasioLeaderFarAway
Meseta_Anil_Centro_Pokemon1F_Text_LancesCousinGimnasioLeaderFarAway::
	.string "Maybe becoming an ELITE FOUR\n"
	.string "member is in the blood.\p"
	.string "From what I've heard, LANCE has\n"
	.string "a cousin who's a GYM LEADER\l"
	.string "somewhere far away.$"

.global Meseta_Anil_Centro_Pokemon1F_EventScript_BlackBelt
Meseta_Anil_Centro_Pokemon1F_EventScript_BlackBelt::
	msgbox Meseta_Anil_Centro_Pokemon1F_Text_AgathaWhuppedUs, MSGBOX_NPC
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_CooltrainerM
Meseta_Anil_Centro_Pokemon1F_EventScript_CooltrainerM::
	msgbox Meseta_Anil_Centro_Pokemon1F_Text_LancesCousinGimnasioLeaderFarAway, MSGBOX_NPC
	end

.global Meseta_Anil_Centro_Pokemon1F_EventScript_PokemonJournal
Meseta_Anil_Centro_Pokemon1F_EventScript_PokemonJournal::
	msgbox Meseta_Anil_Centro_Pokemon1F_Text_PokemonJournal, MSGBOX_SIGN
	end

.global Meseta_Anil_Centro_Pokemon1F_Text_PokemonJournal
Meseta_Anil_Centro_Pokemon1F_Text_PokemonJournal::
	.string "POKéMON JOURNAL\p"
	.string "Elite Four LORELEI's secret revealed!$"

