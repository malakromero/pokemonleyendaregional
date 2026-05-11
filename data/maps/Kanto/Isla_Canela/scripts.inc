Isla_Canela_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Isla_Canela_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Isla_Canela_OnFrame
	.byte 0

Isla_Canela_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_ISLA_CANELA
	call Isla_Canela_EventScript_CheckUnlockGimnasio
	call_if_eq VAR_MAP_SCENE_CANELA_ISLA, 1, Isla_Canela_EventScript_ReadyObjectsSailToOne_Isla
	call_if_eq VAR_MAP_SCENE_CANELA_ISLA, 3, Isla_Canela_EventScript_ReadyObjectsReturnFromSeviiIslands
	call_if_eq VAR_MAP_SCENE_CANELA_ISLA_2, 1, Isla_Canela_EventScript_ReadyObjectsSailToOne_IslaFromPokeCenter
	end

Isla_Canela_EventScript_ReadyObjectsSailToOne_IslaFromPokeCenter::
	savebgm MUS_FOLLOW_ME
	setflag FLAG_TEMP_2
	setobjectxyperm LOCALID_CINNABAR_BILL, 15, 12
	setobjectmovementtype LOCALID_CINNABAR_BILL, MOVEMENT_TYPE_FACE_LEFT
	setobjectxyperm LOCALID_CINNABAR_SEAGALLOP, 30, 12
	return

Isla_Canela_EventScript_ReadyObjectsSailToOne_Isla::
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ge VAR_0x8004, 18, Isla_Canela_EventScript_MoveSeagallopDown
	setflag FLAG_TEMP_2
	setobjectxyperm LOCALID_CINNABAR_BILL, 18, 12
	setobjectmovementtype LOCALID_CINNABAR_BILL, MOVEMENT_TYPE_FACE_UP
	setobjectxyperm LOCALID_CINNABAR_SEAGALLOP, 30, 12
	return

Isla_Canela_EventScript_MoveSeagallopDown::
	setobjectxyperm LOCALID_CINNABAR_SEAGALLOP, 30, 8
	return

Isla_Canela_EventScript_ReadyObjectsReturnFromSeviiIslands::
	setobjectxyperm LOCALID_CINNABAR_BILL, 21, 8
	setobjectmovementtype LOCALID_CINNABAR_BILL, MOVEMENT_TYPE_FACE_UP
	return

Isla_Canela_EventScript_CheckUnlockGimnasio::
	goto_if_set FLAG_HIDE_POKEMON_MANSION_B1F_SECRET_KEY, Isla_Canela_EventScript_UnlockGimnasio
	return

Isla_Canela_EventScript_UnlockGimnasio::
	setvar VAR_TEMP_1, 1
	return

Isla_Canela_OnFrame::
	map_script_2 VAR_MAP_SCENE_CANELA_ISLA_2, 1, Isla_Canela_EventScript_ExitPokeCenterForOne_Isla
	map_script_2 VAR_MAP_SCENE_CANELA_ISLA, 1, Isla_Canela_EventScript_BillScene
	map_script_2 VAR_MAP_SCENE_CANELA_ISLA, 3, Isla_Canela_EventScript_ReturnFromSeviiIslands
	.2byte 0

Isla_Canela_EventScript_ExitPokeCenterForOne_Isla::
	lockall
	clearflag FLAG_DONT_TRANSITION_MUSIC
	savebgm MUS_DUMMY
	textcolor NPC_TEXT_COLOR_MALE
	setvar VAR_MAP_SCENE_CANELA_ISLA_2, 2
	delay 20
	call Isla_Canela_EventScript_SailToOne_Isla
	releaseall
	end

Isla_Canela_EventScript_ReturnFromSeviiIslands::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox Isla_Canela_Text_IfYouHaveTriPassYouCanGoAgain
	closemessage
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillExit
	waitmovement 0
	removeobject LOCALID_CINNABAR_BILL
	setvar VAR_MAP_SCENE_CANELA_ISLA, 4
	setflag FLAG_HIDE_TWO_ISLAND_GAME_CORNER_LOSTELLE
	clearflag FLAG_HIDE_LOSTELLE_IN_HER_HOME
	releaseall
	end

Isla_Canela_Movement_BillExit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Isla_Canela_EventScript_BillScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	call_if_unset FLAG_TEMP_2, Isla_Canela_EventScript_BillFacePlayer1
	call_if_set FLAG_TEMP_2, Isla_Canela_EventScript_BillFacePlayer2
	playse SE_PIN
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_Delay48
	waitmovement 0
	call_if_unset FLAG_TEMP_2, Isla_Canela_EventScript_BillApproachPlayer1
	call_if_set FLAG_TEMP_2, Isla_Canela_EventScript_BillApproachPlayer2
	msgbox Isla_Canela_Text_HeyIfItIsntPlayer
	msgbox Isla_Canela_Text_ComeWithMeToOne_Isla, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Isla_Canela_EventScript_AgreeSailToOne_Isla
	goto_if_eq VAR_RESULT, NO, Isla_Canela_EventScript_DeclineSailToOne_Isla
	end

