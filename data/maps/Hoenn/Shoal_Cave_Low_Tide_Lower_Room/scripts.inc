Shoal_Cave_Low_Tide_Lower_Room_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Shoal_Cave_Low_Tide_Lower_Room_OnLoad
	.byte 0

Shoal_Cave_Low_Tide_Lower_Room_OnLoad:
	call Shoal_Cave_Low_Tide_Lower_Room_EventScript_SetShoalItemMetatiles
	end

Shoal_Cave_Low_Tide_Lower_Room_EventScript_SetShoalItemMetatiles::
	goto_if_set FLAG_RECEIVED_SHOAL_SALT_4, Shoal_Cave_Low_Tide_Lower_Room_EventScript_SetShoalItemMetatilesEnd
	setmetatile 18, 2, METATILE_Cave_ShoalCave_DirtPile_Large, TRUE
	return

Shoal_Cave_Low_Tide_Lower_Room_EventScript_SetShoalItemMetatilesEnd::
	return

Shoal_Cave_Low_Tide_Lower_Room_EventScript_ShoalSalt4::
	lockall
	goto_if_set FLAG_RECEIVED_SHOAL_SALT_4, Shoal_Cave_Low_Tide_Lower_Room_EventScript_ReceivedShoalSalt
	giveitem ITEM_SHOAL_SALT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setmetatile 18, 2, METATILE_Cave_ShoalCave_DirtPile_Small, FALSE
	special DrawWholeMapView
	setflag FLAG_RECEIVED_SHOAL_SALT_4
	releaseall
	end

Shoal_Cave_Low_Tide_Lower_Room_EventScript_ReceivedShoalSalt::
	msgbox ShoalCave_Text_WasShoalSaltNowNothing, MSGBOX_DEFAULT
	releaseall
	end

Shoal_Cave_Low_Tide_Lower_Room_EventScript_BlackBelt::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_FOCUS_BAND, Shoal_Cave_Low_Tide_Lower_Room_EventScript_ReceivedFocusBand
	msgbox Shoal_Cave_Low_Tide_Lower_Room_Text_CanOvercomeColdWithFocus, MSGBOX_DEFAULT
	giveitem ITEM_FOCUS_BAND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_FOCUS_BAND
	release
	end

Shoal_Cave_Low_Tide_Lower_Room_EventScript_ReceivedFocusBand::
	msgbox Shoal_Cave_Low_Tide_Lower_Room_Text_EverythingStartsWithFocus, MSGBOX_DEFAULT
	release
	end

Shoal_Cave_Low_Tide_Lower_Room_Text_CanOvercomeColdWithFocus:
	.string "The penetrating cold around these\n"
	.string "parts is an impediment to training.\p"
	.string "But with focus, one can overcome!\p"
	.string "With this FOCUS BAND, buckle down and\n"
	.string "withstand the cold!$"

Shoal_Cave_Low_Tide_Lower_Room_Text_EverythingStartsWithFocus:
	.string "Everything starts with focus!$"

