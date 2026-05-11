Ciudad_Calagua_Casa2_MapScripts::
	.byte 0

Ciudad_Calagua_Casa2_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_REST, Ciudad_Calagua_Casa2_EventScript_ReceivedRest
	msgbox Ciudad_Calagua_Casa2_Text_NotAwakeYetHaveThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_REST
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_REST
	msgbox Ciudad_Calagua_Casa2_Text_SleepIsEssential, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Casa2_EventScript_ReceivedRest::
	msgbox Ciudad_Calagua_Casa2_Text_SleepIsEssential, MSGBOX_DEFAULT
	release
	end

Ciudad_Calagua_Casa2_Text_NotAwakeYetHaveThis:
	.string "Huh? What? What's that?\p"
	.string "I'm not near awake yet…\n"
	.string "You can have this…$"

Ciudad_Calagua_Casa2_Text_SleepIsEssential:
	.string "Yawn…\p"
	.string "Sleep is essential for good health…\n"
	.string "Sleep and regain health…$"
