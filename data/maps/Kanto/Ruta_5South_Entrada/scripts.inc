.global Ruta_5South_Entrada_MapScripts
Ruta_5South_Entrada_MapScripts::
	.byte 0

.global Ruta_5South_Entrada_EventScript_Guard
Ruta_5South_Entrada_EventScript_Guard::
	msgbox Ruta_5South_Entrada_Text_Guard, MSGBOX_NPC
	end

.global Ruta_5South_Entrada_EventScript_GuardTriggerLeft
Ruta_5South_Entrada_EventScript_GuardTriggerLeft::
	lockall
	msgbox Ruta_5South_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

.global Ruta_5South_Entrada_EventScript_GuardTriggerMid
Ruta_5South_Entrada_EventScript_GuardTriggerMid::
	lockall
	msgbox Ruta_5South_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

.global Ruta_5South_Entrada_EventScript_GuardTriggerRight
Ruta_5South_Entrada_EventScript_GuardTriggerRight::
	lockall
	msgbox Ruta_5South_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

Ruta_5South_Entrada_Text_Guard: .string "Thirsty guard here.$"
