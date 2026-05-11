.global Six_Isla_Water_Path_Casa2_MapScripts
Six_Isla_Water_Path_Casa2_MapScripts::
	.byte 0

.global Six_Isla_WaterPath_Casa2_EventScript_Man
Six_Isla_WaterPath_Casa2_EventScript_Man::
	msgbox Six_Isla_WaterPath_Casa2_Text_MyNeighborMeasuredMe, MSGBOX_NPC
	end

.global Six_Isla_WaterPath_Casa2_Text_MyNeighborMeasuredMe
Six_Isla_WaterPath_Casa2_Text_MyNeighborMeasuredMe::
	.string "My height is 67.0 inches on the\n"
	.string "button.\p"
	.string "I know it is this precisely because\n"
	.string "my neighbor measured me.$"


.global Six_Isla_Water_Path_Casa2_EventScript_Man
.global Six_Isla_Water_Path_Casa2_EventScript_Man
Six_Isla_Water_Path_Casa2_EventScript_Man::
goto Six_Isla_WaterPath_Casa2_EventScript_Man
