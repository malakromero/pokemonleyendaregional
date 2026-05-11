.global Six_Isla_Harbor_MapScripts
Six_Isla_Harbor_MapScripts::
	.byte 0

.global Six_Isla_Harbor_EventScript_Sailor
Six_Isla_Harbor_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_SIX_ISLAND
	goto EventScript_ChooseDestFromIsland
	end
