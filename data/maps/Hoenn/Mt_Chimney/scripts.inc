Mt_Chimney_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Mt_Chimney_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Mt_Chimney_OnTransition
	.byte 0

Mt_Chimney_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 1
	end

Mt_Chimney_OnResume:
	setstepcallback STEP_CB_ASH
	end

Mt_Chimney_EventScript_Archie::
	lock
	faceplayer
	call_if_unset FLAG_EVIL_LEADER_PLEASE_STOP, Mt_Chimney_EventScript_ArchieGoStopTeamMagma
	call_if_set FLAG_EVIL_LEADER_PLEASE_STOP, Mt_Chimney_EventScript_ArchieBusyFighting
	closemessage
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_EVIL_LEADER_PLEASE_STOP
	release
	end

Mt_Chimney_EventScript_ArchieGoStopTeamMagma::
	msgbox Mt_Chimney_Text_ArchieGoStopTeamMagma, MSGBOX_DEFAULT
	return

Mt_Chimney_EventScript_ArchieBusyFighting::
	msgbox Mt_Chimney_Text_ArchieIHaveMyHandsFull, MSGBOX_DEFAULT
	return

Mt_Chimney_EventScript_Maxie::
	lockall
	playbgm MUS_ENCOUNTER_MAGMA, FALSE
	msgbox Mt_Chimney_Text_MeteoriteWillActivateVolcano, MSGBOX_DEFAULT
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_CHIMNEY_MAXIE, Common_Movement_Delay48
	waitmovement 0
	msgbox Mt_Chimney_Text_MaxieIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MAXIE_MT_CHIMNEY, Mt_Chimney_Text_MaxieDefeat
	msgbox Mt_Chimney_Text_MaxieYouHaventSeenLastOfMagma, MSGBOX_DEFAULT
	closemessage
	delay 30
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_CHIMNEY_MAXIE
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_1
	removeobject LOCALID_MT_CHIMNEY_TABITHA
	removeobject LOCALID_MT_CHIMNEY_MAGMA_GRUNT_2
	setflag FLAG_HIDE_MT_CHIMNEY_TEAM_MAGMA
	fadescreenswapbuffers FADE_FROM_BLACK
	setobjectxyperm LOCALID_MT_CHIMNEY_ARCHIE, 10, 12
	addobject LOCALID_MT_CHIMNEY_ARCHIE
	call_if_eq VAR_FACING, DIR_EAST, Mt_Chimney_EventScript_ArchieApproachPlayerEast
	call_if_eq VAR_FACING, DIR_NORTH, Mt_Chimney_EventScript_ArchieApproachPlayerNorth
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox Mt_Chimney_Text_ArchieThankYou, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_EAST, Mt_Chimney_EventScript_ArchieExitEast
	call_if_eq VAR_FACING, DIR_NORTH, Mt_Chimney_EventScript_ArchieExitNorth
	removeobject LOCALID_MT_CHIMNEY_ARCHIE
	setflag FLAG_HIDE_MT_CHIMNEY_TEAM_AQUA
	setflag FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY
	clearflag FLAG_HIDE_FALLARBOR_HOUSE_PROF_COZMO
	setflag FLAG_HIDE_METEOR_FALLS_1F_1R_COZMO
	clearflag FLAG_HIDE_MT_CHIMNEY_LAVA_COOKIE_LADY
	releaseall
	end

Mt_Chimney_EventScript_ArchieApproachPlayerEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Mt_Chimney_Movement_ArchieApproachPlayerEast
	waitmovement 0
	return

Mt_Chimney_EventScript_ArchieApproachPlayerNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Mt_Chimney_Movement_ArchieApproachPlayerNorth
	waitmovement 0
	return

Mt_Chimney_EventScript_ArchieExitEast::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Mt_Chimney_Movement_ArchieExitEast
	waitmovement 0
	return

Mt_Chimney_EventScript_ArchieExitNorth::
	applymovement LOCALID_MT_CHIMNEY_ARCHIE, Mt_Chimney_Movement_ArchieExitNorth
	waitmovement 0
	return

