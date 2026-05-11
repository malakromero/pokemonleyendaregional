.global Ciudad_Carmin_Casa3_MapScripts
Ciudad_Carmin_Casa3_MapScripts::
	.byte 0

.global Ciudad_Carmin_Casa3_EventScript_Boy
Ciudad_Carmin_Casa3_EventScript_Boy::
	msgbox Ciudad_Carmin_Casa3_Text_PidgeyFlyLetterToSaffron, MSGBOX_NPC
	end

.global Ciudad_Carmin_Casa3_EventScript_Lass
Ciudad_Carmin_Casa3_EventScript_Lass::
	msgbox Ciudad_Carmin_Casa3_Text_SendMyPidgeyToUnionRoom, MSGBOX_NPC
	end

.global Ciudad_Carmin_Casa3_EventScript_Pidgey
Ciudad_Carmin_Casa3_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox Ciudad_Carmin_Casa3_Text_Pidgey
	waitmoncry
	release
	end

.global Ciudad_Carmin_Casa3_EventScript_Letter
Ciudad_Carmin_Casa3_EventScript_Letter::
	msgbox Ciudad_Carmin_Casa3_Text_DearPippiLetter, MSGBOX_SIGN
	end

.global Ciudad_Carmin_Casa3_Text_PidgeyFlyLetterToSaffron
Ciudad_Carmin_Casa3_Text_PidgeyFlyLetterToSaffron::
	.string "I'm getting my PIDGEY to fly a\n"
	.string "letter to SAFFRON in the north.$"

.global Ciudad_Carmin_Casa3_Text_Pidgey
Ciudad_Carmin_Casa3_Text_Pidgey::
	.string "PIDGEY: Kurukkoo!$"

.global Ciudad_Carmin_Casa3_Text_DearPippiLetter
Ciudad_Carmin_Casa3_Text_DearPippiLetter::
	.string "Dear PIPPI,\n"
	.string "I hope to see you soon.\p"
	.string "I heard SAFFRON has problems with\n"
	.string "TEAM ROCKET.\p"
	.string "VERMILION appears to be safe.$"

.global Ciudad_Carmin_Casa3_Text_SendMyPidgeyToUnionRoom
Ciudad_Carmin_Casa3_Text_SendMyPidgeyToUnionRoom::
	.string "I want to exchange MAIL with all\n"
	.string "sorts of people.\p"
	.string "I send my PIDGEY to a UNION ROOM\n"
	.string "to exchange MAIL for me.$"





