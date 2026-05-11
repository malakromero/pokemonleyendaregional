.global SSAnne1FSala3_MapScripts
SSAnne1FSala3_MapScripts::
	.byte 0

.global SSAnne_1F_Room3_EventScript_LittleGirl
SSAnne_1F_Room3_EventScript_LittleGirl::
	msgbox SSAnne_1F_Room3_Text_AlwaysTravelWithWigglytuff, MSGBOX_NPC
	end

.global SSAnne_1F_Room3_EventScript_BaldingMan
SSAnne_1F_Room3_EventScript_BaldingMan::
	msgbox SSAnne_1F_Room3_Text_CruiseIsElegantAndCozy, MSGBOX_NPC
	end

.global SSAnne_1F_Room3_EventScript_Wigglytuff
SSAnne_1F_Room3_EventScript_Wigglytuff::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WIGGLYTUFF, CRY_MODE_NORMAL
	msgbox SSAnne_1F_Room3_Text_Wigglytuff
	waitmoncry
	release
	end

.global SSAnne_1F_Room3_Text_CruiseIsElegantAndCozy
SSAnne_1F_Room3_Text_CruiseIsElegantAndCozy::
	.string "A world cruise is so elegant yet\n"
	.string "cozy!$"

.global SSAnne_1F_Room3_Text_AlwaysTravelWithWigglytuff
SSAnne_1F_Room3_Text_AlwaysTravelWithWigglytuff::
	.string "I always travel with WIGGLYTUFF.\n"
	.string "I never leave home without it.$"

.global SSAnne_1F_Room3_Text_Wigglytuff
SSAnne_1F_Room3_Text_Wigglytuff::
	.string "WIGGLYTUFF: Puup pupuu!$"


.global SSAnne1FSala3_EventScript_BaldingMan
.global SSAnne1FSala3_EventScript_BaldingMan
SSAnne1FSala3_EventScript_BaldingMan::
goto SSAnne_1F_Room3_EventScript_BaldingMan

.global SSAnne1FSala3_EventScript_LittleGirl
.global SSAnne1FSala3_EventScript_LittleGirl
SSAnne1FSala3_EventScript_LittleGirl::
goto SSAnne_1F_Room3_EventScript_LittleGirl

.global SSAnne1FSala3_EventScript_Wigglytuff
.global SSAnne1FSala3_EventScript_Wigglytuff
SSAnne1FSala3_EventScript_Wigglytuff::
goto SSAnne_1F_Room3_EventScript_Wigglytuff
