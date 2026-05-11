.global Ruta_2_MapScripts
Ruta_2_MapScripts::
	.byte 0

.global Ruta2_EventScript_RutaSign
Ruta2_EventScript_RutaSign::
	msgbox Ruta2_Text_RutaSign, MSGBOX_SIGN
	end

.global Ruta2_EventScript_DiglettsCaveSign
Ruta2_EventScript_DiglettsCaveSign::
	msgbox Ruta2_Text_DiglettsCave, MSGBOX_SIGN
	end

.global Ruta2_Text_RutaSign
Ruta2_Text_RutaSign::
	.string "ROUTE 2\n"
	.string "VIRIDIAN CITY - PEWTER CITY$"

.global Ruta2_Text_DiglettsCave
Ruta2_Text_DiglettsCave::
	.string "DIGLETT'S CAVE$"


.global Ruta_2_EventScript_ItemEther
Ruta_2_EventScript_ItemEther::
	finditem ITEM_ETHER
	end

.global Ruta_2_EventScript_ItemParalyzeHeal
Ruta_2_EventScript_ItemParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

.global Ruta_2_EventScript_RouteSign
.global Ruta_2_EventScript_RouteSign
Ruta_2_EventScript_RouteSign::
	goto Ruta2_EventScript_RutaSign

.global Ruta_2_EventScript_DiglettsCaveSign
.global Ruta_2_EventScript_DiglettsCaveSign
Ruta_2_EventScript_DiglettsCaveSign::
	goto Ruta2_EventScript_DiglettsCaveSign

.global Ruta_2_EventScript_ItemEther
.global Ruta_2_EventScript_ItemParalyzeHeal
