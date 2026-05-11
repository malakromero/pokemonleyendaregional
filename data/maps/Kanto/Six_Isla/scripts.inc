.global Six_Isla_MapScripts
Six_Isla_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Six_Isla_OnTransition
	.byte 0

.global Six_Isla_OnTransition
Six_Isla_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_SIX_ISLA
	end

.global Six_Isla_EventScript_Hiker
Six_Isla_EventScript_Hiker::
	msgbox Six_Isla_Text_ThatWayToWaterPathRuinValley, MSGBOX_NPC
	end

.global Six_Isla_EventScript_Boy
Six_Isla_EventScript_Boy::
	msgbox Six_Isla_Text_SkyAtNightIsFantastic, MSGBOX_NPC
	end

.global Six_Isla_EventScript_IslandSign
Six_Isla_EventScript_IslandSign::
	msgbox Six_Isla_Text_IslandSign, MSGBOX_SIGN
	end

.global Six_Isla_Text_IslandSign
Six_Isla_Text_IslandSign::
	.string "SIX ISLAND\n"
	.string "Fortune Island of Aged Wisdom$"

.global Six_Isla_Text_ThatWayToWaterPathRuinValley
Six_Isla_Text_ThatWayToWaterPathRuinValley::
	.string "Keep going this way and you'll get\n"
	.string "to the WATER PATH.\p"
	.string "Stay on that and you'll get to\n"
	.string "the RUIN VALLEY.$"

.global Six_Isla_Text_SkyAtNightIsFantastic
Six_Isla_Text_SkyAtNightIsFantastic::
	.string "When you're this far away from the\n"
	.string "city, the sky at night is fantastic.$"

