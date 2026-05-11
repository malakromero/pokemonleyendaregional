.global SSAnne2FSala6_MapScripts
SSAnne2FSala6_MapScripts::
	.byte 0

.global SSAnne_2F_Room6_EventScript_Woman1
SSAnne_2F_Room6_EventScript_Woman1::
	msgbox SSAnne_2F_Room6_Text_CaptainIsAwfullySick, MSGBOX_NPC
	end

.global SSAnne_2F_Room6_EventScript_Woman2
SSAnne_2F_Room6_EventScript_Woman2::
	msgbox SSAnne_2F_Room6_Text_ManyPeopleGetSeasick, MSGBOX_NPC
	end

.global SSAnne_2F_Room6_Text_CaptainIsAwfullySick
SSAnne_2F_Room6_Text_CaptainIsAwfullySick::
	.string "The CAPTAIN said he's awfully sick.\n"
	.string "He was all pale.$"

.global SSAnne_2F_Room6_Text_ManyPeopleGetSeasick
SSAnne_2F_Room6_Text_ManyPeopleGetSeasick::
	.string "I hear many people get seasick.$"


.global SSAnne2FSala6_EventScript_Woman1
.global SSAnne2FSala6_EventScript_Woman1
SSAnne2FSala6_EventScript_Woman1::
goto SSAnne_2F_Room6_EventScript_Woman1

.global SSAnne2FSala6_EventScript_Woman2
.global SSAnne2FSala6_EventScript_Woman2
SSAnne2FSala6_EventScript_Woman2::
goto SSAnne_2F_Room6_EventScript_Woman2
