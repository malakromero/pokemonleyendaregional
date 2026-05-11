Ciudad_Trigal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	setflag FLAG_VISITED_GOLDENROD_CITY
	goto_if_unset FLAG_MET_FLORIA_RUTA_36, Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION_2
Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION_1:
	goto_if_set FLAG_FLORIA_WENT_TO_RUTA_36, Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION_4
	setflag FLAG_HIDE_RUTA_36_FLORIA
	clearflag FLAG_HIDE_GOLDENROD_CITY_FLOWER_SHOP_FLORIA
	return

Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION_2:
	setflag FLAG_FLORIA_WENT_TO_RUTA_36
	goto Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION_1

Ciudad_Trigal_MapScripts_MAP_SCRIPT_ON_TRANSITION_4:
	setflag FLAG_HIDE_GOLDENROD_CITY_FLOWER_SHOP_FLORIA
	clearflag FLAG_HIDE_RUTA_36_FLORIA
	return


Ciudad_Trigal_EventScript_CreakyRadioTowerMan::
	msgbox Ciudad_Trigal_EventScript_CreakyRadioTowerMan_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_NewBikeShopKid::
	msgbox Ciudad_Trigal_EventScript_NewBikeShopKid_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_CuriousWoman::
	goto_if_set FLAG_CLEARED_RADIO_TOWER, Ciudad_Trigal_EventScript_CuriousWoman_1
	msgbox Ciudad_Trigal_EventScript_CuriousWoman_Text_1, MSGBOX_NPC
	return

Ciudad_Trigal_EventScript_CuriousWoman_1:
	msgbox Ciudad_Trigal_EventScript_CuriousWoman_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_RadioWoman::
	goto_if_set FLAG_SYS_HAS_RADIO_CARD, Ciudad_Trigal_EventScript_RadioWoman_1
	msgbox Ciudad_Trigal_EventScript_RadioWoman_Text_1, MSGBOX_NPC
	return

Ciudad_Trigal_EventScript_RadioWoman_1:
	msgbox Ciudad_Trigal_EventScript_RadioWoman_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_BasementKid::
	msgbox Ciudad_Trigal_EventScript_BasementKid_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_NameRaterInformerGirl::
	msgbox Ciudad_Trigal_EventScript_NameRaterInformerGirl_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_LostOldMan::
	msgbox Ciudad_Trigal_EventScript_LostOldMan_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_RocketScout::
	lock
	msgbox Ciudad_Trigal_EventScript_RocketScout_Text_0
	faceplayer
	msgbox Ciudad_Trigal_EventScript_RocketScout_Text_1
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFastestUp
	waitmovement 0
	release
	return


Ciudad_Trigal_EventScript_RocketGrunt1::
	msgbox Ciudad_Trigal_EventScript_RocketGrunt1_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_RocketGrunt2::
	msgbox Ciudad_Trigal_EventScript_RocketGrunt2_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_RocketGrunt3::
	msgbox Ciudad_Trigal_EventScript_RocketGrunt3_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_RocketGrunt4::
	msgbox Ciudad_Trigal_EventScript_RocketGrunt4_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_RocketGrunt5::
	msgbox Ciudad_Trigal_EventScript_RocketGrunt5_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_RocketGrunt6::
	msgbox Ciudad_Trigal_EventScript_RocketGrunt6_Text_0, MSGBOX_NPC
	return


Ciudad_Trigal_EventScript_MagnetTrainStationSign::
	msgbox Ciudad_Trigal_EventScript_MagnetTrainStationSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_RadioTowerSign::
	msgbox Ciudad_Trigal_EventScript_RadioTowerSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_DeptStoreSign::
	msgbox Ciudad_Trigal_EventScript_DeptStoreSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_GymSign::
	msgbox Ciudad_Trigal_EventScript_GymSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_CitySloganSign::
	msgbox Ciudad_Trigal_EventScript_CitySloganSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_BikeShopSign::
	msgbox Ciudad_Trigal_EventScript_BikeShopSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_GameCornerSign::
	msgbox Ciudad_Trigal_EventScript_GameCornerSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_NameRaterSign::
	msgbox Ciudad_Trigal_EventScript_NameRaterSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_UndergroundEntranceSign::
	msgbox Ciudad_Trigal_EventScript_UndergroundEntranceSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_PokecomCenterSign::
	msgbox Ciudad_Trigal_EventScript_PokecomCenterSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_FlowerShopSign::
	msgbox Ciudad_Trigal_EventScript_FlowerShopSign_Text_0, MSGBOX_SIGN
	return


Ciudad_Trigal_EventScript_CreakyRadioTowerMan_Text_0:
	.string "They built the RADIO TOWER to\n"
	.string "replace the old, creaky one.$"

