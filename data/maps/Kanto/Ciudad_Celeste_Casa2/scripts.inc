.global Ciudad_Celeste_Casa2_MapScripts
Ciudad_Celeste_Casa2_MapScripts::
	.byte 0

.global Ciudad_Celeste_Casa2_EventScript_Hiker
Ciudad_Celeste_Casa2_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM28_FROM_ROCKET, Ciudad_Celeste_Casa2_EventScript_HikerGotTM28
	msgbox Ciudad_Celeste_Casa2_Text_RocketsStoleTMForDig
	release
	end

.global Ciudad_Celeste_Casa2_EventScript_HikerGotTM28
Ciudad_Celeste_Casa2_EventScript_HikerGotTM28::
	msgbox Ciudad_Celeste_Casa2_Text_TeachDiglettDigWithoutTM
	release
	end

.global Ciudad_Celeste_Casa2_EventScript_Lass
Ciudad_Celeste_Casa2_EventScript_Lass::
	msgbox Ciudad_Celeste_Casa2_Text_TeamRocketTryingToDigIntoNoGood, MSGBOX_NPC
	end

.global Ciudad_Celeste_Casa2_EventScript_WallHole
Ciudad_Celeste_Casa2_EventScript_WallHole::
	msgbox Ciudad_Celeste_Casa2_Text_TeamRocketLeftWayOut, MSGBOX_SIGN
	end

.global Ciudad_Celeste_Casa2_Text_RocketsStoleTMForDig
Ciudad_Celeste_Casa2_Text_RocketsStoleTMForDig::
	.string "Those miserable ROCKETS!\p"
	.string "Look what they've done to my\n"
	.string "house!\p"
	.string "They stole a TM for teaching\n"
	.string "POKéMON how to DIG holes!\p"
	.string "I was going to use it on a\n"
	.string "MANKEY or a SANDSHREW…\p"
	.string "That cost me a bundle, it did!$"

.global Ciudad_Celeste_Casa2_Text_TeachDiglettDigWithoutTM
Ciudad_Celeste_Casa2_Text_TeachDiglettDigWithoutTM::
	.string "I figure what's lost is lost.\p"
	.string "I decided to teach DIGLETT how to\n"
	.string "DIG without a TM.$"

.global Ciudad_Celeste_Casa2_Text_TeamRocketTryingToDigIntoNoGood
Ciudad_Celeste_Casa2_Text_TeamRocketTryingToDigIntoNoGood::
	.string "TEAM ROCKET must be trying to DIG\n"
	.string "their way into no good!$"

.global Ciudad_Celeste_Casa2_Text_TeamRocketLeftWayOut
Ciudad_Celeste_Casa2_Text_TeamRocketLeftWayOut::
	.string "TEAM ROCKET left a way out!$"




