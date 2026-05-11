Pueblo_Pardal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Pueblo_Pardal_OnTransition
	.byte 0

Pueblo_Pardal_OnTransition:
	setflag FLAG_VISITED_FALLARBOR_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	clearflag FLAG_CONTEST_SKETCH_CREATED
	end

Pueblo_Pardal_EventScript_ExpertM::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, Pueblo_Pardal_EventScript_ExpertMNormal
	msgbox Pueblo_Pardal_Text_ShadyCharactersCozmosHome, MSGBOX_DEFAULT
	release
	end

Pueblo_Pardal_EventScript_ExpertMNormal::
	msgbox Pueblo_Pardal_Text_RegionKnownForMeteors, MSGBOX_DEFAULT
	release
	end

Pueblo_Pardal_EventScript_Girl::
	msgbox Pueblo_Pardal_Text_MyPreciousAzurill, MSGBOX_NPC
	end

Pueblo_Pardal_EventScript_Gentleman::
	msgbox Pueblo_Pardal_Text_HaveYouChallengedFlannery, MSGBOX_NPC
	end

Pueblo_Pardal_EventScript_Azurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox Pueblo_Pardal_Text_Azurill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Pueblo_Pardal_EventScript_BattleTentSign::
	msgbox Pueblo_Pardal_Text_BattleTentSign, MSGBOX_SIGN
	end

Pueblo_Pardal_EventScript_TownSign::
	msgbox Pueblo_Pardal_Text_TownSign, MSGBOX_SIGN
	end

Pueblo_Pardal_EventScript_MoveTutorSign::
	msgbox Pueblo_Pardal_Text_MoveTutorSign, MSGBOX_SIGN
	end

Pueblo_Pardal_Text_ShadyCharactersCozmosHome:
	.string "Something's happening,\n"
	.string "and I don't like it!\p"
	.string "I've seen shady characters wandering\n"
	.string "in and out of PROF. COZMO's home…$"

Pueblo_Pardal_Text_RegionKnownForMeteors:
	.string "This region's been known for meteors\n"
	.string "since the olden days.\p"
	.string "They say METEOR FALLS was gouged out\n"
	.string "by a falling meteorite long ago.$"

Pueblo_Pardal_Text_MyPreciousAzurill:
	.string "See! Take a look!\n"
	.string "This is my precious AZURILL!\p"
	.string "It's slick and smooth and plushy, too!$"

Pueblo_Pardal_Text_Azurill:
	.string "AZURILL: Rooreelooo.$"

Pueblo_Pardal_Text_HaveYouChallengedFlannery:
	.string "Have you already challenged FLANNERY,\n"
	.string "the LEADER of LAVARIDGE GYM?\p"
	.string "The girl's grandfather was famous.\n"
	.string "He was one of the ELITE FOUR in the\l"
	.string "POKéMON LEAGUE at one point.\p"
	.string "It wouldn't surprise me to see FLANNERY\n"
	.string "become a great TRAINER in her own\l"
	.string "right.$"

Pueblo_Pardal_Text_BattleTentSign:
	.string "BATTLE TENT FALLARBOR SITE\n"
	.string "“May the Greatest Teams Gather!”$"

Pueblo_Pardal_Text_TownSign:
	.string "FALLARBOR TOWN\n"
	.string "“A farm community with small gardens.”$"

Pueblo_Pardal_Text_MoveTutorSign:
	.string "MOVE TUTOR'S HOUSE\n"
	.string "“New moves taught to POKéMON.”$"

