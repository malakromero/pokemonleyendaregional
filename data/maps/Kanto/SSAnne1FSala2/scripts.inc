.global SSAnne1FSala2_MapScripts
SSAnne1FSala2_MapScripts::
	.byte 0

.global SSAnne_1F_Room2_EventScript_Woman
SSAnne_1F_Room2_EventScript_Woman::
	msgbox SSAnne_1F_Room2_Text_CruisingAroundWorld, MSGBOX_NPC
	end

.global SSAnne_1F_Room2_EventScript_Ann
SSAnne_1F_Room2_EventScript_Ann::
	trainerbattle_single TRAINER_LASS_ANN, SSAnne_1F_Room2_Text_AnnIntro, SSAnne_1F_Room2_Text_AnnDefeat
	msgbox SSAnne_1F_Room2_Text_AnnPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_1F_Room2_EventScript_Tyler
SSAnne_1F_Room2_EventScript_Tyler::
	trainerbattle_single TRAINER_YOUNGSTER_TYLER, SSAnne_1F_Room2_Text_TylerIntro, SSAnne_1F_Room2_Text_TylerDefeat
	msgbox SSAnne_1F_Room2_Text_TylerPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_1F_Room2_Text_TylerIntro
SSAnne_1F_Room2_Text_TylerIntro::
	.string "I love POKéMON!\n"
	.string "Do you?$"

.global SSAnne_1F_Room2_Text_TylerDefeat
SSAnne_1F_Room2_Text_TylerDefeat::
	.string "Wow! \n"
	.string "You're great!$"

.global SSAnne_1F_Room2_Text_TylerPostBattle
SSAnne_1F_Room2_Text_TylerPostBattle::
	.string "Listen, listen!\n"
	.string "Let me be your friend, okay?\p"
	.string "Then we can trade POKéMON and\n"
	.string "do stuff.$"

.global SSAnne_1F_Room2_Text_AnnIntro
SSAnne_1F_Room2_Text_AnnIntro::
	.string "I collected these POKéMON\n"
	.string "from all around the world!$"

.global SSAnne_1F_Room2_Text_AnnDefeat
SSAnne_1F_Room2_Text_AnnDefeat::
	.string "Oh, no!\n"
	.string "I went around the world for these!$"

.global SSAnne_1F_Room2_Text_AnnPostBattle
SSAnne_1F_Room2_Text_AnnPostBattle::
	.string "You hurt my poor POKéMON!\p"
	.string "I demand that you heal them at a\n"
	.string "POKéMON CENTER!$"

.global SSAnne_1F_Room2_Text_CruisingAroundWorld
SSAnne_1F_Room2_Text_CruisingAroundWorld::
	.string "We are cruising around the world,\n"
	.string "my children and I.$"


.global SSAnne1FSala2_EventScript_Ann
.global SSAnne1FSala2_EventScript_Ann
SSAnne1FSala2_EventScript_Ann::
goto SSAnne_1F_Room2_EventScript_Ann

.global SSAnne1FSala2_EventScript_Tyler
.global SSAnne1FSala2_EventScript_Tyler
SSAnne1FSala2_EventScript_Tyler::
goto SSAnne_1F_Room2_EventScript_Tyler

.global SSAnne1FSala2_EventScript_Woman
.global SSAnne1FSala2_EventScript_Woman
SSAnne1FSala2_EventScript_Woman::
goto SSAnne_1F_Room2_EventScript_Woman

.global SSAnne1FSala2_EventScript_ItemTM31
.global SSAnne1FSala2_EventScript_ItemTM31
SSAnne1FSala2_EventScript_ItemTM31::
goto SSAnne_1F_Room2_EventScript_ItemTM31
