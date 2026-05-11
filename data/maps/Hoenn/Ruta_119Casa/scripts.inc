Ruta_119Casa_MapScripts::
	.byte 0

Ruta_119Casa_EventScript_Woman::
	msgbox Ruta_119Casa_Text_RumorAboutCaveOfOrigin, MSGBOX_NPC
	end

Ruta_119Casa_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Ruta_119Casa_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ruta_119Casa_Text_RumorAboutCaveOfOrigin:
	.string "I heard about a cave called the CAVE\n"
	.string "OF ORIGIN.\p"
	.string "People rumor that the spirits of\n"
	.string "POKéMON are revived there. Could\l"
	.string "something like that really happen?$"

Ruta_119Casa_Text_Wingull:
	.string "WINGULL: Pihyoh!$"

