.global Torre_Pokemon4F_MapScripts
Torre_Pokemon4F_MapScripts::
	.byte 0

.global PokemonTower_4F_EventScript_Paula
PokemonTower_4F_EventScript_Paula::
	trainerbattle_single TRAINER_CHANNELER_PAULA, PokemonTower_4F_Text_PaulaIntro, PokemonTower_4F_Text_PaulaDefeat
	msgbox PokemonTower_4F_Text_PaulaPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_4F_EventScript_Laurel
PokemonTower_4F_EventScript_Laurel::
	trainerbattle_single TRAINER_CHANNELER_LAUREL, PokemonTower_4F_Text_LaurelIntro, PokemonTower_4F_Text_LaurelDefeat
	msgbox PokemonTower_4F_Text_LaurelPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_4F_EventScript_Jody
PokemonTower_4F_EventScript_Jody::
	trainerbattle_single TRAINER_CHANNELER_JODY, PokemonTower_4F_Text_JodyIntro, PokemonTower_4F_Text_JodyDefeat
	msgbox PokemonTower_4F_Text_JodyPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_4F_Text_PaulaIntro
PokemonTower_4F_Text_PaulaIntro::
	.string "Ghost! No!\n"
	.string "Kwaaah!$"

.global PokemonTower_4F_Text_PaulaDefeat
PokemonTower_4F_Text_PaulaDefeat::
	.string "Where is the ghost?$"

.global PokemonTower_4F_Text_PaulaPostBattle
PokemonTower_4F_Text_PaulaPostBattle::
	.string "I must have been dreaming…$"

.global PokemonTower_4F_Text_LaurelIntro
PokemonTower_4F_Text_LaurelIntro::
	.string "Be cursed with me!\n"
	.string "Kwaaah!$"

.global PokemonTower_4F_Text_LaurelDefeat
PokemonTower_4F_Text_LaurelDefeat::
	.string "What!$"

.global PokemonTower_4F_Text_LaurelPostBattle
PokemonTower_4F_Text_LaurelPostBattle::
	.string "We can't determine the identity of\n"
	.string "the ghosts…$"

.global PokemonTower_4F_Text_JodyIntro
PokemonTower_4F_Text_JodyIntro::
	.string "Huhuhu…\n"
	.string "Beat me not!$"

.global PokemonTower_4F_Text_JodyDefeat
PokemonTower_4F_Text_JodyDefeat::
	.string "Huh?\n"
	.string "Who? What?$"

.global PokemonTower_4F_Text_JodyPostBattle
PokemonTower_4F_Text_JodyPostBattle::
	.string "May the departed POKéMON rest in\n"
	.string "peace…$"

	.global Torre_Pokemon4F_EventScript_Paula
.global Torre_Pokemon4F_EventScript_Paula
Torre_Pokemon4F_EventScript_Paula::
	goto PokemonTower_4F_EventScript_Paula

	.global Torre_Pokemon4F_EventScript_Laurel
.global Torre_Pokemon4F_EventScript_Laurel
Torre_Pokemon4F_EventScript_Laurel::
	goto PokemonTower_4F_EventScript_Laurel

	.global Torre_Pokemon4F_EventScript_Jody
.global Torre_Pokemon4F_EventScript_Jody
Torre_Pokemon4F_EventScript_Jody::
	goto PokemonTower_4F_EventScript_Jody

	.global Torre_Pokemon4F_EventScript_ItemElixir
.global Torre_Pokemon4F_EventScript_ItemElixir
Torre_Pokemon4F_EventScript_ItemElixir::
	finditem ITEM_ELIXIR
	end

	.global Torre_Pokemon4F_EventScript_ItemAwakening
.global Torre_Pokemon4F_EventScript_ItemAwakening
Torre_Pokemon4F_EventScript_ItemAwakening::
	finditem ITEM_AWAKENING
	end

	.global Torre_Pokemon4F_EventScript_ItemGreatBall
.global Torre_Pokemon4F_EventScript_ItemGreatBall
Torre_Pokemon4F_EventScript_ItemGreatBall::
	finditem ITEM_GREAT_BALL
	end

	.global Torre_Pokemon4F_EventScript_ItemHPUp
.global Torre_Pokemon4F_EventScript_ItemHPUp
Torre_Pokemon4F_EventScript_ItemHPUp::
	finditem ITEM_HP_UP
	end