Mt_Chimney_EventScript_LavaCookieLady::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox Mt_Chimney_Text_LavaCookiesJust200, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Mt_Chimney_EventScript_DeclineLavaCookie
	checkmoney 200
	goto_if_eq VAR_RESULT, FALSE, Mt_Chimney_EventScript_NotEnoughMoney
	msgbox Mt_Chimney_Text_ThankYouDear, MSGBOX_DEFAULT
	checkitemspace ITEM_LAVA_COOKIE
	call_if_eq VAR_RESULT, TRUE, Mt_Chimney_EventScript_RemoveMoney
.if OW_SHOW_ITEM_DESCRIPTIONS == OW_ITEM_DESCRIPTIONS_OFF
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, Mt_Chimney_EventScript_BagIsFull
	hidemoneybox
	release
	end

Mt_Chimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	hidemoneybox
	release
	end
.else
	hidemoneybox
	giveitem ITEM_LAVA_COOKIE
	goto_if_eq VAR_RESULT, FALSE, Mt_Chimney_EventScript_BagIsFull
	release
	end

Mt_Chimney_EventScript_BagIsFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end
.endif @ OW_SHOW_ITEM_DESCRIPTIONS


Mt_Chimney_EventScript_RemoveMoney::
	removemoney 200
	updatemoneybox
	return

Mt_Chimney_EventScript_DeclineLavaCookie::
	msgbox Mt_Chimney_Text_OhFineThen, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Mt_Chimney_EventScript_NotEnoughMoney::
	msgbox Mt_Chimney_Text_YouveNotGotTheMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Mt_Chimney_Movement_ArchieApproachPlayerEast:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	step_end

Mt_Chimney_Movement_ArchieExitEast:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_ArchieApproachPlayerNorth:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	step_end

Mt_Chimney_Movement_ArchieExitNorth:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_Unused1:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

Mt_Chimney_Movement_Unused2:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

Mt_Chimney_Movement_Unused3:
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_Unused4:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

Mt_Chimney_Movement_Unused5:
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

Mt_Chimney_Movement_Unused6:
	delay_16
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_Unused7:
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

Mt_Chimney_Movement_Unused8:
	delay_16
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

Mt_Chimney_Movement_Unused9:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_Unused10:
	walk_down
	step_end

Mt_Chimney_Movement_Unused11:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_Unused12:
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_Unused13:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	walk_down
	walk_down
	step_end

Mt_Chimney_Movement_Unused14:
	lock_facing_direction
	walk_fast_left
	unlock_facing_direction
	face_right
	step_end

Mt_Chimney_Movement_Unused15:
	walk_left
	walk_in_place_faster_right
	delay_16
	step_end

Mt_Chimney_EventScript_BusyAquaGrunt1::
	msgbox Mt_Chimney_Text_MagmaOutnumbersUs, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_BusyAquaGrunt2::
	msgbox Mt_Chimney_Text_LessHabitatForWaterPokemon, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_BusyAquaGrunt3::
	msgbox Mt_Chimney_Text_MagmasNameSimilar, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_Tabitha::
	trainerbattle_single TRAINER_TABITHA_MT_CHIMNEY, Mt_Chimney_Text_TabithaIntro, Mt_Chimney_Text_TabithaDefeat
	msgbox Mt_Chimney_Text_TabithaPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MT_CHIMNEY_2, Mt_Chimney_Text_Grunt2Intro, Mt_Chimney_Text_Grunt2Defeat
	msgbox Mt_Chimney_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_EventScript_BusyMagmaGrunt1::
	msgbox Mt_Chimney_Text_TeamAquaAlwaysMessingWithPlans, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_BusyMagmaGrunt2::
	msgbox Mt_Chimney_Text_MeteoritesPackAmazingPower, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_BusyMagmaGrunt3::
	msgbox Mt_Chimney_Text_YouBetterNotMessWithUs, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_BusyMagmaGrunt4::
	msgbox Mt_Chimney_Text_AquasNameSimilar, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_BusyMagmaGrunt5::
	msgbox Mt_Chimney_Text_DouseThemInFire, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_BusyMagmaGrunt6::
	msgbox Mt_Chimney_Text_KeepMakingMoreLand, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_MagmaPoochyena::
	msgbox Mt_Chimney_Text_Bufoh, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_AquaPoochyena::
	msgbox Mt_Chimney_Text_Bushaa, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_MeteoriteMachine::
	lockall
	goto_if_unset FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, Mt_Chimney_EventScript_MachineOn
	goto_if_set FLAG_RECEIVED_METEORITE, Mt_Chimney_EventScript_MachineOff
	msgbox Mt_Chimney_Text_RemoveTheMeteorite, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Mt_Chimney_EventScript_LeaveMeteoriteAlone
	msgbox Mt_Chimney_Text_PlayerRemovedMeteorite, MSGBOX_DEFAULT
	giveitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_METEORITE
	releaseall
	end

