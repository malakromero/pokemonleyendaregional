.global Pueblo_Lavanda_Casa1_MapScripts
Pueblo_Lavanda_Casa1_MapScripts::
	.byte 0

.global Pueblo_Lavanda_Casa1_EventScript_CooltrainerF
Pueblo_Lavanda_Casa1_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_MR_FUJI, Pueblo_Lavanda_Casa1_EventScript_CooltrainerFGhostGone
	msgbox Pueblo_Lavanda_Casa1_Text_RocketsKilledCubonesMother
	release
	end

.global Pueblo_Lavanda_Casa1_EventScript_CooltrainerFGhostGone
Pueblo_Lavanda_Casa1_EventScript_CooltrainerFGhostGone::
	msgbox Pueblo_Lavanda_Casa1_Text_GhostOfPokemonTowerIsGone
	release
	end

.global Pueblo_Lavanda_Casa1_EventScript_Cubone
Pueblo_Lavanda_Casa1_EventScript_Cubone::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUBONE, CRY_MODE_NORMAL
	msgbox Pueblo_Lavanda_Casa1_Text_Cubone
	waitmoncry
	release
	end

.global Pueblo_Lavanda_Casa1_Text_Cubone
Pueblo_Lavanda_Casa1_Text_Cubone::
	.string "CUBONE: Kyarugoo!$"

.global Pueblo_Lavanda_Casa1_Text_RocketsKilledCubonesMother
Pueblo_Lavanda_Casa1_Text_RocketsKilledCubonesMother::
	.string "Those horrible ROCKETS!\n"
	.string "They deserve no mercy!\p"
	.string "That poor CUBONE's mother...\p"
	.string "It was killed trying to escape from\n"
	.string "TEAM ROCKET.$"

.global Pueblo_Lavanda_Casa1_Text_GhostOfPokemonTowerIsGone
Pueblo_Lavanda_Casa1_Text_GhostOfPokemonTowerIsGone::
	.string "The ghost of POKEMON TOWER is\n"
	.string "gone!\p"
	.string "Someone must have soothed its\n"
	.string "restless spirit!$"



