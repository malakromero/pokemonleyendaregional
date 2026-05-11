.global SSAnne_B1FSala4_MapScripts
SSAnne_B1FSala4_MapScripts::
	.byte 0

.global SSAnne_B1F_Room4_EventScript_Leonard
SSAnne_B1F_Room4_EventScript_Leonard::
	trainerbattle_single TRAINER_SAILOR_LEONARD, SSAnne_B1F_Room4_Text_LeonardIntro, SSAnne_B1F_Room4_Text_LeonardDefeat
	msgbox SSAnne_B1F_Room4_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_B1F_Room4_EventScript_Duncan
SSAnne_B1F_Room4_EventScript_Duncan::
	trainerbattle_single TRAINER_SAILOR_DUNCAN, SSAnne_B1F_Room4_Text_DuncanIntro, SSAnne_B1F_Room4_Text_DuncanDefeat
	msgbox SSAnne_B1F_Room4_Text_DuncanPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_B1F_Room4_Text_LeonardIntro
SSAnne_B1F_Room4_Text_LeonardIntro::
	.string "You know what they say about\n"
	.string "sailors and battling!$"

.global SSAnne_B1F_Room4_Text_LeonardDefeat
SSAnne_B1F_Room4_Text_LeonardDefeat::
	.string "Right!\n"
	.string "Good battle, mate!$"

.global SSAnne_B1F_Room4_Text_LeonardPostBattle
SSAnne_B1F_Room4_Text_LeonardPostBattle::
	.string "Hahaha!\n"
	.string "Want to be a sailor, mate?$"

.global SSAnne_B1F_Room4_Text_DuncanIntro
SSAnne_B1F_Room4_Text_DuncanIntro::
	.string "Come on, then!\n"
	.string "My sailor's pride is at stake!$"

.global SSAnne_B1F_Room4_Text_DuncanDefeat
SSAnne_B1F_Room4_Text_DuncanDefeat::
	.string "Your spirit sank me!$"

.global SSAnne_B1F_Room4_Text_DuncanPostBattle
SSAnne_B1F_Room4_Text_DuncanPostBattle::
	.string "Did you see the FISHING GURU in\n"
	.string "VERMILION CITY?$"


.global SSAnne_B1FSala4_EventScript_Duncan
.global SSAnne_B1FSala4_EventScript_Duncan
SSAnne_B1FSala4_EventScript_Duncan::
goto SSAnne_B1F_Room4_EventScript_Duncan

.global SSAnne_B1FSala4_EventScript_Leonard
.global SSAnne_B1FSala4_EventScript_Leonard
SSAnne_B1FSala4_EventScript_Leonard::
goto SSAnne_B1F_Room4_EventScript_Leonard
