.global Ruta_1_MapScripts
Ruta_1_MapScripts::
	.byte 0

.global Ruta_1_EventScript_MartClerk
Ruta_1_EventScript_MartClerk::
	lock
	faceplayer
	msgbox Ruta_1_Text_MartClerk
	release
	end

Ruta_1_Text_MartClerk: .string "I'm from the Mart.$"

.global Ruta_1_EventScript_Boy
Ruta_1_EventScript_Boy::
	msgbox Ruta_1_Text_Boy, MSGBOX_NPC
	end

.global Ruta_1_EventScript_RouteSign
Ruta_1_EventScript_RouteSign::
	msgbox Ruta_1_Text_RouteSign, MSGBOX_SIGN
	end

Ruta_1_Text_Boy: .string "I'm a boy.$"
Ruta_1_Text_RouteSign: .string "Route 1.$"
