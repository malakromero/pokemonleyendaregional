.global Cueva_Diglett_North_Entrance_MapScripts
Cueva_Diglett_North_Entrance_MapScripts::
	.byte 0

.global DiglettsCave_NorthEntrance_EventScript_Hiker
DiglettsCave_NorthEntrance_EventScript_Hiker::
	msgbox DiglettsCave_NorthEntrance_RockTunnelPitchBlack, MSGBOX_NPC
	end

.global DiglettsCave_NorthEntrance_RockTunnelPitchBlack
DiglettsCave_NorthEntrance_RockTunnelPitchBlack::
	.string "I went inside ROCK TUNNEL, but it's\n"
	.string "pitch-black and scary in there.\p"
	.string "If I could get a POKéMON to use\n"
	.string "FLASH and light it up…$"


.global Cueva_Diglett_North_Entrance_EventScript_Hiker
.global Cueva_Diglett_North_Entrance_EventScript_Hiker
Cueva_Diglett_North_Entrance_EventScript_Hiker::
goto DiglettsCave_NorthEntrance_EventScript_Hiker
