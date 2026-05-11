.global SSAnne2FSala4_MapScripts
SSAnne2FSala4_MapScripts::
	.byte 0

.global SSAnne_2F_Room4_EventScript_Lamar
SSAnne_2F_Room4_EventScript_Lamar::
	trainerbattle_single TRAINER_GENTLEMAN_LAMAR, SSAnne_2F_Room4_Text_LamarIntro, SSAnne_2F_Room4_Text_LamarDefeat
	msgbox SSAnne_2F_Room4_Text_LamarPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_2F_Room4_EventScript_Dawn
SSAnne_2F_Room4_EventScript_Dawn::
	trainerbattle_single TRAINER_LASS_DAWN, SSAnne_2F_Room4_Text_DawnIntro, SSAnne_2F_Room4_Text_DawnDefeat
	msgbox SSAnne_2F_Room4_Text_DawnPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_2F_Room4_Text_LamarIntro
SSAnne_2F_Room4_Text_LamarIntro::
	.string "Which do you find more worthy,\n"
	.string "a strong or a rare POKéMON?$"

.global SSAnne_2F_Room4_Text_LamarDefeat
SSAnne_2F_Room4_Text_LamarDefeat::
	.string "I must salute you!$"

.global SSAnne_2F_Room4_Text_LamarPostBattle
SSAnne_2F_Room4_Text_LamarPostBattle::
	.string "Personally, I prefer strong and\n"
	.string "rare POKéMON.$"

.global SSAnne_2F_Room4_Text_DawnIntro
SSAnne_2F_Room4_Text_DawnIntro::
	.string "I don't believe I saw you at the\n"
	.string "party?$"

.global SSAnne_2F_Room4_Text_DawnDefeat
SSAnne_2F_Room4_Text_DawnDefeat::
	.string "Take it easy!$"

.global SSAnne_2F_Room4_Text_DawnPostBattle
SSAnne_2F_Room4_Text_DawnPostBattle::
	.string "Oh, I adore your strong POKéMON!\n"
	.string "Oh, how I envy you for them!$"


.global SSAnne2FSala4_EventScript_Dawn
.global SSAnne2FSala4_EventScript_Dawn
SSAnne2FSala4_EventScript_Dawn::
goto SSAnne_2F_Room4_EventScript_Dawn

.global SSAnne2FSala4_EventScript_ItemXAttack
.global SSAnne2FSala4_EventScript_ItemXAttack
SSAnne2FSala4_EventScript_ItemXAttack::
goto SSAnne_2F_Room4_EventScript_ItemXAttack

.global SSAnne2FSala4_EventScript_Lamar
.global SSAnne2FSala4_EventScript_Lamar
SSAnne2FSala4_EventScript_Lamar::
goto SSAnne_2F_Room4_EventScript_Lamar
