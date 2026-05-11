Seafloor_Cavern_Room1_MapScripts::
	.byte 0

Seafloor_Cavern_Room1_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_1, Seafloor_Cavern_Room1_Text_Grunt1Intro, Seafloor_Cavern_Room1_Text_Grunt1Defeat
	msgbox Seafloor_Cavern_Room1_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

Seafloor_Cavern_Room1_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_2, Seafloor_Cavern_Room1_Text_Grunt2Intro, Seafloor_Cavern_Room1_Text_Grunt2Defeat
	msgbox Seafloor_Cavern_Room1_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

Seafloor_Cavern_Room1_Text_Grunt1Intro:
	.string "We don't need a kid around!\n"
	.string "Go on home already!$"

Seafloor_Cavern_Room1_Text_Grunt1Defeat:
	.string "I want to go home…$"

Seafloor_Cavern_Room1_Text_Grunt1PostBattle:
	.string "I want to get a promotion so I can\n"
	.string "boss around the GRUNTS…$"

Seafloor_Cavern_Room1_Text_Grunt2Intro:
	.string "That submarine… It's tiny inside.\n"
	.string "I'm sore all over!$"

Seafloor_Cavern_Room1_Text_Grunt2Defeat:
	.string "Losing makes me sore!$"

Seafloor_Cavern_Room1_Text_Grunt2PostBattle:
	.string "That submarine we jacked, man,\n"
	.string "it's brutal as a ride.\l"
	.string "It's way too tight in there!$"

