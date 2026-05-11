.global Ruta_8West_Entrada_MapScripts
Ruta_8West_Entrada_MapScripts::
	.byte 0

.global Ruta_8West_Entrada_EventScript_Guard
Ruta_8West_Entrada_EventScript_Guard::
	msgbox Ruta_8West_Entrada_Text_Guard, MSGBOX_NPC
	end

.global Ruta_8West_Entrada_EventScript_GuardTriggerTop
Ruta_8West_Entrada_EventScript_GuardTriggerTop::
	lockall
	msgbox Ruta_8West_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

.global Ruta_8West_Entrada_EventScript_GuardTriggerMid
Ruta_8West_Entrada_EventScript_GuardTriggerMid::
	lockall
	msgbox Ruta_8West_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

.global Ruta_8West_Entrada_EventScript_GuardTriggerBottom
Ruta_8West_Entrada_EventScript_GuardTriggerBottom::
	lockall
	msgbox Ruta_8West_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

Ruta_8West_Entrada_Text_Guard: .string "I'm thirsty too.$"
