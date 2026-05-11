.global Silph_Co3F_MapScripts
Silph_Co3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_3F_OnLoad
	.byte 0

.global SilphCo_3F_OnLoad
SilphCo_3F_OnLoad::
	call_if_unset FLAG_SILPH_3F_DOOR_1, EventScript_Close3FDoor1
	call_if_unset FLAG_SILPH_3F_DOOR_2, EventScript_Close3FDoor2
	end

.global SilphCo_3F_EventScript_WorkerM
SilphCo_3F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_3F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_3F_Text_WhatAmIToDo
	release
	end

.global SilphCo_3F_EventScript_WorkerMRocketsGone
SilphCo_3F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_3F_Text_YouAndYourMonsSavedUs
	release
	end

.global SilphCo_3F_EventScript_FloorSign
SilphCo_3F_EventScript_FloorSign::
	msgbox SilphCo_3F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_3F_EventScript_Jose
SilphCo_3F_EventScript_Jose::
	trainerbattle_single TRAINER_SCIENTIST_JOSE, SilphCo_3F_Text_JoseIntro, SilphCo_3F_Text_JoseDefeat
	msgbox SilphCo_3F_Text_JosePostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_3F_EventScript_Grunt
SilphCo_3F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_25, SilphCo_3F_Text_GruntIntro, SilphCo_3F_Text_GruntDefeat
	msgbox SilphCo_3F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_3F_Text_WhatAmIToDo
SilphCo_3F_Text_WhatAmIToDo::
	.string "I work for SILPH CO.\n"
	.string "What am I to do?$"

.global SilphCo_3F_Text_YouAndYourMonsSavedUs
SilphCo_3F_Text_YouAndYourMonsSavedUs::
	.string "{PLAYER}!\n"
	.string "You and your POKéMON saved us!$"

.global SilphCo_3F_Text_GruntIntro
SilphCo_3F_Text_GruntIntro::
	.string "Quit messing with us, kid!$"

.global SilphCo_3F_Text_GruntDefeat
SilphCo_3F_Text_GruntDefeat::
	.string "I give up!$"

.global SilphCo_3F_Text_GruntPostBattle
SilphCo_3F_Text_GruntPostBattle::
	.string "A hint? You can open doors with\n"
	.string "a CARD KEY!$"

.global SilphCo_3F_Text_JoseIntro
SilphCo_3F_Text_JoseIntro::
	.string "I support TEAM ROCKET more than\n"
	.string "I support SILPH CO.!$"

.global SilphCo_3F_Text_JoseDefeat
SilphCo_3F_Text_JoseDefeat::
	.string "You really got me!$"

.global SilphCo_3F_Text_JosePostBattle
SilphCo_3F_Text_JosePostBattle::
	.string "Humph…\p"
	.string "TEAM ROCKET said that if I helped\n"
	.string "them, they'd let me study POKéMON.$"

.global SilphCo_3F_Text_FloorSign
SilphCo_3F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "3F$"


.global Silph_Co3F_EventScript_Door1
.global Silph_Co3F_EventScript_Door1
Silph_Co3F_EventScript_Door1::
goto SilphCo_3F_EventScript_Door1

.global Silph_Co3F_EventScript_Door2
.global Silph_Co3F_EventScript_Door2
Silph_Co3F_EventScript_Door2::
goto SilphCo_3F_EventScript_Door2

.global Silph_Co3F_EventScript_FloorSign
.global Silph_Co3F_EventScript_FloorSign
Silph_Co3F_EventScript_FloorSign::
goto SilphCo_3F_EventScript_FloorSign

.global Silph_Co3F_EventScript_Grunt
.global Silph_Co3F_EventScript_Grunt
Silph_Co3F_EventScript_Grunt::
goto SilphCo_3F_EventScript_Grunt

.global Silph_Co3F_EventScript_ItemHyperPotion
.global Silph_Co3F_EventScript_ItemHyperPotion
Silph_Co3F_EventScript_ItemHyperPotion::
goto SilphCo_3F_EventScript_ItemHyperPotion

.global Silph_Co3F_EventScript_Jose
.global Silph_Co3F_EventScript_Jose
Silph_Co3F_EventScript_Jose::
goto SilphCo_3F_EventScript_Jose

.global Silph_Co3F_EventScript_WorkerM
.global Silph_Co3F_EventScript_WorkerM
Silph_Co3F_EventScript_WorkerM::
goto SilphCo_3F_EventScript_WorkerM
