Ciudad_Trigal_Dept_Store6F_MapScripts::
	.byte 0

Ciudad_Trigal_Dept_Store6F_EventScript_VendingMachine::
	.byte 0x6a @ lockall
	.byte 0x66
	.4byte Ciudad_Trigal_Dept_Store6F_Text_AVendingMachine
	.byte 0x69 @ waitmessage
	.byte 0x84, 0, 0, 0 @ showmoneybox
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink
	.byte 0x02 @ return

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink::
	.byte 0x45, 16, 0, 13, 0 @ multichoice (MULTI_VENDING_MACHINE = 13)
	.byte 0x21, 0, 0, 0, 0 @ compare VAR_0x8000, 0
	.byte 0x07, 1
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_3
	.byte 0x21, 0, 0, 1, 0 @ compare VAR_0x8000, 1
	.byte 0x07, 1
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_4
	.byte 0x21, 0, 0, 2, 0 @ compare VAR_0x8000, 2
	.byte 0x07, 1
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_5
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ExitVendingMachine
Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_1:
	.byte 0x11, 1, 0x80, 1, 0 @ checkmoney VAR_TEMP_1, 1
	.byte 0x21, 0, 0, 0, 0 @ compare VAR_RESULT, 0
	.byte 0x07, 1
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_8
	.byte 0x15, 0, 0x80, 1, 0 @ checkitemspace VAR_TEMP_0, 1
	.byte 0x21, 0, 0, 0, 0 @ compare VAR_RESULT, 0
	.byte 0x07, 1
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_11
	.byte 0x14, 1, 0x80, 1, 0 @ removemoney VAR_TEMP_1, 1
	.byte 0x83, 0, 0 @ updatemoneybox
	.byte 0x7b, 0, 0, 0, 0x80 @ bufferitemname 0, VAR_TEMP_0
	.byte 0x2e, 126, 0 @ playse SE_VEND (126)
	.byte 0x68, 0
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_Text_2 @ loadword 0
	.byte 0x67, 4 @ msgbox
	.byte 0x1a, 0, 0x80, 0, 0x80 @ copyvar VAR_TEMP_0, VAR_TEMP_0
	.byte 0x18, 0, 0x80, 1, 0 @ additem VAR_TEMP_0, 1
	.byte 0x7b, 1, 0, 0, 0x80 @ bufferitemname 1, VAR_TEMP_0
	.byte 0x7c, 2, 17, 0 @ bufferstdstring 2, 17 (STDSTRING_ITEMS)
	loadword 0, gText_PutItemInPocket
	.byte 0x67, 4
	.byte 0x66
	.4byte Ciudad_Trigal_Dept_Store6F_Text_AVendingMachine
	.byte 0x69
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink
Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_7:
	.byte 0x85 @ hidemoneybox
	.byte 0x6b @ releaseall
	.byte 0x02

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_3:
	.byte 0x19, 0, 0x80, 20, 0 @ setvar VAR_TEMP_0, ITEM_FRESH_WATER (20)
	.byte 0x19, 1, 0x80, 200, 0 @ setvar VAR_TEMP_1, 200
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_1

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_4:
	.byte 0x19, 0, 0x80, 21, 0 @ setvar VAR_TEMP_0, ITEM_SODA_POP (21)
	.byte 0x19, 1, 0x80, 44, 1 @ setvar VAR_TEMP_1, 300 (0x12C)
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_1

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_5:
	.byte 0x19, 0, 0x80, 22, 0 @ setvar VAR_TEMP_0, ITEM_LEMONADE (22)
	.byte 0x19, 1, 0x80, 94, 1 @ setvar VAR_TEMP_1, 350 (0x15E)
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_1

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_8:
	loadword 0, Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_Text_0
	.byte 0x67, 4
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_7

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_11:
	loadword 0, Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_Text_1
	.byte 0x67, 4
	.byte 0x06
	.4byte Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_7

Ciudad_Trigal_Dept_Store6F_EventScript_ExitVendingMachine::
	.byte 0x85
	.byte 0x6b
	.byte 0x02

Ciudad_Trigal_Dept_Store6F_EventScript_Boy::
	loadword 0, Ciudad_Trigal_Dept_Store6F_EventScript_Boy_Text_0
	.byte 0x67, 2 @ MSGBOX_NPC
	.byte 0x02

Ciudad_Trigal_Dept_Store6F_EventScript_Girl::
	loadword 0, Ciudad_Trigal_Dept_Store6F_EventScript_Girl_Text_0
	.byte 0x67, 2
	.byte 0x02

Ciudad_Trigal_Dept_Store6F_EventScript_FloorNumber::
	loadword 0, Ciudad_Trigal_Dept_Store6F_EventScript_FloorNumber_Text_0
	.byte 0x67, 3 @ MSGBOX_SIGN
	.byte 0x02

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_Text_0:
	.string "Oops, not enough money.$"

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_Text_1:
	.string "There's no more room for stuff.$"

Ciudad_Trigal_Dept_Store6F_EventScript_ChooseDrink_Text_2:
	.string "Clang!\n"
	.string "A can of {STR_VAR_1} popped out!$"

Ciudad_Trigal_Dept_Store6F_EventScript_Boy_Text_0:
	.string "If you're tired, try the vending\n"
	.string "machine's drinks.\p"
	.string "Your POKéMON will love them too.$"

Ciudad_Trigal_Dept_Store6F_EventScript_Girl_Text_0:
	.string "Do you listen to LUCKY CHANNEL?\p"
	.string "If you want to win, trade POKéMON\n"
	.string "with as many people as possible to\l"
	.string "get different ID numbers.$"

Ciudad_Trigal_Dept_Store6F_EventScript_FloorNumber_Text_0:
	.string "Take a Break from Shopping!\p"
	.string "6F TRANQUIL SQUARE$"

Ciudad_Trigal_Dept_Store6F_Text_AVendingMachine::
	.string "A vending machine!\n"
	.string "Here's the menu.$"
