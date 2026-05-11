Ruta_36_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_36_MapScripts_MAP_SCRIPT_ON_TRANSITION
	map_script MAP_SCRIPT_ON_RESUME, Ruta_36_MapScripts_MAP_SCRIPT_ON_RESUME
	.byte 0

Ruta_36_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	gettime
	compare VAR_0x8003, 4
	goto_if_eq Ruta_36_MapScripts_MAP_SCRIPT_ON_TRANSITION_1
	setflag FLAG_HIDE_RUTA_36_ARTHUR
	return

Ruta_36_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
	clearflag FLAG_HIDE_RUTA_36_ARTHUR
	return

Ruta_36_MapScripts_MAP_SCRIPT_ON_RESUME:
	goto_if_set FLAG_SYS_CTRL_OBJ_DELETE, Ruta_36_MapScripts_MAP_SCRIPT_ON_RESUME_1
	return

Ruta_36_MapScripts_MAP_SCRIPT_ON_RESUME_1:
	specialvar VAR_RESULT, GetBattleOutcome
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq Ruta_36_MapScripts_MAP_SCRIPT_ON_RESUME_3
	return

Ruta_36_MapScripts_MAP_SCRIPT_ON_RESUME_3:
	removeobject VAR_LAST_TALKED
	return


Ruta_36_EventScript_Arthur::
	lock
	faceplayer
	goto_if_unset FLAG_RECEIVED_HARD_STONE_FROM_ARTHUR, Ruta_36_EventScript_Arthur_2
	msgbox Ruta_36_EventScript_Arthur_Text_4
Ruta_36_EventScript_Arthur_1:
	release
	return

Ruta_36_EventScript_Arthur_2:
	gettime
	compare VAR_0x8003, 4
	goto_if_eq Ruta_36_EventScript_Arthur_5
	msgbox Ruta_36_EventScript_Arthur_Text_3
	goto Ruta_36_EventScript_Arthur_1

Ruta_36_EventScript_Arthur_5:
	goto_if_unset FLAG_MET_ARTHUR_OF_THURSDAY, Ruta_36_EventScript_Arthur_9
	msgbox Ruta_36_EventScript_Arthur_Text_1
Ruta_36_EventScript_Arthur_8:
	giveitem ITEM_HARD_STONE
	compare VAR_RESULT, 0
	goto_if_eq Ruta_36_EventScript_Arthur_13
Ruta_36_EventScript_Arthur_12:
	setflag FLAG_RECEIVED_HARD_STONE_FROM_ARTHUR
	msgbox Ruta_36_EventScript_Arthur_Text_2
	goto Ruta_36_EventScript_Arthur_1

Ruta_36_EventScript_Arthur_9:
	msgbox Ruta_36_EventScript_Arthur_Text_0
	setflag FLAG_MET_ARTHUR_OF_THURSDAY
	goto Ruta_36_EventScript_Arthur_8

Ruta_36_EventScript_Arthur_13:
	goto Common_EventScript_ShowBagIsFull
	goto Ruta_36_EventScript_Arthur_12


Ruta_36_EventScript_BlockedGirl::
	lock
	faceplayer
	goto_if_unset FLAG_DEFEATED_SUDOWOODO, Ruta_36_EventScript_BlockedGirl_2
	msgbox Ruta_36_EventScript_BlockedGirl_Text_1
Ruta_36_EventScript_BlockedGirl_1:
	release
	return

Ruta_36_EventScript_BlockedGirl_2:
	msgbox Ruta_36_EventScript_BlockedGirl_Text_0
	goto Ruta_36_EventScript_BlockedGirl_1


Ruta_36_EventScript_RockSmashGuy::
	lock
	faceplayer
	goto_if_unset FLAG_RECEIVED_HM06, Ruta_36_EventScript_RockSmashGuy_2
	msgbox Ruta_36_Text_RockSmashGuy_PostHM
Ruta_36_EventScript_RockSmashGuy_1:
	release
	return

Ruta_36_EventScript_RockSmashGuy_2:
	goto_if_unset FLAG_DEFEATED_SUDOWOODO, Ruta_36_EventScript_RockSmashGuy_5
	msgbox Ruta_36_EventScript_RockSmashGuy_Text_1
	giveitem ITEM_HM06
	setflag FLAG_RECEIVED_HM06
	msgbox Ruta_36_Text_RockSmashGuy_PostHM
	goto Ruta_36_EventScript_RockSmashGuy_1

Ruta_36_EventScript_RockSmashGuy_5:
	msgbox Ruta_36_EventScript_RockSmashGuy_Text_0
	release
	end


