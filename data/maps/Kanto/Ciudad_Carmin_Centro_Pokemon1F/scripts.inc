.global Ciudad_Carmin_Centro_Pokemon1F_MapScripts
Ciudad_Carmin_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Carmin_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Ciudad_Carmin_PokemonCenter_1F_OnTransition
Ciudad_Carmin_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CARMIN_CIUDAD
	end

.global Ciudad_Carmin_PokemonCenter_1F_EventScript_Nurse
Ciudad_Carmin_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Ciudad_Carmin_PokemonCenter_1F_EventScript_Man
Ciudad_Carmin_PokemonCenter_1F_EventScript_Man::
	msgbox Ciudad_Carmin_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking, MSGBOX_NPC
	end

.global Ciudad_Carmin_PokemonCenter_1F_EventScript_Hiker
Ciudad_Carmin_PokemonCenter_1F_EventScript_Hiker::
	msgbox Ciudad_Carmin_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild, MSGBOX_NPC
	end

.global Ciudad_Carmin_PokemonCenter_1F_EventScript_Youngster
Ciudad_Carmin_PokemonCenter_1F_EventScript_Youngster::
	msgbox Ciudad_Carmin_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes, MSGBOX_NPC
	end

.global Ciudad_Carmin_PokemonCenter_1F_EventScript_VSSeekerWoman
Ciudad_Carmin_PokemonCenter_1F_EventScript_VSSeekerWoman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_VS_SEEKER, Ciudad_Carmin_PokemonCenter_1F_EventScript_ExplainVSSeeker
	msgbox Ciudad_Carmin_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain
	setflag FLAG_GOT_VS_SEEKER
	giveitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	msgbox Ciudad_Carmin_PokemonCenter_1F_Text_UseDeviceForRematches
	release
	end

.global Ciudad_Carmin_PokemonCenter_1F_EventScript_ExplainVSSeeker
Ciudad_Carmin_PokemonCenter_1F_EventScript_ExplainVSSeeker::
	msgbox Ciudad_Carmin_PokemonCenter_1F_Text_ExplainVSSeeker
	release
	end

.global Ciudad_Carmin_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild
Ciudad_Carmin_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild::
	.string "Even if they are the same level,\n"
	.string "POKéMON can have very different\l"
	.string "stats and abilities.\p"
	.string "A POKéMON raised by a TRAINER is\n"
	.string "stronger than one in the wild.$"

.global Ciudad_Carmin_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking
Ciudad_Carmin_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking::
	.string "My POKéMON was poisoned!\n"
	.string "It fainted while we were walking!$"

.global Ciudad_Carmin_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes
Ciudad_Carmin_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes::
	.string "It is true that a higher-level\n"
	.string "POKéMON will be more powerful…\p"
	.string "But, all POKéMON will have weak\n"
	.string "points against specific types.\p"
	.string "So, there appears to be no\n"
	.string "universally strong POKéMON.$"

.global Ciudad_Carmin_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain
Ciudad_Carmin_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain::
	.string "The urge to battle with someone\n"
	.string "you've tangled with before…\p"
	.string "Have you ever had that urge?\n"
	.string "I'm sure you have.\p"
	.string "I wanted to battle certain people\n"
	.string "again over and over, too.\p"
	.string "So, I've been giving these away.\n"
	.string "Please, take one!$"

.global Ciudad_Carmin_PokemonCenter_1F_Text_UseDeviceForRematches
Ciudad_Carmin_PokemonCenter_1F_Text_UseDeviceForRematches::
	.string "Use that device and you'll find\n"
	.string "TRAINERS looking for a rematch.\p"
	.string "You have to charge its battery to\n"
	.string "use it, though.$"

.global Ciudad_Carmin_PokemonCenter_1F_Text_ExplainVSSeeker
Ciudad_Carmin_PokemonCenter_1F_Text_ExplainVSSeeker::
	.string "How do you use the VS SEEKER?\n"
	.string "There's nothing to it.\p"
	.string "Use it like beep-beep-beep, and\n"
	.string "TRAINERS around you will notice.\p"
	.string "If any TRAINER wants a rematch,\n"
	.string "it will let you know immediately.\p"
	.string "Charge its battery and use it\n"
	.string "while you're on a road.$"

.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Nurse
.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Nurse
Ciudad_Carmin_Centro_Pokemon1F_EventScript_Nurse::
	goto Ciudad_Carmin_PokemonCenter_1F_EventScript_Nurse

.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Man
.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Man
Ciudad_Carmin_Centro_Pokemon1F_EventScript_Man::
	goto Ciudad_Carmin_PokemonCenter_1F_EventScript_Man

.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Hiker
.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Hiker
Ciudad_Carmin_Centro_Pokemon1F_EventScript_Hiker::
	goto Ciudad_Carmin_PokemonCenter_1F_EventScript_Hiker

.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Youngster
.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_Youngster
Ciudad_Carmin_Centro_Pokemon1F_EventScript_Youngster::
	goto Ciudad_Carmin_PokemonCenter_1F_EventScript_Youngster

.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_VSSeekerWoman
.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_VSSeekerWoman
Ciudad_Carmin_Centro_Pokemon1F_EventScript_VSSeekerWoman::
	goto Ciudad_Carmin_PokemonCenter_1F_EventScript_VSSeekerWoman

.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_PokemonJournalLtSurge
.global Ciudad_Carmin_Centro_Pokemon1F_EventScript_PokemonJournalLtSurge
Ciudad_Carmin_Centro_Pokemon1F_EventScript_PokemonJournalLtSurge::
	goto Ciudad_Carmin_PokemonCenter_1F_EventScript_PokemonJournalLtSurge
