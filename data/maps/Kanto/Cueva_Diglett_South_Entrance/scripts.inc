.global Cueva_Diglett_South_Entrance_MapScripts
Cueva_Diglett_South_Entrance_MapScripts::
	.byte 0

.global DiglettsCave_SouthEntrance_EventScript_OldMan
DiglettsCave_SouthEntrance_EventScript_OldMan::
	msgbox DiglettsCave_SouthEntrance_Text_DiglettDugThisTunnel, MSGBOX_NPC
	end

.global DiglettsCave_SouthEntrance_Text_DiglettDugThisTunnel
DiglettsCave_SouthEntrance_Text_DiglettDugThisTunnel::
	.string "Well, isn't this a surprise!\n"
	.string "DIGLETT dug this long tunnel!\p"
	.string "It goes right to VIRIDIAN CITY,\n"
	.string "they tell me.$"


.global Cueva_Diglett_South_Entrance_EventScript_OldMan
.global Cueva_Diglett_South_Entrance_EventScript_OldMan
Cueva_Diglett_South_Entrance_EventScript_OldMan::
goto DiglettsCave_SouthEntrance_EventScript_OldMan
