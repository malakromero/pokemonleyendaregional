Pueblo_Oromar_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Oromar_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, Pueblo_Oromar_OnResume
	.byte 0

Pueblo_Oromar_OnTransition:
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	end

Pueblo_Oromar_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

Pueblo_Oromar_EventScript_NinjaBoy::
	msgbox Pueblo_Oromar_Text_NeatHousesOnWater, MSGBOX_NPC
	end

Pueblo_Oromar_EventScript_Girl::
	msgbox Pueblo_Oromar_Text_FastRunningCurrent, MSGBOX_NPC
	end

Pueblo_Oromar_EventScript_Fisherman::
	msgbox Pueblo_Oromar_Text_SkyPillarTooScary, MSGBOX_NPC
	end

Pueblo_Oromar_EventScript_TownSign::
	msgbox Pueblo_Oromar_Text_TownSign, MSGBOX_SIGN
	end

Pueblo_Oromar_Text_FastRunningCurrent:
	.string "The sea between PACIFIDLOG and\n"
	.string "SLATEPORT has a fast-running tide.\p"
	.string "If you decide to SURF, you could end\n"
	.string "up swept away somewhere else.$"

Pueblo_Oromar_Text_NeatHousesOnWater:
	.string "See, isn't it neat?\n"
	.string "These houses are on water!\p"
	.string "I was born here!$"

Pueblo_Oromar_Text_SkyPillarTooScary:
	.string "The SKY PILLAR?\p"
	.string "…Oh, you must mean that tall, tall\n"
	.string "tower a little further out.\p"
	.string "If you asked me, I wouldn't climb it.\n"
	.string "It's too scary to get up that high.\p"
	.string "Life at sea level in PACIFIDLOG,\n"
	.string "that suits me fine.$"

Pueblo_Oromar_Text_TownSign:
	.string "PACIFIDLOG TOWN\p"
	.string "“Where the morning sun smiles upon\n"
	.string "the waters.”$"

