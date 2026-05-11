.global Kanto_Zona_Safari_Secret_Casa_MapScripts
Kanto_Zona_Safari_Secret_Casa_MapScripts::
	.byte 0

.global SafariZone_SecretCasa_EventScript_Attendant
SafariZone_SecretCasa_EventScript_Attendant::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM03, SafariZone_SecretCasa_EventScript_ExplainSurf
	msgbox SafariZone_SecretCasa_Text_CongratsYouveWon
	checkitemspace ITEM_HM03
	goto_if_eq VAR_RESULT, FALSE, SafariZone_SecretCasa_EventScript_NoRoomForHM03
	giveitem_msg SafariZone_SecretCasa_Text_ReceivedHM03FromAttendant, ITEM_HM03
	msgbox SafariZone_SecretCasa_Text_ExplainSurf
	setflag FLAG_GOT_HM03
	release
	end

.global SafariZone_SecretCasa_EventScript_NoRoomForHM03
SafariZone_SecretCasa_EventScript_NoRoomForHM03::
	msgbox SafariZone_SecretCasa_Text_DontHaveRoomForPrize
	release
	end

.global SafariZone_SecretCasa_EventScript_ExplainSurf
SafariZone_SecretCasa_EventScript_ExplainSurf::
	msgbox SafariZone_SecretCasa_Text_ExplainSurf
	release
	end

.global SafariZone_SecretCasa_Text_CongratsYouveWon
SafariZone_SecretCasa_Text_CongratsYouveWon::
	.string "Ah! Finally!\p"
	.string "You're the first person to reach\n"
	.string "the SECRET HOUSE!\p"
	.string "Although I made a campaign\n"
	.string "for our grand opening,\p"
	.string "I was getting worried that no one\n"
	.string "would win our campaign prize.\p"
	.string "Congratulations!\n"
	.string "You have won!$"

.global SafariZone_SecretCasa_Text_ReceivedHM03FromAttendant
SafariZone_SecretCasa_Text_ReceivedHM03FromAttendant::
	.string "{PLAYER} received HM03\n"
	.string "from the attendant!$"

.global SafariZone_SecretCasa_Text_ExplainSurf
SafariZone_SecretCasa_Text_ExplainSurf::
	.string "HM03 is SURF.\p"
	.string "POKéMON will be able to ferry you\n"
	.string "across water using it.\p"
	.string "And, this HM isn't disposable, so\n"
	.string "you can use it over and over.\p"
	.string "You're super lucky for winning this\n"
	.string "fabulous prize!$"

.global SafariZone_SecretCasa_Text_DontHaveRoomForPrize
SafariZone_SecretCasa_Text_DontHaveRoomForPrize::
	.string "You don't have room for this\n"
	.string "fabulous prize!$"


.global Kanto_Zona_Safari_Secret_Casa_EventScript_Attendant
.global Kanto_Zona_Safari_Secret_Casa_EventScript_Attendant
Kanto_Zona_Safari_Secret_Casa_EventScript_Attendant::
goto SafariZone_SecretCasa_EventScript_Attendant
