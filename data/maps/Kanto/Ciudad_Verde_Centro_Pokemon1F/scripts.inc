.global Ciudad_Verde_Centro_Pokemon1F_MapScripts
Ciudad_Verde_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Verde_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global Ciudad_Verde_PokemonCenter_1F_OnTransition
Ciudad_Verde_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VERDE_CIUDAD
	end

.global Ciudad_Verde_PokemonCenter_1F_EventScript_Nurse
Ciudad_Verde_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Ciudad_Verde_PokemonCenter_1F_EventScript_Boy
Ciudad_Verde_PokemonCenter_1F_EventScript_Boy::
	msgbox Ciudad_Verde_PokemonCenter_1F_Text_PokeCenterInEveryTown, MSGBOX_NPC
	end

.global Ciudad_Verde_PokemonCenter_1F_EventScript_Gentleman
Ciudad_Verde_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Ciudad_Verde_PokemonCenter_1F_Text_FeelFreeToUsePC, MSGBOX_NPC
	end

.global Ciudad_Verde_PokemonCenter_1F_EventScript_Youngster
Ciudad_Verde_PokemonCenter_1F_EventScript_Youngster::
	msgbox Ciudad_Verde_PokemonCenter_1F_Text_PokeCentersHealMons, MSGBOX_NPC
	end

.global Ciudad_Verde_PokemonCenter_1F_Text_FeelFreeToUsePC
Ciudad_Verde_PokemonCenter_1F_Text_FeelFreeToUsePC::
	.string "Please feel free to use that PC in\n"
	.string "the corner.\p"
	.string "The receptionist told me so.\n"
	.string "It's so kind of her!$"

.global Ciudad_Verde_PokemonCenter_1F_Text_PokeCenterInEveryTown
Ciudad_Verde_PokemonCenter_1F_Text_PokeCenterInEveryTown::
	.string "There's a POKéMON CENTER in every\n"
	.string "town ahead.\p"
	.string "They charge no money, so don't\n"
	.string "be shy about healing POKéMON.$"

.global Ciudad_Verde_PokemonCenter_1F_Text_PokeCentersHealMons
Ciudad_Verde_PokemonCenter_1F_Text_PokeCentersHealMons::
	.string "POKéMON CENTERS heal your tired,\n"
	.string "hurt, or fainted POKéMON.\p"
	.string "They make all POKéMON completely\n"
	.string "healthy.$"


.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Nurse
.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Nurse
Ciudad_Verde_Centro_Pokemon1F_EventScript_Nurse::
	goto Ciudad_Verde_PokemonCenter_1F_EventScript_Nurse

.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Boy
.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Boy
Ciudad_Verde_Centro_Pokemon1F_EventScript_Boy::
	goto Ciudad_Verde_PokemonCenter_1F_EventScript_Boy

.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Gentleman
.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Gentleman
Ciudad_Verde_Centro_Pokemon1F_EventScript_Gentleman::
	goto Ciudad_Verde_PokemonCenter_1F_EventScript_Gentleman

.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Youngster
.global Ciudad_Verde_Centro_Pokemon1F_EventScript_Youngster
Ciudad_Verde_Centro_Pokemon1F_EventScript_Youngster::
	goto Ciudad_Verde_PokemonCenter_1F_EventScript_Youngster
