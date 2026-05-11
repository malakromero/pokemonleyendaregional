.global Seven_Isla_MapScripts
Seven_Isla_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Seven_Isla_OnTransition
	.byte 0

.global Seven_Isla_OnTransition
Seven_Isla_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_SEVEN_ISLA
	end

.global Seven_Isla_EventScript_IslandSign
Seven_Isla_EventScript_IslandSign::
	msgbox Seven_Isla_Text_IslandSign, MSGBOX_SIGN
	end

.global Seven_Isla_EventScript_OldWoman
Seven_Isla_EventScript_OldWoman::
	msgbox Seven_Isla_Text_IslandsMadeInSevenDays, MSGBOX_NPC
	end

.global Seven_Isla_EventScript_Scientist
Seven_Isla_EventScript_Scientist::
	msgbox Seven_Isla_Text_IslandVirtuallyUntouched, MSGBOX_NPC
	end

.global Text_SwordsDanceTeach
Text_SwordsDanceTeach::
	.string "Not many people come out here.\p"
	.string "If I train here, I'm convinced that\n"
	.string "I'll get stronger and stronger.\p"
	.string "Yep, stronger and stronger…\p"
	.string "How would you like to learn a move\n"
	.string "like that? It's SWORDS DANCE.$"

.global Text_SwordsDanceDeclined
Text_SwordsDanceDeclined::
	.string "Well, that's fine, too.$"

.global Text_SwordsDanceWhichMon
Text_SwordsDanceWhichMon::
	.string "All right, pick which POKéMON\n"
	.string "I should teach it to.$"

.global Text_SwordsDanceTaught
Text_SwordsDanceTaught::
	.string "If only we could keep getting\n"
	.string "stronger and stronger, eh?$"

.global Seven_Isla_Text_IslandSign
Seven_Isla_Text_IslandSign::
	.string "SEVEN ISLAND\n"
	.string "Quest Island of Infinity$"

.global Seven_Isla_Text_IslandsMadeInSevenDays
Seven_Isla_Text_IslandsMadeInSevenDays::
	.string "These islands are called the SEVII\n"
	.string "ISLANDS because there are seven.\p"
	.string "…Or at least that's what the young\n"
	.string "people believe.\p"
	.string "The truth is, these islands are so\n"
	.string "named because they are said to\l"
	.string "have been made in seven days.$"

.global Seven_Isla_Text_IslandVirtuallyUntouched
Seven_Isla_Text_IslandVirtuallyUntouched::
	.string "This island has been left virtually\n"
	.string "untouched in its natural state.\p"
	.string "It could be a little difficult to\n"
	.string "hike around because of that.$"

