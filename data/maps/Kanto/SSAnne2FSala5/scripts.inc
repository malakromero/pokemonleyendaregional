.global SSAnne2FSala5_MapScripts
SSAnne2FSala5_MapScripts::
	.byte 0

.global SSAnne_2F_Room5_EventScript_Gentleman
SSAnne_2F_Room5_EventScript_Gentleman::
	msgbox SSAnne_2F_Room5_Text_HaveYouGoneToSafariZone, MSGBOX_NPC
	end

.global SSAnne_2F_Room5_EventScript_LittleBoy
SSAnne_2F_Room5_EventScript_LittleBoy::
	msgbox SSAnne_2F_Room5_Text_WeThinkSafariZoneIsAwesome, MSGBOX_NPC
	end

.global SSAnne_2F_Room5_Text_HaveYouGoneToSafariZone
SSAnne_2F_Room5_Text_HaveYouGoneToSafariZone::
	.string "Have you gone to the SAFARI ZONE\n"
	.string "in FUCHSIA CITY?\p"
	.string "There are many kinds of rare\n"
	.string "POKéMON.$"

.global SSAnne_2F_Room5_Text_WeThinkSafariZoneIsAwesome
SSAnne_2F_Room5_Text_WeThinkSafariZoneIsAwesome::
	.string "Me and my daddy think the SAFARI\n"
	.string "ZONE is awesome!\l"
	.string "I wish we could go there again.$"


.global SSAnne2FSala5_EventScript_Gentleman
.global SSAnne2FSala5_EventScript_Gentleman
SSAnne2FSala5_EventScript_Gentleman::
goto SSAnne_2F_Room5_EventScript_Gentleman

.global SSAnne2FSala5_EventScript_LittleBoy
.global SSAnne2FSala5_EventScript_LittleBoy
SSAnne2FSala5_EventScript_LittleBoy::
goto SSAnne_2F_Room5_EventScript_LittleBoy
