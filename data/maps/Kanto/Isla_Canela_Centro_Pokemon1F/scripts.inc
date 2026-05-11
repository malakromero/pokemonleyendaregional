.global Isla_Canela_Centro_Pokemon1F_MapScripts
Isla_Canela_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Isla_Canela_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Isla_Canela_PokemonCenter_1F_OnTransition
Isla_Canela_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CANELA_ISLA
	end

.global Isla_Canela_PokemonCenter_1F_EventScript_Nurse
Isla_Canela_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Isla_Canela_PokemonCenter_1F_EventScript_Gentleman
Isla_Canela_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Isla_Canela_PokemonCenter_1F_Text_VisitUnionRoom, MSGBOX_NPC
	end

.global Isla_Canela_PokemonCenter_1F_EventScript_CooltrainerF
Isla_Canela_PokemonCenter_1F_EventScript_CooltrainerF::
	msgbox Isla_Canela_PokemonCenter_1F_Text_CinnabarGimnasioLocked, MSGBOX_NPC
	end

.global Isla_Canela_PokemonCenter_1F_EventScript_Youngster
Isla_Canela_PokemonCenter_1F_EventScript_Youngster::
	msgbox Isla_Canela_PokemonCenter_1F_Text_EvolutionCanWaitForNewMoves, MSGBOX_NPC
	end

.global Isla_Canela_PokemonCenter_1F_EventScript_Bill
Isla_Canela_PokemonCenter_1F_EventScript_Bill::
	lock
	faceplayer
	msgbox Isla_Canela_PokemonCenter_1F_Text_ReadyToSailToOne_Isla, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Isla_Canela_PokemonCenter_1F_EventScript_NotReadyToSail
	msgbox Isla_Canela_PokemonCenter_1F_Text_LetsGo
	closemessage
	playbgm MUS_FOLLOW_ME, 1
	savebgm MUS_FOLLOW_ME
	setflag FLAG_DONT_TRANSITION_MUSIC
	setflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
	delay 20
	call_if_eq VAR_FACING, DIR_SOUTH, Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillSouth
	call_if_eq VAR_FACING, DIR_EAST, Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillEast
	call_if_eq VAR_FACING, DIR_WEST, Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillWest
	removeobject LOCALID_CINNABAR_POKEMON_CENTER_BILL
	setvar VAR_MAP_SCENE_CANELA_ISLA_2, 1
	clearflag FLAG_HIDE_CINNABAR_BILL
	warp MAP_KANTO_ISLA_CANELA, 14, 11
	waitstate
	release
	end

.global Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillSouth
Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillSouth::
	applymovement LOCALID_CINNABAR_POKEMON_CENTER_BILL, Isla_Canela_PokemonCenter_1F_Movement_BillExit
	applymovement LOCALID_PLAYER, Isla_Canela_PokemonCenter_1F_Movement_PlayerExitSouth
	waitmovement 0
	return

.global Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillEast
Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillEast::
	applymovement LOCALID_CINNABAR_POKEMON_CENTER_BILL, Isla_Canela_PokemonCenter_1F_Movement_BillExitEast
	applymovement LOCALID_PLAYER, Isla_Canela_PokemonCenter_1F_Movement_PlayerExitEast
	waitmovement 0
	return

.global Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillWest
Isla_Canela_PokemonCenter_1F_EventScript_ExitWithBillWest::
	applymovement LOCALID_CINNABAR_POKEMON_CENTER_BILL, Isla_Canela_PokemonCenter_1F_Movement_BillExit
	applymovement LOCALID_PLAYER, Isla_Canela_PokemonCenter_1F_Movement_PlayerExitWest
	waitmovement 0
	return

.global Isla_Canela_PokemonCenter_1F_EventScript_NotReadyToSail
Isla_Canela_PokemonCenter_1F_EventScript_NotReadyToSail::
	msgbox Isla_Canela_PokemonCenter_1F_Text_OhNotDoneYet
	release
	end

.global Isla_Canela_PokemonCenter_1F_Movement_BillExit
Isla_Canela_PokemonCenter_1F_Movement_BillExit::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	delay_8
	set_invisible
	step_end

.global Isla_Canela_PokemonCenter_1F_Movement_PlayerExitSouth
Isla_Canela_PokemonCenter_1F_Movement_PlayerExitSouth::
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	delay_16
	walk_down
	step_end

.global Isla_Canela_PokemonCenter_1F_Movement_BillExitEast
Isla_Canela_PokemonCenter_1F_Movement_BillExitEast::
	walk_up
	walk_left
	walk_left
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	delay_8
	set_invisible
	step_end

.global Isla_Canela_PokemonCenter_1F_Movement_PlayerExitEast
Isla_Canela_PokemonCenter_1F_Movement_PlayerExitEast::
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	delay_8
	walk_down
	delay_8
	set_invisible
	step_end

.global Isla_Canela_PokemonCenter_1F_Movement_PlayerExitWest
Isla_Canela_PokemonCenter_1F_Movement_PlayerExitWest::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	delay_16
	walk_down
	step_end

