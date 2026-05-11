.global Ruta_11East_Entrada1F_MapScripts
Ruta_11East_Entrada1F_MapScripts::
	.byte 0

.global Ruta11_EastEntrance_1F_EventScript_TopGuard
Ruta11_EastEntrance_1F_EventScript_TopGuard::
	msgbox Ruta11_EastEntrance_1F_Text_ManInLavenderRatesNames, MSGBOX_NPC
	end

.global Ruta11_EastEntrance_1F_EventScript_BottomGuard
Ruta11_EastEntrance_1F_EventScript_BottomGuard::
	msgbox Ruta11_EastEntrance_1F_Text_RockTunnelToReachLavender, MSGBOX_NPC
	end

@ Unclear where this is originally from
.global Ruta11_EastEntrance_1F_Text_BagIsFull
Ruta11_EastEntrance_1F_Text_BagIsFull::
	.string  "..."
	.string  "..."

.global Ruta11_EastEntrance_1F_Text_ManInLavenderRatesNames
Ruta11_EastEntrance_1F_Text_ManInLavenderRatesNames::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Ruta11_EastEntrance_1F_Text_RockTunnelToReachLavender
Ruta11_EastEntrance_1F_Text_RockTunnelToReachLavender::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."


.global Ruta_11East_Entrada1F_EventScript_TopGuard
.global Ruta_11East_Entrada1F_EventScript_TopGuard
Ruta_11East_Entrada1F_EventScript_TopGuard::
	goto Ruta11_EastEntrance_1F_EventScript_TopGuard

.global Ruta_11East_Entrada1F_EventScript_BottomGuard
.global Ruta_11East_Entrada1F_EventScript_BottomGuard
Ruta_11East_Entrada1F_EventScript_BottomGuard::
	goto Ruta11_EastEntrance_1F_EventScript_BottomGuard
