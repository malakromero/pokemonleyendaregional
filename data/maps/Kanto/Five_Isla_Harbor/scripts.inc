.global Five_Isla_Harbor_MapScripts
Five_Isla_Harbor_MapScripts::
	.byte 0

.global Five_Isla_Harbor_EventScript_Sailor
Five_Isla_Harbor_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_FIVE_ISLAND
	goto EventScript_ChooseDestFromIsland
	end