Ruta_36_EventScript_Sudowoodo::
	lock
	checkitem ITEM_SQUIRTBOTTLE, 1
	compare VAR_RESULT, 1
	goto_if_eq Ruta_36_EventScript_Sudowoodo_2
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement 3, Ruta_36_Movement_Sudowoodo
	waitmovement 0
Ruta_36_EventScript_Sudowoodo_1:
	release
	return

Ruta_36_EventScript_Sudowoodo_2:
	msgbox Ruta_36_EventScript_Sudowoodo_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Ruta_36_EventScript_Sudowoodo_5
	goto Ruta_36_EventScript_Sudowoodo_1

Ruta_36_EventScript_Sudowoodo_5:
	goto Ruta_36_EventScript_UseSquirtbottleOnSudowoodo
	goto Ruta_36_EventScript_Sudowoodo_1


Ruta_36_EventScript_UseSquirtbottleOnSudowoodo::
	lock
	msgbox Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_Text_0
	closemessage
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement 3, Ruta_36_Movement_Sudowoodo
	waitmovement 0
	msgbox Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_Text_1
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, 2
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, 3
	setwildbattle SPECIES_SUDOWOODO, 20, ITEM_NONE
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	switch VAR_RESULT
	case B_OUTCOME_WON, Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_3
	case B_OUTCOME_RAN, Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_3
	case B_OUTCOME_PLAYER_TELEPORTED, Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_3
Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_1:
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	return

Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_3:
	call Common_EventScript_RemoveStaticPokemon
	goto Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_1


Ruta_36_Movement_Sudowoodo:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

Ruta_36_EventScript_DirectionsSign::
	msgbox Ruta_36_EventScript_DirectionsSign_Text_0, MSGBOX_SIGN
	return


Ruta_36_EventScript_RuinsOfAlphSign::
	msgbox Ruta_36_EventScript_RuinsOfAlphSign_Text_0, MSGBOX_SIGN
	return


Ruta_36_EventScript_TrainerTipsStatsSign::
	msgbox Ruta_36_EventScript_TrainerTipsStatsSign_Text_0, MSGBOX_SIGN
	return


Ruta_36_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, Ruta_36_Text_MarkIntro, Ruta_36_Text_MarkDefeated
	msgbox Ruta_36_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_36_EventScript_Alan::
	trainerbattle_single TRAINER_ALAN, Ruta_36_Text_AlanIntro, Ruta_36_Text_AlanDefeated
	msgbox Ruta_36_Text_AlanPostBattle, MSGBOX_AUTOCLOSE
	return


Ruta_36_EventScript_Floria::
	lock
	faceplayer
	goto_if_set FLAG_TALKED_TO_FLORIA_FLOWER_SHOP, Ruta_36_EventScript_Floria_2
	msgbox Ruta_36_EventScript_Floria_Text_1
	closemessage
	switch VAR_FACING
	case DIR_EAST, Ruta_36_EventScript_Floria_7
	case DIR_WEST, Ruta_36_EventScript_Floria_8
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_36_Movement_PlayerWatchFloriaFromBelow
	applymovement 7, Ruta_36_Movement_FloriaLeaveFromBelow
Ruta_36_EventScript_Floria_5:
	waitmovement 0
	clearflag FLAG_FLORIA_WENT_TO_RUTA_36
	setflag FLAG_MET_FLORIA_RUTA_36
	removeobject 7
Ruta_36_EventScript_Floria_1:
	release
	return

Ruta_36_EventScript_Floria_2:
	msgbox Ruta_36_EventScript_Floria_Text_0
	goto Ruta_36_EventScript_Floria_1

Ruta_36_EventScript_Floria_7:
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_36_Movement_PlayerWatchFloriaLeftRight
	applymovement 7, Ruta_36_Movement_FloriaLeaveFromLeft
	goto Ruta_36_EventScript_Floria_5

Ruta_36_EventScript_Floria_8:
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_36_Movement_PlayerWatchFloriaLeftRight
	applymovement 7, Ruta_36_Movement_FloriaLeaveFromRight
	goto Ruta_36_EventScript_Floria_5


Ruta_36_Movement_PlayerWatchFloriaLeftRight:
	walk_in_place_faster_down
	step_end

Ruta_36_Movement_FloriaLeaveFromLeft:
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Ruta_36_Movement_FloriaLeaveFromRight:
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Ruta_36_Movement_PlayerWatchFloriaFromBelow:
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_in_place_faster_down
	step_end

Ruta_36_Movement_FloriaLeaveFromBelow:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Ruta_36_EventScript_SierraPoopsTheParty::
	lockall
	setobjectxyperm 9, 25, 7
	addobject 9
	specialvar VAR_FACING, GetPlayerFacingDirection
	compare VAR_FACING, DIR_NORTH
	goto_if_eq Ruta_36_EventScript_SierraPoopsTheParty_2
