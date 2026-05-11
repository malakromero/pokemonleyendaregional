Ruins_Of_Alph_Outside_MapScripts::
	.byte 0


Ruins_Of_Alph_Outside_EventScript_Boy1::
	msgbox Ruins_Of_Alph_Outside_EventScript_Boy1_Text_0, MSGBOX_NPC
	return


Ruins_Of_Alph_Outside_EventScript_Boy2::
	lock
	msgbox Ruins_Of_Alph_Outside_EventScript_Boy2_Text_0
	turnobject 1, DIR_NORTH
	release
	return


Ruins_Of_Alph_Outside_EventScript_ScaredMan::
	lock
	faceplayer
	goto_if_set FLAG_TALKED_TO_RUINS_COWARD, Ruins_Of_Alph_Outside_EventScript_ScaredMan_2
	msgbox Ruins_Of_Alph_Outside_EventScript_ScaredMan_Text_1
Ruins_Of_Alph_Outside_EventScript_ScaredMan_1:
	release
	return

Ruins_Of_Alph_Outside_EventScript_ScaredMan_2:
	msgbox Ruins_Of_Alph_Outside_EventScript_ScaredMan_Text_0
	goto Ruins_Of_Alph_Outside_EventScript_ScaredMan_1


Ruins_Of_Alph_Outside_EventScript_MysteryChamber::
	msgbox Ruins_Of_Alph_Outside_EventScript_MysteryChamber_Text_0, MSGBOX_SIGN
	return


Ruins_Of_Alph_Outside_EventScript_Welcome::
	msgbox Ruins_Of_Alph_Outside_EventScript_Welcome_Text_0, MSGBOX_SIGN
	return


Ruins_Of_Alph_Outside_EventScript_ResearchCenter::
	msgbox Ruins_Of_Alph_Outside_EventScript_ResearchCenter_Text_0, MSGBOX_SIGN
	return


Ruins_Of_Alph_Outside_EventScript_Boy1_Text_0:
	.string "There are many kinds of UNOWN, so\n"
	.string "we use them for our secret codes.$"

Ruins_Of_Alph_Outside_EventScript_Boy2_Text_0:
	.string "A… H… E… A… D…\n"
	.string "Hm?\p"
	.string "What?\n"
	.string "I'm decoding this message!$"

Ruins_Of_Alph_Outside_EventScript_ScaredMan_Text_0:
	.string "The RUINS hide a huge secret!\n"
	.string "…I think…$"

Ruins_Of_Alph_Outside_EventScript_ScaredMan_Text_1:
	.string "While exploring the RUINS, we\n"
	.string "suddenly noticed an odd presence.\p"
	.string "We all got scared and ran away.\n"
	.string "You should be careful, too.\p"
	.string "The RUINS hide a huge secret!\n"
	.string "…I think…$"

Ruins_Of_Alph_Outside_EventScript_MysteryChamber_Text_0:
	.string "MYSTERY STONE PANEL CHAMBER$"

Ruins_Of_Alph_Outside_EventScript_Welcome_Text_0:
	.string "RUINS OF ALPH\n"
	.string "VISITORS WELCOME$"

Ruins_Of_Alph_Outside_EventScript_ResearchCenter_Text_0:
	.string "RUINS OF ALPH RESEARCH CENTER\n"
	.string "THE AUTHORITY ON THE RUINS OF ALPH$"
