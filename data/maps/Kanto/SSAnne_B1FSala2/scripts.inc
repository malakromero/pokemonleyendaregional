.global SSAnne_B1FSala2_MapScripts
SSAnne_B1FSala2_MapScripts::
	.byte 0

.global SSAnne_B1F_Room2_EventScript_Huey
SSAnne_B1F_Room2_EventScript_Huey::
	trainerbattle_single TRAINER_SAILOR_HUEY, SSAnne_B1F_Room2_Text_HueyIntro, SSAnne_B1F_Room2_Text_HueyDefeat
	msgbox SSAnne_B1F_Room2_Text_HueyPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_B1F_Room2_Text_HueyIntro
SSAnne_B1F_Room2_Text_HueyIntro::
	.string "Even us sailors have POKéMON, too!$"

.global SSAnne_B1F_Room2_Text_HueyDefeat
SSAnne_B1F_Room2_Text_HueyDefeat::
	.string "Okay, you're not bad.$"

.global SSAnne_B1F_Room2_Text_HueyPostBattle
SSAnne_B1F_Room2_Text_HueyPostBattle::
	.string "We caught all our POKéMON while\n"
	.string "we were out at sea.$"


.global SSAnne_B1FSala2_EventScript_Huey
.global SSAnne_B1FSala2_EventScript_Huey
SSAnne_B1FSala2_EventScript_Huey::
goto SSAnne_B1F_Room2_EventScript_Huey

.global SSAnne_B1FSala2_EventScript_ItemTM44
.global SSAnne_B1FSala2_EventScript_ItemTM44
SSAnne_B1FSala2_EventScript_ItemTM44::
goto SSAnne_B1F_Room2_EventScript_ItemTM44
