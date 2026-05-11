.global Guarida_Rocket_B3F_MapScripts
Guarida_Rocket_B3F_MapScripts::
	.byte 0

.global RocketHideout_B3F_EventScript_Grunt1
RocketHideout_B3F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_14, RocketHideout_B3F_Text_Grunt1Intro, RocketHideout_B3F_Text_Grunt1Defeat
	msgbox RocketHideout_B3F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B3F_EventScript_Grunt2
RocketHideout_B3F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_15, RocketHideout_B3F_Text_Grunt2Intro, RocketHideout_B3F_Text_Grunt2Defeat
	msgbox RocketHideout_B3F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B3F_Text_Grunt1Intro
RocketHideout_B3F_Text_Grunt1Intro::
	.string "Stop meddling in TEAM ROCKET's\n"
	.string "affairs or else!$"

.global RocketHideout_B3F_Text_Grunt1Defeat
RocketHideout_B3F_Text_Grunt1Defeat::
	.string "Oof!\n"
	.string "Taken down!$"

.global RocketHideout_B3F_Text_Grunt1PostBattle
RocketHideout_B3F_Text_Grunt1PostBattle::
	.string "SILPH SCOPE?\n"
	.string "Oh, that machine the BOSS stole.\p"
	.string "It's here somewhere.$"

.global RocketHideout_B3F_Text_Grunt2Intro
RocketHideout_B3F_Text_Grunt2Intro::
	.string "We got word from upstairs that you\n"
	.string "were coming!$"

.global RocketHideout_B3F_Text_Grunt2Defeat
RocketHideout_B3F_Text_Grunt2Defeat::
	.string "What?\n"
	.string "I lost? No!$"

.global RocketHideout_B3F_Text_Grunt2PostBattle
RocketHideout_B3F_Text_Grunt2PostBattle::
	.string "Go ahead and go!\p"
	.string "But you can't run the elevator\n"
	.string "without the LIFT KEY.$"


.global Guarida_Rocket_B3F_EventScript_Grunt1
.global Guarida_Rocket_B3F_EventScript_Grunt1
Guarida_Rocket_B3F_EventScript_Grunt1::
goto RocketHideout_B3F_EventScript_Grunt1

.global Guarida_Rocket_B3F_EventScript_Grunt2
.global Guarida_Rocket_B3F_EventScript_Grunt2
Guarida_Rocket_B3F_EventScript_Grunt2::
goto RocketHideout_B3F_EventScript_Grunt2

.global Guarida_Rocket_B3F_EventScript_ItemBlackGlasses
.global Guarida_Rocket_B3F_EventScript_ItemBlackGlasses
Guarida_Rocket_B3F_EventScript_ItemBlackGlasses::
goto RocketHideout_B3F_EventScript_ItemBlackGlasses

.global Guarida_Rocket_B3F_EventScript_ItemRareCandy
.global Guarida_Rocket_B3F_EventScript_ItemRareCandy
Guarida_Rocket_B3F_EventScript_ItemRareCandy::
goto RocketHideout_B3F_EventScript_ItemRareCandy

.global Guarida_Rocket_B3F_EventScript_ItemTM21
.global Guarida_Rocket_B3F_EventScript_ItemTM21
Guarida_Rocket_B3F_EventScript_ItemTM21::
goto RocketHideout_B3F_EventScript_ItemTM21
