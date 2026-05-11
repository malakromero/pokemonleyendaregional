.global Ruta_7East_Entrada_MapScripts
Ruta_7East_Entrada_MapScripts::
	.byte 0

.global Ruta_7East_Entrada_EventScript_Guard
Ruta_7East_Entrada_EventScript_Guard::
	msgbox Ruta_7East_Entrada_Text_Guard, MSGBOX_NPC
	end

.global Ruta_7East_Entrada_EventScript_GuardTriggerTop
Ruta_7East_Entrada_EventScript_GuardTriggerTop::
	lockall
	msgbox Ruta_7East_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

.global Ruta_7East_Entrada_EventScript_GuardTriggerMid
Ruta_7East_Entrada_EventScript_GuardTriggerMid::
	lockall
	msgbox Ruta_7East_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

.global Ruta_7East_Entrada_EventScript_GuardTriggerBottom
Ruta_7East_Entrada_EventScript_GuardTriggerBottom::
	lockall
	msgbox Ruta_7East_Entrada_Text_Guard, MSGBOX_DEFAULT
	releaseall
	end

Ruta_7East_Entrada_Text_Guard: .string "I'm thirsty.$"
