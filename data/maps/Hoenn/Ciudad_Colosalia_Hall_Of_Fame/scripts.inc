Ciudad_Colosalia_Hall_Of_Fame_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Ciudad_Colosalia_Hall_Of_Fame_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ciudad_Colosalia_Hall_Of_Fame_OnWarp
	.byte 0

Ciudad_Colosalia_Hall_Of_Fame_OnWarp:
	map_script_2 VAR_TEMP_1, 0, Ciudad_Colosalia_Hall_Of_Fame_EventScript_TurnPlayerNorth
	.2byte 0

Ciudad_Colosalia_Hall_Of_Fame_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

Ciudad_Colosalia_Hall_Of_Fame_OnFrame:
	map_script_2 VAR_TEMP_1, 0, Ciudad_Colosalia_Hall_Of_Fame_EventScript_EnterHallOfFame
	.2byte 0

Ciudad_Colosalia_Hall_Of_Fame_EventScript_EnterHallOfFame::
	lockall
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Ciudad_Colosalia_Hall_Of_Fame_Movement_WalkIntoHallOfFame1
	applymovement LOCALID_PLAYER, Ciudad_Colosalia_Hall_Of_Fame_Movement_WalkIntoHallOfFame1
	waitmovement 0
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Ciudad_Colosalia_Hall_Of_Fame_Text_HereWeHonorLeagueChampions, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Ciudad_Colosalia_Hall_Of_Fame_Movement_WalkIntoHallOfFame2
	applymovement LOCALID_PLAYER, Ciudad_Colosalia_Hall_Of_Fame_Movement_WalkIntoHallOfFame2
	waitmovement 0
	delay 20
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Ciudad_Colosalia_Hall_Of_Fame_Text_LetsRecordYouAndYourPartnersNames, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	dofieldeffect FLDEFF_HALL_OF_FAME_RECORD
	waitfieldeffect FLDEFF_HALL_OF_FAME_RECORD
	delay 40
	setvar VAR_TEMP_1, 1
	call Ciudad_Colosalia_Hall_Of_Fame_EventScript_SetGameClearFlags
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Ciudad_Colosalia_Hall_Of_Fame_EventScript_GameClearMale
	goto_if_eq VAR_RESULT, FEMALE, Ciudad_Colosalia_Hall_Of_Fame_EventScript_GameClearFemale
	end

Ciudad_Colosalia_Hall_Of_Fame_EventScript_GameClearMale::
	setrespawn HEAL_LOCATION_VILLA_RAIZ_PUEBLO_BRENDANS_CASA_2_F
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end

Ciudad_Colosalia_Hall_Of_Fame_EventScript_GameClearFemale::
	setrespawn HEAL_LOCATION_VILLA_RAIZ_PUEBLO_MAYS_CASA_2_F
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end

Ciudad_Colosalia_Hall_Of_Fame_Movement_WalkIntoHallOfFame1:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ciudad_Colosalia_Hall_Of_Fame_Movement_WalkIntoHallOfFame2:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Ciudad_Colosalia_Hall_Of_Fame_Text_HereWeHonorLeagueChampions:
	.string "WALLACE: This room…\p"
	.string "This is where we keep records of\n"
	.string "POKéMON that prevailed through\l"
	.string "harsh battles.\p"
	.string "It is here that the LEAGUE CHAMPIONS\n"
	.string "are honored.$"

Ciudad_Colosalia_Hall_Of_Fame_Text_LetsRecordYouAndYourPartnersNames:
	.string "WALLACE: Come on, let's record your\n"
	.string "name as a TRAINER who triumphed over\l"
	.string "the POKéMON LEAGUE, and the names of\l"
	.string "the partners who battled with you.$"

