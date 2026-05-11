Pueblo_Oromar_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Oromar_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Pueblo_Oromar_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_PUEBLO_OROMAR
	end

Pueblo_Oromar_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_PACIFIDLOG_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Pueblo_Oromar_Centro_Pokemon1F_EventScript_Girl::
	msgbox Pueblo_Oromar_Centro_Pokemon1F_Text_WhatColorTrainerCard, MSGBOX_NPC
	end

Pueblo_Oromar_Centro_Pokemon1F_EventScript_Woman::
	msgbox Pueblo_Oromar_Centro_Pokemon1F_Text_OnColonyOfCorsola, MSGBOX_NPC
	end

Pueblo_Oromar_Centro_Pokemon1F_EventScript_OldMan::
	msgbox Pueblo_Oromar_Centro_Pokemon1F_Text_AncestorsLivedOnBoats, MSGBOX_NPC
	end

Pueblo_Oromar_Centro_Pokemon1F_Text_WhatColorTrainerCard:
	.string "What color is your TRAINER CARD?\n"
	.string "Mine's copper!$"

Pueblo_Oromar_Centro_Pokemon1F_Text_OnColonyOfCorsola:
	.string "PACIFIDLOG TOWN floats on top of\n"
	.string "a colony of CORSOLA.\p"
	.string "If I told you that, would you believe\n"
	.string "me?$"

Pueblo_Oromar_Centro_Pokemon1F_Text_AncestorsLivedOnBoats:
	.string "The ancestors of the people in\n"
	.string "PACIFIDLOG were said to have been\l"
	.string "born on boats and then lived and died \l"
	.string "aboard them.\p"
	.string "I understand that they lived that way\n"
	.string "because they were searching for\l"
	.string "something.$"

