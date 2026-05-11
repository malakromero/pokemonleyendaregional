Battle_Frontier_Scotts_Casa_MapScripts::
	.byte 0

Battle_Frontier_Scotts_Casa_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_TEMP_4, Battle_Frontier_Scotts_Casa_EventScript_GivenBerry
	goto_if_set FLAG_TEMP_3, Battle_Frontier_Scotts_Casa_EventScript_GivenShield
	goto_if_set FLAG_TEMP_2, Battle_Frontier_Scotts_Casa_EventScript_GivenBattlePoints
	goto Battle_Frontier_Scotts_Casa_EventScript_CheckGiveItems
	end

Battle_Frontier_Scotts_Casa_EventScript_CheckGiveItems::
	goto_if_unset FLAG_SCOTT_GIVES_BATTLE_POINTS, Battle_Frontier_Scotts_Casa_EventScript_WelcomeToFrontier
	goto_if_unset FLAG_COLLECTED_ALL_SILVER_SYMBOLS, Battle_Frontier_Scotts_Casa_EventScript_CheckSilverSymbols
	goto_if_unset FLAG_COLLECTED_ALL_GOLD_SYMBOLS, Battle_Frontier_Scotts_Casa_EventScript_CheckGoldSymbols
	goto Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	end

Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield::
	goto_if_unset FLAG_RECEIVED_SILVER_SHIELD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveSilverShield
	goto_if_unset FLAG_RECEIVED_GOLD_SHIELD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveGoldShield
	goto Battle_Frontier_Scotts_Casa_EventScript_RandomComment
	end

Battle_Frontier_Scotts_Casa_EventScript_CheckSilverSymbols::
	goto_if_unset FLAG_SYS_TOWER_SILVER, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_DOME_SILVER, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PALACE_SILVER, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_ARENA_SILVER, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_FACTORY_SILVER, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PIKE_SILVER, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PYRAMID_SILVER, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	msgbox Battle_Frontier_Scotts_Casa_Text_YouveCollectedAllSilverSymbols, MSGBOX_DEFAULT
	giveitem ITEM_LANSAT_BERRY
	goto_if_eq VAR_RESULT, FALSE, Battle_Frontier_Scotts_Casa_EventScript_BerryPocketFull
	setflag FLAG_COLLECTED_ALL_SILVER_SYMBOLS
	setflag FLAG_TEMP_4
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_CheckGoldSymbols::
	goto_if_unset FLAG_SYS_TOWER_GOLD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_DOME_GOLD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PALACE_GOLD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_ARENA_GOLD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_FACTORY_GOLD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PIKE_GOLD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PYRAMID_GOLD, Battle_Frontier_Scotts_Casa_EventScript_CheckGiveShield
	msgbox Battle_Frontier_Scotts_Casa_Text_YouveCollectedAllGoldSymbols, MSGBOX_DEFAULT
	giveitem ITEM_STARF_BERRY
	goto_if_eq VAR_RESULT, FALSE, Battle_Frontier_Scotts_Casa_EventScript_BerryPocketFull
	setflag FLAG_COLLECTED_ALL_GOLD_SYMBOLS
	setflag FLAG_TEMP_4
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_BerryPocketFull::
	msgbox Battle_Frontier_Scotts_Casa_Text_BerryPocketStuffed, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_GivenBerry::
	msgbox Battle_Frontier_Scotts_Casa_Text_SoGladIBroughtYouHere, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_RandomComment::
	random 3
	goto_if_eq VAR_RESULT, 1, Battle_Frontier_Scotts_Casa_EventScript_FrontierBrainComment
	goto_if_eq VAR_RESULT, 2, Battle_Frontier_Scotts_Casa_EventScript_ArtisanCaveComment
	msgbox Battle_Frontier_Scotts_Casa_Text_WhyIGoSeekingTrainers, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_FrontierBrainComment::
	msgbox Battle_Frontier_Scotts_Casa_Text_HaveYouMetFrontierBrain, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_ArtisanCaveComment::
	msgbox Battle_Frontier_Scotts_Casa_Text_MayFindWildMonsInFrontier, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_CheckGiveSilverShield::
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 50, Battle_Frontier_Scotts_Casa_EventScript_GiveSilverShield
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_OPEN
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 50, Battle_Frontier_Scotts_Casa_EventScript_GiveSilverShield
	goto Battle_Frontier_Scotts_Casa_EventScript_RandomComment
	end

