.global Silph_Co2F_MapScripts
Silph_Co2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_2F_OnLoad
	.byte 0

.global SilphCo_2F_OnLoad
SilphCo_2F_OnLoad::
	call_if_unset FLAG_SILPH_2F_DOOR_1, EventScript_Close2FDoor1
	call_if_unset FLAG_SILPH_2F_DOOR_2, EventScript_Close2FDoor2
	end

.global SilphCo_2F_EventScript_ThunderWaveTutor
SilphCo_2F_EventScript_ThunderWaveTutor::
	goto EventScript_ThunderWaveTutor
	end

.global SilphCo_2F_EventScript_FloorSign
SilphCo_2F_EventScript_FloorSign::
	msgbox SilphCo_2F_Text_FloorSign, MSGBOX_SIGN
	end

.global SilphCo_2F_EventScript_Connor
SilphCo_2F_EventScript_Connor::
	trainerbattle_single TRAINER_SCIENTIST_CONNOR, SilphCo_2F_Text_ConnorIntro, SilphCo_2F_Text_ConnorDefeat
	msgbox SilphCo_2F_Text_ConnorPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_2F_EventScript_Jerry
SilphCo_2F_EventScript_Jerry::
	trainerbattle_single TRAINER_SCIENTIST_JERRY, SilphCo_2F_Text_JerryIntro, SilphCo_2F_Text_JerryDefeat
	msgbox SilphCo_2F_Text_JerryPostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_2F_EventScript_Grunt1
SilphCo_2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_23, SilphCo_2F_Text_Grunt1Intro, SilphCo_2F_Text_Grunt1Defeat
	msgbox SilphCo_2F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_2F_EventScript_Grunt2
SilphCo_2F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_24, SilphCo_2F_Text_Grunt2Intro, SilphCo_2F_Text_Grunt2Defeat
	msgbox SilphCo_2F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global SilphCo_2F_Text_ConnorIntro
SilphCo_2F_Text_ConnorIntro::
	.string "Help!\n"
	.string "I'm a SILPH employee.$"

.global SilphCo_2F_Text_ConnorDefeat
SilphCo_2F_Text_ConnorDefeat::
	.string "How did you know\n"
	.string "I was a ROCKET?$"

.global SilphCo_2F_Text_ConnorPostBattle
SilphCo_2F_Text_ConnorPostBattle::
	.string "I work for both SILPH and TEAM\n"
	.string "ROCKET.$"

.global SilphCo_2F_Text_JerryIntro
SilphCo_2F_Text_JerryIntro::
	.string "It's off-limits here!\n"
	.string "Go home!$"

.global SilphCo_2F_Text_JerryDefeat
SilphCo_2F_Text_JerryDefeat::
	.string "You're good.$"

.global SilphCo_2F_Text_JerryPostBattle
SilphCo_2F_Text_JerryPostBattle::
	.string "Can you solve the maze in here?\n"
	.string "It's not easy, I tell you!$"

.global SilphCo_2F_Text_Grunt1Intro
SilphCo_2F_Text_Grunt1Intro::
	.string "No kids are allowed in here!$"

.global SilphCo_2F_Text_Grunt1Defeat
SilphCo_2F_Text_Grunt1Defeat::
	.string "Tough!$"

.global SilphCo_2F_Text_Grunt1PostBattle
SilphCo_2F_Text_Grunt1PostBattle::
	.string "Diamond-shaped tiles are teleport\n"
	.string "blocks.\p"
	.string "They're transporters for this\n"
	.string "high-tech building.$"

.global SilphCo_2F_Text_Grunt2Intro
SilphCo_2F_Text_Grunt2Intro::
	.string "Hey, kid!\n"
	.string "What are you wandering here for?$"

.global SilphCo_2F_Text_Grunt2Defeat
SilphCo_2F_Text_Grunt2Defeat::
	.string "I goofed!$"

.global SilphCo_2F_Text_Grunt2PostBattle
SilphCo_2F_Text_Grunt2PostBattle::
	.string "SILPH CO. will be associated with\n"
	.string "TEAM ROCKET!$"

.global Text_ThunderWaveTeach
Text_ThunderWaveTeach::
	.string "Eeek!\n"
	.string "No! Stop! Help!\p"
	.string "Oh, you're not with TEAM ROCKET.\n"
	.string "I'm sorry, I thought…\p"
	.string "Will you forgive me if I teach\n"
	.string "you the THUNDER WAVE technique?$"

.global Text_ThunderWaveDeclined
Text_ThunderWaveDeclined::
	.string "Oh…\n"
	.string "But THUNDER WAVE is convenient…$"

.global Text_ThunderWaveWhichMon
Text_ThunderWaveWhichMon::
	.string "Which POKéMON should I teach\n"
	.string "THUNDER WAVE?$"

.global Text_ThunderWaveTaught
Text_ThunderWaveTaught::
	.string "THUNDER WAVE causes paralysis in\n"
	.string "the target POKéMON.\p"
	.string "A paralyzed POKéMON may be unable\n"
	.string "to move in battle.\p"
	.string "It's an ELECTRIC-type move, so it\n"
	.string "won't work on some POKéMON.$"

.global SilphCo_2F_Text_FloorSign
SilphCo_2F_Text_FloorSign::
	.string "SILPH CO. HEAD OFFICE\n"
	.string "2F$"


.global Silph_Co2F_EventScript_Connor
.global Silph_Co2F_EventScript_Connor
Silph_Co2F_EventScript_Connor::
goto SilphCo_2F_EventScript_Connor

.global Silph_Co2F_EventScript_Door1
.global Silph_Co2F_EventScript_Door1
Silph_Co2F_EventScript_Door1::
goto SilphCo_2F_EventScript_Door1

.global Silph_Co2F_EventScript_Door2
.global Silph_Co2F_EventScript_Door2
Silph_Co2F_EventScript_Door2::
goto SilphCo_2F_EventScript_Door2

.global Silph_Co2F_EventScript_FloorSign
.global Silph_Co2F_EventScript_FloorSign
Silph_Co2F_EventScript_FloorSign::
goto SilphCo_2F_EventScript_FloorSign

.global Silph_Co2F_EventScript_Grunt1
.global Silph_Co2F_EventScript_Grunt1
Silph_Co2F_EventScript_Grunt1::
goto SilphCo_2F_EventScript_Grunt1

.global Silph_Co2F_EventScript_Grunt2
.global Silph_Co2F_EventScript_Grunt2
Silph_Co2F_EventScript_Grunt2::
goto SilphCo_2F_EventScript_Grunt2

.global Silph_Co2F_EventScript_Jerry
.global Silph_Co2F_EventScript_Jerry
Silph_Co2F_EventScript_Jerry::
goto SilphCo_2F_EventScript_Jerry

.global Silph_Co2F_EventScript_ThunderWaveTutor
.global Silph_Co2F_EventScript_ThunderWaveTutor
Silph_Co2F_EventScript_ThunderWaveTutor::
goto SilphCo_2F_EventScript_ThunderWaveTutor
