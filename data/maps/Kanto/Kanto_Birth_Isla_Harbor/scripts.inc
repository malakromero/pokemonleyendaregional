.global Kanto_Birth_Isla_Harbor_MapScripts
Kanto_Birth_Isla_Harbor_MapScripts::
	.byte 0

.global BirthIsland_Harbor_EventScript_Sailor_Frlg
BirthIsland_Harbor_EventScript_Sailor_Frlg::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_BIRTH_ISLAND
	multichoice 20, 8, MULTI_SEAGALLOP_VERMILION, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToCiudad_Carmin
	case 1, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

	.global Kanto_Birth_Isla_Harbor_EventScript_Sailor_Frlg
Kanto_Birth_Isla_Harbor_EventScript_Sailor_Frlg = BirthIsland_Harbor_EventScript_Sailor_Frlg

