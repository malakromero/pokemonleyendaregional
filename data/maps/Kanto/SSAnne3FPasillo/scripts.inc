.global SSAnne3FPasillo_MapScripts
SSAnne3FPasillo_MapScripts::
	.byte 0

.global SSAnne_3F_Corridor_EventScript_Sailor
SSAnne_3F_Corridor_EventScript_Sailor::
	msgbox SSAnne_3F_Corridor_Text_CaptainTeachesCutToMons, MSGBOX_NPC
	end

.global SSAnne_3F_Corridor_Text_CaptainTeachesCutToMons
SSAnne_3F_Corridor_Text_CaptainTeachesCutToMons::
	.string "Our CAPTAIN is a sword master.\n"
	.string "He's awesome at using CUT.\p"
	.string "They say he even teaches CUT\n"
	.string "to POKéMON!$"


.global SSAnne3FPasillo_EventScript_Sailor
.global SSAnne3FPasillo_EventScript_Sailor
SSAnne3FPasillo_EventScript_Sailor::
goto SSAnne_3F_Corridor_EventScript_Sailor
