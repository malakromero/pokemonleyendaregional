.global Ciudad_Fucsia_Zona_Safari_Entrada_MapScripts
Ciudad_Fucsia_Zona_Safari_Entrada_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FuchsiaCity_SafariZone_Entrance_OnFrame
	.byte 0

.global FuchsiaCity_SafariZone_Entrance_OnFrame
FuchsiaCity_SafariZone_Entrance_OnFrame::
	map_script_2 VAR_MAP_SCENE_FUCSIA_CIUDAD_ZONA_SAFARI_ENTRADA, 1, FuchsiaCity_SafariZone_Entrance_EventScript_ExitWarpIn
	map_script_2 VAR_MAP_SCENE_FUCSIA_CIUDAD_ZONA_SAFARI_ENTRADA, 2, FuchsiaCity_SafariZone_Entrance_EventScript_ExitEarly
	map_script_2 VAR_MAP_SCENE_FUCSIA_CIUDAD_ZONA_SAFARI_ENTRADA, 3, FuchsiaCity_SafariZone_Entrance_EventScript_ExitWalkIn
	.2byte 0

@ When player runs out of balls mid-battle
.global FuchsiaCity_SafariZone_Entrance_EventScript_ExitWalkIn
FuchsiaCity_SafariZone_Entrance_EventScript_ExitWalkIn::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_ApproachCounter
	waitmovement 0
	msgbox FuchsiaCity_SafariZone_Entrance_Text_CatchFairShareComeAgain
	closemessage
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_Exit2
	waitmovement 0
	special ExitSafariMode
	setvar VAR_MAP_SCENE_FUCSIA_CIUDAD_ZONA_SAFARI_ENTRADA, 0
	releaseall
	end

@ When player runs of out balls after catching a pokemon, or runs out of steps
.global FuchsiaCity_SafariZone_Entrance_EventScript_ExitWarpIn
FuchsiaCity_SafariZone_Entrance_EventScript_ExitWarpIn::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FuchsiaCity_SafariZone_Entrance_Text_CatchFairShareComeAgain
	closemessage
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_Exit
	waitmovement 0
	special ExitSafariMode
	setvar VAR_MAP_SCENE_FUCSIA_CIUDAD_ZONA_SAFARI_ENTRADA, 0
	releaseall
	end

@ When player re-enters the entrance building with balls/steps remaining
.global FuchsiaCity_SafariZone_Entrance_EventScript_ExitEarly
FuchsiaCity_SafariZone_Entrance_EventScript_ExitEarly::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FuchsiaCity_SafariZone_Entrance_Text_GoingToLeaveSafariZoneEarly, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FuchsiaCity_SafariZone_Entrance_EventScript_ReturnToSafariZone
	msgbox FuchsiaCity_SafariZone_Entrance_Text_PleaseReturnSafariBalls
	closemessage
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_Exit
	waitmovement 0
	special ExitSafariMode
	setvar VAR_MAP_SCENE_FUCSIA_CIUDAD_ZONA_SAFARI_ENTRADA, 0
	releaseall
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_ReturnToSafariZone
FuchsiaCity_SafariZone_Entrance_EventScript_ReturnToSafariZone::
	msgbox FuchsiaCity_SafariZone_Entrance_Text_GoodLuck
	closemessage
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_ReEnter
	waitmovement 0
	warp MAP_KANTO_ZONA_SAFARI_CENTRO, 26, 30
	waitstate
	end

.global FuchsiaCity_SafariZone_Entrance_Movement_Exit
FuchsiaCity_SafariZone_Entrance_Movement_Exit::
	walk_down
	walk_down
	step_end

.global FuchsiaCity_SafariZone_Entrance_Movement_ReEnter
FuchsiaCity_SafariZone_Entrance_Movement_ReEnter::
	walk_up
	step_end

.global FuchsiaCity_SafariZone_Entrance_Movement_Exit2
FuchsiaCity_SafariZone_Entrance_Movement_Exit2::
	walk_down
	walk_down
	step_end

.global FuchsiaCity_SafariZone_Entrance_Movement_ApproachCounter
FuchsiaCity_SafariZone_Entrance_Movement_ApproachCounter::
	walk_down
	delay_8
	step_end