Isla_Canela_EventScript_BillFacePlayer1::
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

Isla_Canela_EventScript_BillFacePlayer2::
	applymovement LOCALID_CINNABAR_BILL, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

Isla_Canela_EventScript_BillApproachPlayer1::
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillApproachPlayer1
	waitmovement 0
	return

Isla_Canela_EventScript_BillApproachPlayer2::
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillApproachPlayer2
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

Isla_Canela_EventScript_AgreeSailToOne_Isla::
	msgbox Isla_Canela_Text_AllRightLetsGo
	closemessage
	call Isla_Canela_EventScript_SailToOne_Isla
	releaseall
	end

Isla_Canela_EventScript_DeclineSailToOne_Isla::
	msgbox Isla_Canela_Text_IllBeWaitingInPokeCenter
	closemessage
	call_if_unset FLAG_TEMP_2, Isla_Canela_EventScript_BillExitToPokeCenter
	call_if_set FLAG_TEMP_2, Isla_Canela_EventScript_BillReturnToPokeCenter
	removeobject LOCALID_CINNABAR_BILL
	setvar VAR_MAP_SCENE_CANELA_ISLA, 2
	clearflag FLAG_HIDE_CINNABAR_POKECENTER_BILL
	releaseall
	end

Isla_Canela_EventScript_BillExitToPokeCenter::
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillExitToPokeCenter
	waitmovement 0
	return

Isla_Canela_Movement_BillExitToPokeCenter::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Isla_Canela_EventScript_BillReturnToPokeCenter::
	applymovement LOCALID_PLAYER, Isla_Canela_Movement_PlayerWatchBillExit
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillApproachDoor
	waitmovement 0
	opendoor 14, 11
	waitdooranim
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillReEnterPokeCenter
	waitmovement 0
	closedoor 14, 11
	waitdooranim
	return

Isla_Canela_Movement_PlayerWatchBillExit::
	walk_left
	walk_in_place_faster_right
	step_end

Isla_Canela_Movement_BillApproachDoor::
	delay_16
	walk_left
	walk_in_place_faster_up
	step_end

Isla_Canela_Movement_BillReEnterPokeCenter::
	walk_up
	delay_4
	set_invisible
	step_end

@ Can be triggered outside, or after talking to Bill in the poke center
Isla_Canela_EventScript_SailToOne_Isla::
	call_if_set FLAG_TEMP_2, Isla_Canela_EventScript_ApproachShore
	addobject LOCALID_CINNABAR_SEAGALLOP
	call_if_unset FLAG_TEMP_2, Isla_Canela_EventScript_BoatArrive
	call_if_set FLAG_TEMP_2, Isla_Canela_EventScript_BoatArriveExitedPokeCenter
	msgbox Isla_Canela_Text_MyPalsBoatArrived
	closemessage
	call_if_unset FLAG_TEMP_2, Isla_Canela_EventScript_BoardBoat
	call_if_set FLAG_TEMP_2, Isla_Canela_EventScript_BoardBoatExitedPokeCenter
	setvar VAR_MAP_SCENE_CANELA_ISLA, 2
	removeobject LOCALID_CINNABAR_BILL
	delay 40
	setflag FLAG_HIDE_CINNABAR_SEAGALLOP
	setvar VAR_MAP_SCENE_ONE_ISLA_HARBOR, 1
	setvar VAR_0x8004, SEAGALLOP_CINNABAR_ISLAND
	setvar VAR_0x8006, SEAGALLOP_ONE_ISLAND
	goto EventScript_SetSail
	end

Isla_Canela_EventScript_ApproachShore::
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_ApproachShore
	applymovement LOCALID_PLAYER, Isla_Canela_Movement_ApproachShore
	waitmovement 0
	return

Isla_Canela_EventScript_BoatArrive::
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillFaceBoat
	applymovement LOCALID_CINNABAR_SEAGALLOP, Isla_Canela_Movement_BoatArrive
	waitmovement 0
	return

Isla_Canela_EventScript_BoatArriveExitedPokeCenter::
	applymovement LOCALID_CINNABAR_SEAGALLOP, Isla_Canela_Movement_BoatArrive
	waitmovement 0
	return

Isla_Canela_EventScript_BoardBoat::
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillBoardBoat
	applymovement LOCALID_PLAYER, Isla_Canela_Movement_PlayerBoardBoat
	waitmovement 0
	return

Isla_Canela_EventScript_BoardBoatExitedPokeCenter::
	applymovement LOCALID_CINNABAR_BILL, Isla_Canela_Movement_BillBoardBoatFromShore
	applymovement LOCALID_PLAYER, Isla_Canela_Movement_PlayerBoardBoatFromShore
	waitmovement 0
	return

Isla_Canela_Movement_BoatArrive::
	delay_16
	delay_16
	walk_fast_left
	walk_fast_left
	walk_left
	walk_slow_left
	walk_slow_left
	step_end

Isla_Canela_Movement_BillBoardBoat::
	walk_right
	walk_down
	walk_down
	walk_right
	delay_4
	set_invisible
	step_end

