.global SSAnne_B1FSala3_MapScripts
SSAnne_B1FSala3_MapScripts::
	.byte 0

.global SSAnne_B1F_Room3_EventScript_Dylan
SSAnne_B1F_Room3_EventScript_Dylan::
	trainerbattle_single TRAINER_SAILOR_DYLAN, SSAnne_B1F_Room3_Text_DylanIntro, SSAnne_B1F_Room3_Text_DylanDefeat
	msgbox SSAnne_B1F_Room3_Text_DylanPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_B1F_Room3_Text_DylanIntro
SSAnne_B1F_Room3_Text_DylanIntro::
	.string "I like feisty kids like you!$"

.global SSAnne_B1F_Room3_Text_DylanDefeat
SSAnne_B1F_Room3_Text_DylanDefeat::
	.string "Argh!\n"
	.string "Lost it!$"

.global SSAnne_B1F_Room3_Text_DylanPostBattle
SSAnne_B1F_Room3_Text_DylanPostBattle::
	.string "Sea POKéMON live in deep water.\n"
	.string "You'll need a ROD to fish them up!$"


.global SSAnne_B1FSala3_EventScript_Dylan
.global SSAnne_B1FSala3_EventScript_Dylan
SSAnne_B1FSala3_EventScript_Dylan::
goto SSAnne_B1F_Room3_EventScript_Dylan

.global SSAnne_B1FSala3_EventScript_ItemEther
.global SSAnne_B1FSala3_EventScript_ItemEther
SSAnne_B1FSala3_EventScript_ItemEther::
goto SSAnne_B1F_Room3_EventScript_ItemEther
