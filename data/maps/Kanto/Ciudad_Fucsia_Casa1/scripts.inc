.global Ciudad_Fucsia_Casa1_MapScripts
Ciudad_Fucsia_Casa1_MapScripts::
	.byte 0

.global FuchsiaCity_Casa1_EventScript_Woman
FuchsiaCity_Casa1_EventScript_Woman::
	msgbox FuchsiaCity_Casa1_Text_WardenIsOldHasFalseTeeth, MSGBOX_NPC
	end

.global FuchsiaCity_Casa1_EventScript_OldMan
FuchsiaCity_Casa1_EventScript_OldMan::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 2
	msgbox FuchsiaCity_Casa1_Text_BillIsMyGrandson
	release
	end

.global FuchsiaCity_Casa1_EventScript_LittleBoy
FuchsiaCity_Casa1_EventScript_LittleBoy::
	msgbox FuchsiaCity_Casa1_Text_BillFilesHisOwnMonData, MSGBOX_NPC
	end

.global FuchsiaCity_Casa1_Text_WardenIsOldHasFalseTeeth
FuchsiaCity_Casa1_Text_WardenIsOldHasFalseTeeth::
	.string "The SAFARI ZONE's WARDEN is old, \n"
	.string "but he's still very much active.\p"
	.string "All his teeth are false, though.$"

.global FuchsiaCity_Casa1_Text_BillIsMyGrandson
FuchsiaCity_Casa1_Text_BillIsMyGrandson::
	.string "Hmm?\n"
	.string "You've met BILL?\p"
	.string "He's my grandson!\p"
	.string "He always liked collecting things,\n"
	.string "even as a child!$"

.global FuchsiaCity_Casa1_Text_BillFilesHisOwnMonData
FuchsiaCity_Casa1_Text_BillFilesHisOwnMonData::
	.string "BILL files his own POKéMON data on\n"
	.string "his PC.\p"
	.string "Did he show you?$"


.global Ciudad_Fucsia_Casa1_EventScript_Woman
.global Ciudad_Fucsia_Casa1_EventScript_Woman
Ciudad_Fucsia_Casa1_EventScript_Woman::
	goto FuchsiaCity_Casa1_EventScript_Woman

.global Ciudad_Fucsia_Casa1_EventScript_OldMan
.global Ciudad_Fucsia_Casa1_EventScript_OldMan
Ciudad_Fucsia_Casa1_EventScript_OldMan::
	goto FuchsiaCity_Casa1_EventScript_OldMan

.global Ciudad_Fucsia_Casa1_EventScript_LittleBoy
.global Ciudad_Fucsia_Casa1_EventScript_LittleBoy
Ciudad_Fucsia_Casa1_EventScript_LittleBoy::
	goto FuchsiaCity_Casa1_EventScript_LittleBoy
