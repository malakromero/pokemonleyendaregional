.global Silph_Co6F_MapScripts
Silph_Co6F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_6F_OnLoad
	.byte 0

.global SilphCo_6F_OnLoad
SilphCo_6F_OnLoad::
	call_if_unset FLAG_SILPH_6F_DOOR, EventScript_Close6FDoor
	end

.global SilphCo_6F_EventScript_WorkerM2
SilphCo_6F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_6F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_6F_Text_TargetedSilphForOurMonProducts
	release
	end

.global SilphCo_6F_EventScript_WorkerM2RocketsGone
SilphCo_6F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder
	release
	end

.global SilphCo_6F_EventScript_WorkerM3
SilphCo_6F_EventScript_WorkerM3::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_6F_EventScript_WorkerM3RocketsGone
	msgbox SilphCo_6F_Text_RocketsTookOverBuilding
	release
	end

.global SilphCo_6F_EventScript_WorkerM3RocketsGone
SilphCo_6F_EventScript_WorkerM3RocketsGone::
	msgbox SilphCo_6F_Text_BetterGetBackToWork
	release
	end

.global SilphCo_6F_EventScript_WorkerM1
SilphCo_6F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_6F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_6F_Text_HelpMePlease
	release
	end

.global SilphCo_6F_EventScript_WorkerM1RocketsGone
SilphCo_6F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_6F_Text_WeGotEngaged
	release
	end

.global SilphCo_6F_EventScript_WorkerF1
SilphCo_6F_EventScript_WorkerF1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_6F_EventScript_WorkerF1RocketsGone
	msgbox SilphCo_6F_Text_ThatManIsSuchACoward
	release
	end

.global SilphCo_6F_EventScript_WorkerF1RocketsGone
SilphCo_6F_EventScript_WorkerF1RocketsGone::
	msgbox SilphCo_6F_Text_NeedsMeToLookAfterHim
	release
	end

.global SilphCo_6F_EventScript_WorkerF2
SilphCo_6F_EventScript_WorkerF2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11_F, 1, SilphCo_6F_EventScript_WorkerF2RocketsGone
	msgbox SilphCo_6F_Text_RocketsTryingToConquerWorld
	release
	end

.global SilphCo_6F_EventScript_WorkerF2RocketsGone
SilphCo_6F_EventScript_WorkerF2RocketsGone::
	msgbox SilphCo_6F_Text_RocketsRanAwayBecauseOfYou
	release
	end

.global SilphCo_6F_EventScript_FloorSign
SilphCo_6F_EventScript_FloorSign::
	msgbox SilphCo_6F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_6F_EventScript_Taylor
SilphCo_6F_EventScript_Taylor::
	trainerbattle_single TRAINER_SCIENTIST_TAYLOR, SilphCo_6F_Text_TaylorIntro, SilphCo_6F_Text_TaylorDefeat
	msgbox SilphCo_6F_Text_TaylorPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_6F_EventScript_Grunt1
SilphCo_6F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_30, SilphCo_6F_Text_Grunt1Intro, SilphCo_6F_Text_Grunt1Defeat
	msgbox SilphCo_6F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_6F_EventScript_Grunt2
SilphCo_6F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_31, SilphCo_6F_Text_Grunt2Intro, SilphCo_6F_Text_Grunt2Defeat
	msgbox SilphCo_6F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_6F_Text_RocketsTookOverBuilding
SilphCo_6F_Text_RocketsTookOverBuilding::
	.string "The ROCKETS came and took over\n"
	.string "the building!$"

.global SilphCo_6F_Text_BetterGetBackToWork
SilphCo_6F_Text_BetterGetBackToWork::
	.string "Well, better get back to work.$"

.global SilphCo_6F_Text_HelpMePlease
SilphCo_6F_Text_HelpMePlease::
	.string "Oh dear, oh dear.\n"
	.string "Help me, please!$"

.global SilphCo_6F_Text_WeGotEngaged
SilphCo_6F_Text_WeGotEngaged::
	.string "We got engaged.\n"
	.string "Heheh!$"

.global SilphCo_6F_Text_ThatManIsSuchACoward
SilphCo_6F_Text_ThatManIsSuchACoward::
	.string "That man next to me…\n"
	.string "He's such a coward!$"

.global SilphCo_6F_Text_NeedsMeToLookAfterHim
SilphCo_6F_Text_NeedsMeToLookAfterHim::
	.string "He's so helpless, he needed\n"
	.string "someone like me to look after him.$"

.global SilphCo_6F_Text_RocketsTryingToConquerWorld
SilphCo_6F_Text_RocketsTryingToConquerWorld::
	.string "TEAM ROCKET is trying to conquer\n"
	.string "the world with POKéMON.$"

.global SilphCo_6F_Text_RocketsRanAwayBecauseOfYou
SilphCo_6F_Text_RocketsRanAwayBecauseOfYou::
	.string "TEAM ROCKET ran away, and it's all\n"
	.string "because of you!$"

