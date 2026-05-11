.global Torre_Pokemon3F_MapScripts
Torre_Pokemon3F_MapScripts::
	.byte 0

.global PokemonTower_3F_EventScript_Patricia
PokemonTower_3F_EventScript_Patricia::
	trainerbattle_single TRAINER_CHANNELER_PATRICIA, PokemonTower_3F_Text_PatriciaIntro, PokemonTower_3F_Text_PatriciaDefeat
	msgbox PokemonTower_3F_Text_PatriciaPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_3F_EventScript_Carly
PokemonTower_3F_EventScript_Carly::
	trainerbattle_single TRAINER_CHANNELER_CARLY, PokemonTower_3F_Text_CarlyIntro, PokemonTower_3F_Text_CarlyDefeat
	msgbox PokemonTower_3F_Text_CarlyPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_3F_EventScript_Hope
PokemonTower_3F_EventScript_Hope::
	trainerbattle_single TRAINER_CHANNELER_HOPE, PokemonTower_3F_Text_HopeIntro, PokemonTower_3F_Text_HopeDefeat
	msgbox PokemonTower_3F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_3F_Text_HopeIntro
PokemonTower_3F_Text_HopeIntro::
	.string "Urrg… Awaa…\n"
	.string "Huhu… Graa…$"

.global PokemonTower_3F_Text_HopeDefeat
PokemonTower_3F_Text_HopeDefeat::
	.string "Hwa!\n"
	.string "I'm saved!$"

.global PokemonTower_3F_Text_HopePostBattle
PokemonTower_3F_Text_HopePostBattle::
	.string "The ghosts can be identified by\n"
	.string "the SILPH SCOPE.$"

.global PokemonTower_3F_Text_CarlyIntro
PokemonTower_3F_Text_CarlyIntro::
	.string "Kekeke…\n"
	.string "Kwaaah!$"

.global PokemonTower_3F_Text_CarlyDefeat
PokemonTower_3F_Text_CarlyDefeat::
	.string "Hmm?\n"
	.string "What am I doing?$"

.global PokemonTower_3F_Text_CarlyPostBattle
PokemonTower_3F_Text_CarlyPostBattle::
	.string "Sorry!\n"
	.string "I was possessed!$"

.global PokemonTower_3F_Text_PatriciaIntro
PokemonTower_3F_Text_PatriciaIntro::
	.string "Be gone!\n"
	.string "Malevolent spirit!$"

.global PokemonTower_3F_Text_PatriciaDefeat
PokemonTower_3F_Text_PatriciaDefeat::
	.string "Whew!\n"
	.string "The spirit left!$"

.global PokemonTower_3F_Text_PatriciaPostBattle
PokemonTower_3F_Text_PatriciaPostBattle::
	.string "The others above…\n"
	.string "They must have been possessed.$"

	.global Torre_Pokemon3F_EventScript_Patricia
.global Torre_Pokemon3F_EventScript_Patricia
Torre_Pokemon3F_EventScript_Patricia::
	goto PokemonTower_3F_EventScript_Patricia

	.global Torre_Pokemon3F_EventScript_Carly
.global Torre_Pokemon3F_EventScript_Carly
Torre_Pokemon3F_EventScript_Carly::
	goto PokemonTower_3F_EventScript_Carly

	.global Torre_Pokemon3F_EventScript_Hope
.global Torre_Pokemon3F_EventScript_Hope
Torre_Pokemon3F_EventScript_Hope::
	goto PokemonTower_3F_EventScript_Hope

	.global Torre_Pokemon3F_EventScript_ItemEscapeRope
.global Torre_Pokemon3F_EventScript_ItemEscapeRope
Torre_Pokemon3F_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end


