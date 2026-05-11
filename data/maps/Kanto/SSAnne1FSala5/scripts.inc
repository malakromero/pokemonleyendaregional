.global SSAnne1FSala5_MapScripts
SSAnne1FSala5_MapScripts::
	.byte 0

.global SSAnne_1F_Room5_EventScript_Arthur
SSAnne_1F_Room5_EventScript_Arthur::
	trainerbattle_single TRAINER_GENTLEMAN_ARTHUR, SSAnne_1F_Room5_Text_ArthurIntro, SSAnne_1F_Room5_Text_ArthurDefeat
	msgbox SSAnne_1F_Room5_Text_ArthurPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_1F_Room5_Text_ArthurIntro
SSAnne_1F_Room5_Text_ArthurIntro::
	.string "You insolent pup!\n"
	.string "How dare you barge in!$"

.global SSAnne_1F_Room5_Text_ArthurDefeat
SSAnne_1F_Room5_Text_ArthurDefeat::
	.string "Humph! You rude child!\n"
	.string "You have no sense of courtesy!$"

.global SSAnne_1F_Room5_Text_ArthurPostBattle
SSAnne_1F_Room5_Text_ArthurPostBattle::
	.string "I wish to be left alone!\n"
	.string "Get out!$"


.global SSAnne1FSala5_EventScript_Arthur
.global SSAnne1FSala5_EventScript_Arthur
SSAnne1FSala5_EventScript_Arthur::
goto SSAnne_1F_Room5_EventScript_Arthur
