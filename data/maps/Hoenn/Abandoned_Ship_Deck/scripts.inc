Abandoned_Ship_Deck_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Abandoned_Ship_Deck_OnTransition
	.byte 0

Abandoned_Ship_Deck_OnTransition:
	setflag FLAG_LANDMARK_ABANDONED_SHIP
	end