Mt_Chimney_EventScript_LeaveMeteoriteAlone::
	msgbox Mt_Chimney_Text_PlayerLeftMeteorite, MSGBOX_DEFAULT
	releaseall
	end

Mt_Chimney_EventScript_MachineOff::
	msgbox Mt_Chimney_Text_MachineMakesNoResponse, MSGBOX_DEFAULT
	releaseall
	end

Mt_Chimney_EventScript_MachineOn::
	msgbox Mt_Chimney_Text_MetoriteFittedOnMachine, MSGBOX_DEFAULT
	releaseall
	end

Mt_Chimney_EventScript_RouteSign::
	msgbox Mt_Chimney_Text_RouteSign, MSGBOX_SIGN
	end

Mt_Chimney_EventScript_Shelby::
	trainerbattle_single TRAINER_SHELBY_1, Mt_Chimney_Text_ShelbyIntro, Mt_Chimney_Text_ShelbyDefeat, Mt_Chimney_EventScript_DefeatedShelby
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Mt_Chimney_EventScript_RematchShelby
	msgbox Mt_Chimney_Text_ShelbyPostBattle, MSGBOX_DEFAULT
	release
	end

Mt_Chimney_EventScript_DefeatedShelby::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Mt_Chimney_Text_ShelbyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_SHELBY_1
	release
	end

Mt_Chimney_EventScript_RematchShelby::
	trainerbattle_rematch TRAINER_SHELBY_1, Mt_Chimney_Text_ShelbyRematchIntro, Mt_Chimney_Text_ShelbyRematchDefeat
	msgbox Mt_Chimney_Text_ShelbyPostRematch, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_EventScript_Melissa::
	trainerbattle_single TRAINER_MELISSA, Mt_Chimney_Text_MelissaIntro, Mt_Chimney_Text_MelissaDefeat
	msgbox Mt_Chimney_Text_MelissaPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_EventScript_Sheila::
	trainerbattle_single TRAINER_SHEILA, Mt_Chimney_Text_SheilaIntro, Mt_Chimney_Text_SheilaDefeat
	msgbox Mt_Chimney_Text_SheilaPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY, Mt_Chimney_Text_ShirleyIntro, Mt_Chimney_Text_ShirleyDefeat
	msgbox Mt_Chimney_Text_ShirleyPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MT_CHIMNEY_1, Mt_Chimney_Text_Grunt1Intro, Mt_Chimney_Text_Grunt1Defeat
	msgbox Mt_Chimney_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_EventScript_Sawyer::
	trainerbattle_single TRAINER_SAWYER_1, Mt_Chimney_Text_SawyerIntro, Mt_Chimney_Text_SawyerDefeat, Mt_Chimney_EventScript_SawyerDefeated
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Mt_Chimney_EventScript_SawyerRematch
	msgbox Mt_Chimney_Text_SawyerPostBattle, MSGBOX_DEFAULT
	release
	end

Mt_Chimney_EventScript_SawyerDefeated::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Mt_Chimney_Text_SawyerRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_SAWYER_1
	release
	end

Mt_Chimney_EventScript_SawyerRematch::
	trainerbattle_rematch TRAINER_SAWYER_1, Mt_Chimney_Text_SawyerRematchIntro, Mt_Chimney_Text_SawyerRematchDefeat
	msgbox Mt_Chimney_Text_SawyerPostRematch, MSGBOX_AUTOCLOSE
	end

