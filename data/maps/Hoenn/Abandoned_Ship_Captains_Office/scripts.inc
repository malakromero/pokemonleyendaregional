Abandoned_Ship_Captains_Office_MapScripts::
	.byte 0

Abandoned_Ship_Captains_Office_EventScript_CaptSternAide::
	lock
	faceplayer
	goto_if_set FLAG_EXCHANGED_SCANNER, Abandoned_Ship_Captains_Office_EventScript_ThisIsSSCactus
	checkitem ITEM_SCANNER
	goto_if_eq VAR_RESULT, TRUE, Abandoned_Ship_Captains_Office_EventScript_CanYouDeliverScanner
	goto_if_set FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_2_SCANNER, Abandoned_Ship_Captains_Office_EventScript_ThisIsSSCactus
	msgbox Abandoned_Ship_Captains_Office_Text_NoSuccessFindingScanner, MSGBOX_DEFAULT
	release
	end

Abandoned_Ship_Captains_Office_EventScript_CanYouDeliverScanner::
	msgbox Abandoned_Ship_Captains_Office_Text_OhCanYouDeliverScanner, MSGBOX_DEFAULT
	release
	end

Abandoned_Ship_Captains_Office_EventScript_ThisIsSSCactus::
	msgbox Abandoned_Ship_Captains_Office_Text_ThisIsSSCactus, MSGBOX_DEFAULT
	release
	end

Abandoned_Ship_Captains_Office_Text_NoSuccessFindingScanner:
	.string "I'm investigating this ship on behalf\n"
	.string "of CAPT. STERN.\p"
	.string "He also asked me to find a SCANNER,\n"
	.string "but I haven't had any success…$"

Abandoned_Ship_Captains_Office_Text_OhCanYouDeliverScanner:
	.string "Oh! That's a SCANNER!\p"
	.string "Listen, can I get you to deliver that\n"
	.string "to CAPT. STERN?\p"
	.string "I want to investigate this ship a\n"
	.string "little more.$"

Abandoned_Ship_Captains_Office_Text_ThisIsSSCactus:
	.string "This ship is called S.S. CACTUS.\n"
	.string "It seems to be from an earlier era.$"