Battle_Frontier_Scotts_Casa_EventScript_GiveSilverShield::
	msgbox Battle_Frontier_Scotts_Casa_Text_Beat50TrainersInARow, MSGBOX_DEFAULT
	givedecoration DECOR_SILVER_SHIELD
	goto_if_eq VAR_RESULT, FALSE, Battle_Frontier_Scotts_Casa_EventScript_NoRoomForShield
	setflag FLAG_RECEIVED_SILVER_SHIELD
	setflag FLAG_TEMP_3
	goto Battle_Frontier_Scotts_Casa_EventScript_GivenShield
	end

Battle_Frontier_Scotts_Casa_EventScript_NoRoomForShield::
	msgbox Battle_Frontier_Scotts_Casa_Text_ComeBackForThisLater, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_GivenShield::
	msgbox Battle_Frontier_Scotts_Casa_Text_ExpectingToHearEvenGreaterThings, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_CheckGiveGoldShield::
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 100, Battle_Frontier_Scotts_Casa_EventScript_GiveGoldShield
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_OPEN
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 100, Battle_Frontier_Scotts_Casa_EventScript_GiveGoldShield
	goto Battle_Frontier_Scotts_Casa_EventScript_RandomComment
	end

Battle_Frontier_Scotts_Casa_EventScript_GiveGoldShield::
	msgbox Battle_Frontier_Scotts_Casa_Text_Beat100TrainersInARow, MSGBOX_DEFAULT
	givedecoration DECOR_GOLD_SHIELD
	goto_if_eq VAR_RESULT, FALSE, Battle_Frontier_Scotts_Casa_EventScript_NoRoomForShield
	setflag FLAG_RECEIVED_GOLD_SHIELD
	setflag FLAG_TEMP_3
	goto Battle_Frontier_Scotts_Casa_EventScript_GivenShield
	end

Battle_Frontier_Scotts_Casa_EventScript_GivenBattlePoints::
	msgbox Battle_Frontier_Scotts_Casa_Text_ExpectingGreatThings, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_WelcomeToFrontier::
	msgbox Battle_Frontier_Scotts_Casa_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	closemessage
	delay 30
	call_if_eq VAR_FACING, DIR_NORTH, Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwayNorth
	call_if_eq VAR_FACING, DIR_SOUTH, Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwaySouth
	call_if_eq VAR_FACING, DIR_EAST, Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwayEast
	call_if_eq VAR_FACING, DIR_WEST, Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwayWest
	msgbox Battle_Frontier_Scotts_Casa_Text_HowMuchEffortItTookToMakeReal, MSGBOX_DEFAULT
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Battle_Frontier_Scotts_Casa_Text_HaveThisAsMementoOfOurPathsCrossing, MSGBOX_DEFAULT
	goto_if_eq VAR_SCOTT_STATE, 13, Battle_Frontier_Scotts_Casa_EventScript_Give4BattlePoints
	goto_if_ge VAR_SCOTT_STATE, 9, Battle_Frontier_Scotts_Casa_EventScript_Give3BattlePoints
	goto_if_ge VAR_SCOTT_STATE, 6, Battle_Frontier_Scotts_Casa_EventScript_Give2BattlePoints
	goto Battle_Frontier_Scotts_Casa_EventScript_Give1BattlePoint
	end

Battle_Frontier_Scotts_Casa_EventScript_Give4BattlePoints::
	buffernumberstring STR_VAR_1, 4
	setvar VAR_0x8004, 4
	goto Battle_Frontier_Scotts_Casa_EventScript_GiveBattlePoints
	end

