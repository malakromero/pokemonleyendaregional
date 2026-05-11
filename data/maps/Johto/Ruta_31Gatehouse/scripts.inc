.global Ruta_31Gatehouse_MapScripts
Ruta_31Gatehouse_MapScripts::
	.byte 0

.global Ruta_31Gatehouse_EventScript_Officer
Ruta_31Gatehouse_EventScript_Officer::
	msgbox Ruta_31Gatehouse_Text_Officer, MSGBOX_NPC
	end

.global Ruta_31Gatehouse_EventScript_Girl
Ruta_31Gatehouse_EventScript_Girl::
	msgbox Ruta_31Gatehouse_Text_Girl, MSGBOX_NPC
	end

Ruta_31Gatehouse_Text_Officer: .string "Officer.$"
Ruta_31Gatehouse_Text_Girl: .string "Girl.$"
