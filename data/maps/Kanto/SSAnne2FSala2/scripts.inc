.global SSAnne2FSala2_MapScripts
SSAnne2FSala2_MapScripts::
	.byte 0

.global SSAnne_2F_Room2_EventScript_Dale
SSAnne_2F_Room2_EventScript_Dale::
	trainerbattle_single TRAINER_FISHERMAN_DALE, SSAnne_2F_Room2_Text_DaleIntro, SSAnne_2F_Room2_Text_DaleDefeat
	msgbox SSAnne_2F_Room2_Text_DalePostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_2F_Room2_EventScript_Brooks
SSAnne_2F_Room2_EventScript_Brooks::
	trainerbattle_single TRAINER_GENTLEMAN_BROOKS, SSAnne_2F_Room2_Text_BrooksIntro, SSAnne_2F_Room2_Text_BrooksDefeat
	msgbox SSAnne_2F_Room2_Text_BrooksPostBattle, MSGBOX_AUTOCLOSE
	end

.global SSAnne_2F_Room2_Text_BrooksIntro
SSAnne_2F_Room2_Text_BrooksIntro::
	.string "Competing against the young keeps\n"
	.string "me youthful.$"

.global SSAnne_2F_Room2_Text_BrooksDefeat
SSAnne_2F_Room2_Text_BrooksDefeat::
	.string "Good match!\n"
	.string "Ah, I feel young again!$"

.global SSAnne_2F_Room2_Text_BrooksPostBattle
SSAnne_2F_Room2_Text_BrooksPostBattle::
	.string "Fifteen years ago, I would\n"
	.string "have won!$"

.global SSAnne_2F_Room2_Text_DaleIntro
SSAnne_2F_Room2_Text_DaleIntro::
	.string "Check out what I fished up!$"

.global SSAnne_2F_Room2_Text_DaleDefeat
SSAnne_2F_Room2_Text_DaleDefeat::
	.string "I'm all out!$"

.global SSAnne_2F_Room2_Text_DalePostBattle
SSAnne_2F_Room2_Text_DalePostBattle::
	.string "Party?\p"
	.string "The cruise ship's party should be\n"
	.string "over by now.$"


.global SSAnne2FSala2_EventScript_Brooks
.global SSAnne2FSala2_EventScript_Brooks
SSAnne2FSala2_EventScript_Brooks::
goto SSAnne_2F_Room2_EventScript_Brooks

.global SSAnne2FSala2_EventScript_Dale
.global SSAnne2FSala2_EventScript_Dale
SSAnne2FSala2_EventScript_Dale::
goto SSAnne_2F_Room2_EventScript_Dale

.global SSAnne2FSala2_EventScript_ItemStardust
.global SSAnne2FSala2_EventScript_ItemStardust
SSAnne2FSala2_EventScript_ItemStardust::
goto SSAnne_2F_Room2_EventScript_ItemStardust
