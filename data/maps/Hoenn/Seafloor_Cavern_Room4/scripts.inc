Seafloor_Cavern_Room4_MapScripts::
	.byte 0

Seafloor_Cavern_Room4_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_3, Seafloor_Cavern_Room4_Text_Grunt3Intro, Seafloor_Cavern_Room4_Text_Grunt3Defeat
	msgbox Seafloor_Cavern_Room4_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

Seafloor_Cavern_Room4_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_4, Seafloor_Cavern_Room4_Text_Grunt4Intro, Seafloor_Cavern_Room4_Text_Grunt4Defeat
	msgbox Seafloor_Cavern_Room4_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

Seafloor_Cavern_Room4_Text_Grunt3Intro:
	.string "Who are you?\n"
	.string "Where did you come in from?$"

Seafloor_Cavern_Room4_Text_Grunt3Defeat:
	.string "Lost it…$"

Seafloor_Cavern_Room4_Text_Grunt3PostBattle:
	.string "I can't find the way out!\p"
	.string "I'm not afraid. Don't get me wrong!$"

Seafloor_Cavern_Room4_Text_Grunt4Intro:
	.string "Who are you?\n"
	.string "Where do you think you're going?$"

Seafloor_Cavern_Room4_Text_Grunt4Defeat:
	.string "I failed to win!$"

Seafloor_Cavern_Room4_Text_Grunt4PostBattle:
	.string "My partner forgot the map in that\n"
	.string "submarine!\p"
	.string "How's that for being useless?$"