.global SilphCo_6F_Text_TargetedSilphForOurMonProducts
SilphCo_6F_Text_TargetedSilphForOurMonProducts::
	.string "They must have targeted SILPH for\n"
	.string "our POKéMON products.$"

.global SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder
SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder::
	.string "Come work for SILPH when you\n"
	.string "get older.$"

.global SilphCo_6F_Text_Grunt1Intro
SilphCo_6F_Text_Grunt1Intro::
	.string "I am one of the four ROCKET\n"
	.string "BROTHERS!$"

.global SilphCo_6F_Text_Grunt1Defeat
SilphCo_6F_Text_Grunt1Defeat::
	.string "Flame out!$"

.global SilphCo_6F_Text_Grunt1PostBattle
SilphCo_6F_Text_Grunt1PostBattle::
	.string "No matter!\n"
	.string "My brothers will avenge me!$"

.global SilphCo_6F_Text_TaylorIntro
SilphCo_6F_Text_TaylorIntro::
	.string "That rotten PRESIDENT!\p"
	.string "Serves him right for shipping me\n"
	.string "off to the TIKSI BRANCH!\p"
	.string "That's why TEAM ROCKET came after\n"
	.string "us, I'm sure of it!$"

.global SilphCo_6F_Text_TaylorDefeat
SilphCo_6F_Text_TaylorDefeat::
	.string "Shoot!$"

.global SilphCo_6F_Text_TaylorPostBattle
SilphCo_6F_Text_TaylorPostBattle::
	.string "TIKSI BRANCH?\n"
	.string "It's in Russian no-man's-land!$"

.global SilphCo_6F_Text_Grunt2Intro
SilphCo_6F_Text_Grunt2Intro::
	.string "You dare betray TEAM ROCKET?$"

.global SilphCo_6F_Text_Grunt2Defeat
SilphCo_6F_Text_Grunt2Defeat::
	.string "You traitor!$"

.global SilphCo_6F_Text_Grunt2PostBattle
SilphCo_6F_Text_Grunt2PostBattle::
	.string "If you stand for justice, you\n"
	.string "betray us bad guys!$"

.global SilphCo_6F_Text_FloorSign
SilphCo_6F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "6F$"


.global Silph_Co6F_EventScript_Door
.global Silph_Co6F_EventScript_Door
Silph_Co6F_EventScript_Door::
goto SilphCo_6F_EventScript_Door

.global Silph_Co6F_EventScript_FloorSign
.global Silph_Co6F_EventScript_FloorSign
Silph_Co6F_EventScript_FloorSign::
goto SilphCo_6F_EventScript_FloorSign

.global Silph_Co6F_EventScript_Grunt1
.global Silph_Co6F_EventScript_Grunt1
Silph_Co6F_EventScript_Grunt1::
goto SilphCo_6F_EventScript_Grunt1

.global Silph_Co6F_EventScript_Grunt2
.global Silph_Co6F_EventScript_Grunt2
Silph_Co6F_EventScript_Grunt2::
goto SilphCo_6F_EventScript_Grunt2

.global Silph_Co6F_EventScript_ItemHPUp
.global Silph_Co6F_EventScript_ItemHPUp
Silph_Co6F_EventScript_ItemHPUp::
goto SilphCo_6F_EventScript_ItemHPUp

.global Silph_Co6F_EventScript_ItemXSpecial
.global Silph_Co6F_EventScript_ItemXSpecial
Silph_Co6F_EventScript_ItemXSpecial::
goto SilphCo_6F_EventScript_ItemXSpecial

.global Silph_Co6F_EventScript_Taylor
.global Silph_Co6F_EventScript_Taylor
Silph_Co6F_EventScript_Taylor::
goto SilphCo_6F_EventScript_Taylor

.global Silph_Co6F_EventScript_WorkerF1
.global Silph_Co6F_EventScript_WorkerF1
Silph_Co6F_EventScript_WorkerF1::
goto SilphCo_6F_EventScript_WorkerF1

.global Silph_Co6F_EventScript_WorkerF2
.global Silph_Co6F_EventScript_WorkerF2
Silph_Co6F_EventScript_WorkerF2::
goto SilphCo_6F_EventScript_WorkerF2

.global Silph_Co6F_EventScript_WorkerM1
.global Silph_Co6F_EventScript_WorkerM1
Silph_Co6F_EventScript_WorkerM1::
goto SilphCo_6F_EventScript_WorkerM1

.global Silph_Co6F_EventScript_WorkerM2
.global Silph_Co6F_EventScript_WorkerM2
Silph_Co6F_EventScript_WorkerM2::
goto SilphCo_6F_EventScript_WorkerM2

.global Silph_Co6F_EventScript_WorkerM3
.global Silph_Co6F_EventScript_WorkerM3
Silph_Co6F_EventScript_WorkerM3::
goto SilphCo_6F_EventScript_WorkerM3
