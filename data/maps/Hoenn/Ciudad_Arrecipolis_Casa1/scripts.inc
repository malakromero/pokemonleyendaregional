Ciudad_Arrecipolis_Casa1_MapScripts::
	.byte 0

Ciudad_Arrecipolis_Casa1_EventScript_BrickBreakBlackBelt::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_BRICK_BREAK, Ciudad_Arrecipolis_Casa1_EventScript_ReceivedBrickBreak
	msgbox Ciudad_Arrecipolis_Casa1_Text_DevelopedThisTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_BRICK_BREAK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_BRICK_BREAK
	msgbox Ciudad_Arrecipolis_Casa1_Text_ExplainBrickBreak, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_Casa1_EventScript_ReceivedBrickBreak::
	msgbox Ciudad_Arrecipolis_Casa1_Text_ExplainBrickBreak, MSGBOX_DEFAULT
	release
	end

Ciudad_Arrecipolis_Casa1_EventScript_Kecleon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_NORMAL
	msgbox Ciudad_Arrecipolis_Casa1_Text_Kecleon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ciudad_Arrecipolis_Casa1_Text_DevelopedThisTM:
	.string "For thirty years I've remained in\n"
	.string "SOOTOPOLIS honing my skills.\p"
	.string "I developed a shattering TM.\n"
	.string "I bequeath it to you!$"

Ciudad_Arrecipolis_Casa1_Text_ExplainBrickBreak:
	.string "TM31 contains BRICK BREAK! It's a move\n"
	.string "so horrible that I can't describe it.$"

Ciudad_Arrecipolis_Casa1_Text_Kecleon:
	.string "KECLEON: Puu puhyaah.$"

