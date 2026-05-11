Ciudad_Trigal_Bills_Familys_Casa_MapScripts::
	.byte 0


Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill::
	lock
	faceplayer
	goto_if_set FLAG_GOT_EEVEE_FROM_BILL, Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_2
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_5
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_4
Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_1:
	release
	return

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_2:
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_0
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_1

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_5:
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_2
	textcolor MSG_COLOR_SYS
	givemon SPECIES_EEVEE, 20, ITEM_NONE
	compare VAR_RESULT, 0
	goto_if_eq Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_9
	compare VAR_RESULT, 1
	goto_if_eq Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_10
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_PartyFull
Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_8:
	textcolor MSG_COLOR_PREV
	setflag FLAG_GOT_EEVEE_FROM_BILL
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_3
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_1

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_9:
	call Ciudad_Trigal_Bills_Familys_Casa_EventScript_ReceivedEeveeFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_14
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_8

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_10:
	call Ciudad_Trigal_Bills_Familys_Casa_EventScript_ReceivedEeveeFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_17
Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_16:
	call Common_EventScript_TransferredToPC
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_8

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_14:
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_8

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_17:
	call Common_EventScript_NameReceivedBoxMon
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_16


Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_PartyFull::
	textcolor MSG_COLOR_PREV
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_PartyFull_Text_0
	release
	return


Ciudad_Trigal_Bills_Familys_Casa_EventScript_ReceivedEeveeFanfare::
	bufferspeciesname 0, SPECIES_EEVEE
	playfanfare MUS_OBTAIN_ITEM
	message Ciudad_Trigal_Bills_Familys_Casa_EventScript_ReceivedEeveeFanfare_Text_0
	waitmessage
	waitfanfare
	return


Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom::
	lock
	faceplayer
	goto_if_set FLAG_MET_BILL_IN_ECRUTEAK, Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_2
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_Text_1
Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_1:
	release
	return

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_2:
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_Text_0
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_1


Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister::
	lock
	faceplayer
	goto_if_unset FLAG_PHONE_CARD_BILL, Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_2
	msgbox Ciudad_Trigal_Bills_Familys_Casa_Text_BillsSister_AfterPhoneNumber
Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_1:
	release
	return

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_2:
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_5
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_Text_2
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_1

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_5:
	waitse
	setflag FLAG_PHONE_CARD_BILL
	playfanfare MUS_REGISTER_PHONE
	textcolor MSG_COLOR_SYS
	msgbox Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_Text_1
	waitfanfare
	textcolor MSG_COLOR_PREV
	msgbox Ciudad_Trigal_Bills_Familys_Casa_Text_BillsSister_AfterPhoneNumber
	goto Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_1


Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_0:
	.string "BILL: My pop, he won't work. All he\n"
	.string "does is goof off all day long.\p"
	.string "He's getting to be a real headache…$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_1:
	.string "BILL: Hi, {PLAYER}!\n"
	.string "Do us a favor and take this EEVEE.\p"
	.string "It came over when I was adjusting\n"
	.string "the Network Machine uplink.\p"
	.string "Someone has to take care of it,\n"
	.string "but I don't like being outside.\p"
	.string "Can I count on you to play with\n"
	.string "it, {PLAYER}?$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_2:
	.string "BILL: I knew you'd come through!\n"
	.string "Way to go! You're the real deal!\p"
	.string "Okay, I'm counting on you.\n"
	.string "Take good care of it!$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_3:
	.string "BILL: PROF. ELM claims EEVEE may\n"
	.string "evolve in new and unknown ways.$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_Text_4:
	.string "Oh…\n"
	.string "Now what to do?$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_Bill_PartyFull_Text_0:
	.string "Whoa, wait.\n"
	.string "You can't carry any more POKéMON.$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_ReceivedEeveeFanfare_Text_0:
	.string "{PLAYER} received the {STR_VAR_1}\n"
	.string "from BILL.$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_Text_0:
	.string "My husband was once known as a\n"
	.string "POKéMANIAC. BILL must have taken\l"
	.string "after his father.$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsMom_Text_1:
	.string "Oh, you collect POKéMON?\n"
	.string "My son BILL is an expert collector.\p"
	.string "He just got called to the POKéMON\n"
	.string "CENTER in ECRUTEAK CITY.\p"
	.string "My husband went off to the GAME\n"
	.string "CORNER without being called…$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_Text_0:
	.string "Are you a TRAINER? I've got a\n"
	.string "useful phone number for you.\p"
	.string "Do you want it?$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_Text_1:
	.string "{PLAYER} recorded BILL's number.$"

Ciudad_Trigal_Bills_Familys_Casa_EventScript_BillsSister_Text_2:
	.string "My brother made the PC POKéMON\n"
	.string "storage system.\p"
	.string "I was going to give you BILL's\n"
	.string "number…$"

Ciudad_Trigal_Bills_Familys_Casa_Text_BillsSister_AfterPhoneNumber::
	.string "My big brother BILL made the PC\n"
	.string "POKéMON storage system.$"
