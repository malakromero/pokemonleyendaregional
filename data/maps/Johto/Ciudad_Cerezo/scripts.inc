Ciudad_Cerezo_MapScripts:: @ 81E8EA2
	map_script 3, Ciudad_Cerezo_MapScript1_1E8EA8
	.byte 0

Ciudad_Cerezo_MapScript1_1E8EA8: @ 81E8EA8
	setflag FLAG_VISITED_CHERRYGROVE_CITY
	end

Ciudad_Cerezo_EventScript_GuideGentsHouse::
	msgbox Ciudad_Cerezo_Text_GuideGentsHouse, MSGBOX_SIGN
	end

Ciudad_Cerezo_EventScript_Slogan::
	msgbox Ciudad_Cerezo_Text_Slogan, MSGBOX_SIGN
	end

Ciudad_Cerezo_EventScript_GuideGent::
	lock
	faceplayer
	msgbox Ciudad_Cerezo_Text_GuideGent_Intro, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq Ciudad_Cerezo_EventScript_GuideGent_Rejected
	msgbox Ciudad_Cerezo_Text_GuideGent_OkayThen
	closemessage
	playbgm MUS_FOLLOW_ME, 0
	compare VAR_FACING, DIR_EAST
	call_if_eq Ciudad_Cerezo_EventScript_GuideGentFromLeft
	compare VAR_FACING, DIR_NORTH
	call_if_eq Ciudad_Cerezo_EventScript_GuideGentFromBelow
	compare VAR_FACING, DIR_WEST
	call_if_eq Ciudad_Cerezo_EventScript_GuideGentFromRight
	msgbox Ciudad_Cerezo_Text_GuideGent_PokemonCenter
	closemessage
	applymovement 1, Ciudad_Cerezo_Movement_ToMart
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_ToMart
	waitmovement 0
	msgbox Ciudad_Cerezo_Text_GuideGent_PokemonMart
	closemessage
	applymovement 1, Ciudad_Cerezo_Movement_ToRoute30
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_ToRoute30
	waitmovement 0
	msgbox Ciudad_Cerezo_Text_GuideGent_Route30
	closemessage
	applymovement 1, Ciudad_Cerezo_Movement_GuideGentToSea
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_PlayerToSea
	waitmovement 0
	msgbox Ciudad_Cerezo_Text_GuideGent_Sea
	closemessage
	applymovement 1, Ciudad_Cerezo_Movement_GuideGentToGuideGentsHouse
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_PlayerToGuideGentsHouse
	waitmovement 0
	delay 60
	turnobject 1, 3
	turnobject OBJ_EVENT_ID_PLAYER, 4
	msgbox Ciudad_Cerezo_Text_GuideGent_ItsMyHouse
	textcolor MSG_COLOR_BLACK
	playfanfare MUS_OBTAIN_ITEM
	setflag FLAG_SYS_HAS_MAP_CARD
	message Ciudad_Cerezo_Text_GuideGent_GetMapCard1
	waitfanfare
	msgbox Ciudad_Cerezo_Text_GuideGent_GetMapCard2
	textcolor MSG_COLOR_PREV
	msgbox Ciudad_Cerezo_Text_GuideGent_Pokegear
	closemessage
	fadedefaultbgm
	turnobject OBJ_EVENT_ID_PLAYER, 2
	applymovement 1, Ciudad_Cerezo_Movement_WalkUp
	waitmovement 0
	opendoor 36, 12
	waitdooranim
	applymovement 1, Ciudad_Cerezo_Movement_WalkUp
	waitmovement 0
	removeobject 1
	closedoor 36, 12
	waitdooranim
	clearflag FLAG_HIDE_CHERRYGROVE_CITY_GUIDE_GENT_INSIDE
	release
	end

Ciudad_Cerezo_Movement_ToMart:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

Ciudad_Cerezo_Movement_ToRoute30:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

Ciudad_Cerezo_Movement_GuideGentToSea:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_in_place_faster_left
	step_end

Ciudad_Cerezo_Movement_PlayerToSea:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

Ciudad_Cerezo_Movement_GuideGentToGuideGentsHouse:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

Ciudad_Cerezo_Movement_PlayerToGuideGentsHouse:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

Ciudad_Cerezo_Movement_WalkUp:
	walk_up
	step_end

Ciudad_Cerezo_EventScript_GuideGentFromLeft:
	applymovement 1, Ciudad_Cerezo_Movement_GuideGentFromLeft
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_PlayerFromLeft
	waitmovement 0
	return

Ciudad_Cerezo_Movement_GuideGentFromLeft:
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_in_place_faster_up
	step_end

Ciudad_Cerezo_Movement_PlayerFromLeft:
	walk_down
	walk_in_place_faster_up
	delay_8
	delay_4
	walk_up
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

