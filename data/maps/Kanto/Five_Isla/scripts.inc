.global Five_Isla_MapScripts
Five_Isla_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Five_Isla_OnTransition
	.byte 0

.global Five_Isla_OnTransition
Five_Isla_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_FIVE_ISLA
	end

.global Five_Isla_EventScript_IslandSign
Five_Isla_EventScript_IslandSign::
	msgbox Five_Isla_Text_IslandSign, MSGBOX_SIGN
	end

.global Five_Isla_EventScript_BugCatcher
Five_Isla_EventScript_BugCatcher::
	msgbox Five_Isla_Text_WeirdBuildingInMeadow, MSGBOX_NPC
	end

.global Five_Isla_EventScript_Fisher
Five_Isla_EventScript_Fisher::
	msgbox Five_Isla_Text_BeenGettingBusierAroundHere, MSGBOX_NPC
	end

.global Five_Isla_Text_IslandSign
Five_Isla_Text_IslandSign::
	.string "FIVE ISLAND\n"
	.string "Chrono Island: Where Time Goes$"

.global Five_Isla_Text_WeirdBuildingInMeadow
Five_Isla_Text_WeirdBuildingInMeadow::
	.string "Oh, this stinks. I wanted to play in\n"
	.string "the MEADOW.\p"
	.string "But they put up a weird building\n"
	.string "on it, so I can't play there.$"

.global Five_Isla_Text_BeenGettingBusierAroundHere
Five_Isla_Text_BeenGettingBusierAroundHere::
	.string "It's been getting busier around\n"
	.string "these parts lately.\p"
	.string "I haven't been catching many good\n"
	.string "fish lately, either.$"

