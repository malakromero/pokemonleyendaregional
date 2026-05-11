.global Six_Isla_Outcast_Isla_MapScripts
Six_Isla_Outcast_Isla_MapScripts::
	.byte 0

.global Six_Isla_Outcast_Isla_EventScript_Rocket
Six_Isla_Outcast_Isla_EventScript_Rocket::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_46, Six_Isla_OutcastIsland_Text_RocketIntro, Six_Isla_OutcastIsland_Text_RocketDefeat
	msgbox Six_Isla_OutcastIsland_Text_RocketPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Outcast_Isla_EventScript_Tylor
Six_Isla_Outcast_Isla_EventScript_Tylor::
	trainerbattle_single TRAINER_FISHERMAN_TYLOR, Six_Isla_OutcastIsland_Text_TylorIntro, Six_Isla_OutcastIsland_Text_TylorDefeat
	msgbox Six_Isla_OutcastIsland_Text_TylorPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Outcast_Isla_EventScript_Mymo
Six_Isla_Outcast_Isla_EventScript_Mymo::
	trainerbattle_single TRAINER_SWIMMER_M_MYMO, Six_Isla_OutcastIsland_Text_MymoIntro, Six_Isla_OutcastIsland_Text_MymoDefeat
	msgbox Six_Isla_OutcastIsland_Text_MymoPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Outcast_Isla_EventScript_Nicole
Six_Isla_Outcast_Isla_EventScript_Nicole::
	trainerbattle_single TRAINER_SWIMMER_F_NICOLE, Six_Isla_OutcastIsland_Text_NicoleIntro, Six_Isla_OutcastIsland_Text_NicoleDefeat
	msgbox Six_Isla_OutcastIsland_Text_NicolePostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Outcast_Isla_EventScript_Ava
Six_Isla_Outcast_Isla_EventScript_Ava::
	trainerbattle_double TRAINER_SIS_AND_BRO_LILA_AND_TYRA, Six_Isla_OutcastIsland_Text_AvaIntro, Six_Isla_OutcastIsland_Text_AvaDefeat, Six_Isla_OutcastIsland_Text_AvaNotEnoughMons
	msgbox Six_Isla_OutcastIsland_Text_AvaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Outcast_Isla_EventScript_Geb
Six_Isla_Outcast_Isla_EventScript_Geb::
	trainerbattle_double TRAINER_SIS_AND_BRO_LILA_AND_TYRA, Six_Isla_OutcastIsland_Text_GebIntro, Six_Isla_OutcastIsland_Text_GebDefeat, Six_Isla_OutcastIsland_Text_GebNotEnoughMons
	msgbox Six_Isla_OutcastIsland_Text_GebPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Outcast_Isla_EventScript_ItemPPUp
Six_Isla_Outcast_Isla_EventScript_ItemPPUp::
	finditem ITEM_PP_UP
	end

Six_Isla_OutcastIsland_Text_RocketIntro::
	.string "Rocket Intro.$"

Six_Isla_OutcastIsland_Text_RocketDefeat::
	.string "Rocket Defeat.$"

Six_Isla_OutcastIsland_Text_RocketPostBattle::
	.string "Rocket Post.$"

Six_Isla_OutcastIsland_Text_TylorIntro::
	.string "Tylor Intro.$"

Six_Isla_OutcastIsland_Text_TylorDefeat::
	.string "Tylor Defeat.$"

Six_Isla_OutcastIsland_Text_TylorPostBattle::
	.string "Tylor Post.$"

Six_Isla_OutcastIsland_Text_MymoIntro::
	.string "Mymo Intro.$"

Six_Isla_OutcastIsland_Text_MymoDefeat::
	.string "Mymo Defeat.$"

Six_Isla_OutcastIsland_Text_MymoPostBattle::
	.string "Mymo Post.$"

Six_Isla_OutcastIsland_Text_NicoleIntro::
	.string "Nicole Intro.$"

Six_Isla_OutcastIsland_Text_NicoleDefeat::
	.string "Nicole Defeat.$"

Six_Isla_OutcastIsland_Text_NicolePostBattle::
	.string "Nicole Post.$"

Six_Isla_OutcastIsland_Text_AvaIntro::
	.string "Ava Intro.$"

Six_Isla_OutcastIsland_Text_AvaDefeat::
	.string "Ava Defeat.$"

Six_Isla_OutcastIsland_Text_AvaNotEnoughMons::
	.string "Ava Not enough.$"

Six_Isla_OutcastIsland_Text_AvaPostBattle::
	.string "Ava Post.$"

Six_Isla_OutcastIsland_Text_GebIntro::
	.string "Geb Intro.$"

Six_Isla_OutcastIsland_Text_GebDefeat::
	.string "Geb Defeat.$"

Six_Isla_OutcastIsland_Text_GebNotEnoughMons::
	.string "Geb Not enough.$"

Six_Isla_OutcastIsland_Text_GebPostBattle::
	.string "Geb Post.$"
