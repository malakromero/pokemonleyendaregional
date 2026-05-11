.global Union_Cave1F_MapScripts
Union_Cave1F_MapScripts::
	.byte 0

.global Union_Cave1F_EventScript_Daniel
Union_Cave1F_EventScript_Daniel::
	trainerbattle_single TRAINER_HIKER_DANIEL, Union_Cave1F_Text_DanielIntro, Union_Cave1F_Text_DanielDefeat
	msgbox Union_Cave1F_Text_DanielPostBattle, MSGBOX_AUTOCLOSE
	end

.global Union_Cave1F_EventScript_Larry
Union_Cave1F_EventScript_Larry::
	trainerbattle_single TRAINER_POKEMANIAC_LARRY, Union_Cave1F_Text_LarryIntro, Union_Cave1F_Text_LarryDefeat
	msgbox Union_Cave1F_Text_LarryPostBattle, MSGBOX_AUTOCLOSE
	end

.global Union_Cave1F_EventScript_Russell
Union_Cave1F_EventScript_Russell::
	trainerbattle_single TRAINER_HIKER_RUSSELL, Union_Cave1F_Text_RussellIntro, Union_Cave1F_Text_RussellDefeat
	msgbox Union_Cave1F_Text_RussellPostBattle, MSGBOX_AUTOCLOSE
	end

.global Union_Cave1F_EventScript_Ray
Union_Cave1F_EventScript_Ray::
	trainerbattle_single TRAINER_FIREBREATHER_RAY, Union_Cave1F_Text_RayIntro, Union_Cave1F_Text_RayDefeat
	msgbox Union_Cave1F_Text_RayPostBattle, MSGBOX_AUTOCLOSE
	end

.global Union_Cave1F_EventScript_Bill
Union_Cave1F_EventScript_Bill::
	trainerbattle_single TRAINER_FIREBREATHER_BILL, Union_Cave1F_Text_BillIntro, Union_Cave1F_Text_BillDefeat
	msgbox Union_Cave1F_Text_BillPostBattle, MSGBOX_AUTOCLOSE
	end

Union_Cave1F_Text_DanielIntro: .string "Daniel Intro.$"
Union_Cave1F_Text_DanielDefeat: .string "Daniel Defeat.$"
Union_Cave1F_Text_DanielPostBattle: .string "Daniel Post.$"
Union_Cave1F_Text_LarryIntro: .string "Larry Intro.$"
Union_Cave1F_Text_LarryDefeat: .string "Larry Defeat.$"
Union_Cave1F_Text_LarryPostBattle: .string "Larry Post.$"
Union_Cave1F_Text_RussellIntro: .string "Russell Intro.$"
Union_Cave1F_Text_RussellDefeat: .string "Russell Defeat.$"
Union_Cave1F_Text_RussellPostBattle: .string "Russell Post.$"
Union_Cave1F_Text_RayIntro: .string "Ray Intro.$"
Union_Cave1F_Text_RayDefeat: .string "Ray Defeat.$"
Union_Cave1F_Text_RayPostBattle: .string "Ray Post.$"
Union_Cave1F_Text_BillIntro: .string "Bill Intro.$"
Union_Cave1F_Text_BillDefeat: .string "Bill Defeat.$"
Union_Cave1F_Text_BillPostBattle: .string "Bill Post.$"

.global Union_Cave1F_EventScript_ItemGreatBall
Union_Cave1F_EventScript_ItemGreatBall::
	finditem ITEM_GREAT_BALL
	end

.global Union_Cave1F_EventScript_ItemXAttack
Union_Cave1F_EventScript_ItemXAttack::
	finditem ITEM_X_ATTACK
	end

.global Union_Cave1F_EventScript_ItemPotion
Union_Cave1F_EventScript_ItemPotion::
	finditem ITEM_POTION
	end

.global Union_Cave1F_EventScript_ItemAwakening
Union_Cave1F_EventScript_ItemAwakening::
	finditem ITEM_AWAKENING
	end
