.global Ciudad_Azafran_Casa_MapScripts
Ciudad_Azafran_Casa_MapScripts::
	.byte 0

.global Ciudad_Azafran_Casa_EventScript_Lass
Ciudad_Azafran_Casa_EventScript_Lass::
	msgbox Ciudad_Azafran_Casa_Text_DontLookAtMyLetter, MSGBOX_NPC
	end

.global Ciudad_Azafran_Casa_EventScript_Youngster
Ciudad_Azafran_Casa_EventScript_Youngster::
	msgbox Ciudad_Azafran_Casa_Text_GettingCopycatPokeDoll, MSGBOX_NPC
	end

.global Ciudad_Azafran_Casa_EventScript_Pidgey
Ciudad_Azafran_Casa_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox Ciudad_Azafran_Casa_Text_Pidgey
	waitmoncry
	release
	end

.global Ciudad_Azafran_Casa_EventScript_Letter
Ciudad_Azafran_Casa_EventScript_Letter::
	msgbox Ciudad_Azafran_Casa_Text_ExplainPPUp, MSGBOX_SIGN
	end

.global Ciudad_Azafran_Casa_Text_DontLookAtMyLetter
Ciudad_Azafran_Casa_Text_DontLookAtMyLetter::
	.string "…Thank you for writing.\n"
	.string "I hope to see you soon!\p"
	.string "…Hey!\n"
	.string "Don't look at my letter!$"

.global Ciudad_Azafran_Casa_Text_Pidgey
Ciudad_Azafran_Casa_Text_Pidgey::
	.string "PIDGEY: Kurukkoo!$"

.global Ciudad_Azafran_Casa_Text_GettingCopycatPokeDoll
Ciudad_Azafran_Casa_Text_GettingCopycatPokeDoll::
	.string "The COPYCAT is cute!\n"
	.string "I'm getting her a POKé DOLL.$"

.global Ciudad_Azafran_Casa_Text_ExplainPPUp
Ciudad_Azafran_Casa_Text_ExplainPPUp::
	.string "I was given a PP UP as a gift.\p"
	.string "It's used to increase the PP of\n"
	.string "a POKéMON's move.\p"
	.string "I should use it on a powerful move\n"
	.string "with only a few PP.$"





