.global Union_Cave_B1F_MapScripts
Union_Cave_B1F_MapScripts::
	.byte 0

.global Union_Cave_B1F_EventScript_Phillip
Union_Cave_B1F_EventScript_Phillip::
	trainerbattle_single TRAINER_POKEMANIAC_PHILLIP, Union_Cave_B1F_Text_PhillipIntro, Union_Cave_B1F_Text_PhillipDefeat
	msgbox Union_Cave_B1F_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

.global Union_Cave_B1F_EventScript_Leonard
Union_Cave_B1F_EventScript_Leonard::
	trainerbattle_single TRAINER_POKEMANIAC_LEONARD, Union_Cave_B1F_Text_LeonardIntro, Union_Cave_B1F_Text_LeonardDefeat
	msgbox Union_Cave_B1F_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

.global Union_Cave_B1F_EventScript_Andrew
Union_Cave_B1F_EventScript_Andrew::
	trainerbattle_single TRAINER_HIKER_ANDREW, Union_Cave_B1F_Text_AndrewIntro, Union_Cave_B1F_Text_AndrewDefeat
	msgbox Union_Cave_B1F_Text_AndrewPostBattle, MSGBOX_AUTOCLOSE
	end

.global Union_Cave_B1F_EventScript_Calvin
Union_Cave_B1F_EventScript_Calvin::
	trainerbattle_single TRAINER_POKEMANIAC_CALVIN, Union_Cave_B1F_Text_CalvinIntro, Union_Cave_B1F_Text_CalvinDefeat
	msgbox Union_Cave_B1F_Text_CalvinPostBattle, MSGBOX_AUTOCLOSE
	end

Union_Cave_B1F_Text_PhillipIntro: .string "Phillip Intro.$"
Union_Cave_B1F_Text_PhillipDefeat: .string "Phillip Defeat.$"
Union_Cave_B1F_Text_PhillipPostBattle: .string "Phillip Post.$"
Union_Cave_B1F_Text_LeonardIntro: .string "Leonard Intro.$"
Union_Cave_B1F_Text_LeonardDefeat: .string "Leonard Defeat.$"
Union_Cave_B1F_Text_LeonardPostBattle: .string "Leonard Post.$"
Union_Cave_B1F_Text_AndrewIntro: .string "Andrew Intro.$"
Union_Cave_B1F_Text_AndrewDefeat: .string "Andrew Defeat.$"
Union_Cave_B1F_Text_AndrewPostBattle: .string "Andrew Post.$"
Union_Cave_B1F_Text_CalvinIntro: .string "Calvin Intro.$"
Union_Cave_B1F_Text_CalvinDefeat: .string "Calvin Defeat.$"
Union_Cave_B1F_Text_CalvinPostBattle: .string "Calvin Post.$"

.global Union_Cave_B1F_EventScript_ItemTM43
Union_Cave_B1F_EventScript_ItemTM43::
	finditem ITEM_TM43
	end

.global Union_Cave_B1F_EventScript_ItemXDefend
Union_Cave_B1F_EventScript_ItemXDefend::
	finditem ITEM_X_DEFEND
	end
