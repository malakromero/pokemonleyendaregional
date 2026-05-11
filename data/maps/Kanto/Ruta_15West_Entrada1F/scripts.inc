.global Ruta_15West_Entrada1F_MapScripts
Ruta_15West_Entrada1F_MapScripts::
	.byte 0

.global Ruta15_WestEntrance_1F_EventScript_Guard
Ruta15_WestEntrance_1F_EventScript_Guard::
	msgbox Ruta15_WestEntrance_1F_Text_OaksAideCameByHere, MSGBOX_NPC
	end

.global Ruta15_WestEntrance_1F_Text_OaksAideCameByHere
Ruta15_WestEntrance_1F_Text_OaksAideCameByHere::
	.string "Are you the kid who's working on\n"
	.string "a POKéDEX?\p"
	.string "PROF. OAK's AIDE came by here.$"


.global Ruta_15West_Entrada1F_EventScript_Guard
.global Ruta_15West_Entrada1F_EventScript_Guard
Ruta_15West_Entrada1F_EventScript_Guard::
	goto Ruta15_WestEntrance_1F_EventScript_Guard
