.global Torre_Pokemon6F_MapScripts
Torre_Pokemon6F_MapScripts::
	.byte 0

.global PokemonTower_6F_EventScript_MarowakGhost
PokemonTower_6F_EventScript_MarowakGhost::
	lockall
	textcolor NPC_TEXT_COLOR_MON
	msgbox PokemonTower_6F_Text_BeGoneIntruders
	setwildbattle SPECIES_MAROWAK, 30
	special StartMarowakBattle
	waitstate
	goto_if_eq VAR_RESULT, FALSE, PokemonTower_6F_EventScript_DefeatedMarowakGhost  @ VAR_RESULT set by CB2_EndMarowakBattle
	applymovement LOCALID_PLAYER, PokemonTower_6F_Movement_ForcePlayerUp
	waitmovement 0
	releaseall
	end

.global PokemonTower_6F_EventScript_DefeatedMarowakGhost
PokemonTower_6F_EventScript_DefeatedMarowakGhost::
	message PokemonTower_6F_Text_GhostWasCubonesMother
	waitmessage
	waitse
	playmoncry SPECIES_MAROWAK, CRY_MODE_NORMAL
	waitbuttonpress
	waitmoncry
	msgbox PokemonTower_6F_Text_MothersSpiritWasCalmed
	setvar VAR_MAP_SCENE_POKEMON_TOWER_6_F, 1
	releaseall
	end

	.global Torre_Pokemon6F_EventScript_MarowakGhost
.global Torre_Pokemon6F_EventScript_MarowakGhost
Torre_Pokemon6F_EventScript_MarowakGhost::
	goto PokemonTower_6F_EventScript_MarowakGhost


.global PokemonTower_6F_Movement_ForcePlayerUp
PokemonTower_6F_Movement_ForcePlayerUp::
	walk_up
	step_end

.global PokemonTower_6F_EventScript_Angelica
PokemonTower_6F_EventScript_Angelica::
	trainerbattle_single TRAINER_CHANNELER_ANGELICA, PokemonTower_6F_Text_AngelicaIntro, PokemonTower_6F_Text_AngelicaDefeat
	msgbox PokemonTower_6F_Text_AngelicaPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_6F_EventScript_Emilia
PokemonTower_6F_EventScript_Emilia::
	trainerbattle_single TRAINER_CHANNELER_EMILIA, PokemonTower_6F_Text_EmiliaIntro, PokemonTower_6F_Text_EmiliaDefeat
	msgbox PokemonTower_6F_Text_EmiliaPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_6F_EventScript_Jennifer
PokemonTower_6F_EventScript_Jennifer::
	trainerbattle_single TRAINER_CHANNELER_JENNIFER, PokemonTower_6F_Text_JenniferIntro, PokemonTower_6F_Text_JenniferDefeat
	msgbox PokemonTower_6F_Text_JenniferPostBattle, MSGBOX_AUTOCLOSE
	end

.global PokemonTower_6F_Text_AngelicaIntro
PokemonTower_6F_Text_AngelicaIntro::
	.string "Give…me…\n"
	.string "blood…$"

.global PokemonTower_6F_Text_AngelicaDefeat
PokemonTower_6F_Text_AngelicaDefeat::
	.string "Groan!$"

.global PokemonTower_6F_Text_AngelicaPostBattle
PokemonTower_6F_Text_AngelicaPostBattle::
	.string "I feel anemic and weak…$"

.global PokemonTower_6F_Text_EmiliaIntro
PokemonTower_6F_Text_EmiliaIntro::
	.string "Urff…\n"
	.string "Kwaah!$"

.global PokemonTower_6F_Text_EmiliaDefeat
PokemonTower_6F_Text_EmiliaDefeat::
	.string "Something fell out!$"

.global PokemonTower_6F_Text_EmiliaPostBattle
PokemonTower_6F_Text_EmiliaPostBattle::
	.string "My hair didn't fall out!\n"
	.string "It was a malevolent spirit!$"

.global PokemonTower_6F_Text_JenniferIntro
PokemonTower_6F_Text_JenniferIntro::
	.string "Ke…ke…ke…\n"
	.string "ke…ke…ke!$"

.global PokemonTower_6F_Text_JenniferDefeat
PokemonTower_6F_Text_JenniferDefeat::
	.string "Keee!$"

.global PokemonTower_6F_Text_JenniferPostBattle
PokemonTower_6F_Text_JenniferPostBattle::
	.string "What's going on here?$"

.global PokemonTower_6F_Text_BeGoneIntruders
PokemonTower_6F_Text_BeGoneIntruders::
	.string "Be gone…\n"
	.string "Intruders…$"

.global PokemonTower_6F_Text_GhostWasCubonesMother
PokemonTower_6F_Text_GhostWasCubonesMother::
	.string "The ghost was the restless spirit\n"
	.string "of CUBONE's mother!$"

.global PokemonTower_6F_Text_MothersSpiritWasCalmed
PokemonTower_6F_Text_MothersSpiritWasCalmed::
	.string "The mother's spirit was calmed.\p"
	.string "It departed to the afterlife…$"

	.global Torre_Pokemon6F_EventScript_Angelica
.global Torre_Pokemon6F_EventScript_Angelica
Torre_Pokemon6F_EventScript_Angelica::
	goto PokemonTower_6F_EventScript_Angelica

	.global Torre_Pokemon6F_EventScript_Jennifer
.global Torre_Pokemon6F_EventScript_Jennifer
Torre_Pokemon6F_EventScript_Jennifer::
	goto PokemonTower_6F_EventScript_Jennifer

	.global Torre_Pokemon6F_EventScript_Emilia
.global Torre_Pokemon6F_EventScript_Emilia
Torre_Pokemon6F_EventScript_Emilia::
	goto PokemonTower_6F_EventScript_Emilia

	.global Torre_Pokemon6F_EventScript_ItemRareCandy
.global Torre_Pokemon6F_EventScript_ItemRareCandy
Torre_Pokemon6F_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

	.global Torre_Pokemon6F_EventScript_ItemXAccuracy
.global Torre_Pokemon6F_EventScript_ItemXAccuracy
Torre_Pokemon6F_EventScript_ItemXAccuracy::
	finditem ITEM_X_ACCURACY
	end


