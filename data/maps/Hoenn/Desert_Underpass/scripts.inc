Desert_Underpass_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Desert_Underpass_OnTransition
	.byte 0

Desert_Underpass_OnTransition:
	setflag FLAG_LANDMARK_DESERT_UNDERPASS
	end

Desert_Underpass_EventScript_Fossil::
	lock
	faceplayer
	goto_if_set FLAG_CHOSE_ROOT_FOSSIL, Desert_Underpass_EventScript_GiveClawFossil
	goto_if_set FLAG_CHOSE_CLAW_FOSSIL, Desert_Underpass_EventScript_GiveRootFossil
	release
	end

Desert_Underpass_EventScript_GiveClawFossil::
	giveitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeobject LOCALID_UNDERPASS_FOSSIL
	release
	end

Desert_Underpass_EventScript_GiveRootFossil::
	giveitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeobject LOCALID_UNDERPASS_FOSSIL
	release
	end

@ Unused
Desert_Underpass_Text_FoundRootFossil::
	.string "{PLAYER} found the ROOT FOSSIL.$"

@ Unused
Desert_Underpass_Text_FoundClawFossil::
	.string "{PLAYER} found the CLAW FOSSIL.$"

