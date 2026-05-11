.global Ruta_12North_Entrada1F_MapScripts
Ruta_12North_Entrada1F_MapScripts::
	.byte 0

.global Ruta_12North_Entrada1F_EventScript_Guard
Ruta_12North_Entrada1F_EventScript_Guard::
	msgbox Ruta_12North_Entrada1F_Text_Guard, MSGBOX_NPC
	end

Ruta_12North_Entrada1F_Text_Guard: .string "I'm a guard.$"
