.global Silph_Co8F_MapScripts
Silph_Co8F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_8F_OnLoad
	.byte 0

.global SilphCo_8F_OnLoad
SilphCo_8F_OnLoad::
	call_if_unset FLAG_SILPH_8F_DOOR, EventScript_Close8FDoor
	end

.global SilphCo_8F_EventScript_WorkerM
SilphCo_8F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_8F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_8F_Text_WonderIfSilphIsFinished
	release
	end

.global SilphCo_8F_EventScript_WorkerMRocketsGone
SilphCo_8F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_8F_Text_ThanksForSavingUs
	release
	end

.global SilphCo_8F_EventScript_FloorSign
SilphCo_8F_EventScript_FloorSign::
	msgbox SilphCo_8F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_8F_EventScript_Parker
SilphCo_8F_EventScript_Parker::
	trainerbattle_single TRAINER_SCIENTIST_PARKER, SilphCo_8F_Text_ParkerIntro, SilphCo_8F_Text_ParkerDefeat
	msgbox SilphCo_8F_Text_ParkerPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_8F_EventScript_Grunt1
SilphCo_8F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_32, SilphCo_8F_Text_Grunt1Intro, SilphCo_8F_Text_Grunt1Defeat
	msgbox SilphCo_8F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_8F_EventScript_Grunt2
SilphCo_8F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_36, SilphCo_8F_Text_Grunt2Intro, SilphCo_8F_Text_Grunt2Defeat
	msgbox SilphCo_8F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_8F_Text_WonderIfSilphIsFinished
SilphCo_8F_Text_WonderIfSilphIsFinished::
	.string "I wonder if SILPH is finished…$"

.global SilphCo_8F_Text_ThanksForSavingUs
SilphCo_8F_Text_ThanksForSavingUs::
	.string "Thanks for saving us!$"

.global SilphCo_8F_Text_Grunt1Intro
SilphCo_8F_Text_Grunt1Intro::
	.string "That's as far as you'll go!$"

.global SilphCo_8F_Text_Grunt1Defeat
SilphCo_8F_Text_Grunt1Defeat::
	.string "Not enough grit!$"

.global SilphCo_8F_Text_Grunt1PostBattle
SilphCo_8F_Text_Grunt1PostBattle::
	.string "If you don't turn back…\n"
	.string "I'll call for backup!$"

.global SilphCo_8F_Text_ParkerIntro
SilphCo_8F_Text_ParkerIntro::
	.string "You're causing us problems!$"

.global SilphCo_8F_Text_ParkerDefeat
SilphCo_8F_Text_ParkerDefeat::
	.string "Huh?\n"
	.string "I lost?$"

.global SilphCo_8F_Text_ParkerPostBattle
SilphCo_8F_Text_ParkerPostBattle::
	.string "So, what do you think of SILPH\n"
	.string "BUILDING's maze?$"

.global SilphCo_8F_Text_Grunt2Intro
SilphCo_8F_Text_Grunt2Intro::
	.string "I am one of the four ROCKET\n"
	.string "BROTHERS!$"

.global SilphCo_8F_Text_Grunt2Defeat
SilphCo_8F_Text_Grunt2Defeat::
	.string "Whoo!\n"
	.string "Oh, Brothers!$"

.global SilphCo_8F_Text_Grunt2PostBattle
SilphCo_8F_Text_Grunt2PostBattle::
	.string "I'll leave you up to my brothers.$"

.global SilphCo_8F_Text_FloorSign
SilphCo_8F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "8F$"

.global SilphCo_8F_Text_ToRocketBossMonsAreTools
SilphCo_8F_Text_ToRocketBossMonsAreTools::
	.string "TEAM ROCKET's BOSS is terribly\n"
	.string "cruel!\p"
	.string "To him, POKéMON are just tools to\n"
	.string "be used.\p"
	.string "What will happen if that tyrant\n"
	.string "takes over our company…$"

.global Silph_Co8F_EventScript_Door
.global Silph_Co8F_EventScript_Door
Silph_Co8F_EventScript_Door::
goto SilphCo_8F_EventScript_Door

.global Silph_Co8F_EventScript_FloorSign
.global Silph_Co8F_EventScript_FloorSign
Silph_Co8F_EventScript_FloorSign::
goto SilphCo_8F_EventScript_FloorSign

.global Silph_Co8F_EventScript_Grunt1
.global Silph_Co8F_EventScript_Grunt1
Silph_Co8F_EventScript_Grunt1::
goto SilphCo_8F_EventScript_Grunt1

.global Silph_Co8F_EventScript_Grunt2
.global Silph_Co8F_EventScript_Grunt2
Silph_Co8F_EventScript_Grunt2::
goto SilphCo_8F_EventScript_Grunt2

.global Silph_Co8F_EventScript_ItemIron
.global Silph_Co8F_EventScript_ItemIron
Silph_Co8F_EventScript_ItemIron::
goto SilphCo_8F_EventScript_ItemIron

.global Silph_Co8F_EventScript_Parker
.global Silph_Co8F_EventScript_Parker
Silph_Co8F_EventScript_Parker::
goto SilphCo_8F_EventScript_Parker

.global Silph_Co8F_EventScript_Scientist
.global Silph_Co8F_EventScript_Scientist
Silph_Co8F_EventScript_Scientist::
goto SilphCo_8F_EventScript_Scientist

.global Silph_Co8F_EventScript_WorkerM
.global Silph_Co8F_EventScript_WorkerM
Silph_Co8F_EventScript_WorkerM::
goto SilphCo_8F_EventScript_WorkerM

.global SilphCo_8F_EventScript_Scientist
SilphCo_8F_EventScript_Scientist::
	msgbox SilphCo_8F_Text_ToRocketBossMonsAreTools, MSGBOX_NPC
	end
