.global Four_Isla_Harbor_MapScripts
Four_Isla_Harbor_MapScripts::
	.byte 0

.global Four_Isla_Harbor_EventScript_Sailor
Four_Isla_Harbor_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_FOUR_ISLAND
	goto EventScript_ChooseDestFromIsland
	end
