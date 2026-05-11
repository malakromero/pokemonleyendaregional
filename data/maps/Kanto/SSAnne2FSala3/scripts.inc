.global SSAnne2FSala3_MapScripts
SSAnne2FSala3_MapScripts::
	.byte 0

.global SSAnne_2F_Room3_EventScript_Gentleman
SSAnne_2F_Room3_EventScript_Gentleman::
	msgbox SSAnne_2F_Room3_Text_SeenMonsFerryPeople, MSGBOX_NPC
	end

.global SSAnne_2F_Room3_EventScript_OldMan
SSAnne_2F_Room3_EventScript_OldMan::
	msgbox SSAnne_2F_Room3_Text_SomeTreesCanBeCutDown, MSGBOX_NPC
	end

.global SSAnne_2F_Room3_Text_SeenMonsFerryPeople
SSAnne_2F_Room3_Text_SeenMonsFerryPeople::
	.string "Ah, yes, I have seen some POKéMON\n"
	.string "ferry people across the water!$"

.global SSAnne_2F_Room3_Text_SomeTreesCanBeCutDown
SSAnne_2F_Room3_Text_SomeTreesCanBeCutDown::
	.string "Small trees can be chopped down\n"
	.string "using the move CUT.\p"
	.string "But remember this!\n"
	.string "CUT is an HM technique.\p"
	.string "Once learned, it is not so easily\n"
	.string "discarded.$"


.global SSAnne2FSala3_EventScript_Gentleman
.global SSAnne2FSala3_EventScript_Gentleman
SSAnne2FSala3_EventScript_Gentleman::
goto SSAnne_2F_Room3_EventScript_Gentleman

.global SSAnne2FSala3_EventScript_OldMan
.global SSAnne2FSala3_EventScript_OldMan
SSAnne2FSala3_EventScript_OldMan::
goto SSAnne_2F_Room3_EventScript_OldMan
