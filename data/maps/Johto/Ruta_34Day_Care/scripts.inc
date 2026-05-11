.global Ruta_34Day_Care_MapScripts
Ruta_34Day_Care_MapScripts::
	.byte 0

.global Ruta_34Day_Care_EventScript_DaycareWoman
Ruta_34Day_Care_EventScript_DaycareWoman::
	msgbox Ruta_34Day_Care_Text_DaycareWoman, MSGBOX_NPC
	end

.global Ruta_34Day_Care_EventScript_DaycareManInside
Ruta_34Day_Care_EventScript_DaycareManInside::
	msgbox Ruta_34Day_Care_Text_DaycareManInside, MSGBOX_NPC
	end

Ruta_34Day_Care_Text_DaycareWoman: .string "Daycare woman.$"
Ruta_34Day_Care_Text_DaycareManInside: .string "Daycare man inside.$"