Battle_Frontier_Scotts_Casa_EventScript_Give3BattlePoints::
	buffernumberstring STR_VAR_1, 3
	setvar VAR_0x8004, 3
	goto Battle_Frontier_Scotts_Casa_EventScript_GiveBattlePoints
	end

Battle_Frontier_Scotts_Casa_EventScript_Give2BattlePoints::
	buffernumberstring STR_VAR_1, 2
	setvar VAR_0x8004, 2
	goto Battle_Frontier_Scotts_Casa_EventScript_GiveBattlePoints
	end

Battle_Frontier_Scotts_Casa_EventScript_Give1BattlePoint::
	buffernumberstring STR_VAR_1, 1
	setvar VAR_0x8004, 1
	goto Battle_Frontier_Scotts_Casa_EventScript_GiveBattlePoints
	end

Battle_Frontier_Scotts_Casa_EventScript_GiveBattlePoints::
	special GiveFrontierBattlePoints
	msgbox Battle_Frontier_Scotts_Casa_Text_ObtainedXBattlePoints, MSGBOX_GETPOINTS
	msgbox Battle_Frontier_Scotts_Casa_Text_ExplainBattlePoints, MSGBOX_DEFAULT
	setflag FLAG_SCOTT_GIVES_BATTLE_POINTS
	setflag FLAG_TEMP_2
	release
	end

Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwayNorth::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwaySouth::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwayEast::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

Battle_Frontier_Scotts_Casa_EventScript_ScottFaceAwayWest::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

Battle_Frontier_Scotts_Casa_Text_WelcomeToBattleFrontier:
	.string "SCOTT: Well, hello and welcome!\n"
	.string "Heheh… Sorry about the cramped space.\p"
	.string "Anyway, {PLAYER}{KUN}, let me formally\n"
	.string "welcome you to the BATTLE FRONTIER.\p"
	.string "This is my dream come true.\n"
	.string "It took me years and years, but I've\l"
	.string "finally given shape to my dream.$"

Battle_Frontier_Scotts_Casa_Text_HowMuchEffortItTookToMakeReal:
	.string "On reflection, it was a terribly long\n"
	.string "journey…\p"
	.string "I left home alone on a quest to find\n"
	.string "strong TRAINERS.\p"
	.string "No one can imagine how much effort\n"
	.string "or time it took to make this real.$"

Battle_Frontier_Scotts_Casa_Text_HaveThisAsMementoOfOurPathsCrossing:
	.string "But that's all in the past.\n"
	.string "No point dwelling on that!\p"
	.string "All I want for you is to enjoy battling\n"
	.string "to your heart's content here.\p"
	.string "{PLAYER}{KUN}, I want you to have this\n"
	.string "as a memento for all the time our\l"
	.string "paths crossed on our journeys.$"

Battle_Frontier_Scotts_Casa_Text_ObtainedXBattlePoints:
	.string "{PLAYER} obtained\n"
	.string "{STR_VAR_1} Battle Point(s).$"

Battle_Frontier_Scotts_Casa_Text_ExplainBattlePoints:
	.string "SCOTT: You can check your Battle\n"
	.string "Points on your FRONTIER PASS.\p"
	.string "The more success you have here at\n"
	.string "the BATTLE FRONTIER, the more Battle\l"
	.string "Points you will collect.\p"
	.string "Use your Battle Points the way you\n"
	.string "see fit, like trading them for items.$"

Battle_Frontier_Scotts_Casa_Text_ExpectingGreatThings:
	.string "I'm expecting great things from you!$"

Battle_Frontier_Scotts_Casa_Text_WhyIGoSeekingTrainers:
	.string "SCOTT: Every TRAINER is an individual.\n"
	.string "They all lead lives of their own.\p"
	.string "But when they're in a battle,\n"
	.string "it doesn't matter who they are.\p"
	.string "They're all the same!\p"
	.string "I love the purity of battle,\n"
	.string "where everyone is equal.\p"
	.string "That's why I go everywhere seeking\n"
	.string "TRAINERS who are serious about\l"
	.string "battling, and invite them here.$"

