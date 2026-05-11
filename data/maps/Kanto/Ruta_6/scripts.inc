.global Ruta_6_MapScripts
Ruta_6_MapScripts::
	.byte 0

.global Ruta6_EventScript_UndergroundPathSign
Ruta6_EventScript_UndergroundPathSign::
	msgbox Ruta6_Text_UndergroundPathSign, MSGBOX_SIGN
	end

.global Ruta6_Text_RickyIntro
Ruta6_Text_RickyIntro::
	.string "Who's there?\n"
	.string "Quit listening in on us!$"

.global Ruta6_Text_RickyDefeat
Ruta6_Text_RickyDefeat::
	.string "I just can't win!$"

.global Ruta6_Text_RickyPostBattle
Ruta6_Text_RickyPostBattle::
	.string "Whisper…\n"
	.string "Whisper…$"

.global Ruta6_Text_NancyIntro
Ruta6_Text_NancyIntro::
	.string "Excuse me!\n"
	.string "This is a private conversation!$"

.global Ruta6_Text_NancyDefeat
Ruta6_Text_NancyDefeat::
	.string "Ugh!\n"
	.string "I hate losing.$"

.global Ruta6_Text_NancyPostBattle
Ruta6_Text_NancyPostBattle::
	.string "Whisper…\n"
	.string "Whisper…$"

.global Ruta6_Text_KeigoIntro
Ruta6_Text_KeigoIntro::
	.string "There aren't many bugs out here.$"

.global Ruta6_Text_KeigoDefeat
Ruta6_Text_KeigoDefeat::
	.string "No!\n"
	.string "You're kidding!$"

.global Ruta6_Text_KeigoPostBattle
Ruta6_Text_KeigoPostBattle::
	.string "I like bugs, so I'm going back to\n"
	.string "VIRIDIAN FOREST.$"

.global Ruta6_Text_JeffIntro
Ruta6_Text_JeffIntro::
	.string "Huh?\n"
	.string "You want to talk to me?$"

.global Ruta6_Text_JeffDefeat
Ruta6_Text_JeffDefeat::
	.string "This stinks…\n"
	.string "I couldn't beat your challenge…$"

.global Ruta6_Text_JeffPostBattle
Ruta6_Text_JeffPostBattle::
	.string "I should bring more POKéMON with\n"
	.string "me. I'll feel safer that way.$"

.global Ruta6_Text_IsabelleIntro
Ruta6_Text_IsabelleIntro::
	.string "Me?\n"
	.string "Well, okay. I'll play!$"

.global Ruta6_Text_IsabelleDefeat
Ruta6_Text_IsabelleDefeat::
	.string "Things just didn't work…$"

.global Ruta6_Text_IsabellePostBattle
Ruta6_Text_IsabellePostBattle::
	.string "I want to get stronger.\n"
	.string "What's your secret?$"

.global Ruta6_Text_ElijahIntro
Ruta6_Text_ElijahIntro::
	.string "I've never seen you around.\n"
	.string "Are you good?$"

.global Ruta6_Text_ElijahDefeat
Ruta6_Text_ElijahDefeat::
	.string "You're too good!$"

.global Ruta6_Text_ElijahPostBattle
Ruta6_Text_ElijahPostBattle::
	.string "Are my POKéMON weak?\n"
	.string "Or, am I just bad?\l"
	.string "Which do you think?$"

.global Ruta6_Text_UndergroundPathSign
Ruta6_Text_UndergroundPathSign::
	.string "UNDERGROUND PATH\n"
	.string "CERULEAN CITY - VERMILION CITY$"


.global Ruta_6_EventScript_Keigo
Ruta_6_EventScript_Keigo::
	trainerbattle_single TRAINER_BUG_CATCHER_KEIGO, Ruta6_Text_KeigoIntro, Ruta6_Text_KeigoDefeat
	msgbox Ruta6_Text_KeigoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_6_EventScript_Ricky
Ruta_6_EventScript_Ricky::
	trainerbattle_single TRAINER_CAMPER_RICKY, Ruta6_Text_RickyIntro, Ruta6_Text_RickyDefeat
	msgbox Ruta6_Text_RickyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_6_EventScript_Nancy
Ruta_6_EventScript_Nancy::
	trainerbattle_single TRAINER_PICNICKER_NANCY, Ruta6_Text_NancyIntro, Ruta6_Text_NancyDefeat
	msgbox Ruta6_Text_NancyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_6_EventScript_Elijah
Ruta_6_EventScript_Elijah::
	trainerbattle_single TRAINER_BUG_CATCHER_ELIJAH, Ruta6_Text_ElijahIntro, Ruta6_Text_ElijahDefeat
	msgbox Ruta6_Text_ElijahPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_6_EventScript_Isabelle
Ruta_6_EventScript_Isabelle::
	trainerbattle_single TRAINER_PICNICKER_ISABELLE, Ruta6_Text_IsabelleIntro, Ruta6_Text_IsabelleDefeat
	msgbox Ruta6_Text_IsabellePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_6_EventScript_Jeff
Ruta_6_EventScript_Jeff::
	trainerbattle_single TRAINER_CAMPER_JEFF, Ruta6_Text_JeffIntro, Ruta6_Text_JeffDefeat
	msgbox Ruta6_Text_JeffPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_6_EventScript_UndergroundPathSign
.global Ruta_6_EventScript_UndergroundPathSign
Ruta_6_EventScript_UndergroundPathSign::
	goto Ruta6_EventScript_UndergroundPathSign

.global Ruta_6_EventScript_Keigo
.global Ruta_6_EventScript_Ricky
.global Ruta_6_EventScript_Nancy
.global Ruta_6_EventScript_Elijah
.global Ruta_6_EventScript_Isabelle
.global Ruta_6_EventScript_Jeff
