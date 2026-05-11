.global Ruta_34Ilex_East_Gatehouse_MapScripts
Ruta_34Ilex_East_Gatehouse_MapScripts::
	.byte 0

.global Ruta_34Ilex_East_Gatehouse_EventScript_Officer
Ruta_34Ilex_East_Gatehouse_EventScript_Officer::
	msgbox Ruta_34Ilex_East_Gatehouse_Text_Officer, MSGBOX_NPC
	end

.global Ruta_34Ilex_East_Gatehouse_EventScript_OldWoman
Ruta_34Ilex_East_Gatehouse_EventScript_OldWoman::
	msgbox Ruta_34Ilex_East_Gatehouse_Text_OldWoman, MSGBOX_NPC
	end

Ruta_34Ilex_East_Gatehouse_Text_Officer: .string "Officer.$"
Ruta_34Ilex_East_Gatehouse_Text_OldWoman: .string "Old woman.$"
