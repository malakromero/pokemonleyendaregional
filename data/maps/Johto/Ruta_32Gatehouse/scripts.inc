.global Ruta_32Gatehouse_MapScripts
Ruta_32Gatehouse_MapScripts::
	.byte 0

.global Ruta32_Gatehouse_Officer
Ruta32_Gatehouse_Officer::
	msgbox Ruta32_Gatehouse_Text_Officer, MSGBOX_NPC
	end

.global Ruta32_Gatehouse_Man
Ruta32_Gatehouse_Man::
	msgbox Ruta32_Gatehouse_Text_Man, MSGBOX_NPC
	end

.global Ruta32_Gatehouse_Boy
Ruta32_Gatehouse_Boy::
	msgbox Ruta32_Gatehouse_Text_Boy, MSGBOX_NPC
	end

Ruta32_Gatehouse_Text_Officer: .string "Officer.$"
Ruta32_Gatehouse_Text_Man: .string "Man.$"
Ruta32_Gatehouse_Text_Boy: .string "Boy.$"
