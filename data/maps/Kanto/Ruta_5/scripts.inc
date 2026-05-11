.global Ruta_5_MapScripts
Ruta_5_MapScripts::
	.byte 0

.global Ruta5_EventScript_UndergroundPathSign
Ruta5_EventScript_UndergroundPathSign::
	msgbox Ruta5_Text_UndergroundPathSign, MSGBOX_SIGN
	end

.global Ruta5_Text_UndergroundPathSign
Ruta5_Text_UndergroundPathSign::
	.string "UNDERGROUND PATH\n"
	.string "CERULEAN CITY - VERMILION CITY$"


.global Ruta_5_EventScript_UndergroundPathSign
.global Ruta_5_EventScript_UndergroundPathSign
Ruta_5_EventScript_UndergroundPathSign::
	goto Ruta5_EventScript_UndergroundPathSign