Mt_Chimney_Text_MeteoriteWillActivateVolcano:
	.string "The power contained in the METEORITE…\p"
	.string "By amplifying its power with this\n"
	.string "machine, MT. CHIMNEY's volcanic\l"
	.string "activity will instantly intensify…\p"
	.string "Its energy will grow deep inside\n"
	.string "the crater and…\l"
	.string "Fufufu…$"

Mt_Chimney_Text_MaxieIntro:
	.string "MAXIE: Hm?\n"
	.string "Who are you?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "I'd heard ARCHIE bemoaning a child\n"
	.string "who's been meddling in TEAM AQUA's\l"
	.string "affairs.\p"
	.string "It must be you he meant.\p"
	.string "Humph! So you're thinking of\n"
	.string "interfering with us, TEAM MAGMA?\p"
	.string "Now you listen.\n"
	.string "Long ago, living things used the\l"
	.string "land to live and grow.\p"
	.string "That is why land is all important!\n"
	.string "It is the cradle of all!\p"
	.string "That is why TEAM MAGMA is dedicated\n"
	.string "to the expansion of the land mass.\p"
	.string "It is for further advancement of\n"
	.string "humankind and POKéMON!\p"
	.string "And for that, we need the power of\n"
	.string "what sleeps within this mountain…\p"
	.string "Oh! There was no need for you to\n"
	.string "learn that much.\p"
	.string "But, no matter!\n"
	.string "I'll teach you the consequences of\l"
	.string "meddling in our grand design!$"

Mt_Chimney_Text_MaxieDefeat:
	.string "What?!\p"
	.string "I, MAXIE, was caught off guard?!$"

Mt_Chimney_Text_MaxieYouHaventSeenLastOfMagma:
	.string "MAXIE: But, enough.\n"
	.string "I will back off this time.\p"
	.string "But don't think that this is the last\n"
	.string "you've seen of TEAM MAGMA.\p"
	.string "Fufufu…\p"
	.string "Even without the METEORITE, if we\n"
	.string "obtain that ORB… Fufufu…$"

Mt_Chimney_Text_TabithaIntro:
	.string "Hehehe!\p"
	.string "So you've come all the way here!\p"
	.string "But you're too late!\n"
	.string "I've already delivered the METEORITE\l"
	.string "from METEOR FALLS to the BOSS!$"

Mt_Chimney_Text_TabithaDefeat:
	.string "Hehehe…\p"
	.string "Even though I've lost, if our leader\n"
	.string "awakens that thing…$"

Mt_Chimney_Text_TabithaPostBattle:
	.string "BOSS, hurry!\n"
	.string "Give it the METEORITE's energy!\p"
	.string "Hehehe…$"

Mt_Chimney_Text_Grunt2Intro:
	.string "We of TEAM MAGMA are working hard for\n"
	.string "everyone's sake.\p"
	.string "Like, if that thing's power made more\n"
	.string "land, there'd be more places to live.\p"
	.string "Everyone'd be happy!$"

Mt_Chimney_Text_Grunt2Defeat:
	.string "Hunh?\n"
	.string "What do you mean I lost?$"

Mt_Chimney_Text_Grunt2PostBattle:
	.string "Our BOSS says, “It will make everyone\n"
	.string "happy.”\p"
	.string "But why does everyone keep getting\n"
	.string "in our way?$"

Mt_Chimney_Text_Grunt1Intro:
	.string "If there were more land, I'd be able\n"
	.string "to get a big house of my own!\p"
	.string "I'm going to build it on hardened lava!$"

Mt_Chimney_Text_Grunt1Defeat:
	.string "My dream of a big house…$"

Mt_Chimney_Text_Grunt1PostBattle:
	.string "A kid like you, you ought to be\n"
	.string "splashing about in the waves!$"

Mt_Chimney_Text_TeamAquaAlwaysMessingWithPlans:
	.string "That annoying TEAM AQUA…\n"
	.string "They always mess with our plans!$"

Mt_Chimney_Text_MeteoritesPackAmazingPower:
	.string "METEORITES pack amazing power!$"

