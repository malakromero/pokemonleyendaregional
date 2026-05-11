.global Five_Isla_Rocket_Warehouse_MapScripts
Five_Isla_Rocket_Warehouse_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Five_Isla_Rocket_Warehouse_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Five_Isla_Rocket_Warehouse_OnTransition
	.byte 0

.global Five_Isla_Rocket_Warehouse_OnTransition
Five_Isla_Rocket_Warehouse_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_FIVE_ISLA_ROCKET_WARECASA
	end

.global Five_Isla_Rocket_Warehouse_EventScript_ItemBigPearl
Five_Isla_Rocket_Warehouse_EventScript_ItemBigPearl::
	finditem ITEM_BIG_PEARL
	end

.global Five_Isla_Rocket_Warehouse_EventScript_ItemTM36
Five_Isla_Rocket_Warehouse_EventScript_ItemTM36::
	finditem ITEM_TM36
	end

.global Five_Isla_Rocket_Warehouse_EventScript_ItemPearl
Five_Isla_Rocket_Warehouse_EventScript_ItemPearl::
	finditem ITEM_PEARL
	end

.global Five_Isla_Rocket_Warehouse_EventScript_ItemUpGrade
Five_Isla_Rocket_Warehouse_EventScript_ItemUpGrade::
	finditem ITEM_UP_GRADE
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Admin2Trigger
Five_Isla_Rocket_Warehouse_EventScript_Admin2Trigger::
	lockall
	setvar VAR_MAP_SCENE_ROCKET_WARECASA, 1
	releaseall
	end

.global Five_Isla_Rocket_Warehouse_OnLoad
Five_Isla_Rocket_Warehouse_OnLoad::
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Cage
Five_Isla_Rocket_Warehouse_EventScript_Cage::
	lockall
	msgbox Five_Isla_RocketWarehouse_Text_ManyMonsLockedInPen
	releaseall
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Computer
Five_Isla_Rocket_Warehouse_EventScript_Computer::
	msgbox Five_Isla_RocketWarehouse_Text_ReportWithGraphsAndText, MSGBOX_SIGN
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Admin1
Five_Isla_Rocket_Warehouse_EventScript_Admin1::
	trainerbattle_single TRAINER_TEAM_ROCKET_ADMIN, Five_Isla_RocketWarehouse_Text_Admin1Intro, Five_Isla_RocketWarehouse_Text_Admin1Defeat
	msgbox Five_Isla_RocketWarehouse_Text_MadeItSoYouCanComeBackThrough, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Admin2
Five_Isla_Rocket_Warehouse_EventScript_Admin2::
	trainerbattle_single TRAINER_TEAM_ROCKET_ADMIN_2, Five_Isla_RocketWarehouse_Text_Admin2Intro, Five_Isla_RocketWarehouse_Text_Admin2Defeat
	msgbox Five_Isla_RocketWarehouse_Text_Admin2PostBattle, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Gideon
Five_Isla_Rocket_Warehouse_EventScript_Gideon::
	trainerbattle_single TRAINER_SCIENTIST_GIDEON, Five_Isla_RocketWarehouse_Text_GideonIntro, Five_Isla_RocketWarehouse_Text_GideonDefeat
	msgbox Five_Isla_RocketWarehouse_Text_GetLostLeaveMeBe, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Grunt1
Five_Isla_Rocket_Warehouse_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_42, Five_Isla_RocketWarehouse_Text_Grunt1Intro, Five_Isla_RocketWarehouse_Text_Grunt1Defeat
	msgbox Five_Isla_RocketWarehouse_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Grunt2
Five_Isla_Rocket_Warehouse_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_47, Five_Isla_RocketWarehouse_Text_Grunt2Intro, Five_Isla_RocketWarehouse_Text_Grunt2Defeat
	msgbox Five_Isla_RocketWarehouse_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

.global Five_Isla_Rocket_Warehouse_EventScript_Grunt3
Five_Isla_Rocket_Warehouse_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_48, Five_Isla_RocketWarehouse_Text_Grunt3Intro, Five_Isla_RocketWarehouse_Text_Grunt3Defeat
	msgbox Five_Isla_RocketWarehouse_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

Five_Isla_RocketWarehouse_Text_ManyMonsLockedInPen::
	.string "Locked POKéMON.$"

Five_Isla_RocketWarehouse_Text_ReportWithGraphsAndText::
	.string "Computer Report.$"

Five_Isla_RocketWarehouse_Text_Admin1Intro::
	.string "Admin 1 Intro.$"

Five_Isla_RocketWarehouse_Text_Admin1Defeat::
	.string "Admin 1 Defeat.$"

Five_Isla_RocketWarehouse_Text_MadeItSoYouCanComeBackThrough::
	.string "Admin 1 Post.$"

Five_Isla_RocketWarehouse_Text_Admin2Intro::
	.string "Admin 2 Intro.$"

Five_Isla_RocketWarehouse_Text_Admin2Defeat::
	.string "Admin 2 Defeat.$"

Five_Isla_RocketWarehouse_Text_Admin2PostBattle::
	.string "Admin 2 Post.$"

Five_Isla_RocketWarehouse_Text_GideonIntro::
	.string "Gideon Intro.$"

Five_Isla_RocketWarehouse_Text_GideonDefeat::
	.string "Gideon Defeat.$"

Five_Isla_RocketWarehouse_Text_GetLostLeaveMeBe::
	.string "Gideon Post.$"

Five_Isla_RocketWarehouse_Text_Grunt1Intro::
	.string "Grunt 1 Intro.$"

Five_Isla_RocketWarehouse_Text_Grunt1Defeat::
	.string "Grunt 1 Defeat.$"

Five_Isla_RocketWarehouse_Text_Grunt1PostBattle::
	.string "Grunt 1 Post.$"

Five_Isla_RocketWarehouse_Text_Grunt2Intro::
	.string "Grunt 2 Intro.$"

Five_Isla_RocketWarehouse_Text_Grunt2Defeat::
	.string "Grunt 2 Defeat.$"

Five_Isla_RocketWarehouse_Text_Grunt2PostBattle::
	.string "Grunt 2 Post.$"

Five_Isla_RocketWarehouse_Text_Grunt3Intro::
	.string "Grunt 3 Intro.$"

Five_Isla_RocketWarehouse_Text_Grunt3Defeat::
	.string "Grunt 3 Defeat.$"

Five_Isla_RocketWarehouse_Text_Grunt3PostBattle::
	.string "Grunt 3 Post.$"