Ruta_36_EventScript_SierraPoopsTheParty_1:
	applymovement 9, Ruta_36_Movement_SierraToPlayerBelow
	waitmovement 0
	setobjectxyperm 9, 30, 13
	textcolor MSG_COLOR_RED
	msgbox Ruta_36_EventScript_SierraPoopsTheParty_Text_0
	closemessage
	special SpawnCameraObject
	applymovement 9, Ruta_36_Movement_SierraBulliesPlayer
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_36_Movement_PlayerStepsBack
	waitmovement 0
	playbgm MUS_RG_HALL_OF_FAME, 0
	msgbox Ruta_36_EventScript_SierraPoopsTheParty_Text_1
	special DoMiniCredits
	waitstate
	message Ruta_36_EventScript_SierraPoopsTheParty_Text_2
	waitmessage
	special DoMiniCredits
	waitstate
	msgbox Ruta_36_EventScript_SierraPoopsTheParty_Text_3
	special DoMiniCredits
	waitstate
	msgbox Ruta_36_EventScript_SierraPoopsTheParty_Text_4
	closemessage
	applymovement 9, Ruta_36_Movement_SierraToGuardPosition
	applymovement OBJ_EVENT_ID_CAMERA, Ruta_36_Movement_CameraBackToPlayer
	waitmovement 0
	special RemoveCameraObject
	fadedefaultbgm
	setvar VAR_ROUTE36_STATE, 1
	clearflag FLAG_HIDE_RUTA_36_SIERRA
	releaseall
	return

Ruta_36_EventScript_SierraPoopsTheParty_2:
	applymovement OBJ_EVENT_ID_PLAYER, Ruta_36_Movement_NoticeSierra
	goto Ruta_36_EventScript_SierraPoopsTheParty_1


Ruta_36_Movement_NoticeSierra:
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

Ruta_36_Movement_SierraToPlayerBelow:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

Ruta_36_Movement_SierraBulliesPlayer:
	walk_right
	face_down
	step_end

Ruta_36_Movement_PlayerStepsBack:
	lock_facing_direction
	walk_right
	unlock_facing_direction
	step_end

Ruta_36_Movement_SierraToGuardPosition:
	walk_left
	face_right
	step_end

Ruta_36_Movement_CameraBackToPlayer:
	walk_right
	step_end

Ruta_36_EventScript_Sierra::
	msgbox Ruta_36_EventScript_Sierra_Text_0, MSGBOX_NPC
	return


Ruta_36_EventScript_Arthur_Text_0:
	.string "ARTHUR: Who are you?\n"
	.string "I'm ARTHUR of THURSDAY.\p"
	.string "Here.\n"
	.string "You can have this.$"

Ruta_36_EventScript_Arthur_Text_1:
	.string "ARTHUR: Here.\n"
	.string "You can have this.$"

Ruta_36_EventScript_Arthur_Text_2:
	.string "ARTHUR: A POKéMON that uses ROCK-\n"
	.string "type moves should hold onto that.\p"
	.string "It pumps up ROCK-type attacks.$"

Ruta_36_EventScript_Arthur_Text_3:
	.string "ARTHUR: Today's not THURSDAY.\n"
	.string "How disappointing.$"

Ruta_36_EventScript_Arthur_Text_4:
	.string "ARTHUR: I'm ARTHUR of THURSDAY.\n"
	.string "I'm the second son out of\l"
	.string "seven children.$"

Ruta_36_EventScript_BlockedGirl_Text_0:
	.string "An odd tree is blocking the way\n"
	.string "to GOLDENROD CITY.\p"
	.string "I wanted to go see the huge\n"
	.string "POKéMON CENTER they just opened…$"

Ruta_36_EventScript_BlockedGirl_Text_1:
	.string "That odd tree disappeared without\n"
	.string "a trace.\p"
	.string "Oh!\n"
	.string "That tree was really a POKéMON?$"

Ruta_36_EventScript_RockSmashGuy_Text_0:
	.string "Wa-hey!\p"
	.string "I was going to snap that tree with\n"
	.string "my straight-arm punch.\p"
	.string "But I couldn't!\n"
	.string "I'm a failure!$"

Ruta_36_EventScript_RockSmashGuy_Text_1:
	.string "Did you clear that wretched tree?\n"
	.string "I'm impressed!\l"
	.string "I want you to have this.$"

Ruta_36_EventScript_Sudowoodo_Text_0:
	.string "It's a weird tree.\n"
	.string "Use the SQUIRTBOTTLE?$"

Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_Text_0:
	.string "{PLAYER} used the SQUIRTBOTTLE.$"