Isla_Canela_Movement_BillApproachPlayer1::
	walk_up
	step_end

Isla_Canela_Movement_BillApproachPlayer2::
	walk_left
	walk_left
	walk_left
	step_end

Isla_Canela_Movement_BillFaceBoat::
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

Isla_Canela_Movement_ApproachShore::
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

Isla_Canela_Movement_BillBoardBoatFromShore::
	walk_right
	delay_4
	set_invisible
	step_end

Isla_Canela_Movement_PlayerBoardBoat::
	walk_down
	walk_right
	walk_down
	walk_down
	walk_in_place_faster_right
	delay_4
	walk_right
	delay_4
	set_invisible
	step_end

Isla_Canela_Movement_PlayerBoardBoatFromShore::
	walk_right
	delay_4
	walk_right
	delay_4
	set_invisible
	step_end

@ Triggered when VAR_TEMP_1 is 0
Isla_Canela_EventScript_GymDoorLocked::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	msgbox Isla_Canela_Text_DoorIsLocked
	closemessage
	applymovement LOCALID_PLAYER, Isla_Canela_Movement_ForcePlayerFromDoor
	waitmovement 0
	releaseall
	end

Isla_Canela_Movement_ForcePlayerFromDoor::
	walk_down
	step_end

Isla_Canela_EventScript_Woman::
	lock
	faceplayer
	famechecker FAMECHECKER_BLAINE, 3
	msgbox Isla_Canela_Text_BlaineLivedHereSinceBeforeLab
	release
	end

Isla_Canela_EventScript_OldMan::
	msgbox Isla_Canela_Text_ScientistsExperimentInMansion, MSGBOX_NPC
	end

Isla_Canela_EventScript_IslandSign::
	msgbox Isla_Canela_Text_IslandSign, MSGBOX_SIGN
	end

Isla_Canela_EventScript_PokemonLabSign::
	msgbox Isla_Canela_Text_PokemonLab, MSGBOX_SIGN
	end

Isla_Canela_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_BLAINE, 0
	msgbox Isla_Canela_Text_GimnasioSign
	releaseall
	end

Isla_Canela_Text_DoorIsLocked::
	.string "The door is locked…$"

Isla_Canela_Text_BlaineLivedHereSinceBeforeLab::
	.string "CINNABAR GYM's BLAINE is quite the\n"
	.string "odd fellow.\p"
	.string "He's lived on the island since way\n"
	.string "before the LAB was built.$"

Isla_Canela_Text_ScientistsExperimentInMansion::
	.string "Scientists conduct experiments \n"
	.string "in the burned-out building.\p"
	.string "You know, the one they call the\n"
	.string "POKéMON MANSION.$"

Isla_Canela_Text_IslandSign::
	.string "CINNABAR ISLAND\n"
	.string "The Fiery Town of Burning Desire$"

Isla_Canela_Text_PokemonLab::
	.string "POKéMON LAB$"

Isla_Canela_Text_GimnasioSign::
	.string "CINNABAR ISLAND POKéMON GYM\n"
	.string "LEADER: BLAINE\l"
	.string "The Hotheaded Quiz Master!$"

Isla_Canela_Text_HeyIfItIsntPlayer::
	.string "Huh?\n"
	.string "Hey, if it isn't {PLAYER}!$"

Isla_Canela_Text_ComeWithMeToOne_Isla::
	.string "Look, it's me, BILL.\n"
	.string "Long time no see!\p"
	.string "I hope you're still using my\n"
	.string "PC system.\p"
	.string "Well, listen, since we met up here,\n"
	.string "how about spending time with me?\p"
	.string "There's this little island in the far\n"
	.string "south called ONE ISLAND.\p"
	.string "A friend invited me, so I'm on my\n"
	.string "way out there.\p"
	.string "How about it?\n"
	.string "Do you feel like coming with me?$"

Isla_Canela_Text_AllRightLetsGo::
	.string "All right, then.\n"
	.string "Let's go!$"

Isla_Canela_Text_IllBeWaitingInPokeCenter::
	.string "What, are you too busy?\p"
	.string "Well, all right.\n"
	.string "The boat hasn't arrived yet anyway.\p"
	.string "I'll be waiting at the POKéMON\n"
	.string "CENTER over there.\p"
	.string "Come see me when you're done with\n"
	.string "your business here.$"

Isla_Canela_Text_MyPalsBoatArrived::
	.string "Looks like my pal's boat arrived,\n"
	.string "too.\p"
	.string "He sent it specially here to\n"
	.string "CINNABAR to pick me up.$"

Isla_Canela_Text_IfYouHaveTriPassYouCanGoAgain::
	.string "Hey, wasn't that a long cruise?\p"
	.string "My buddy CELIO seemed to enjoy\n"
	.string "your company.\p"
	.string "I'm sure he'd welcome you if you\n"
	.string "were to visit him again.\p"
	.string "If you have a TRI-PASS, you can\n"
	.string "always take a ferry there from\l"
	.string "VERMILION PORT.\p"
	.string "All right, thanks for your company!$"



