.global Ruta_25Sea_Cottage_MapScripts
Ruta_25Sea_Cottage_MapScripts::
	.byte 0

.global Ruta_25Sea_Cottage_EventScript_Bill
Ruta_25Sea_Cottage_EventScript_Bill::
	lock
	faceplayer
	msgbox Ruta_25Sea_Cottage_Text_Bill
	release
	end

.global Ruta_25Sea_Cottage_EventScript_Computer
Ruta_25Sea_Cottage_EventScript_Computer::
	msgbox Ruta_25Sea_Cottage_Text_Computer, MSGBOX_SIGN
	end

Ruta_25Sea_Cottage_Text_Bill: .string "I'm Bill!$"
Ruta_25Sea_Cottage_Text_Computer: .string "It's a computer.$"
