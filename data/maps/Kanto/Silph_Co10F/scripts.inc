.global Silph_Co10F_MapScripts
Silph_Co10F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_10F_OnLoad
	.byte 0

.global SilphCo_10F_OnLoad
SilphCo_10F_OnLoad::
	call_if_unset FLAG_SILPH_10F_DOOR, EventScript_Close10FDoor
	end

.global SilphCo_10F_EventScript_WorkerF
SilphCo_10F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_10F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_10F_Text_WaaaImScared
	release
	end

.global SilphCo_10F_EventScript_WorkerFRocketsGone
SilphCo_10F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_10F_Text_KeepMeCryingASecret
	release
	end

.global SilphCo_10F_EventScript_FloorSign
SilphCo_10F_EventScript_FloorSign::
	msgbox SilphCo_10F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_10F_EventScript_Travis
SilphCo_10F_EventScript_Travis::
	trainerbattle_single TRAINER_SCIENTIST_TRAVIS, SilphCo_10F_Text_TravisIntro, SilphCo_10F_Text_TravisDefeat
	msgbox SilphCo_10F_Text_TravisPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_10F_EventScript_Grunt
SilphCo_10F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_39, SilphCo_10F_Text_GruntIntro, SilphCo_10F_Text_GruntDefeat
	msgbox SilphCo_10F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_10F_Text_GruntIntro
SilphCo_10F_Text_GruntIntro::
	.string "Welcome to 10F!\n"
	.string "So good of you to join me!$"

.global SilphCo_10F_Text_GruntDefeat
SilphCo_10F_Text_GruntDefeat::
	.string "I'm stunned!$"

.global SilphCo_10F_Text_GruntPostBattle
SilphCo_10F_Text_GruntPostBattle::
	.string "Nice try, but the boardroom is up\n"
	.string "one more floor.$"

.global SilphCo_10F_Text_TravisIntro
SilphCo_10F_Text_TravisIntro::
	.string "Enough of your silly games!$"

.global SilphCo_10F_Text_TravisDefeat
SilphCo_10F_Text_TravisDefeat::
	.string "No continues left!$"

.global SilphCo_10F_Text_TravisPostBattle
SilphCo_10F_Text_TravisPostBattle::
	.string "Are you satisfied with beating me?\n"
	.string "Then go on home!$"

.global SilphCo_10F_Text_WaaaImScared
SilphCo_10F_Text_WaaaImScared::
	.string "Waaaaa!\n"
	.string "I'm scared!$"

.global SilphCo_10F_Text_KeepMeCryingASecret
SilphCo_10F_Text_KeepMeCryingASecret::
	.string "About me crying…\n"
	.string "Please keep it a secret.$"

.global SilphCo_10F_Text_FloorSign
SilphCo_10F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "10F$"


.global Silph_Co10F_EventScript_Door
.global Silph_Co10F_EventScript_Door
Silph_Co10F_EventScript_Door::
goto SilphCo_10F_EventScript_Door

.global Silph_Co10F_EventScript_FloorSign
.global Silph_Co10F_EventScript_FloorSign
Silph_Co10F_EventScript_FloorSign::
goto SilphCo_10F_EventScript_FloorSign

.global Silph_Co10F_EventScript_Grunt
.global Silph_Co10F_EventScript_Grunt
Silph_Co10F_EventScript_Grunt::
goto SilphCo_10F_EventScript_Grunt

.global Silph_Co10F_EventScript_ItemCarbos
.global Silph_Co10F_EventScript_ItemCarbos
Silph_Co10F_EventScript_ItemCarbos::
goto SilphCo_10F_EventScript_ItemCarbos

.global Silph_Co10F_EventScript_ItemRareCandy
.global Silph_Co10F_EventScript_ItemRareCandy
Silph_Co10F_EventScript_ItemRareCandy::
goto SilphCo_10F_EventScript_ItemRareCandy

.global Silph_Co10F_EventScript_ItemUltraBall
.global Silph_Co10F_EventScript_ItemUltraBall
Silph_Co10F_EventScript_ItemUltraBall::
goto SilphCo_10F_EventScript_ItemUltraBall

.global Silph_Co10F_EventScript_Travis
.global Silph_Co10F_EventScript_Travis
Silph_Co10F_EventScript_Travis::
goto SilphCo_10F_EventScript_Travis

.global Silph_Co10F_EventScript_WorkerF
.global Silph_Co10F_EventScript_WorkerF
Silph_Co10F_EventScript_WorkerF::
goto SilphCo_10F_EventScript_WorkerF