.global Isla_Canela_PokemonCenter_1F_Text_CinnabarGimnasioLocked
Isla_Canela_PokemonCenter_1F_Text_CinnabarGimnasioLocked::
	.string "I came to visit the CINNABAR GYM,\n"
	.string "but the door is locked tight.\p"
	.string "There should be a key for it\n"
	.string "somewhere.\p"
	.string "Could it be in that burned-out\n"
	.string "mansion?\p"
	.string "The GYM LEADER's friend used to\n"
	.string "live there, they say.$"

.global Isla_Canela_PokemonCenter_1F_Text_VisitUnionRoom
Isla_Canela_PokemonCenter_1F_Text_VisitUnionRoom::
	.string "Do you have lots of friends?\p"
	.string "Linking up with the usual friends\n"
	.string "is fun, of course.\p"
	.string "But how about visiting the\n"
	.string "UNION ROOM every so often?\p"
	.string "Who knows, you may end up making\n"
	.string "new friends.\p"
	.string "I think it would be worth your time\n"
	.string "to check the UNION ROOM.$"

.global Isla_Canela_PokemonCenter_1F_Text_EvolutionCanWaitForNewMoves
Isla_Canela_PokemonCenter_1F_Text_EvolutionCanWaitForNewMoves::
	.string "POKÃ©MON can still learn techniques\n"
	.string "after canceling evolution.\p"
	.string "Evolution can wait until new moves\n"
	.string "have been learned.$"

.global Isla_Canela_PokemonCenter_1F_Text_ReadyToSailToOne_Isla
Isla_Canela_PokemonCenter_1F_Text_ReadyToSailToOne_Isla::
	.string "BILL: Hey, you kept me waiting!\n"
	.string "Ready to set sail to ONE ISLAND?$"

.global Isla_Canela_PokemonCenter_1F_Text_OhNotDoneYet
Isla_Canela_PokemonCenter_1F_Text_OhNotDoneYet::
	.string "Oh, you're still not done yet?$"

.global Isla_Canela_PokemonCenter_1F_Text_LetsGo
Isla_Canela_PokemonCenter_1F_Text_LetsGo::
	.string "Well, that's it.\n"
	.string "Let's go!$"


.global Isla_Canela_Centro_Pokemon1F_EventScript_Bill
.global Isla_Canela_Centro_Pokemon1F_EventScript_Bill
Isla_Canela_Centro_Pokemon1F_EventScript_Bill::
goto Isla_Canela_PokemonCenter_1F_EventScript_Bill

.global Isla_Canela_Centro_Pokemon1F_EventScript_CooltrainerF
.global Isla_Canela_Centro_Pokemon1F_EventScript_CooltrainerF
Isla_Canela_Centro_Pokemon1F_EventScript_CooltrainerF::
goto Isla_Canela_PokemonCenter_1F_EventScript_CooltrainerF

.global Isla_Canela_Centro_Pokemon1F_EventScript_Gentleman
.global Isla_Canela_Centro_Pokemon1F_EventScript_Gentleman
Isla_Canela_Centro_Pokemon1F_EventScript_Gentleman::
goto Isla_Canela_PokemonCenter_1F_EventScript_Gentleman

.global Isla_Canela_Centro_Pokemon1F_EventScript_Nurse
.global Isla_Canela_Centro_Pokemon1F_EventScript_Nurse
Isla_Canela_Centro_Pokemon1F_EventScript_Nurse::
goto Isla_Canela_PokemonCenter_1F_EventScript_Nurse

.global Isla_Canela_Centro_Pokemon1F_EventScript_PokemonJournalMrFuji
.global Isla_Canela_Centro_Pokemon1F_EventScript_PokemonJournalMrFuji
Isla_Canela_Centro_Pokemon1F_EventScript_PokemonJournalMrFuji::
goto Isla_Canela_PokemonCenter_1F_EventScript_PokemonJournalMrFuji

.global Isla_Canela_Centro_Pokemon1F_EventScript_Youngster
.global Isla_Canela_Centro_Pokemon1F_EventScript_Youngster
Isla_Canela_Centro_Pokemon1F_EventScript_Youngster::
goto Isla_Canela_PokemonCenter_1F_EventScript_Youngster

.global Isla_Canela_PokemonCenter_1F_EventScript_PokemonJournalMrFuji
Isla_Canela_PokemonCenter_1F_EventScript_PokemonJournalMrFuji::
	lockall
	msgbox Isla_Canela_PokemonCenter_1F_Text_PokemonJournalMrFuji, MSGBOX_SIGN
	releaseall
	end

Isla_Canela_PokemonCenter_1F_Text_PokemonJournalMrFuji: .string "POKéMON JOURNAL\n\nSpecial Feature: MR. FUJI!\n\nMR. FUJI is said to be the founder\nof the POKéMON LAB on CINNABAR."
