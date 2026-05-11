.equ REQUIRED_SEEN_MONS, 10

.global Ruta_2East_Building_MapScripts
Ruta_2East_Building_MapScripts::
	.byte 0

.global Ruta2_EastBuilding_EventScript_Aide
Ruta2_EastBuilding_EventScript_Aide::
	lock
	faceplayer
	call Ruta2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_HM05, Ruta2_EastBuilding_EventScript_AlreadyGotHM05
	msgbox Ruta2_EastBuilding_Text_GiveHM05IfSeen10Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Ruta2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_SEEN_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Ruta2_EastBuilding_Text_GreatHereYouGo
	checkitemspace ITEM_HM05
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Ruta2_EastBuilding_Text_ReceivedHM05FromAide, ITEM_HM05
	setflag FLAG_GOT_HM05
	msgbox Ruta2_EastBuilding_Text_ExplainHM05
	release
	end

.global Ruta2_EastBuilding_EventScript_AlreadyGotHM05
Ruta2_EastBuilding_EventScript_AlreadyGotHM05::
	msgbox Ruta2_EastBuilding_Text_ExplainHM05
	release
	end

.global Ruta2_EastBuilding_EventScript_GetAideRequestInfo
Ruta2_EastBuilding_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_SEEN_MONS
	bufferitemname STR_VAR_2, ITEM_HM05
	return

.global Ruta2_EastBuilding_EventScript_Rocker
Ruta2_EastBuilding_EventScript_Rocker::
	msgbox Ruta2_EastBuilding_Text_CanGetThroughRockTunnel, MSGBOX_NPC
	end

.global Ruta2_EastBuilding_Text_GiveHM05IfSeen10Mons
Ruta2_EastBuilding_Text_GiveHM05IfSeen10Mons::
	.string "Hi! Remember me?\n"
	.string "I'm one of PROF. OAK's AIDES.\p"
	.string "If your POKéDEX has complete data\n"
	.string "on ten species, I'm supposed to\l"
	.string "give you a reward.\p"
	.string "PROF. OAK entrusted me with\n"
	.string "HM05 for you.\p"
	.string "So, {PLAYER}, let me ask you.\p"
	.string "Have you gathered data on at least\n"
	.string "ten kinds of POKéMON?$"

.global Ruta2_EastBuilding_Text_GreatHereYouGo
Ruta2_EastBuilding_Text_GreatHereYouGo::
	.string "Great! You have caught or owned\n"
	.string "{STR_VAR_3} kinds of POKéMON!\p"
	.string "Congratulations!\n"
	.string "Here you go!$"

.global Ruta2_EastBuilding_Text_ReceivedHM05FromAide
Ruta2_EastBuilding_Text_ReceivedHM05FromAide::
	.string "{PLAYER} received HM05\n"
	.string "from the AIDE.$"

.global Ruta2_EastBuilding_Text_ExplainHM05
Ruta2_EastBuilding_Text_ExplainHM05::
	.string "HM05 contains the hidden move\n"
	.string "FLASH.\p"
	.string "FLASH lights up even the darkest\n"
	.string "of caves and dungeons.$"

.global Ruta2_EastBuilding_Text_CanGetThroughRockTunnel
Ruta2_EastBuilding_Text_CanGetThroughRockTunnel::
	.string "Once a POKéMON learns FLASH, you\n"
	.string "can get through ROCK TUNNEL.$"


.global Ruta_2East_Building_EventScript_Aide
.global Ruta_2East_Building_EventScript_Aide
Ruta_2East_Building_EventScript_Aide::
	goto Ruta2_EastBuilding_EventScript_Aide

.global Ruta_2East_Building_EventScript_Rocker
.global Ruta_2East_Building_EventScript_Rocker
Ruta_2East_Building_EventScript_Rocker::
	goto Ruta2_EastBuilding_EventScript_Rocker
