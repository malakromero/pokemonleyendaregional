Granite_Cave_Stevens_Room_MapScripts::
	.byte 0

Granite_Cave_Stevens_Room_EventScript_Steven::
	lock
	faceplayer
	msgbox Granite_Cave_Stevens_Room_Text_ImStevenLetterForMe, MSGBOX_DEFAULT
	setvar VAR_0x8004, ITEM_LETTER
	call Common_EventScript_PlayerHandedOverTheItem
	setflag FLAG_DELIVERED_STEVEN_LETTER
	msgbox Granite_Cave_Stevens_Room_Text_ThankYouTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_STEEL_WING
	call_if_eq VAR_RESULT, FALSE, Granite_Cave_Stevens_Room_EventScript_BagFull
	msgbox Granite_Cave_Stevens_Room_Text_CouldBecomeChampionLetsRegister, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox Granite_Cave_Stevens_Room_Text_RegisteredSteven, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_REGISTERED_STEVEN_POKENAV
	msgbox Granite_Cave_Stevens_Room_Text_IveGotToHurryAlong, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, Granite_Cave_Stevens_Room_EventScript_StevenExitNorth
	call_if_eq VAR_FACING, DIR_SOUTH, Granite_Cave_Stevens_Room_EventScript_StevenExitSouth
	call_if_eq VAR_FACING, DIR_WEST, Granite_Cave_Stevens_Room_EventScript_StevenExitWestEast
	call_if_eq VAR_FACING, DIR_EAST, Granite_Cave_Stevens_Room_EventScript_StevenExitWestEast
	playse SE_EXIT
	removeobject LOCALID_GRANITE_CAVE_STEVEN
	release
	end

Granite_Cave_Stevens_Room_EventScript_StevenExitNorth::
	applymovement LOCALID_GRANITE_CAVE_STEVEN, Granite_Cave_Stevens_Room_Movement_StevenExit
	waitmovement 0
	return

Granite_Cave_Stevens_Room_EventScript_StevenExitWestEast::
	applymovement LOCALID_PLAYER, Granite_Cave_Stevens_Room_Movement_PlayerTurnTowardExit
	applymovement LOCALID_GRANITE_CAVE_STEVEN, Granite_Cave_Stevens_Room_Movement_StevenExit
	waitmovement 0
	return

Granite_Cave_Stevens_Room_EventScript_StevenExitSouth::
	applymovement LOCALID_PLAYER, Granite_Cave_Stevens_Room_Movement_PlayerTurnTowardExit
	applymovement LOCALID_GRANITE_CAVE_STEVEN, Granite_Cave_Stevens_Room_Movement_StevenExitSouth
	waitmovement 0
	return

Granite_Cave_Stevens_Room_EventScript_BagFull::
	msgbox Granite_Cave_Stevens_Room_Text_OhBagIsFull, MSGBOX_DEFAULT
	return

Granite_Cave_Stevens_Room_Movement_StevenExit:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	step_end

Granite_Cave_Stevens_Room_Movement_PlayerTurnTowardExit:
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

Granite_Cave_Stevens_Room_Movement_StevenExitSouth:
	walk_left
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	delay_8
	step_end

Granite_Cave_Stevens_Room_Text_ImStevenLetterForMe:
	.string "My name is STEVEN.\p"
	.string "I'm interested in rare stones,\n"
	.string "so I travel here and there.\p"
	.string "Oh?\n"
	.string "A LETTER for me?$"

Granite_Cave_Stevens_Room_Text_ThankYouTakeThis:
	.string "STEVEN: Okay, thank you.\p"
	.string "You went through all this trouble to\n"
	.string "deliver that. I need to thank you.\p"
	.string "Let me see…\n"
	.string "I'll give you this TM.\p"
	.string "It contains my favorite move,\n"
	.string "STEEL WING.$"

Granite_Cave_Stevens_Room_Text_CouldBecomeChampionLetsRegister:
	.string "STEVEN: Your POKéMON appear quite\n"
	.string "capable.\p"
	.string "If you keep training, you could even\n"
	.string "become the CHAMPION of the POKéMON\l"
	.string "LEAGUE one day. That's what I think.\p"
	.string "I know, since we've gotten to know each\n"
	.string "other, let's register one another in\l"
	.string "our POKéNAVS.\p"
	.string "… … … … … …$"

Granite_Cave_Stevens_Room_Text_RegisteredSteven:
	.string "Registered STEVEN\n"
	.string "in the POKéNAV.$"

Granite_Cave_Stevens_Room_Text_IveGotToHurryAlong:
	.string "Now, I've got to hurry along.$"

Granite_Cave_Stevens_Room_Text_OhBagIsFull:
	.string "Oh, your BAG is full…\n"
	.string "That's too bad, then.$"

