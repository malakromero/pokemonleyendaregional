.global Four_Isla_Loreleis_Casa_MapScripts
Four_Isla_Loreleis_Casa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_LoreleisCasa_OnTransition
	.byte 0

.global FourIsland_LoreleisCasa_OnTransition
FourIsland_LoreleisCasa_OnTransition::
	special UpdateLoreleiDollCollection
	end

.global FourIsland_LoreleisCasa_EventScript_Lorelei
FourIsland_LoreleisCasa_EventScript_Lorelei::
	lock
	faceplayer
	goto_if_set FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE, FourIsland_LoreleisCasa_EventScript_Lorelei3
	goto_if_set FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE, FourIsland_LoreleisCasa_EventScript_Lorelei2
	msgbox FourIsland_LoreleisCasa_Text_IfAnythingWereToHappenToIsland
	release
	end

.global FourIsland_LoreleisCasa_EventScript_Lorelei2
FourIsland_LoreleisCasa_EventScript_Lorelei2::
	setflag FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE
	msgbox FourIsland_LoreleisCasa_Text_IllReturnToLeagueInShortWhile
	release
	end

.global FourIsland_LoreleisCasa_EventScript_Lorelei3
FourIsland_LoreleisCasa_EventScript_Lorelei3::
	msgbox FourIsland_LoreleisCasa_Text_WillDoWhatICanHereAndNow
	release
	end

.global FourIsland_LoreleisCasa_EventScript_Doll
FourIsland_LoreleisCasa_EventScript_Doll::
	lock
	msgbox FourIsland_LoreleisCasa_Text_StuffedMonDollsGalore
	release
	end

.global FourIsland_LoreleisCasa_Text_IfAnythingWereToHappenToIsland
FourIsland_LoreleisCasa_Text_IfAnythingWereToHappenToIsland::
	.string "LORELEI: There's something weighing\n"
	.string "heavily on my mind.\p"
	.string "If anything were to happen on\n"
	.string "the island where I was born…\p"
	.string "I wouldn't know about it if I were\n"
	.string "in the POKéMON LEAGUE.\p"
	.string "I wonder if that would make me\n"
	.string "irresponsible to my home…$"

.global FourIsland_LoreleisCasa_Text_IllReturnToLeagueInShortWhile
FourIsland_LoreleisCasa_Text_IllReturnToLeagueInShortWhile::
	.string "LORELEI: So, you managed to solve\n"
	.string "all the problems here?\p"
	.string "That's wonderful.\p"
	.string "That means there isn't any reason\n"
	.string "for me to be here all the time.\p"
	.string "Thank you…\p"
	.string "I'll return to the POKéMON LEAGUE\n"
	.string "in a short while.$"

.global FourIsland_LoreleisCasa_Text_WillDoWhatICanHereAndNow
FourIsland_LoreleisCasa_Text_WillDoWhatICanHereAndNow::
	.string "I don't know what will happen in\n"
	.string "the future, but…\p"
	.string "I will do what I can here and now.\n"
	.string "That's all I can do.$"

.global FourIsland_LoreleisCasa_Text_StuffedMonDollsGalore
FourIsland_LoreleisCasa_Text_StuffedMonDollsGalore::
	.string "Stuffed POKéMON dolls galore!$"


.global Four_Isla_Loreleis_Casa_EventScript_Lorelei
.global Four_Isla_Loreleis_Casa_EventScript_Lorelei
Four_Isla_Loreleis_Casa_EventScript_Lorelei::
goto FourIsland_LoreleisCasa_EventScript_Lorelei

.global Four_Isla_Loreleis_Casa_EventScript_Doll
.global Four_Isla_Loreleis_Casa_EventScript_Doll
Four_Isla_Loreleis_Casa_EventScript_Doll::
goto FourIsland_LoreleisCasa_EventScript_Doll
