.global Seven_Isla_Tanoby_Ruins_MapScripts
Seven_Isla_Tanoby_Ruins_MapScripts::
	.byte 0

.global Seven_Isla_Tanoby_Ruins_EventScript_Brandon
Seven_Isla_Tanoby_Ruins_EventScript_Brandon::
	trainerbattle_single TRAINER_RUIN_MANIAC_BRANDON, Seven_Isla_TanobyRuins_Text_BrandonIntro, Seven_Isla_TanobyRuins_Text_BrandonDefeat
	msgbox Seven_Isla_TanobyRuins_Text_BrandonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Tanoby_Ruins_EventScript_Benjamin
Seven_Isla_Tanoby_Ruins_EventScript_Benjamin::
	trainerbattle_single TRAINER_RUIN_MANIAC_BENJAMIN, Seven_Isla_TanobyRuins_Text_BenjaminIntro, Seven_Isla_TanobyRuins_Text_BenjaminDefeat
	msgbox Seven_Isla_TanobyRuins_Text_BenjaminPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Tanoby_Ruins_EventScript_Edna
Seven_Isla_Tanoby_Ruins_EventScript_Edna::
	trainerbattle_single TRAINER_PAINTER_EDNA, Seven_Isla_TanobyRuins_Text_EdnaIntro, Seven_Isla_TanobyRuins_Text_EdnaDefeat
	msgbox Seven_Isla_TanobyRuins_Text_EdnaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_Tanoby_Ruins_EventScript_Clifford
Seven_Isla_Tanoby_Ruins_EventScript_Clifford::
	trainerbattle_single TRAINER_GENTLEMAN_CLIFFORD, Seven_Isla_TanobyRuins_Text_CliffordIntro, Seven_Isla_TanobyRuins_Text_CliffordDefeat
	msgbox Seven_Isla_TanobyRuins_Text_CliffordPostBattle, MSGBOX_AUTOCLOSE
	end

.global Seven_Isla_TanobyRuins_Text_BrandonIntro
Seven_Isla_TanobyRuins_Text_BrandonIntro::
	.string "Do you know anything about this\n"
	.string "stone chamber?$"

.global Seven_Isla_TanobyRuins_Text_BrandonDefeat
Seven_Isla_TanobyRuins_Text_BrandonDefeat::
	.string "That was uncalled for.\n"
	.string "You didn't have to be so rough.$"

.global Seven_Isla_TanobyRuins_Text_BrandonPostBattle
Seven_Isla_TanobyRuins_Text_BrandonPostBattle::
	.string "The TANOBY RUINS date back at\n"
	.string "least 1,500 years.\p"
	.string "But it's a baffling mystery as to\n"
	.string "why it was built in the first place.$"

.global Seven_Isla_TanobyRuins_Text_BenjaminIntro
Seven_Isla_TanobyRuins_Text_BenjaminIntro::
	.string "A mystic POKéMON is said to sleep\n"
	.string "inside here.$"

.global Seven_Isla_TanobyRuins_Text_BenjaminDefeat
Seven_Isla_TanobyRuins_Text_BenjaminDefeat::
	.string "I'm not much good in battle.$"

.global Seven_Isla_TanobyRuins_Text_BenjaminPostBattle
Seven_Isla_TanobyRuins_Text_BenjaminPostBattle::
	.string "I hear there are other ruins like\n"
	.string "the one here.\p"
	.string "Might they be the resting places\n"
	.string "of other mystic POKéMON?$"

.global Seven_Isla_TanobyRuins_Text_EdnaIntro
Seven_Isla_TanobyRuins_Text_EdnaIntro::
	.string "CLIFFORD is teaching me how to\n"
	.string "paint.$"

.global Seven_Isla_TanobyRuins_Text_EdnaDefeat
Seven_Isla_TanobyRuins_Text_EdnaDefeat::
	.string "We might get in trouble for being\n"
	.string "noisy here.$"

.global Seven_Isla_TanobyRuins_Text_EdnaPostBattle
Seven_Isla_TanobyRuins_Text_EdnaPostBattle::
	.string "I said that I wanted to paint an\n"
	.string "old building.\p"
	.string "So CLIFFORD brought me here.$"

.global Seven_Isla_TanobyRuins_Text_CliffordIntro
Seven_Isla_TanobyRuins_Text_CliffordIntro::
	.string "Today, in addition to our lesson,\n"
	.string "we came to see the chamber.$"

.global Seven_Isla_TanobyRuins_Text_CliffordDefeat
Seven_Isla_TanobyRuins_Text_CliffordDefeat::
	.string "My, how extraordinary.$"

.global Seven_Isla_TanobyRuins_Text_CliffordPostBattle
Seven_Isla_TanobyRuins_Text_CliffordPostBattle::
	.string "Ah, so you are studying POKéMON\n"
	.string "on your own…\p"
	.string "Yes, you certainly are quite the\n"
	.string "extraordinary person, indeed.$"