Ciudad_Cerezo_EventScript_GuideGentFromBelow:
	applymovement 1, Ciudad_Cerezo_Movement_GuideGentFromBelow
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_PlayerFromBelow
	waitmovement 0
	return

Ciudad_Cerezo_Movement_GuideGentFromBelow:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_in_place_faster_up
	step_end

Ciudad_Cerezo_Movement_PlayerFromBelow:
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

Ciudad_Cerezo_EventScript_GuideGentFromRight:
	applymovement 1, Ciudad_Cerezo_Movement_GuideGentFromRight
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_PlayerFromRight
	waitmovement 0
	return

Ciudad_Cerezo_Movement_GuideGentFromRight:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_in_place_faster_up
	step_end

Ciudad_Cerezo_Movement_PlayerFromRight:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

Ciudad_Cerezo_EventScript_GuideGent_Rejected:
	msgbox Ciudad_Cerezo_Text_GuideGent_Rejected
	release
	end

Ciudad_Cerezo_EventScript_Rival1::
	lockall
	setvar VAR_TEMP_1, 0
	goto Ciudad_Cerezo_EventScript_RivalMain

Ciudad_Cerezo_EventScript_Rival2::
	lockall
	setvar VAR_TEMP_1, 1
	setobjectxyperm 2, 55, 9
	goto Ciudad_Cerezo_EventScript_RivalMain

Ciudad_Cerezo_EventScript_Rival3::
	lockall
	setvar VAR_TEMP_1, 2
	setobjectxyperm 2, 55, 10
	goto Ciudad_Cerezo_EventScript_RivalMain

Ciudad_Cerezo_EventScript_RivalMain:
	addobject 2
	textcolor MSG_COLOR_BLUE
	fadenewbgm 0
	turnobject OBJ_EVENT_ID_PLAYER, 4
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_Delay48
	waitmovement 0
	applymovement 2, Ciudad_Cerezo_Movement_RivalToPlayer
	waitmovement 0
	playbgm MUS_ENCOUNTER_RIVAL, 0
	savebgm MUS_RIVAL_EXIT
	msgbox Ciudad_Cerezo_Text_Rival_GotAMon
	setvar VAR_LAST_TALKED, 2
	compare VAR_STARTER_MON, 0
	call_if_eq Ciudad_Cerezo_EventScript_RivalCyndaquil
	compare VAR_STARTER_MON, 1
	call_if_eq Ciudad_Cerezo_EventScript_RivalChikorita
	compare VAR_STARTER_MON, 2
	call_if_eq Ciudad_Cerezo_EventScript_RivalTotodile
	special HealPlayerParty
	msgbox Ciudad_Cerezo_Text_Rival_PostBattle
	closemessage
	delay 10
	playse SE_NOT_EFFECTIVE
	applymovement OBJ_EVENT_ID_PLAYER, Ciudad_Cerezo_Movement_RivalPushesPlayer
	applymovement 2, Ciudad_Cerezo_Movement_RivalRunsAway
	waitmovement 0
	savebgm MUS_DUMMY
	fadedefaultbgm
	removeobject 2
	setvar VAR_CHERRYGROVE_CITY_STATE, 2
	releaseall
	end

Ciudad_Cerezo_Movement_RivalPushesPlayer:
	face_up
	lock_facing_direction
	walk_fast_down
	unlock_facing_direction
	walk_in_place_faster_left
	step_end

Ciudad_Cerezo_Movement_RivalRunsAway:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Ciudad_Cerezo_EventScript_RivalCyndaquil:
@	trainerbattle_single TRAINER_RIVAL_CHERRYGROVE_CYNDAQUIL, Ciudad_Cerezo_Text_Rival_BattleWin, Ciudad_Cerezo_Text_Rival_BattleLose
	return

Ciudad_Cerezo_EventScript_RivalChikorita:
@	trainerbattle_single TRAINER_RIVAL_CHERRYGROVE_CHIKORITA, Ciudad_Cerezo_Text_Rival_BattleWin, Ciudad_Cerezo_Text_Rival_BattleLose
	return

Ciudad_Cerezo_EventScript_RivalTotodile:
@	trainerbattle_single TRAINER_RIVAL_CHERRYGROVE_TOTODILE, Ciudad_Cerezo_Text_Rival_BattleWin, Ciudad_Cerezo_Text_Rival_BattleLose
	return
Ciudad_Cerezo_Movement_RivalToPlayer:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Ciudad_Cerezo_EventScript_Teacher::
	lock
	faceplayer
	goto_if_set FLAG_SYS_HAS_MAP_CARD, Ciudad_Cerezo_EventScript_TeacherPostMapCard
	msgbox Ciudad_Cerezo_Text_TeacherPreMapCard
	release
	end

Ciudad_Cerezo_EventScript_TeacherPostMapCard:
	msgbox Ciudad_Cerezo_Text_TeacherPostMapCard
	release
	end

