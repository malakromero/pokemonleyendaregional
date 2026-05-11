Abandoned_Ship_Rooms_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Abandoned_Ship_Rooms_B1F_OnResume
	.byte 0

Abandoned_Ship_Rooms_B1F_OnResume:
	setdivewarp MAP_HOENN_ABANDONED_SHIP_UNDERWATER_2, 17, 4
	end

Abandoned_Ship_Rooms_B1F_EventScript_FatMan::
	msgbox Abandoned_Ship_Rooms_B1F_Text_GettingQueasy, MSGBOX_NPC
	end

Abandoned_Ship_Rooms_B1F_Text_GettingQueasy:
	.string "Urrrrppp…\p"
	.string "I'm getting queasy just being aboard\n"
	.string "this ship…\p"
	.string "It's not even moving, but…$"

