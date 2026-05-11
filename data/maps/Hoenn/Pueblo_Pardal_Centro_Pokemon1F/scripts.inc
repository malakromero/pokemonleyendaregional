Pueblo_Pardal_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Pardal_Centro_Pokemon1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Pueblo_Pardal_Centro_Pokemon1F_OnTransition:
	setrespawn HEAL_LOCATION_PUEBLO_PARDAL
	call Common_EventScript_UpdateBrineyLocation
	end

Pueblo_Pardal_Centro_Pokemon1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FALLARBOR_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

Pueblo_Pardal_Centro_Pokemon1F_EventScript_Girl::
	msgbox Pueblo_Pardal_Centro_Pokemon1F_Text_FossilManiacEdgeOfTown, MSGBOX_NPC
	end

Pueblo_Pardal_Centro_Pokemon1F_EventScript_ExpertM::
	msgbox Pueblo_Pardal_Centro_Pokemon1F_Text_PlantHardyTrees, MSGBOX_NPC
	end

Pueblo_Pardal_Centro_Pokemon1F_EventScript_Lanette::
	lock
	faceplayer
	msgbox Pueblo_Pardal_Centro_Pokemon1F_Text_LanetteGreeting, MSGBOX_DEFAULT
	closemessage
	switch VAR_FACING
	case DIR_NORTH, Pueblo_Pardal_Centro_Pokemon1F_EventScript_LanetteExitNorth
	case DIR_WEST, Pueblo_Pardal_Centro_Pokemon1F_EventScript_LanetteExitWest
	end

Pueblo_Pardal_Centro_Pokemon1F_EventScript_LanetteExitNorth::
	applymovement LOCALID_FALLARBOR_LANETTE, Pueblo_Pardal_Centro_Pokemon1F_Movement_LanetteExitNorth
	waitmovement 0
	goto Pueblo_Pardal_Centro_Pokemon1F_EventScript_LanetteExited
	end

Pueblo_Pardal_Centro_Pokemon1F_EventScript_LanetteExitWest::
	applymovement LOCALID_FALLARBOR_LANETTE, Pueblo_Pardal_Centro_Pokemon1F_Movement_LanetteExitWest
	waitmovement 0
	goto Pueblo_Pardal_Centro_Pokemon1F_EventScript_LanetteExited
	end

Pueblo_Pardal_Centro_Pokemon1F_EventScript_LanetteExited::
	playse SE_SLIDING_DOOR
	removeobject LOCALID_FALLARBOR_LANETTE
	clearflag FLAG_HIDE_LANETTES_HOUSE_LANETTE
	release
	end

Pueblo_Pardal_Centro_Pokemon1F_Movement_LanetteExitNorth:
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	delay_8
	step_end

Pueblo_Pardal_Centro_Pokemon1F_Movement_LanetteExitWest:
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	delay_8
	step_end

Pueblo_Pardal_Centro_Pokemon1F_Text_LanetteGreeting:
	.string "Oh, hello.\n"
	.string "You are?\p"
	.string "Okay, your name's {PLAYER}{KUN}.\n"
	.string "I can see that you're a TRAINER.\p"
	.string "So that means you use the POKéMON\n"
	.string "Storage System I developed.\p"
	.string "How I arrived at that conclusion is\n"
	.string "a simple deductive process.\p"
	.string "You spoke to me because you wanted\n"
	.string "to access something on this PC.\p"
	.string "Oh, I'm sorry. I'm LANETTE.\p"
	.string "Honestly, I'm glad to meet you--it's\n"
	.string "great you're using the Storage System.\p"
	.string "If you could, please visit me at home.\n"
	.string "My house is on ROUTE 114.$"

Pueblo_Pardal_Centro_Pokemon1F_Text_FossilManiacEdgeOfTown:
	.string "I wonder what POKéMON looked like\n"
	.string "long, long ago?\p"
	.string "Maybe the FOSSIL MANIAC at the edge\n"
	.string "of town will know.$"

Pueblo_Pardal_Centro_Pokemon1F_Text_PlantHardyTrees:
	.string "In the fields of FALLARBOR, we plant\n"
	.string "seedlings of hardy trees that thrive\l"
	.string "even in volcanic ash.$"

