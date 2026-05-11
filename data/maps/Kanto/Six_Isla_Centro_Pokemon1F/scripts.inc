.global Six_Isla_Centro_Pokemon1F_MapScripts
Six_Isla_Centro_Pokemon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Six_Isla_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Six_Isla_PokemonCenter_1F_OnFrame
	.byte 0

.global Six_Isla_PokemonCenter_1F_OnTransition
Six_Isla_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_SIX_ISLA
	call_if_eq VAR_MAP_SCENE_SIX_ISLA_POKEMON_CENTRO_1_F, 0, Six_Isla_PokemonCenter_1F_EventScript_ShowRival
	end

.global Six_Isla_PokemonCenter_1F_EventScript_ShowRival
Six_Isla_PokemonCenter_1F_EventScript_ShowRival::
	clearflag FLAG_HIDE_SIX_ISLAND_POKECENTER_RIVAL
	return

.global Six_Isla_PokemonCenter_1F_OnFrame
Six_Isla_PokemonCenter_1F_OnFrame::
	map_script_2 VAR_MAP_SCENE_SIX_ISLA_POKEMON_CENTRO_1_F, 0, Six_Isla_PokemonCenter_1F_EventScript_RivalScene
	.2byte 0

.global Six_Isla_PokemonCenter_1F_EventScript_RivalScene
Six_Isla_PokemonCenter_1F_EventScript_RivalScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_SIX_ISLAND_RIVAL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	applymovement LOCALID_SIX_ISLAND_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_SIX_ISLAND_RIVAL, Common_Movement_Delay48
	waitmovement 0
	delay 25
	applymovement LOCALID_SIX_ISLAND_RIVAL, Six_Isla_PokemonCenter_1F_Movement_RivalApproach
	waitmovement 0
	msgbox Six_Isla_PokemonCenter_1F_Text_RivalImpossibleToGetAllMonsAroundHere
	closemessage
	applymovement LOCALID_PLAYER, Six_Isla_PokemonCenter_1F_Movement_PlayerWatchRivalExit
	applymovement LOCALID_SIX_ISLAND_RIVAL, Six_Isla_PokemonCenter_1F_Movement_RivalExit
	waitmovement 0
	fadedefaultbgm
	playse SE_EXIT
	delay 35
	removeobject LOCALID_SIX_ISLAND_RIVAL
	setvar VAR_MAP_SCENE_SIX_ISLA_POKEMON_CENTRO_1_F, 1
	setvar VAR_MAP_SCENE_FOUR_ISLA, 1
	releaseall
	end

.global Six_Isla_PokemonCenter_1F_Movement_RivalApproach
Six_Isla_PokemonCenter_1F_Movement_RivalApproach::
	walk_right
	walk_right
	walk_down
	walk_down
	step_end

.global Six_Isla_PokemonCenter_1F_Movement_RivalExit
Six_Isla_PokemonCenter_1F_Movement_RivalExit::
	delay_16
	delay_4
	walk_down
	step_end

.global Six_Isla_PokemonCenter_1F_Movement_PlayerWatchRivalExit
Six_Isla_PokemonCenter_1F_Movement_PlayerWatchRivalExit::
	walk_left
	walk_in_place_faster_right
	step_end

.global Six_Isla_Centro_Pokemon1F_EventScript_Nurse
Six_Isla_Centro_Pokemon1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

.global Six_Isla_Centro_Pokemon1F_EventScript_Hiker
Six_Isla_Centro_Pokemon1F_EventScript_Hiker::
	msgbox Six_Isla_Centro_Pokemon1F_Text_SomethingHiddenOnThisIsland, MSGBOX_NPC
	end

.global Six_Isla_Centro_Pokemon1F_EventScript_OldMan
Six_Isla_Centro_Pokemon1F_EventScript_OldMan::
	msgbox Six_Isla_Centro_Pokemon1F_Text_SomeMonsEvolveByTradingWithHeldItem, MSGBOX_NPC
	end

.global Six_Isla_PokemonCenter_1F_Text_SomethingHiddenOnThisIsland
Six_Isla_PokemonCenter_1F_Text_SomethingHiddenOnThisIsland::
	.string "For ten years, I've searched for\n"
	.string "RUINS.\p"
	.string "No, make that twenty years.\p"
	.string "I get this feeling that there's\n"
	.string "something hidden on this island.$"

.global Six_Isla_PokemonCenter_1F_Text_SomeMonsEvolveByTradingWithHeldItem
Six_Isla_PokemonCenter_1F_Text_SomeMonsEvolveByTradingWithHeldItem::
	.string "You know of POKéMON that evolve\n"
	.string "only upon trading, yes?\p"
	.string "But did you know that there are\n"
	.string "still others?\p"
	.string "Some POKéMON evolve only when\n"
	.string "traded while holding specific items.$"

.global Six_Isla_PokemonCenter_1F_Text_RivalImpossibleToGetAllMonsAroundHere
Six_Isla_PokemonCenter_1F_Text_RivalImpossibleToGetAllMonsAroundHere::
	.string "{RIVAL}: Hey, {PLAYER}!\n"
	.string "How's your POKéDEX filling up?\p"
	.string "It looks like it's impossible to get\n"
	.string "all the POKéMON by hanging around\l"
	.string "just these parts.\p"
	.string "Maybe there are POKéMON we don't\n"
	.string "know about somewhere far away…\p"
	.string "… … …  … … …  … … …\p"
	.string "Well, if I can't do it, there's no\n"
	.string "way for you to get it done.\p"
	.string "I'm not going to get all desperate\n"
	.string "over this.\p"
	.string "I'll keep collecting POKéMON at my\n"
	.string "own pace while I train them.\p"
	.string "That's what I'll do.\n"
	.string "So there's no point staying here.\l"
	.string "I may as well leave for home.\p"
	.string "That's that, then!\n"
	.string "Smell ya later!$"

