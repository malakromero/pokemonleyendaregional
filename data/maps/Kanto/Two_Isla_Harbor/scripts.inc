.global Two_Isla_Harbor_MapScripts
Two_Isla_Harbor_MapScripts::
	.byte 0

.global Two_Isla_Harbor_EventScript_Sailor
Two_Isla_Harbor_EventScript_Sailor::
	lock
	faceplayer
	message Text_WhereDoYouWantToSail
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_TWO_ISLAND
	goto EventScript_ChooseDestFromTwo_Isla
	end
