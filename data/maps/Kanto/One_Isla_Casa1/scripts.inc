.global One_Isla_Casa1_MapScripts
One_Isla_Casa1_MapScripts::
	.byte 0

.global One_Isla_Casa1_EventScript_OldMan
One_Isla_Casa1_EventScript_OldMan::
	msgbox One_Isla_Casa1_Text_GazeUponVolcanoOnSunnyDays, MSGBOX_NPC
	end

.global One_Isla_Casa1_EventScript_OldWoman
One_Isla_Casa1_EventScript_OldWoman::
	msgbox One_Isla_Casa1_Text_LastTimeMtEmberErupted, MSGBOX_NPC
	end

.global One_Isla_Casa1_Text_GazeUponVolcanoOnSunnyDays
One_Isla_Casa1_Text_GazeUponVolcanoOnSunnyDays::
	.string "On sunny days, I step out and gaze\n"
	.string "upon the volcano.\p"
	.string "That's my daily routine.$"

.global One_Isla_Casa1_Text_LastTimeMtEmberErupted
One_Isla_Casa1_Text_LastTimeMtEmberErupted::
	.string "Let me think… When was the last\n"
	.string "time MT. EMBER erupted?$"

