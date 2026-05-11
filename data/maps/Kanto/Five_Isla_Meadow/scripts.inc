.global Five_Isla_Meadow_MapScripts
Five_Isla_Meadow_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Five_Isla_Meadow_OnLoad
	.byte 0

.global Five_Isla_Meadow_OnLoad
Five_Isla_Meadow_OnLoad::
	call_if_set FLAG_UNLOCKED_ROCKET_WAREHOUSE, Five_Isla_Meadow_EventScript_SetWarehouseDoorUnlocked
	end

.global Five_Isla_Meadow_EventScript_WarehouseDoor
Five_Isla_Meadow_EventScript_WarehouseDoor::
	lockall
	goto_if_set FLAG_UNLOCKED_ROCKET_WAREHOUSE, Five_Isla_Meadow_EventScript_WarehouseDoorAlreadyOpen
	goto_if_set FLAG_LEARNED_YES_NAH_CHANSEY, Five_Isla_Meadow_EventScript_OpenWarehouseDoor
	msgbox Five_Isla_Meadow_Text_EnteredPasswordAnotherNeeded
	releaseall
	end

.global Five_Isla_Meadow_EventScript_OpenWarehouseDoor
Five_Isla_Meadow_EventScript_OpenWarehouseDoor::
	setflag FLAG_UNLOCKED_ROCKET_WAREHOUSE
	message Five_Isla_Meadow_Text_EnteredPasswordDoorOpened
	waitmessage
	delay 60
	call Five_Isla_Meadow_EventScript_SetWarehouseDoorUnlocked
	special DrawWholeMapView
	playse SE_PIN
	waitse
	releaseall
	end

.global Five_Isla_Meadow_EventScript_WarehouseDoorAlreadyOpen
Five_Isla_Meadow_EventScript_WarehouseDoorAlreadyOpen::
	msgbox Five_Isla_Meadow_Text_WarehouseDoorAlreadyOpen
	releaseall
	end

.global Five_Isla_Meadow_EventScript_SetWarehouseDoorUnlocked
Five_Isla_Meadow_EventScript_SetWarehouseDoorUnlocked::
	setmetatile 12, 21, METATILE_SeviiIslands45_RocketWarehouseDoor_Unlocked, 1
	return

.global Five_Isla_Meadow_EventScript_Rocket1
Five_Isla_Meadow_EventScript_Rocket1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_49, Five_Isla_Meadow_Text_Rocket1Intro, Five_Isla_Meadow_Text_Rocket1Defeat
	msgbox Five_Isla_Meadow_Text_Rocket1PostBattle, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_Meadow_EventScript_Rocket2
Five_Isla_Meadow_EventScript_Rocket2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_50, Five_Isla_Meadow_Text_Rocket2Intro, Five_Isla_Meadow_Text_Rocket2Defeat
	msgbox Five_Isla_Meadow_Text_Rocket2PostBattle, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_Meadow_EventScript_Rocket3
Five_Isla_Meadow_EventScript_Rocket3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_51, Five_Isla_Meadow_Text_Rocket3Intro, Five_Isla_Meadow_Text_Rocket3Defeat
	msgbox Five_Isla_Meadow_Text_Rocket3PostBattle, MSGBOX_AUTOCLOSE
	end

@ Unused
.global Five_Isla_Meadow_Text_DoorNeedsTwoPasswords
Five_Isla_Meadow_Text_DoorNeedsTwoPasswords::
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_EnteredPasswordAnotherNeeded
Five_Isla_Meadow_Text_EnteredPasswordAnotherNeeded::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_EnteredPasswordDoorOpened
Five_Isla_Meadow_Text_EnteredPasswordDoorOpened::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_WarehouseDoorAlreadyOpen
Five_Isla_Meadow_Text_WarehouseDoorAlreadyOpen::
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket1Intro
Five_Isla_Meadow_Text_Rocket1Intro::
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket1Defeat
Five_Isla_Meadow_Text_Rocket1Defeat::
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket1PostBattle
Five_Isla_Meadow_Text_Rocket1PostBattle::
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket2Intro
Five_Isla_Meadow_Text_Rocket2Intro::
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket2Defeat
Five_Isla_Meadow_Text_Rocket2Defeat::
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket2PostBattle
Five_Isla_Meadow_Text_Rocket2PostBattle::
	.string  "..."
	.string  "..."
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket3Intro
Five_Isla_Meadow_Text_Rocket3Intro::
	.string  "..."
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket3Defeat
Five_Isla_Meadow_Text_Rocket3Defeat::
	.string  "..."

.global Five_Isla_Meadow_Text_Rocket3PostBattle
Five_Isla_Meadow_Text_Rocket3PostBattle::
	.string  "..."
	.string  "..."