Ciudad_Cerezo_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEDEX_GET, Ciudad_Cerezo_EventScript_YoungsterPostDex
	msgbox Ciudad_Cerezo_Text_YoungsterPreDex
	release
	end

Ciudad_Cerezo_EventScript_YoungsterPostDex:
	msgbox Ciudad_Cerezo_Text_YoungsterPostDex
	release
	end

Ciudad_Cerezo_Text_GuideGent_Intro:
	.string "You're a rookie TRAINER, aren't you?\n"
	.string "I can tell!\p"
	.string "That's okay!\n"
	.string "Everyone is a rookie at some point!\p"
	.string "If you'd like, I can teach you a\n"
	.string "few things.$"

Ciudad_Cerezo_Text_GuideGent_OkayThen:
	.string "Okay, then!\n"
	.string "Follow me!$"

Ciudad_Cerezo_Text_GuideGent_PokemonCenter:
	.string "This is a POKéMON CENTER.\p"
	.string "They heal your POKéMON in no time\n"
	.string "at all.\p"
	.string "You'll be relying on them a lot, so\n"
	.string "you better learn about them.$"

Ciudad_Cerezo_Text_GuideGent_PokemonMart:
	.string "This is a POKéMON MART.\p"
	.string "They sell POKé BALLS for catching\n"
	.string "wild POKéMON and other useful items.$"

Ciudad_Cerezo_Text_GuideGent_Route30:
	.string "ROUTE 30 is out this way.\p"
	.string "TRAINERS will be battling their\n"
	.string "prized POKéMON there.$"

Ciudad_Cerezo_Text_GuideGent_Sea:
	.string "This is the sea, as you can see.\p"
	.string "Some POKéMON are found only in\n"
	.string "water.$"

Ciudad_Cerezo_Text_GuideGent_ItsMyHouse:
	.string "Here…\p"
	.string "It's my house!\n"
	.string "Thanks for your company.\p"
	.string "Let me give you a small gift.$"

Ciudad_Cerezo_Text_GuideGent_GetMapCard1:
	.string "{PLAYER} received the MAP CARD\n"
	.string "from the GUIDE GENT.$"

Ciudad_Cerezo_Text_GuideGent_GetMapCard2:
	.string "{PLAYER}'s POKéGEAR now has a MAP!$"

Ciudad_Cerezo_Text_GuideGent_Pokegear:
	.string "The POKéGEAR becomes more useful\n"
	.string "as you add CARDS.\p"
	.string "I wish you luck on your journey!$"

Ciudad_Cerezo_Text_Rival_GotAMon:
	.string "…… …… ……\n"
	.string "You got a POKéMON at the lab.\p"
	.string "What a waste of a POKéMON.\n"
	.string "Given to a wimp like you.\p"
	.string "…… …… ……\n"
	.string "Don't you get what I'm saying?\p"
	.string "Well, I too have a good POKéMON.\n"
	.string "I'll show you what I mean!$"

Ciudad_Cerezo_Text_Rival_BattleWin:
	.string "…Humph.\n"
	.string "Are you happy you won?$"

Ciudad_Cerezo_Text_Rival_BattleLose:
	.string "…Humph.\n"
	.string "That was a waste of time.$"

Ciudad_Cerezo_Text_Rival_PostBattle:
	.string "…… …… ……\n"
	.string "My name's ???.\p"
	.string "I'm going to be the world's greatest\n"
	.string "POKéMON TRAINER.$"

Ciudad_Cerezo_Text_GuideGent_Rejected:
	.string "Oh…\n"
	.string "It's something I enjoy doing…\p"
	.string "Fine. Come see me when you like.$"

Ciudad_Cerezo_Text_TeacherPreMapCard:
	.string "Did you talk to the old man by the\n"
	.string "POKéMON CENTER?\p"
	.string "He'll put a map of JOHTO on your\n"
	.string "POKéGEAR.$"

Ciudad_Cerezo_Text_TeacherPostMapCard:
	.string "When you're with POKéMON, going\n"
	.string "anywhere is fun.$"

Ciudad_Cerezo_Text_YoungsterPreDex:
	.string "MR. POKéMON's house is still farther\n"
	.string "up ahead.$"

Ciudad_Cerezo_Text_YoungsterPostDex:
	.string "I battled the TRAINERS on the road.\n"
	.string "My POKéMON lost.\l"
	.string "They're a mess!\p"
	.string "I really need to take them to a\n"
	.string "POKéMON CENTER.$"

Ciudad_Cerezo_Text_GuideGentsHouse:
	.string "GUIDE GENT'S HOUSE$"

Ciudad_Cerezo_Text_Slogan:
	.string "CHERRYGROVE CITY\n"
	.string "The City of Cute, Fragrant Flowers$"
