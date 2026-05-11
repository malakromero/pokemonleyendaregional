.global Silph_Co4F_MapScripts
Silph_Co4F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_4F_OnLoad
	.byte 0

.global SilphCo_4F_OnLoad
SilphCo_4F_OnLoad::
	call_if_unset FLAG_SILPH_4F_DOOR_1, EventScript_Close4FDoor1
	call_if_unset FLAG_SILPH_4F_DOOR_2, EventScript_Close4FDoor2
	end

.global SilphCo_4F_EventScript_WorkerM
SilphCo_4F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_4F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_4F_Text_CantYouSeeImHiding
	release
	end

.global SilphCo_4F_EventScript_WorkerMRocketsGone
SilphCo_4F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_4F_Text_TeamRocketIsGone
	release
	end

.global SilphCo_4F_EventScript_FloorSign
SilphCo_4F_EventScript_FloorSign::
	msgbox SilphCo_4F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_4F_EventScript_Rodney
SilphCo_4F_EventScript_Rodney::
	trainerbattle_single TRAINER_SCIENTIST_RODNEY, SilphCo_4F_Text_RodneyIntro, SilphCo_4F_Text_RodneyDefeat
	msgbox SilphCo_4F_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_4F_EventScript_Grunt1
SilphCo_4F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_26, SilphCo_4F_Text_Grunt1Intro, SilphCo_4F_Text_Grunt1Defeat
	msgbox SilphCo_4F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_4F_EventScript_Grunt2
SilphCo_4F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_27, SilphCo_4F_Text_Grunt2Intro, SilphCo_4F_Text_Grunt2Defeat
	msgbox SilphCo_4F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_4F_Text_CantYouSeeImHiding
SilphCo_4F_Text_CantYouSeeImHiding::
	.string "Sssh!\n"
	.string "Can't you see I'm hiding?$"

.global SilphCo_4F_Text_TeamRocketIsGone
SilphCo_4F_Text_TeamRocketIsGone::
	.string "Huh?\n"
	.string "TEAM ROCKET is gone?$"

.global SilphCo_4F_Text_Grunt1Intro
SilphCo_4F_Text_Grunt1Intro::
	.string "TEAM ROCKET has taken control\n"
	.string "of SILPH CO.!$"

.global SilphCo_4F_Text_Grunt1Defeat
SilphCo_4F_Text_Grunt1Defeat::
	.string "Arrgh!$"

.global SilphCo_4F_Text_Grunt1PostBattle
SilphCo_4F_Text_Grunt1PostBattle::
	.string "Fwahahaha!\n"
	.string "My BOSS has been after this place!$"

.global SilphCo_4F_Text_RodneyIntro
SilphCo_4F_Text_RodneyIntro::
	.string "My POKéMON is my loyal servant.$"

.global SilphCo_4F_Text_RodneyDefeat
SilphCo_4F_Text_RodneyDefeat::
	.string "Darn!\n"
	.string "You weak POKéMON!$"

.global SilphCo_4F_Text_RodneyPostBattle
SilphCo_4F_Text_RodneyPostBattle::
	.string "The doors are electronically\n"
	.string "locked.\p"
	.string "It takes a CARD KEY to open the\n"
	.string "doors here.$"

.global SilphCo_4F_Text_Grunt2Intro
SilphCo_4F_Text_Grunt2Intro::
	.string "Intruder spotted!$"

.global SilphCo_4F_Text_Grunt2Defeat
SilphCo_4F_Text_Grunt2Defeat::
	.string "Who are you?$"

.global SilphCo_4F_Text_Grunt2PostBattle
SilphCo_4F_Text_Grunt2PostBattle::
	.string "I better tell the BOSS on 11F!$"

.global SilphCo_4F_Text_FloorSign
SilphCo_4F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "4F$"


.global Silph_Co4F_EventScript_Door1
.global Silph_Co4F_EventScript_Door1
Silph_Co4F_EventScript_Door1::
goto SilphCo_4F_EventScript_Door1

.global Silph_Co4F_EventScript_Door2
.global Silph_Co4F_EventScript_Door2
Silph_Co4F_EventScript_Door2::
goto SilphCo_4F_EventScript_Door2

.global Silph_Co4F_EventScript_FloorSign
.global Silph_Co4F_EventScript_FloorSign
Silph_Co4F_EventScript_FloorSign::
goto SilphCo_4F_EventScript_FloorSign

.global Silph_Co4F_EventScript_Grunt1
.global Silph_Co4F_EventScript_Grunt1
Silph_Co4F_EventScript_Grunt1::
goto SilphCo_4F_EventScript_Grunt1

.global Silph_Co4F_EventScript_Grunt2
.global Silph_Co4F_EventScript_Grunt2
Silph_Co4F_EventScript_Grunt2::
goto SilphCo_4F_EventScript_Grunt2

.global Silph_Co4F_EventScript_ItemEscapeRope
.global Silph_Co4F_EventScript_ItemEscapeRope
Silph_Co4F_EventScript_ItemEscapeRope::
goto SilphCo_4F_EventScript_ItemEscapeRope

.global Silph_Co4F_EventScript_ItemFullHeal
.global Silph_Co4F_EventScript_ItemFullHeal
Silph_Co4F_EventScript_ItemFullHeal::
goto SilphCo_4F_EventScript_ItemFullHeal

.global Silph_Co4F_EventScript_ItemMaxRevive
.global Silph_Co4F_EventScript_ItemMaxRevive
Silph_Co4F_EventScript_ItemMaxRevive::
goto SilphCo_4F_EventScript_ItemMaxRevive

.global Silph_Co4F_EventScript_ItemTM41
.global Silph_Co4F_EventScript_ItemTM41
Silph_Co4F_EventScript_ItemTM41::
goto SilphCo_4F_EventScript_ItemTM41

.global Silph_Co4F_EventScript_Rodney
.global Silph_Co4F_EventScript_Rodney
Silph_Co4F_EventScript_Rodney::
goto SilphCo_4F_EventScript_Rodney

.global Silph_Co4F_EventScript_WorkerM
.global Silph_Co4F_EventScript_WorkerM
Silph_Co4F_EventScript_WorkerM::
goto SilphCo_4F_EventScript_WorkerM