Ruta_36_EventScript_UseSquirtbottleOnSudowoodo_Text_1:
	.string "The weird tree doesn't like the\n"
	.string "SQUIRTBOTTLE!\p"
	.string "The weird tree attacked!$"

Ruta_36_EventScript_DirectionsSign_Text_0:
	.string "ROUTE 36$"

Ruta_36_EventScript_RuinsOfAlphSign_Text_0:
	.string "RUINS OF ALPH\n"
	.string "NORTH ENTRANCE$"

Ruta_36_EventScript_TrainerTipsStatsSign_Text_0:
	.string "TRAINER TIPS\p"
	.string "POKéMON stats vary--even within\n"
	.string "the same species.\p"
	.string "Their stats may appear to be similar\n"
	.string "at first.\p"
	.string "However, differences will become\n"
	.string "pronounced as the POKéMON grow.$"

Ruta_36_EventScript_Floria_Text_0:
	.string "When I told my sis about the jiggly\n"
	.string "tree, she said it's dangerous.\p"
	.string "If I beat WHITNEY, I wonder if\n"
	.string "she'll lend me her water bottle…$"

Ruta_36_EventScript_Floria_Text_1:
	.string "I'm the FLOWER SHOP's FLORIA!\n"
	.string "Listen, listen!\p"
	.string "When I sprinkled water on that\n"
	.string "wiggly tree, it jumped right up!\l"
	.string "It just has to be a POKéMON.\p"
	.string "I bet it would be shocked out of\n"
	.string "its disguise if you soaked it!\p"
	.string "I know! I'll tell my sis and borrow\n"
	.string "her water bottle!$"

Ruta_36_EventScript_SierraPoopsTheParty_Text_0:
	.string "SIERRA: Hey, hold up! The road\n"
	.string "ahead is still under construction.\p"
	.string "It's going to take a while before\n"
	.string "you can come through safely.\p"
	.string "The construction crew is hard at\n"
	.string "work, doing… construction-y things.\p"
	.string "Taking things out of the ground…\n"
	.string "Putting other things in…\l"
	.string "It's a whole process.\p"
	.string "Hey, don't ask me, I'm just a simple\n"
	.string "programmer who do thing with code.\p"
	.string "Anyway…$"

Ruta_36_EventScript_SierraPoopsTheParty_Text_1:
	.string "Thank you so much for playing!\p"
	.string "I know it's been a while, and I know\n"
	.string "this isn't much, but I'm proud of\l"
	.string "what I've done so far.\p"
	.string "Thank you to everyone who has stuck\n"
	.string "with me for the past decade!\p"
	.string "Now… let's roll the credits!$"

Ruta_36_EventScript_SierraPoopsTheParty_Text_2:
	.string "A particularly big thanks to all the\n"
	.string "people who have contributed to the\l"
	.string "project in one way or another, be\l"
	.string "it art or music or… well, anything.\p"
	.string "This project would not be where it\n"
	.string "is today without you.\p"
	.string "And…$"

Ruta_36_EventScript_SierraPoopsTheParty_Text_3:
	.string "Of course, a huge shout-out to my\n"
	.string "Patrons and alpha testers, past\l"
	.string "and present, who are super cool.\p"
	.string "Thanks for putting up with my awful\n"
	.string "ability to get out alpha builds.$"

Ruta_36_EventScript_SierraPoopsTheParty_Text_4:
	.string "And again, to you, the player…\p"
	.string "{PLAYER}…\p"
	.string "Thank you so much-a for to playing\n"
	.string "my game.\p"
	.string "Now, for my last task…\n"
	.string "To stand here, on guard.\p"
	.string "Until the end of time, or so it\n"
	.string "might seem…$"

Ruta_36_EventScript_Sierra_Text_0:
	.string "SIERRA: Hey, {PLAYER}!\n"
	.string "How goes the, erm, playing?\p"
	.string "The construction crew is definitely\n"
	.string "hard at work back here, yes.\p"
	.string "If you want to know when it's done\n"
	.string "as soon as possible, you should\l"
	.string "check out my website!\p"
	.string "https://domoreaweso.me\p"
	.string "It may not be updated frequently,\n"
	.string "but there's probably a link you can\l"
	.string "click there for a Discord server\l"
	.string "or whatever the kids use nowadays.\p"
	.string "And please don't bother the other\n"
	.string "SIERRA about the release… okay?$"

Ruta_36_Text_RockSmashGuy_PostHM::
	.string "That HM happens to be ROCK SMASH.\n"
	.string "You can shatter rocks with just a\l"
	.string "single well-aimed smack.\p"
	.string "If any rocks are in your way, just\n"
	.string "smash 'em up!$"
