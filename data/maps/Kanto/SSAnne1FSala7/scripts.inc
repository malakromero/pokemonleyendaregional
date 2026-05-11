.global SSAnne1FSala7_MapScripts
SSAnne1FSala7_MapScripts::
	.byte 0

.global SSAnne_1F_Room7_EventScript_Thomas
SSAnne_1F_Room7_EventScript_Thomas::
	trainerbattle_single TRAINER_GENTLEMAN_THOMAS, SSAnne_1F_Room7_Text_ThomasIntro, SSAnne_1F_Room7_Text_ThomasDefeat
	msgbox SSAnne_1F_Room7_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_1F_Room7_Text_ThomasIntro
SSAnne_1F_Room7_Text_ThomasIntro::
	.string "I am but a solitary traveler…\p"
	.string "My sole companions and friends are\n"
	.string "POKéMON I caught on my journeys…$"

.global SSAnne_1F_Room7_Text_ThomasDefeat
SSAnne_1F_Room7_Text_ThomasDefeat::
	.string "My, my friends…$"

.global SSAnne_1F_Room7_Text_ThomasPostBattle
SSAnne_1F_Room7_Text_ThomasPostBattle::
	.string "You should be nice to friends!$"


.global SSAnne1FSala7_EventScript_Thomas
.global SSAnne1FSala7_EventScript_Thomas
SSAnne1FSala7_EventScript_Thomas::
goto SSAnne_1F_Room7_EventScript_Thomas
