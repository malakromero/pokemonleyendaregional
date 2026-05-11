.global Ciudad_Azafran_Mr_Psychics_Casa_MapScripts
Ciudad_Azafran_Mr_Psychics_Casa_MapScripts::
	.byte 0

.global Ciudad_Azafran_MrPsychicsCasa_EventScript_MrPsychic
Ciudad_Azafran_MrPsychicsCasa_EventScript_MrPsychic::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM29_FROM_MR_PSYCHIC, Ciudad_Azafran_MrPsychicsCasa_EventScript_AlreadyGotTM29
	msgbox Ciudad_Azafran_MrPsychicsCasa_Text_YouWantedThis
	checkitemspace ITEM_TM29
	goto_if_eq VAR_RESULT, FALSE, Ciudad_Azafran_MrPsychicsCasa_EventScript_NoRoomForTM29
	giveitem_msg Ciudad_Azafran_MrPsychicsCasa_Text_ReceivedTM29FromMrPsychic, ITEM_TM29
	msgbox Ciudad_Azafran_MrPsychicsCasa_Text_ExplainTM29
	setflag FLAG_GOT_TM29_FROM_MR_PSYCHIC
	release
	end

.global Ciudad_Azafran_MrPsychicsCasa_EventScript_NoRoomForTM29
Ciudad_Azafran_MrPsychicsCasa_EventScript_NoRoomForTM29::
	msgbox Ciudad_Azafran_MrPsychicsCasa_Text_YouveNoRoom
	release
	end

.global Ciudad_Azafran_MrPsychicsCasa_EventScript_AlreadyGotTM29
Ciudad_Azafran_MrPsychicsCasa_EventScript_AlreadyGotTM29::
	msgbox Ciudad_Azafran_MrPsychicsCasa_Text_ExplainTM29
	release
	end

.global Ciudad_Azafran_MrPsychicsCasa_Text_YouWantedThis
Ciudad_Azafran_MrPsychicsCasa_Text_YouWantedThis::
	.string "…Wait! Don't say a word!\p"
	.string "You wanted this!$"

.global Ciudad_Azafran_MrPsychicsCasa_Text_ReceivedTM29FromMrPsychic
Ciudad_Azafran_MrPsychicsCasa_Text_ReceivedTM29FromMrPsychic::
	.string "{PLAYER} received TM29\n"
	.string "from MR. PSYCHIC.$"

.global Ciudad_Azafran_MrPsychicsCasa_Text_ExplainTM29
Ciudad_Azafran_MrPsychicsCasa_Text_ExplainTM29::
	.string "You already know, don't you?\n"
	.string "TM29 is PSYCHIC.\p"
	.string "It's an attack that may also lower\n"
	.string "the target's special stats.$"

.global Ciudad_Azafran_MrPsychicsCasa_Text_YouveNoRoom
Ciudad_Azafran_MrPsychicsCasa_Text_YouveNoRoom::
	.string "Where do you plan to put this?\n"
	.string "You've no room.$"


.global Ciudad_Azafran_Mr_Psychics_Casa_EventScript_MrPsychic
.global Ciudad_Azafran_Mr_Psychics_Casa_EventScript_MrPsychic
Ciudad_Azafran_Mr_Psychics_Casa_EventScript_MrPsychic::
goto Ciudad_Azafran_MrPsychicsCasa_EventScript_MrPsychic