.global FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerMid
FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerMid::
	lockall
	setvar VAR_TEMP_2, 0
	goto FuchsiaCity_SafariZone_Entrance_EventScript_AskEnterSafariZone
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerRight
FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerRight::
	lockall
	setvar VAR_TEMP_2, 1
	goto FuchsiaCity_SafariZone_Entrance_EventScript_AskEnterSafariZone
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerLeft
FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerLeft::
	lockall
	setvar VAR_TEMP_2, 2
	goto FuchsiaCity_SafariZone_Entrance_EventScript_AskEnterSafariZone
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_AskEnterSafariZone
FuchsiaCity_SafariZone_Entrance_EventScript_AskEnterSafariZone::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FuchsiaCity_SafariZone_Entrance_Text_WelcomeToSafariZone
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	showmoneybox 0, 0
	msgbox FuchsiaCity_SafariZone_Entrance_Text_PlaySafariGameFor500, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_SafariZone_Entrance_EventScript_TryEnterSafariZone
	msgbox FuchsiaCity_SafariZone_Entrance_Text_OkayPleaseComeAgain
	goto FuchsiaCity_SafariZone_Entrance_EventScript_ForcePlayerBack
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_TryEnterSafariZone
FuchsiaCity_SafariZone_Entrance_EventScript_TryEnterSafariZone::
	call FuchsiaCity_SafariZone_Entrance_EventScript_CheckSpaceForMons
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_SafariZone_Entrance_EventScript_NotEnoughMoney
	removemoney 500
	updatemoneybox
	msgbox FuchsiaCity_SafariZone_Entrance_Text_ThatllBe500WeOnlyUseSpecialBalls
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message FuchsiaCity_SafariZone_Entrance_Text_PlayerReceived30SafariBalls
	waitfanfare
	call EventScript_RestorePrevTextColor
	msgbox FuchsiaCity_SafariZone_Entrance_Text_CallYouOnPAWhenYouRunOut
	closemessage
	hidemoneybox
	call_if_eq VAR_TEMP_2, 0, FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneMid
	call_if_eq VAR_TEMP_2, 1, FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneRight
	call_if_eq VAR_TEMP_2, 2, FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneLeft
	special EnterSafariMode
	setvar VAR_MAP_SCENE_FUCSIA_CIUDAD_ZONA_SAFARI_ENTRADA, 2
	warp MAP_KANTO_ZONA_SAFARI_CENTRO, 255, 26, 30
	waitstate
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneRight
FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneRight::
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneRight
	waitmovement 0
	return

.global FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneMid
FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneMid::
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneMid
	waitmovement 0
	return

.global FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneLeft
FuchsiaCity_SafariZone_Entrance_EventScript_EnterSafariZoneLeft::
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneLeft
	waitmovement 0
	return

.global FuchsiaCity_SafariZone_Entrance_EventScript_CheckSpaceForMons
FuchsiaCity_SafariZone_Entrance_EventScript_CheckSpaceForMons::
	getpartysize
	goto_if_ne VAR_RESULT, PARTY_SIZE, Common_EventScript_NopReturn
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NopReturn
	msgbox Ruta121_SafariZoneEntrance_Text_PCIsFull
	goto FuchsiaCity_SafariZone_Entrance_EventScript_ForcePlayerBack
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_NotEnoughMoney
FuchsiaCity_SafariZone_Entrance_EventScript_NotEnoughMoney::
	msgbox FuchsiaCity_SafariZone_Entrance_Text_OopsNotEnoughMoney
	goto FuchsiaCity_SafariZone_Entrance_EventScript_ForcePlayerBack
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_ForcePlayerBack
FuchsiaCity_SafariZone_Entrance_EventScript_ForcePlayerBack::
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, FuchsiaCity_SafariZone_Entrance_Movement_ForceBack
	waitmovement 0
	releaseall
	end

.global FuchsiaCity_SafariZone_Entrance_Movement_ForceBack
FuchsiaCity_SafariZone_Entrance_Movement_ForceBack::
	walk_down
	step_end

.global FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneMid
FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneMid::
	walk_up
	walk_up
	step_end

.global FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneRight
FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneRight::
	walk_up
	walk_left
	walk_up
	step_end

.global FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneLeft
FuchsiaCity_SafariZone_Entrance_Movement_EnterSafariZoneLeft::
	walk_up
	walk_right
	walk_up
	step_end

.global FuchsiaCity_SafariZone_Entrance_EventScript_InfoAttendant
FuchsiaCity_SafariZone_Entrance_EventScript_InfoAttendant::
	lock
	faceplayer
	msgbox FuchsiaCity_SafariZone_Entrance_Text_FirstTimeAtSafariZone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_SafariZone_Entrance_EventScript_ExplainSafariZone
	msgbox FuchsiaCity_SafariZone_Entrance_Text_SorryYoureARegularHere
	release
	end

.global FuchsiaCity_SafariZone_Entrance_EventScript_ExplainSafariZone
FuchsiaCity_SafariZone_Entrance_EventScript_ExplainSafariZone::
	msgbox FuchsiaCity_SafariZone_Entrance_Text_ExplainSafariZone
	release
	end

.global FuchsiaCity_SafariZone_Entrance_Text_WelcomeToSafariZone
FuchsiaCity_SafariZone_Entrance_Text_WelcomeToSafariZone::
	.string "Welcome to the SAFARI ZONE!$"

