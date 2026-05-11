.global Ciudad_Fucsia_Centro_Pokemon1F_MapScripts
Ciudad_Fucsia_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

.global FuchsiaCity_PokemonCenter_1F_OnTransition
FuchsiaCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_FUCSIA_CIUDAD
	end

.global FuchsiaCity_PokemonCenter_1F_EventScript_Nurse
FuchsiaCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global FuchsiaCity_PokemonCenter_1F_EventScript_Man
FuchsiaCity_PokemonCenter_1F_EventScript_Man::
	msgbox FuchsiaCity_PokemonCenter_1F_Text_CantBecomeGoodTrainerWithOneMon, MSGBOX_NPC
	end

.global FuchsiaCity_PokemonCenter_1F_EventScript_CooltrainerF
FuchsiaCity_PokemonCenter_1F_EventScript_CooltrainerF::
	msgbox FuchsiaCity_PokemonCenter_1F_Text_PokemonLeagueWestOfViridian, MSGBOX_NPC
	end

.global FuchsiaCity_PokemonCenter_1F_EventScript_Youngster
FuchsiaCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox FuchsiaCity_PokemonCenter_1F_Text_VisitSafariZoneForPokedex, MSGBOX_NPC
	end

.global FuchsiaCity_PokemonCenter_1F_Text_CantBecomeGoodTrainerWithOneMon
FuchsiaCity_PokemonCenter_1F_Text_CantBecomeGoodTrainerWithOneMon::
	.string "You can't become a good TRAINER\n"
	.string "with just one strong POKéMON.\p"
	.string "But raising many POKéMON evenly\n"
	.string "is no easy task, either.$"

.global FuchsiaCity_PokemonCenter_1F_Text_PokemonLeagueWestOfViridian
FuchsiaCity_PokemonCenter_1F_Text_PokemonLeagueWestOfViridian::
	.string "There's a narrow trail west of\n"
	.string "VIRIDIAN CITY.\p"
	.string "It goes to the POKéMON LEAGUE HQ.\n"
	.string "The HQ governs all TRAINERS.$"

.global FuchsiaCity_PokemonCenter_1F_Text_VisitSafariZoneForPokedex
FuchsiaCity_PokemonCenter_1F_Text_VisitSafariZoneForPokedex::
	.string "If you're working on a POKéDEX,\n"
	.string "visit the SAFARI ZONE.\p"
	.string "All sorts of rare POKéMON breed\n"
	.string "there.$"


.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Nurse
.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Nurse
Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Nurse::
	goto FuchsiaCity_PokemonCenter_1F_EventScript_Nurse

.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Man
.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Man
Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Man::
	goto FuchsiaCity_PokemonCenter_1F_EventScript_Man

.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_CooltrainerF
.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_CooltrainerF
Ciudad_Fucsia_Centro_Pokemon1F_EventScript_CooltrainerF::
	goto FuchsiaCity_PokemonCenter_1F_EventScript_CooltrainerF

.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Youngster
.global Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Youngster
Ciudad_Fucsia_Centro_Pokemon1F_EventScript_Youngster::
	goto FuchsiaCity_PokemonCenter_1F_EventScript_Youngster
