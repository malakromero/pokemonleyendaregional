Ciudad_Malva_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Malva_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Ciudad_Malva_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	setflag FLAG_VISITED_VIOLET_CITY
	return


Ciudad_Malva_Earl::
	lockall
	applymovement 1, Ciudad_Malva_Movement_EarlSpin
	waitmovement 0
	faceplayer
	msgbox Ciudad_Malva_Earl_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Ciudad_Malva_Earl_1
	msgbox Ciudad_Malva_Earl_Text_2
	closemessage
	playbgm MUS_FOLLOW_ME, 0
	switch VAR_FACING
	case DIR_SOUTH, Ciudad_Malva_Earl_6
	case DIR_NORTH, Ciudad_Malva_Earl_7
	case DIR_WEST, Ciudad_Malva_Earl_8
	case DIR_EAST, Ciudad_Malva_Earl_9
Ciudad_Malva_Earl_4:
	applymovement 1, Ciudad_Malva_Movement_EarlSpin
	waitmovement 0
	fadedefaultbgm
	msgbox Ciudad_Malva_Earl_Text_3
	closemessage
	applymovement 1, Ciudad_Malva_Movement_EarlSpin
	waitmovement 0
	applymovement 1, Common_Movement_WalkInPlaceFastestUp
	waitmovement 0
	opendoor 37, 19
	waitdooranim
	applymovement 1, Ciudad_Malva_Movement_EarlIntoDoor
	waitmovement 0
	removeobject 1
	closedoor 37, 19
	waitdooranim
	clearflag FLAG_HIDE_VIOLET_CITY_ACADEMY_EARL
	releaseall
	return

Ciudad_Malva_Earl_1:
	msgbox Ciudad_Malva_Earl_Text_1
	releaseall
	return

Ciudad_Malva_Earl_6:
	applymovement 1, Ciudad_Malva_Movement_EarlToAcademy
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Malva_Movement_PlayerToAcademySouth
	waitmovement 0
	goto Ciudad_Malva_Earl_4

Ciudad_Malva_Earl_7:
	applymovement 1, Ciudad_Malva_Movement_EarlToAcademy
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Malva_Movement_PlayerToAcademyNorth
	waitmovement 0
	goto Ciudad_Malva_Earl_4

Ciudad_Malva_Earl_8:
	applymovement 1, Ciudad_Malva_Movement_EarlToAcademy
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Malva_Movement_PlayerToAcademyWest
	waitmovement 0
	goto Ciudad_Malva_Earl_4

Ciudad_Malva_Earl_9:
	applymovement 1, Ciudad_Malva_Movement_EarlToAcademy
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Malva_Movement_PlayerToAcademyEast
	waitmovement 0
	goto Ciudad_Malva_Earl_4


Ciudad_Malva_Movement_EarlSpin:
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	face_down
	step_end

Ciudad_Malva_Movement_EarlToAcademy:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	walk_fast_down
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	face_down
	delay_1
	face_left
	delay_1
	face_up
	delay_1
	face_right
	delay_1
	walk_fast_up
	walk_fast_up
	step_end

Ciudad_Malva_Movement_PlayerToAcademySouth:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	face_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	walk_fast_up
	step_end

Ciudad_Malva_Movement_PlayerToAcademyNorth:
	walk_fast_left
	walk_fast_right
	walk_fast_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	face_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	walk_fast_up
	step_end

Ciudad_Malva_Movement_PlayerToAcademyWest:
	walk_fast_left
	walk_fast_down
	walk_fast_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	face_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	walk_fast_up
	step_end

Ciudad_Malva_Movement_PlayerToAcademyEast:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	face_down
	delay_16
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	delay_16
	walk_fast_right
	walk_fast_up
	step_end

Ciudad_Malva_Movement_EarlIntoDoor:
	walk_up
	set_invisible
	step_end

Ciudad_Malva_GhostGirl::
	msgbox Ciudad_Malva_GhostGirl_Text_0, MSGBOX_NPC
	return


Ciudad_Malva_PrimeTimeGuy::
	msgbox Ciudad_Malva_PrimeTimeGuy_Text_0, MSGBOX_NPC
	return


Ciudad_Malva_Gramps::
	msgbox Ciudad_Malva_Gramps_Text_0, MSGBOX_NPC
	return


Ciudad_Malva_TreeBoy::
	msgbox Ciudad_Malva_TreeBoy_Text_0, MSGBOX_NPC
	return


Ciudad_Malva_TownSloganSign::
	msgbox Ciudad_Malva_TownSloganSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Malva_GymSign::
	msgbox Ciudad_Malva_GymSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Malva_SproutTowerSign::
	msgbox Ciudad_Malva_SproutTowerSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Malva_EarlsAcademySign::
	msgbox Ciudad_Malva_EarlsAcademySign_Text_0, MSGBOX_SIGN
	return


Ciudad_Malva_Earl_Text_0:
	.string "Hello!\n"
	.string "You are TRAINER?\p"
	.string "Battle GYM LEADER, win you did?$"

Ciudad_Malva_Earl_Text_1:
	.string "Ooh, la la!\n"
	.string "Very indeed nice!$"

Ciudad_Malva_Earl_Text_2:
	.string "Is that so? Then study shall you!\n"
	.string "Follow me!$"

Ciudad_Malva_Earl_Text_3:
	.string "Here, teacher I am.\n"
	.string "Good it is you study here!$"

Ciudad_Malva_GhostGirl_Text_0:
	.string "Ghosts are rumored to appear in\n"
	.string "SPROUT TOWER.\p"
	.string "They said NORMAL-type POKéMON\n"
	.string "moves had no effect on ghosts.$"

Ciudad_Malva_PrimeTimeGuy_Text_0:
	.string "Hey, you're a POKéMON TRAINER?\p"
	.string "If you beat the GYM LEADER here,\n"
	.string "you'll be ready for prime time!$"

Ciudad_Malva_Gramps_Text_0:
	.string "FALKNER, from the VIOLET POKéMON\n"
	.string "GYM, is a fine TRAINER!\p"
	.string "He inherited his father's GYM and\n"
	.string "has done a great job with it.$"

Ciudad_Malva_TreeBoy_Text_0:
	.string "I saw a wiggly tree up ahead!\p"
	.string "If you touch it, it squirms and\n"
	.string "dances! Cool!$"

Ciudad_Malva_TownSloganSign_Text_0:
	.string "VIOLET CITY\n"
	.string "The City of Nostalgic Scents$"

Ciudad_Malva_GymSign_Text_0:
	.string "VIOLET CITY POKéMON GYM\n"
	.string "LEADER: FALKNER\p"
	.string "The Elegant Master of FLYING\n"
	.string "POKéMON$"

Ciudad_Malva_SproutTowerSign_Text_0:
	.string "SPROUT TOWER\n"
	.string "Experience the Way of POKéMON$"

Ciudad_Malva_EarlsAcademySign_Text_0:
	.string "EARL'S POKéMON ACADEMY$"