Mt_Chimney_Text_YouBetterNotMessWithUs:
	.string "You'd better not mess with us!\p"
	.string "We're trying to awaken that thing\n"
	.string "for the benefit of everyone!$"

Mt_Chimney_Text_AquasNameSimilar:
	.string "We're TEAM MAGMA!\p"
	.string "They're TEAM AQUA!\p"
	.string "It totally annoys me that they'd\n"
	.string "use a name like ours!$"

Mt_Chimney_Text_DouseThemInFire:
	.string "Yeah!\n"
	.string "Douse them in fire!$"

Mt_Chimney_Text_KeepMakingMoreLand:
	.string "We're going to keep making more land!$"

Mt_Chimney_Text_Bufoh:
	.string "Bufoh!$"

Mt_Chimney_Text_ArchieGoStopTeamMagma:
	.string "ARCHIE: Grr, {PLAYER}!\n"
	.string "I should've guessed you'd show up!\p"
	.string "See for yourself what the fanatics\n"
	.string "of TEAM MAGMA are up to!\p"
	.string "They're trying to inject the stolen\n"
	.string "METEORITE's power into the volcano!\p"
	.string "Doing something like that will cause\n"
	.string "the volcano's eruption!$"

Mt_Chimney_Text_ArchieIHaveMyHandsFull:
	.string "ARCHIE: Grrr…\p"
	.string "I want to stop that MAXIE,\n"
	.string "but I can't!\p"
	.string "Not when I have my hands full battling\n"
	.string "three opponents at once!$"

Mt_Chimney_Text_ArchieThankYou:
	.string "ARCHIE: {PLAYER}!\n"
	.string "Thank you!\p"
	.string "With your help, we thwarted TEAM\n"
	.string "MAGMA's destructive plan!\p"
	.string "But… You…\n"
	.string "Whose side are you on?\p"
	.string "Ah, it doesn't matter.\p"
	.string "We will remain vigilant and keep up\n"
	.string "our pursuit of TEAM MAGMA.\p"
	.string "{PLAYER}, we shall meet again!$"

Mt_Chimney_Text_MagmaOutnumbersUs:
	.string "Darn… TEAM MAGMA outnumbers us!\n"
	.string "We can't keep up with them!$"

Mt_Chimney_Text_LessHabitatForWaterPokemon:
	.string "If they expand the land, there'll be\n"
	.string "less habitats for WATER POKéMON!$"

Mt_Chimney_Text_MagmasNameSimilar:
	.string "We're TEAM AQUA!\p"
	.string "They're TEAM MAGMA!\p"
	.string "It burns me up that they'd use such\n"
	.string "a confusing name!$"

Mt_Chimney_Text_Bushaa:
	.string "Bushaa!$"

Mt_Chimney_Text_LavaCookiesJust200:
	.string "LAVA COOKIES are MT. CHIMNEY's local\n"
	.string "specialty.\p"
	.string "Try one. It's just ¥200.$"

Mt_Chimney_Text_ThankYouDear:
	.string "Thank you, dear!$"

Mt_Chimney_Text_YouveNotGotTheMoney:
	.string "Oh, dear. You can't buy a thing if\n"
	.string "you've not got the money.$"

Mt_Chimney_Text_OhFineThen:
	.string "Oh, fine then.$"

Mt_Chimney_Text_MetoriteFittedOnMachine:
	.string "A METEORITE is fitted on a mysterious\n"
	.string "machine…\p"
	.string "The machine seems to be storing\n"
	.string "energy in the METEORITE.$"

Mt_Chimney_Text_RemoveTheMeteorite:
	.string "A METEORITE is fitted on a mysterious\n"
	.string "machine…\p"
	.string "Do you want to remove the METEORITE?$"

Mt_Chimney_Text_PlayerRemovedMeteorite:
	.string "{PLAYER} removed the METEORITE from\n"
	.string "the mysterious machine.$"

Mt_Chimney_Text_PlayerLeftMeteorite:
	.string "{PLAYER} left the METEORITE where\n"
	.string "it was.$"