Ciudad_Trigal_EventScript_NewBikeShopKid_Text_0:
	.string "I know there's a new BIKE SHOP,\n"
	.string "but I can't find it anywhere.$"

Ciudad_Trigal_EventScript_CuriousWoman_Text_0:
	.string "Was that man in black really part\n"
	.string "of TEAM ROCKET?\l"
	.string "I can't believe it!$"

Ciudad_Trigal_EventScript_CuriousWoman_Text_1:
	.string "Is that man in black dressed up\n"
	.string "like a TEAM ROCKET member?\l"
	.string "How silly!$"

Ciudad_Trigal_EventScript_RadioWoman_Text_0:
	.string "Oh, your POKéGEAR works as a radio!\n"
	.string "How useful!$"

Ciudad_Trigal_EventScript_RadioWoman_Text_1:
	.string "The RADIO TOWER in GOLDENROD CITY\n"
	.string "is a landmark.\p"
	.string "They're running a promotional\n"
	.string "campaign right now.\p"
	.string "They'll modify your POKéGEAR, so\n"
	.string "it can also serve as a radio.$"

Ciudad_Trigal_EventScript_BasementKid_Text_0:
	.string "Ehehehe…\p"
	.string "I got in trouble for playing in the\n"
	.string "basement of the DEPT. STORE.$"

Ciudad_Trigal_EventScript_NameRaterInformerGirl_Text_0:
	.string "The man at that house rates your\n"
	.string "POKéMON names.\p"
	.string "He can even help you rename your\n"
	.string "POKéMON.$"

Ciudad_Trigal_EventScript_LostOldMan_Text_0:
	.string "Whew! This is one big town.\n"
	.string "I don't know where anything is.$"

Ciudad_Trigal_EventScript_RocketScout_Text_0:
	.string "So this is the RADIO TOWER…$"

Ciudad_Trigal_EventScript_RocketScout_Text_1:
	.string "What do you want, you pest?\n"
	.string "Scram!$"

Ciudad_Trigal_EventScript_RocketGrunt1_Text_0:
	.string "Stay out of the way!\n"
	.string "Beat it!$"

Ciudad_Trigal_EventScript_RocketGrunt2_Text_0:
	.string "Take over the RADIO TOWER…\p"
	.string "What?\n"
	.string "It's none of your business!$"

Ciudad_Trigal_EventScript_RocketGrunt3_Text_0:
	.string "POKéMON? They're nothing more than\n"
	.string "tools for making money!$"

Ciudad_Trigal_EventScript_RocketGrunt4_Text_0:
	.string "Our dream will soon come true…\n"
	.string "It was such a long struggle…$"

Ciudad_Trigal_EventScript_RocketGrunt5_Text_0:
	.string "Hey, brat!\n"
	.string "You don't belong here!\l"
	.string "Get lost!$"

Ciudad_Trigal_EventScript_RocketGrunt6_Text_0:
	.string "Come taste the true terror of\n"
	.string "TEAM ROCKET!$"

Ciudad_Trigal_EventScript_MagnetTrainStationSign_Text_0:
	.string "GOLDENROD CITY STATION$"

Ciudad_Trigal_EventScript_RadioTowerSign_Text_0:
	.string "GOLDENROD CITY RADIO TOWER$"

Ciudad_Trigal_EventScript_DeptStoreSign_Text_0:
	.string "Full Selection of POKéMON Goods!\n"
	.string "GOLDENROD CITY DEPT. STORE$"

Ciudad_Trigal_EventScript_GymSign_Text_0:
	.string "GOLDENROD CITY POKéMON GYM\n"
	.string "LEADER: WHITNEY\p"
	.string "The Incredibly Pretty Girl!$"

Ciudad_Trigal_EventScript_CitySloganSign_Text_0:
	.string "GOLDENROD CITY\n"
	.string "The Festive City of Opulent Charm$"

Ciudad_Trigal_EventScript_BikeShopSign_Text_0:
	.string "The World is a Cycle Path!\n"
	.string "BIKE SHOP$"

Ciudad_Trigal_EventScript_GameCornerSign_Text_0:
	.string "Your Playground!\n"
	.string "GOLDENROD CITY GAME CORNER$"

Ciudad_Trigal_EventScript_NameRaterSign_Text_0:
	.string "NAME RATER\n"
	.string "Get Your POKéMON Nicknames Rated$"

Ciudad_Trigal_EventScript_UndergroundEntranceSign_Text_0:
	.string "UNDERGROUND ENTRANCE$"

Ciudad_Trigal_EventScript_PokecomCenterSign_Text_0:
	.string "For Mobile Tips!\n"
	.string "POKéCOM CENTER$"

Ciudad_Trigal_EventScript_FlowerShopSign_Text_0:
	.string "Blooming Beautiful\n"
	.string "FLOWER SHOP$"
