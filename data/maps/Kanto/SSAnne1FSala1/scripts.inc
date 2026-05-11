.global SSAnne1FSala1_MapScripts
SSAnne1FSala1_MapScripts::
	.byte 0

.global SSAnne_1F_Room1_EventScript_Gentleman
SSAnne_1F_Room1_EventScript_Gentleman::
	msgbox SSAnne_1F_Room1_Text_ImAGlobalPoliceAgent, MSGBOX_NPC
	end

.global SSAnne_1F_Room1_Text_ImAGlobalPoliceAgent
SSAnne_1F_Room1_Text_ImAGlobalPoliceAgent::
	.string "Ssh…!\n"
	.string "I'm a GLOBAL POLICE agent.\p"
	.string "I'm on the trail of TEAM ROCKET.\n"
	.string "They're up to nothing good!$"


.global SSAnne1FSala1_EventScript_Gentleman
.global SSAnne1FSala1_EventScript_Gentleman
SSAnne1FSala1_EventScript_Gentleman::
goto SSAnne_1F_Room1_EventScript_Gentleman