Battle_Frontier_Scotts_Casa_Text_HaveYouMetFrontierBrain:
	.string "SCOTT: Have you met any of\n"
	.string "the FRONTIER BRAINS?\p"
	.string "Better yet, have you obtained any\n"
	.string "symbols from them?\p"
	.string "I handpicked the FRONTIER BRAINS\n"
	.string "as the toughest TRAINERS anywhere.\p"
	.string "But I'm sure that seeing how tough\n"
	.string "you are will startle even them!$"

Battle_Frontier_Scotts_Casa_Text_MayFindWildMonsInFrontier:
	.string "SCOTT: You don't just train for battle,\n"
	.string "right?\p"
	.string "I think I remember you working on\n"
	.string "a POKéDEX as well.\p"
	.string "Well, guess what?\p"
	.string "You may run into wild POKéMON in\n"
	.string "the BATTLE FRONTIER somewhere…\l"
	.string "Fufufu!$"

Battle_Frontier_Scotts_Casa_Text_YouveCollectedAllSilverSymbols:
	.string "SCOTT: Are you enjoying things in\n"
	.string "the BATTLE FRONTIER?\p"
	.string "…Wait a second…\n"
	.string "Oh!\p"
	.string "Your FRONTIER PASS!\n"
	.string "You've collected the full set\l"
	.string "of silver symbols!\p"
	.string "That's more than impressive!\n"
	.string "You are tough, just as I suspected!\p"
	.string "Normally, I wouldn't do something\n"
	.string "like this, but this is a special time!\p"
	.string "I want you to have this.\n"
	.string "I'm sure you can put it to proper use.$"

Battle_Frontier_Scotts_Casa_Text_YouveCollectedAllGoldSymbols:
	.string "SCOTT: I hope you're enjoying\n"
	.string "everything in the BATTLE FRONTIER.\p"
	.string "…Wait a second…\n"
	.string "Oh, my disbelieving eyes!\p"
	.string "Your FRONTIER PASS!\n"
	.string "You've gathered up the full set\l"
	.string "of gold symbols!\p"
	.string "That's more than stupendous!\n"
	.string "You're incredible, just as I suspected!\p"
	.string "… … … … … …\p"
	.string "{PLAYER}, you've got to accept this!\p"
	.string "I think you will be able to\n"
	.string "appreciate the value of my gift!$"

Battle_Frontier_Scotts_Casa_Text_SoGladIBroughtYouHere:
	.string "I must say I have the gift of knowing\n"
	.string "a good TRAINER when I see one.\p"
	.string "I'm so glad I had the foresight to\n"
	.string "bring you here!$"

Battle_Frontier_Scotts_Casa_Text_BerryPocketStuffed:
	.string "Your BERRY POCKET seems to\n"
	.string "be stuffed.$"

Battle_Frontier_Scotts_Casa_Text_Beat50TrainersInARow:
	.string "SCOTT: Oh, I heard about you!\n"
	.string "How you ruled the BATTLE TOWER!\l"
	.string "You beat over 50 TRAINERS in a row?\p"
	.string "That's fantastic!\n"
	.string "I want you to have this!$"

Battle_Frontier_Scotts_Casa_Text_Beat100TrainersInARow:
	.string "SCOTT: Oh, my! I heard about you!\n"
	.string "How you overwhelmed the BATTLE TOWER!\l"
	.string "You beat over 100 TRAINERS in a row?\p"
	.string "That's ridiculously spectacular!\n"
	.string "You've got to have this!$"

Battle_Frontier_Scotts_Casa_Text_ExpectingToHearEvenGreaterThings:
	.string "I'll be expecting to hear even greater\n"
	.string "things about you now!$"

Battle_Frontier_Scotts_Casa_Text_ComeBackForThisLater:
	.string "Oops, well, if you have too much\n"
	.string "stuff, come back for this later.$"

