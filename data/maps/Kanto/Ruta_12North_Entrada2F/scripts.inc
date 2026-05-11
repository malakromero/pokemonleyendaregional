.global Ruta_12North_Entrada2F_MapScripts
Ruta_12North_Entrada2F_MapScripts::
	.byte 0

.global Ruta_12North_Entrada2F_EventScript_Lass
Ruta_12North_Entrada2F_EventScript_Lass::
	msgbox Ruta_12North_Entrada2F_Text_Lass, MSGBOX_NPC
	end

Ruta_12North_Entrada2F_Text_Lass: .string "I'm a lass.$"

.global Ruta_12North_Entrada2F_EventScript_LeftBinoculars
Ruta_12North_Entrada2F_EventScript_LeftBinoculars::
	msgbox Ruta_12North_Entrada2F_Text_LeftBinoculars, MSGBOX_SIGN
	end

.global Ruta_12North_Entrada2F_EventScript_RightBinoculars
Ruta_12North_Entrada2F_EventScript_RightBinoculars::
	msgbox Ruta_12North_Entrada2F_Text_RightBinoculars, MSGBOX_SIGN
	end

Ruta_12North_Entrada2F_Text_LeftBinoculars: .string "Left Binoculars.$"
Ruta_12North_Entrada2F_Text_RightBinoculars: .string "Right Binoculars.$"
