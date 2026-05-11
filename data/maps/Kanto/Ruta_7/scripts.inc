.global Ruta_7_MapScripts
Ruta_7_MapScripts::
	.byte 0

.global Ruta7_EventScript_UndergroundPathSign
Ruta7_EventScript_UndergroundPathSign::
	msgbox Ruta7_Text_UndergroundPathSign, MSGBOX_SIGN
	end

.global Ruta7_Text_UndergroundPathSign
Ruta7_Text_UndergroundPathSign::
	.string "UNDERGROUND PATH\n"
	.string "CELADON CITY - LAVENDER TOWN$"


.global Ruta_7_EventScript_UndergroundPathSign
.global Ruta_7_EventScript_UndergroundPathSign
Ruta_7_EventScript_UndergroundPathSign::
	goto Ruta7_EventScript_UndergroundPathSign
