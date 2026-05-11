.global Three_Isla_Harbor_MapScripts
Three_Isla_Harbor_MapScripts::
	.byte 0

.global Three_Isla_Harbor_EventScript_Sailor
Three_Isla_Harbor_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_THREE_ISLAND
	goto EventScript_ChooseDestFromIsland
	end
