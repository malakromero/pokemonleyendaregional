.global Torre_Pokemon1F_MapScripts
Torre_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_1F_OnTransition
	.byte 0

.global PokemonTower_1F_OnTransition
PokemonTower_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_TORRE_POKEMON_1_F
	end

.global PokemonTower_1F_EventScript_Channeler
PokemonTower_1F_EventScript_Channeler::
	msgbox PokemonTower_1F_Text_SenseSpiritsUpToMischief, MSGBOX_NPC
	end

.global PokemonTower_1F_EventScript_Woman1
PokemonTower_1F_EventScript_Woman1::
	msgbox PokemonTower_1F_Text_GrowlitheWhyDidYouDie, MSGBOX_NPC
	end

.global PokemonTower_1F_EventScript_BaldingMan
PokemonTower_1F_EventScript_BaldingMan::
	msgbox PokemonTower_1F_Text_CameToPrayForDepartedClefairy, MSGBOX_NPC
	end

.global PokemonTower_1F_EventScript_Woman2
PokemonTower_1F_EventScript_Woman2::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, PokemonTower_1F_EventScript_Woman2MalePlayer
	msgbox PokemonTower_1F_Text_ComeToPayRespectsGirl
	release
	end

.global PokemonTower_1F_EventScript_Woman2MalePlayer
PokemonTower_1F_EventScript_Woman2MalePlayer::
	msgbox PokemonTower_1F_Text_ComeToPayRespectsSon
	release
	end

.global PokemonTower_1F_EventScript_WorkerF
PokemonTower_1F_EventScript_WorkerF::
	msgbox PokemonTower_1F_Text_ErectedInMemoryOfDeadMons, MSGBOX_NPC
	end

.global PokemonTower_1F_Text_ErectedInMemoryOfDeadMons
PokemonTower_1F_Text_ErectedInMemoryOfDeadMons::
	.string "POKéMON TOWER was erected in the\n"
	.string "memory of POKéMON that died.$"

.global PokemonTower_1F_Text_ComeToPayRespectsSon
PokemonTower_1F_Text_ComeToPayRespectsSon::
	.string "Did you come to pay respects?\p"
	.string "Bless your POKéMON-loving heart,\n"
	.string "son.$"

.global PokemonTower_1F_Text_ComeToPayRespectsGirl
PokemonTower_1F_Text_ComeToPayRespectsGirl::
	.string "Did you come to pay respects?\p"
	.string "Bless your POKéMON-loving heart,\n"
	.string "girl.$"

.global PokemonTower_1F_Text_CameToPrayForDepartedClefairy
PokemonTower_1F_Text_CameToPrayForDepartedClefairy::
	.string "I came to pray for my dearly\n"
	.string "departed CLEFAIRY.\p"
	.string "Sniff!\n"
	.string "I'm awash in tears…$"

.global PokemonTower_1F_Text_GrowlitheWhyDidYouDie
PokemonTower_1F_Text_GrowlitheWhyDidYouDie::
	.string "My GROWLITHE…\n"
	.string "Why did you die?$"

.global PokemonTower_1F_Text_SenseSpiritsUpToMischief
PokemonTower_1F_Text_SenseSpiritsUpToMischief::
	.string "I am a CHANNELER.\p"
	.string "There are spirits up to mischief.\n"
	.string "I sense them high in the TOWER.$"


.global Torre_Pokemon1F_EventScript_WorkerF
.global Torre_Pokemon1F_EventScript_WorkerF
Torre_Pokemon1F_EventScript_WorkerF::
goto PokemonTower_1F_EventScript_WorkerF

.global Torre_Pokemon1F_EventScript_Channeler
.global Torre_Pokemon1F_EventScript_Channeler
Torre_Pokemon1F_EventScript_Channeler::
goto PokemonTower_1F_EventScript_Channeler

.global Torre_Pokemon1F_EventScript_Woman1
.global Torre_Pokemon1F_EventScript_Woman1
Torre_Pokemon1F_EventScript_Woman1::
goto PokemonTower_1F_EventScript_Woman1

.global Torre_Pokemon1F_EventScript_Woman2
.global Torre_Pokemon1F_EventScript_Woman2
Torre_Pokemon1F_EventScript_Woman2::
goto PokemonTower_1F_EventScript_Woman2

.global Torre_Pokemon1F_EventScript_BaldingMan
.global Torre_Pokemon1F_EventScript_BaldingMan
Torre_Pokemon1F_EventScript_BaldingMan::
goto PokemonTower_1F_EventScript_BaldingMan
