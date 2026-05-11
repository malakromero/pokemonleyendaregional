.global Guarida_Rocket_B2F_MapScripts
Guarida_Rocket_B2F_MapScripts::
	.byte 0

.global RocketHideout_B2F_EventScript_Grunt
RocketHideout_B2F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_13, RocketHideout_B2F_Text_GruntIntro, RocketHideout_B2F_Text_GruntDefeat
	msgbox RocketHideout_B2F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

.global RocketHideout_B2F_Text_GruntIntro
RocketHideout_B2F_Text_GruntIntro::
	.string "BOSS said you can see ghosts with\n"
	.string "the SILPH SCOPE.$"

.global RocketHideout_B2F_Text_GruntDefeat
RocketHideout_B2F_Text_GruntDefeat::
	.string "I surrender!$"

.global RocketHideout_B2F_Text_GruntPostBattle
RocketHideout_B2F_Text_GruntPostBattle::
	.string "The TEAM ROCKET HQ has four\n"
	.string "underground floors.\p"
	.string "Think you can reach the BOSS?$"


.global Guarida_Rocket_B2F_EventScript_Grunt
.global Guarida_Rocket_B2F_EventScript_Grunt
Guarida_Rocket_B2F_EventScript_Grunt::
goto RocketHideout_B2F_EventScript_Grunt

.global Guarida_Rocket_B2F_EventScript_ItemMoonStone
.global Guarida_Rocket_B2F_EventScript_ItemMoonStone
Guarida_Rocket_B2F_EventScript_ItemMoonStone::
goto RocketHideout_B2F_EventScript_ItemMoonStone

.global Guarida_Rocket_B2F_EventScript_ItemSuperPotion
.global Guarida_Rocket_B2F_EventScript_ItemSuperPotion
Guarida_Rocket_B2F_EventScript_ItemSuperPotion::
goto RocketHideout_B2F_EventScript_ItemSuperPotion

.global Guarida_Rocket_B2F_EventScript_ItemTM12
.global Guarida_Rocket_B2F_EventScript_ItemTM12
Guarida_Rocket_B2F_EventScript_ItemTM12::
goto RocketHideout_B2F_EventScript_ItemTM12

.global Guarida_Rocket_B2F_EventScript_ItemXSpeed
.global Guarida_Rocket_B2F_EventScript_ItemXSpeed
Guarida_Rocket_B2F_EventScript_ItemXSpeed::
goto RocketHideout_B2F_EventScript_ItemXSpeed
