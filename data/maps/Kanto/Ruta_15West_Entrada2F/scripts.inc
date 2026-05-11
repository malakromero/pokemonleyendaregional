.equ REQUIRED_CAUGHT_MONS, 50

.global Ruta_15West_Entrada2F_MapScripts
Ruta_15West_Entrada2F_MapScripts::
	.byte 0

.global Ruta15_WestEntrance_2F_EventScript_LeftBinoculars
Ruta15_WestEntrance_2F_EventScript_LeftBinoculars::
	lockall
	msgbox Ruta15_WestEntrance_2F_Text_LargeShiningBird
	showmonpic SPECIES_ARTICUNO, 10, 3
	delay 20
	waitbuttonpress
	hidemonpic
	setvar VAR_0x8004, SPECIES_ARTICUNO
	special SetSeenMon
	releaseall
	end

.global Ruta15_WestEntrance_2F_EventScript_RightBinoculars
Ruta15_WestEntrance_2F_EventScript_RightBinoculars::
	msgbox Ruta15_WestEntrance_2F_Text_SmallIslandOnHorizon, MSGBOX_SIGN
	end

.global Ruta15_WestEntrance_2F_EventScript_Aide
Ruta15_WestEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Ruta15_WestEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_EXP_SHARE_FROM_OAKS_AIDE, Ruta15_WestEntrance_2F_EventScript_AlreadyGotExpShare
	msgbox Ruta15_WestEntrance_2F_Text_GiveItemIfCaughtEnough, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Ruta15_WestEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Ruta15_WestEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Ruta15_WestEntrance_2F_Text_ReceivedItemFromAide, ITEM_EXP_SHARE
	setflag FLAG_GOT_EXP_SHARE_FROM_OAKS_AIDE
	msgbox Ruta15_WestEntrance_2F_Text_ExplainExpShare
	release
	end

.global Ruta15_WestEntrance_2F_EventScript_AlreadyGotExpShare
Ruta15_WestEntrance_2F_EventScript_AlreadyGotExpShare::
	msgbox Ruta15_WestEntrance_2F_Text_ExplainExpShare
	release
	end

.global Ruta15_WestEntrance_2F_EventScript_GetAideRequestInfo
Ruta15_WestEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_EXP_SHARE
	return

.global Ruta15_WestEntrance_2F_Text_GiveItemIfCaughtEnough
Ruta15_WestEntrance_2F_Text_GiveItemIfCaughtEnough::
	.string "Hi! Remember me?\n"
	.string "I'm one of PROF. OAK's AIDES.\p"
	.string "If your POKéDEX has complete data\n"
	.string "on {STR_VAR_1} species, I'm supposed to\l"
	.string "give you a reward.\p"
	.string "PROF. OAK entrusted me with the\n"
	.string "{STR_VAR_2} for you.\p"
	.string "So, {PLAYER}, let me ask you.\p"
	.string "Have you gathered data on at least\n"
	.string "{STR_VAR_1} kinds of POKéMON?$"

.global Ruta15_WestEntrance_2F_Text_GreatHereYouGo
Ruta15_WestEntrance_2F_Text_GreatHereYouGo::
	.string "Great! You have caught or owned\n"
	.string "{STR_VAR_3} kinds of POKéMON!\p"
	.string "Congratulations!\n"
	.string "Here you go!$"

.global Ruta15_WestEntrance_2F_Text_ReceivedItemFromAide
Ruta15_WestEntrance_2F_Text_ReceivedItemFromAide::
	.string "{PLAYER} received the {STR_VAR_2}\n"
	.string "from the AIDE.$"

.global Ruta15_WestEntrance_2F_Text_ExplainExpShare
Ruta15_WestEntrance_2F_Text_ExplainExpShare::
	.string "EXP. SHARE is an item to be held\n"
	.string "by a POKéMON.\p"
	.string "The POKéMON will receive a share\n"
	.string "of the EXP. Points without having\l"
	.string "to battle.$"

.global Ruta15_WestEntrance_2F_Text_LargeShiningBird
Ruta15_WestEntrance_2F_Text_LargeShiningBird::
	.string "Let's see what the binoculars have\n"
	.string "to show…\p"
	.string "A large, shining bird is flying\n"
	.string "toward the sea.$"

.global Ruta15_WestEntrance_2F_Text_SmallIslandOnHorizon
Ruta15_WestEntrance_2F_Text_SmallIslandOnHorizon::
	.string "Let's see what the binoculars have\n"
	.string "to show…\p"
	.string "It looks like a small island on\n"
	.string "the horizon!$"


.global Ruta_15West_Entrada2F_EventScript_LeftBinoculars
.global Ruta_15West_Entrada2F_EventScript_LeftBinoculars
Ruta_15West_Entrada2F_EventScript_LeftBinoculars::
	goto Ruta15_WestEntrance_2F_EventScript_LeftBinoculars

.global Ruta_15West_Entrada2F_EventScript_RightBinoculars
.global Ruta_15West_Entrada2F_EventScript_RightBinoculars
Ruta_15West_Entrada2F_EventScript_RightBinoculars::
	goto Ruta15_WestEntrance_2F_EventScript_RightBinoculars

.global Ruta_15West_Entrada2F_EventScript_Aide
.global Ruta_15West_Entrada2F_EventScript_Aide
Ruta_15West_Entrada2F_EventScript_Aide::
	goto Ruta15_WestEntrance_2F_EventScript_Aide
