.global Underground_Path_East_Entrada_MapScripts
Underground_Path_East_Entrada_MapScripts::
	.byte 0

.global UndergroundPath_EastEntrance_EventScript_Woman
UndergroundPath_EastEntrance_EventScript_Woman::
	msgbox UndergroundPath_EastEntrance_Text_DoYouGoToCeladonDeptStore, MSGBOX_NPC
	end

.global UndergroundPath_EastEntrance_Text_DoYouGoToCeladonDeptStore
UndergroundPath_EastEntrance_Text_DoYouGoToCeladonDeptStore::
	.string "The DEPARTMENT STORE in CELADON\n"
	.string "has a great selection.\p"
	.string "Do you go there very often?$"


.global Underground_Path_East_Entrada_EventScript_Woman
.global Underground_Path_East_Entrada_EventScript_Woman
Underground_Path_East_Entrada_EventScript_Woman::
goto UndergroundPath_EastEntrance_EventScript_Woman
