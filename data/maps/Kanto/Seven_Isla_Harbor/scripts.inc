.global Seven_Isla_Harbor_MapScripts
Seven_Isla_Harbor_MapScripts::
	.byte 0

.global Seven_Isla_Harbor_EventScript_Sailor
Seven_Isla_Harbor_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_SEVEN_ISLAND
	goto EventScript_ChooseDestFromIsland
	end
