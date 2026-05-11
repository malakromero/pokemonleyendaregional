.global Pueblo_Lavanda_MapScripts
Pueblo_Lavanda_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Lavanda_OnTransition
	.byte 0

.global Pueblo_Lavanda_OnTransition
Pueblo_Lavanda_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_PUEBLO_LAVANDA
	setvar VAR_MAP_SCENE_S_ANNE_2_F_PASILLO, 1
	setflag FLAG_HIDE_SS_ANNE_RIVAL
	end

.global Pueblo_Lavanda_EventScript_LittleGirl
Pueblo_Lavanda_EventScript_LittleGirl::
	lock
	faceplayer
	msgbox Pueblo_Lavanda_Text_DoYouBelieveInGhosts, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Pueblo_Lavanda_EventScript_LittleGirlBelieve
	msgbox Pueblo_Lavanda_Text_JustImaginingWhiteHand
	release
	end

.global Pueblo_Lavanda_EventScript_LittleGirlBelieve
Pueblo_Lavanda_EventScript_LittleGirlBelieve::
	msgbox Pueblo_Lavanda_Text_SoThereAreBelievers
	release
	end

.global Pueblo_Lavanda_EventScript_WorkerM
Pueblo_Lavanda_EventScript_WorkerM::
	msgbox Pueblo_Lavanda_Text_TownKnownAsMonGraveSite, MSGBOX_NPC
	end

.global Pueblo_Lavanda_EventScript_Boy
Pueblo_Lavanda_EventScript_Boy::
	msgbox Pueblo_Lavanda_Text_GhostsAppearedInTower, MSGBOX_NPC
	end

.global Pueblo_Lavanda_EventScript_TownSign
Pueblo_Lavanda_EventScript_TownSign::
	msgbox Pueblo_Lavanda_Text_TownSign, MSGBOX_SIGN
	end

.global Pueblo_Lavanda_EventScript_SilphScopeNotice
Pueblo_Lavanda_EventScript_SilphScopeNotice::
	msgbox Pueblo_Lavanda_Text_SilphScopeNotice, MSGBOX_SIGN
	end

.global Pueblo_Lavanda_EventScript_VolunteerHouseSign
Pueblo_Lavanda_EventScript_VolunteerHouseSign::
	msgbox Pueblo_Lavanda_Text_VolunteerPokemonCasa, MSGBOX_SIGN
	end

.global Pueblo_Lavanda_EventScript_PokemonTowerSign
Pueblo_Lavanda_EventScript_PokemonTowerSign::
	msgbox Pueblo_Lavanda_Text_PokemonTowerSign, MSGBOX_SIGN
	end

.global Pueblo_Lavanda_Text_DoYouBelieveInGhosts
Pueblo_Lavanda_Text_DoYouBelieveInGhosts::
	.string "Do you believe in ghosts?$"

.global Pueblo_Lavanda_Text_SoThereAreBelievers
Pueblo_Lavanda_Text_SoThereAreBelievers::
	.string "Really?\n"
	.string "So there are believers…$"

.global Pueblo_Lavanda_Text_JustImaginingWhiteHand
Pueblo_Lavanda_Text_JustImaginingWhiteHand::
	.string "Hahaha, I guess not.\p"
	.string "That white hand on your shoulder…\n"
	.string "I'm just imagining it.$"

.global Pueblo_Lavanda_Text_TownKnownAsMonGraveSite
Pueblo_Lavanda_Text_TownKnownAsMonGraveSite::
	.string "This town is known as the grave\n"
	.string "site of POKéMON.\p"
	.string "Memorial services are held in\n"
	.string "POKéMON TOWER.$"

.global Pueblo_Lavanda_Text_GhostsAppearedInTower
Pueblo_Lavanda_Text_GhostsAppearedInTower::
	.string "Ghosts appeared in POKéMON TOWER.\p"
	.string "I think they're the spirits of\n"
	.string "POKéMON that the ROCKETS killed.$"

.global Pueblo_Lavanda_Text_TownSign
Pueblo_Lavanda_Text_TownSign::
	.string "LAVENDER TOWN\n"
	.string "The Noble Purple Town$"

.global Pueblo_Lavanda_Text_SilphScopeNotice
Pueblo_Lavanda_Text_SilphScopeNotice::
	.string "New SILPH SCOPE!\n"
	.string "Make the Invisible Plain to See!\p"
	.string "SILPH CO.$"

.global Pueblo_Lavanda_Text_VolunteerPokemonCasa
Pueblo_Lavanda_Text_VolunteerPokemonCasa::
	.string "LAVENDER VOLUNTEER\n"
	.string "POKéMON HOUSE$"

.global Pueblo_Lavanda_Text_PokemonTowerSign
Pueblo_Lavanda_Text_PokemonTowerSign::
	.string "POKéMON TOWER\n"
	.string "Becalm the Spirits of POKéMON$"








