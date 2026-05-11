Ruta_111Old_Ladys_Rest_Stop_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_111Old_Ladys_Rest_Stop_OnTransition
	.byte 0

Ruta_111Old_Ladys_Rest_Stop_OnTransition:
	setflag FLAG_LANDMARK_OLD_LADY_REST_SHOP
	end

Ruta_111Old_Ladys_Rest_Stop_EventScript_OldLady::
	lock
	faceplayer
	msgbox Ruta_111Old_Ladys_Rest_Stop_Text_RestUpHere, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ruta_111Old_Ladys_Rest_Stop_EventScript_Rest
	goto_if_eq VAR_RESULT, NO, Ruta_111Old_Ladys_Rest_Stop_EventScript_DeclineRest
	end

Ruta_111Old_Ladys_Rest_Stop_EventScript_Rest::
	msgbox Ruta_111Old_Ladys_Rest_Stop_Text_TakeYourTimeRestUp, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Ruta_111Old_Ladys_Rest_Stop_Text_StillTiredTakeAnotherRest, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ruta_111Old_Ladys_Rest_Stop_EventScript_Rest
	goto_if_eq VAR_RESULT, NO, Ruta_111Old_Ladys_Rest_Stop_EventScript_DeclineRest
	end

Ruta_111Old_Ladys_Rest_Stop_EventScript_DeclineRest::
	msgbox Ruta_111Old_Ladys_Rest_Stop_Text_DontNeedToBeShy, MSGBOX_DEFAULT
	release
	end

Ruta_111Old_Ladys_Rest_Stop_Text_RestUpHere:
	.string "Oh, dear, dear.\n"
	.string "Aren't your POKéMON exhausted?\p"
	.string "If you'd like, rest up here.\n"
	.string "That's a fine idea! You should do that.$"

Ruta_111Old_Ladys_Rest_Stop_Text_TakeYourTimeRestUp:
	.string "That's right.\n"
	.string "Take your time and rest up!$"

Ruta_111Old_Ladys_Rest_Stop_Text_StillTiredTakeAnotherRest:
	.string "Oh, dear, dear.\n"
	.string "Are your POKéMON still tired?\p"
	.string "You should take another rest here.\n"
	.string "That's a fine idea. You should do that.$"

Ruta_111Old_Ladys_Rest_Stop_Text_DontNeedToBeShy:
	.string "Is that so?\n"
	.string "You don't need to be shy about it.$"

