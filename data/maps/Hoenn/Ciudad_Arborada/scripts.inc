Ciudad_Arborada_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Arborada_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, Ciudad_Arborada_OnResume
	.byte 0

Ciudad_Arborada_OnTransition:
	setflag FLAG_VISITED_FORTREE_CITY
	end

Ciudad_Arborada_OnResume:
	setstepcallback STEP_CB_FORTREE_BRIDGE
	end

Ciudad_Arborada_EventScript_Man::
	msgbox Ciudad_Arborada_Text_SawGiganticPokemonInSky, MSGBOX_NPC
	end

Ciudad_Arborada_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_KECLEON_FLED_FORTREE, Ciudad_Arborada_EventScript_WomanGymAccessible
	msgbox Ciudad_Arborada_Text_SomethingBlockingGym, MSGBOX_DEFAULT
	release
	end

Ciudad_Arborada_EventScript_WomanGymAccessible::
	msgbox Ciudad_Arborada_Text_ThisTimeIllBeatWinona, MSGBOX_DEFAULT
	release
	end

Ciudad_Arborada_EventScript_Girl::
	msgbox Ciudad_Arborada_Text_TreesGrowByDrinkingRainwater, MSGBOX_NPC
	end

Ciudad_Arborada_EventScript_OldMan::
	msgbox Ciudad_Arborada_Text_EveryoneHealthyAndLively, MSGBOX_NPC
	end

Ciudad_Arborada_EventScript_Boy::
	msgbox Ciudad_Arborada_Text_BugPokemonComeThroughWindow, MSGBOX_NPC
	end

Ciudad_Arborada_EventScript_GameboyKid::
	msgbox Ciudad_Arborada_Text_PokemonThatEvolveWhenTraded, MSGBOX_NPC
	end

Ciudad_Arborada_EventScript_CitySign::
	msgbox Ciudad_Arborada_Text_CitySign, MSGBOX_SIGN
	end

Ciudad_Arborada_EventScript_GymSign::
	msgbox Ciudad_Arborada_Text_GymSign, MSGBOX_SIGN
	end

Ciudad_Arborada_EventScript_Kecleon::
	lock
	faceplayer
	checkitem ITEM_DEVON_SCOPE
	goto_if_eq VAR_RESULT, TRUE, Ciudad_Arborada_EventScript_AskUseDevonScope
	msgbox Ciudad_Arborada_Text_SomethingUnseeable, MSGBOX_DEFAULT
	release
	end

Ciudad_Arborada_EventScript_AskUseDevonScope::
	msgbox Ciudad_Arborada_Text_UnseeableUseDevonScope, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ciudad_Arborada_EventScript_UseDevonScope
	release
	end

Ciudad_Arborada_EventScript_UseDevonScope::
	msgbox Ciudad_Arborada_Text_UsedDevonScopePokemonFled, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Movement_KecleonAppears
	waitmovement 0
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	applymovement VAR_LAST_TALKED, Ciudad_Arborada_Movement_KecleonFlee
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_KECLEON_FLED_FORTREE
	release
	end

Ciudad_Arborada_Movement_KecleonFlee:
	walk_right
	step_end

Ciudad_Arborada_Text_SawGiganticPokemonInSky:
	.string "No one believes me, but I saw this\n"
	.string "gigantic POKéMON in the sky.\p"
	.string "It seemed to squirm as it flew toward\n"
	.string "ROUTE 131.\p"
	.string "By the way… Sniff…\n"
	.string "Um… You, uh…smell singed.\p"
	.string "Were you at a volcano or something?$"

Ciudad_Arborada_Text_SomethingBlockingGym:
	.string "I want to go to the POKéMON GYM,\n"
	.string "but something's blocking the way.\p"
	.string "After all the bother I went through\n"
	.string "training on ROUTE 120…$"

Ciudad_Arborada_Text_ThisTimeIllBeatWinona:
	.string "I've got my pride-and-joy POKéMON\n"
	.string "with me. This time, I'll beat WINONA.$"

Ciudad_Arborada_Text_TreesGrowByDrinkingRainwater:
	.string "The ground absorbs rainwater, and\n"
	.string "trees grow by drinking that water…\p"
	.string "Our FORTREE CITY exists because\n"
	.string "there's both water and soil.$"

Ciudad_Arborada_Text_EveryoneHealthyAndLively:
	.string "The CITY consists of homes built on\n"
	.string "trees.\p"
	.string "Perhaps because of that lifestyle,\n"
	.string "everyone is healthy and lively.\p"
	.string "Why, even myself--I feel as if I've\n"
	.string "grown thirty years younger.$"

Ciudad_Arborada_Text_BugPokemonComeThroughWindow:
	.string "Living on top of trees is okay.\p"
	.string "But sometimes BUG POKéMON come in\n"
	.string "through windows.\l"
	.string "It can be really startling.$"

Ciudad_Arborada_Text_PokemonThatEvolveWhenTraded:
	.string "There are POKéMON that evolve when\n"
	.string "you trade them! That's what I heard.$"

Ciudad_Arborada_Text_SomethingUnseeable:
	.string "Something unseeable is in the way.$"

Ciudad_Arborada_Text_UnseeableUseDevonScope:
	.string "Something unseeable is in the way.\p"
	.string "Want to use the DEVON SCOPE?$"

Ciudad_Arborada_Text_UsedDevonScopePokemonFled:
	.string "{PLAYER} used the DEVON SCOPE.\p"
	.string "An invisible POKéMON became completely\n"
	.string "visible!\p"
	.string "The startled POKéMON fled!$"

Ciudad_Arborada_Text_CitySign:
	.string "FORTREE CITY\n"
	.string "“The treetop city that frolics with\l"
	.string "nature.”$"

Ciudad_Arborada_Text_GymSign:
	.string "FORTREE CITY POKéMON GYM\n"
	.string "LEADER: WINONA\p"
	.string "“The bird user taking flight into\n"
	.string "the world.”$"