.global FuchsiaCity_SafariZone_Entrance_Text_PlaySafariGameFor500
FuchsiaCity_SafariZone_Entrance_Text_PlaySafariGameFor500::
	.string "For just ¥500, you can play the\n"
	.string "SAFARI GAME.\p"
	.string "You can roam the wide-open safari\n"
	.string "and catch what you like.\p"
	.string "Would you like to play?$"

.global FuchsiaCity_SafariZone_Entrance_Text_ThatllBe500WeOnlyUseSpecialBalls
FuchsiaCity_SafariZone_Entrance_Text_ThatllBe500WeOnlyUseSpecialBalls::
	.string "That'll be ¥500, please!\p"
	.string "We only use a special kind of \n"
	.string "POKé BALLS here.$"

.global FuchsiaCity_SafariZone_Entrance_Text_PlayerReceived30SafariBalls
FuchsiaCity_SafariZone_Entrance_Text_PlayerReceived30SafariBalls::
	.string "{PLAYER} received 30 SAFARI BALLS\n"
	.string "from the attendant.$"

.global FuchsiaCity_SafariZone_Entrance_Text_CallYouOnPAWhenYouRunOut
FuchsiaCity_SafariZone_Entrance_Text_CallYouOnPAWhenYouRunOut::
	.string "We'll call you on the PA when you\n"
	.string "run out of time or SAFARI BALLS.\p"
	.string "Well, I'll wish you the best of\n"
	.string "luck!$"

.global FuchsiaCity_SafariZone_Entrance_Text_OkayPleaseComeAgain
FuchsiaCity_SafariZone_Entrance_Text_OkayPleaseComeAgain::
	.string "Okay.\n"
	.string "Please come again!$"

.global FuchsiaCity_SafariZone_Entrance_Text_OopsNotEnoughMoney
FuchsiaCity_SafariZone_Entrance_Text_OopsNotEnoughMoney::
	.string "Oops!\n"
	.string "Not enough money!$"

.global FuchsiaCity_SafariZone_Entrance_Text_GoingToLeaveSafariZoneEarly
FuchsiaCity_SafariZone_Entrance_Text_GoingToLeaveSafariZoneEarly::
	.string "Are you going to leave the\n"
	.string "SAFARI ZONE early?$"

.global FuchsiaCity_SafariZone_Entrance_Text_PleaseReturnSafariBalls
FuchsiaCity_SafariZone_Entrance_Text_PleaseReturnSafariBalls::
	.string "Please return any SAFARI BALLS\n"
	.string "you may have left.$"

.global FuchsiaCity_SafariZone_Entrance_Text_GoodLuck
FuchsiaCity_SafariZone_Entrance_Text_GoodLuck::
	.string "Good luck!$"

.global FuchsiaCity_SafariZone_Entrance_Text_CatchFairShareComeAgain
FuchsiaCity_SafariZone_Entrance_Text_CatchFairShareComeAgain::
	.string "Did you catch your fair share?\n"
	.string "Come again!$"

.global FuchsiaCity_SafariZone_Entrance_Text_FirstTimeAtSafariZone
FuchsiaCity_SafariZone_Entrance_Text_FirstTimeAtSafariZone::
	.string "Hi! Is it your first time here at\n"
	.string "the SAFARI ZONE?$"

.global FuchsiaCity_SafariZone_Entrance_Text_ExplainSafariZone
FuchsiaCity_SafariZone_Entrance_Text_ExplainSafariZone::
	.string "The SAFARI ZONE actually has\n"
	.string "four zones in it.\p"
	.string "Each zone has different kinds of\n"
	.string "POKéMON, even some rare ones.\p"
	.string "Use the supplied SAFARI BALLS to\n"
	.string "catch them.\p"
	.string "You can also throw BAIT or ROCKS\n"
	.string "besides the SAFARI BALLS.\p"
	.string "If you throw BAIT, the POKéMON\n"
	.string "becomes less likely to flee, but\l"
	.string "harder to catch.\p"
	.string "If you throw ROCKS, the POKéMON\n"
	.string "becomes more likely to flee, but\l"
	.string "easier to catch.\p"
	.string "When you run out of time or SAFARI\n"
	.string "BALLS, it's game over for you!$"

.global FuchsiaCity_SafariZone_Entrance_Text_SorryYoureARegularHere
FuchsiaCity_SafariZone_Entrance_Text_SorryYoureARegularHere::
	.string "Sorry, you're a regular here!$"


.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerLeft
.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerLeft
Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerLeft::
goto FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerLeft

.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerMid
.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerMid
Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerMid::
goto FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerMid

.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerRight
.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerRight
Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_EntryTriggerRight::
goto FuchsiaCity_SafariZone_Entrance_EventScript_EntryTriggerRight

.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_InfoAttendant
.global Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_InfoAttendant
Ciudad_Fucsia_Zona_Safari_Entrada_EventScript_InfoAttendant::
goto FuchsiaCity_SafariZone_Entrance_EventScript_InfoAttendant