Mt_Chimney_Text_MachineMakesNoResponse:
	.string "This mysterious machine…\n"
	.string "It makes no response whatsoever.$"

Mt_Chimney_Text_RouteSign:
	.string "{DOWN_ARROW} JAGGED PATH\n"
	.string "LAVARIDGE TOWN AHEAD$"

Mt_Chimney_Text_ShelbyIntro:
	.string "I've been to the hot springs and\n"
	.string "refreshed my tired bones.\l"
	.string "Right now I'm feeling strong!$"

Mt_Chimney_Text_ShelbyDefeat:
	.string "Oh, my goodness.\n"
	.string "Now, aren't you something!$"

Mt_Chimney_Text_ShelbyPostBattle:
	.string "Well, well, I've lost. I can't call\n"
	.string "myself an EXPERT now, can I?$"

Mt_Chimney_Text_ShelbyRegister:
	.string "Thank you, child. It was fun, as if\n"
	.string "I were battling my own grandchild.\p"
	.string "Please, come see me again for\n"
	.string "a rematch.$"

Mt_Chimney_Text_ShelbyRematchIntro:
	.string "If you can mesh your heart with those\n"
	.string "of your POKéMON, why, you should be\l"
	.string "able to achieve great things.$"

Mt_Chimney_Text_ShelbyRematchDefeat:
	.string "Oh, my goodness.\n"
	.string "Now, aren't you something!$"

Mt_Chimney_Text_ShelbyPostRematch:
	.string "Perhaps your heart has become one\n"
	.string "with the hearts of your POKéMON.$"

Mt_Chimney_Text_MelissaIntro:
	.string "I've got the fire in me, baby.\n"
	.string "I can't stand it! I have to battle!$"

Mt_Chimney_Text_MelissaDefeat:
	.string "Ooh, that was a scorching-hot match!$"

Mt_Chimney_Text_MelissaPostBattle:
	.string "The heat of MT. CHIMNEY warms\n"
	.string "me up, baby!$"

Mt_Chimney_Text_SheilaIntro:
	.string "I've finally made it to MT. CHIMNEY.\n"
	.string "I want to make my POKéMON battle!$"

Mt_Chimney_Text_SheilaDefeat:
	.string "The way you battle…\n"
	.string "It's like a MT. CHIMNEY eruption!$"

Mt_Chimney_Text_SheilaPostBattle:
	.string "Like I said, I've finally made it to\n"
	.string "MT. CHIMNEY. It would be a shame if\l"
	.string "I only do a little sightseeing…\p"
	.string "I want to get in some battles and buy\n"
	.string "COOKIES as souvenirs.$"

Mt_Chimney_Text_ShirleyIntro:
	.string "Since I bathed in the hot springs,\n"
	.string "I've been feeling great!\l"
	.string "I'm sure I'm going to win!$"

Mt_Chimney_Text_ShirleyDefeat:
	.string "Yowch!\n"
	.string "I'm getting a chill out of the water.$"

Mt_Chimney_Text_ShirleyPostBattle:
	.string "I'll have to take another dip in the\n"
	.string "hot springs. Want to join me?\p"
	.string "Just joking!$"

Mt_Chimney_Text_SawyerIntro:
	.string "This is one fine mountain! Plenty of\n"
	.string "hot people around for company!$"

Mt_Chimney_Text_SawyerDefeat:
	.string "Oh, you're a real firebrand, too!$"

Mt_Chimney_Text_SawyerPostBattle:
	.string "I think I need a dip in LAVARIDGE\n"
	.string "HOT SPRING with the locals!$"

Mt_Chimney_Text_SawyerRegister:
	.string "I like little fireballs like you.\n"
	.string "Let me register you in my POKéNAV.$"

Mt_Chimney_Text_SawyerRematchIntro:
	.string "I'm happily surrounded by hot people\n"
	.string "around these parts. I won't lose!$"

Mt_Chimney_Text_SawyerRematchDefeat:
	.string "Gosh, you're still the same\n"
	.string "firebrand as before!$"

Mt_Chimney_Text_SawyerPostRematch:
	.string "Actually, it really is hot here.\n"
	.string "I'm overdressed for these parts.$"
