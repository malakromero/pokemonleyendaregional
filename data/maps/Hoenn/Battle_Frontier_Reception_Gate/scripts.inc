Battle_Frontier_Reception_Gate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Battle_Frontier_Reception_Gate_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, Battle_Frontier_Reception_Gate_OnTransition
	.byte 0

Battle_Frontier_Reception_Gate_OnTransition:
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	end

Battle_Frontier_Reception_Gate_OnFrame:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, Battle_Frontier_Reception_Gate_EventScript_FirstTimeEntering
	.2byte 0

Battle_Frontier_Reception_Gate_EventScript_FirstTimeEntering::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_Delay48
	waitmovement 0
	msgbox Battle_Frontier_Reception_Gate_Text_FirstTimeHereThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Battle_Frontier_Reception_Gate_Movement_PlayerApproachCounter
	waitmovement 0
	goto Battle_Frontier_Reception_Gate_EventScript_ScottScene
	end

Battle_Frontier_Reception_Gate_EventScript_ScottScene::
	msgbox Battle_Frontier_Reception_Gate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox Battle_Frontier_Reception_Gate_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message Battle_Frontier_Reception_Gate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox Battle_Frontier_Reception_Gate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox Battle_Frontier_Reception_Gate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	msgbox Battle_Frontier_Reception_Gate_Text_IfItIsntPlayerYouCame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_ExclamationMark
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox Battle_Frontier_Reception_Gate_Text_OhMrScottGoodDay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Battle_Frontier_Reception_Gate_Movement_GreeterFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Battle_Frontier_Reception_Gate_Movement_FacilityGuideFaceScott
	applymovement LOCALID_PLAYER, Battle_Frontier_Reception_Gate_Movement_PlayerFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, Battle_Frontier_Reception_Gate_Movement_ScottEnter
	waitmovement 0
	msgbox Battle_Frontier_Reception_Gate_Text_ScottGreatToSeeYouHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, Battle_Frontier_Reception_Gate_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_FRONTIER_RECEPTION_SCOTT
	releaseall
	end

Battle_Frontier_Reception_Gate_Movement_PlayerApproachCounter:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

Battle_Frontier_Reception_Gate_Movement_PlayerFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
Battle_Frontier_Reception_Gate_Movement_WalkDown:
	walk_down
	walk_down
	step_end

Battle_Frontier_Reception_Gate_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

Battle_Frontier_Reception_Gate_Movement_ScottExit:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Battle_Frontier_Reception_Gate_Movement_GreeterFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

Battle_Frontier_Reception_Gate_Movement_FacilityGuideFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

Battle_Frontier_Reception_Gate_EventScript_Greeter::
	lock
	faceplayer
	msgbox Battle_Frontier_Reception_Gate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox Battle_Frontier_Reception_Gate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Reception_Gate_EventScript_FacilityGuide::
	lock
	faceplayer
	msgbox Battle_Frontier_Reception_Gate_Text_YourGuideToFacilities, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout::
	message Battle_Frontier_Reception_Gate_Text_LearnAboutWhich2
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	waitstate
	switch VAR_RESULT
	case 0, Battle_Frontier_Reception_Gate_EventScript_BattleTower
	case 1, Battle_Frontier_Reception_Gate_EventScript_BattleDome
	case 2, Battle_Frontier_Reception_Gate_EventScript_BattlePalace
	case 3, Battle_Frontier_Reception_Gate_EventScript_BattleArena
	case 4, Battle_Frontier_Reception_Gate_EventScript_BattleFactory
	case 5, Battle_Frontier_Reception_Gate_EventScript_BattlePike
	case 6, Battle_Frontier_Reception_Gate_EventScript_BattlePyramid
	case 7, Battle_Frontier_Reception_Gate_EventScript_RankingHall
	case 8, Battle_Frontier_Reception_Gate_EventScript_ExchangeCorner
	case 9, Battle_Frontier_Reception_Gate_EventScript_ExitFacilityGuide
	case MULTI_B_PRESSED, Battle_Frontier_Reception_Gate_EventScript_ExitFacilityGuide
	end

Battle_Frontier_Reception_Gate_EventScript_BattleTower::
	msgbox Battle_Frontier_Reception_Gate_Text_BattleTowerInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_BattleDome::
	msgbox Battle_Frontier_Reception_Gate_Text_BattleDomeInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_BattlePalace::
	msgbox Battle_Frontier_Reception_Gate_Text_BattlePalaceInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_BattleArena::
	msgbox Battle_Frontier_Reception_Gate_Text_BattleArenaInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_BattleFactory::
	msgbox Battle_Frontier_Reception_Gate_Text_BattleFactoryInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_BattlePike::
	msgbox Battle_Frontier_Reception_Gate_Text_BattlePikeInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_BattlePyramid::
	msgbox Battle_Frontier_Reception_Gate_Text_BattlePyramidInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_RankingHall::
	msgbox Battle_Frontier_Reception_Gate_Text_RankingHallInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_ExchangeCorner::
	msgbox Battle_Frontier_Reception_Gate_Text_ExchangeCornerInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFacilityToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_ExitFacilityGuide::
	msgbox Battle_Frontier_Reception_Gate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Reception_Gate_EventScript_RulesGuide::
	lock
	faceplayer
	msgbox Battle_Frontier_Reception_Gate_Text_YourGuideToRules, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseRuleToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_ChooseRuleToLearnAbout::
	message Battle_Frontier_Reception_Gate_Text_LearnAboutWhat
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, Battle_Frontier_Reception_Gate_EventScript_LevelMode
	case 1, Battle_Frontier_Reception_Gate_EventScript_Level50
	case 2, Battle_Frontier_Reception_Gate_EventScript_OpenLevel
	case 3, Battle_Frontier_Reception_Gate_EventScript_MonEntry
	case 4, Battle_Frontier_Reception_Gate_EventScript_HoldItems
	case 5, Battle_Frontier_Reception_Gate_EventScript_ExitRulesGuide
	case MULTI_B_PRESSED, Battle_Frontier_Reception_Gate_EventScript_ExitRulesGuide
	end

Battle_Frontier_Reception_Gate_EventScript_LevelMode::
	msgbox Battle_Frontier_Reception_Gate_Text_LevelModeInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseRuleToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_Level50::
	msgbox Battle_Frontier_Reception_Gate_Text_Level50Info, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseRuleToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_OpenLevel::
	msgbox Battle_Frontier_Reception_Gate_Text_OpenLevelInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseRuleToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_MonEntry::
	msgbox Battle_Frontier_Reception_Gate_Text_MonEntryInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseRuleToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_HoldItems::
	msgbox Battle_Frontier_Reception_Gate_Text_HoldItemsInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseRuleToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_ExitRulesGuide::
	msgbox Battle_Frontier_Reception_Gate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Reception_Gate_EventScript_FrontierPassGuide::
	lock
	faceplayer
	msgbox Battle_Frontier_Reception_Gate_Text_YourGuideToFrontierPass, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_ChooseFrontierPassInfoToLearnAbout::
	message Battle_Frontier_Reception_Gate_Text_LearnAboutWhich1
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, Battle_Frontier_Reception_Gate_EventScript_Symbols
	case 1, Battle_Frontier_Reception_Gate_EventScript_RecordBattle
	case 2, Battle_Frontier_Reception_Gate_EventScript_BattlePoints
	case 3, Battle_Frontier_Reception_Gate_EventScript_ExitFrontierPassGuide
	case MULTI_B_PRESSED, Battle_Frontier_Reception_Gate_EventScript_ExitFrontierPassGuide
	end

Battle_Frontier_Reception_Gate_EventScript_Symbols::
	msgbox Battle_Frontier_Reception_Gate_Text_SymbolsInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_RecordBattle::
	msgbox Battle_Frontier_Reception_Gate_Text_RecordedBattleInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_BattlePoints::
	msgbox Battle_Frontier_Reception_Gate_Text_BattlePointsInfo, MSGBOX_DEFAULT
	goto Battle_Frontier_Reception_Gate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

Battle_Frontier_Reception_Gate_EventScript_ExitFrontierPassGuide::
	msgbox Battle_Frontier_Reception_Gate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Reception_Gate_Text_FirstTimeHereThisWay:
	.string "Is it your first time here?\n"
	.string "Please step this way!$"

Battle_Frontier_Reception_Gate_Text_WelcomeToBattleFrontier:
	.string "The front lines of POKéMON battling!\n"
	.string "Welcome to the BATTLE FRONTIER!$"

Battle_Frontier_Reception_Gate_Text_IssueFrontierPass:
	.string "For a first-time visitor, we issue\n"
	.string "the FRONTIER PASS.\p"
	.string "It's for use at all the facilities\n"
	.string "in the BATTLE FRONTIER.\p"
	.string "Here you are!$"

Battle_Frontier_Reception_Gate_Text_ObtainedFrontierPass:
	.string "{PLAYER} obtained\n"
	.string "the FRONTIER PASS.$"

Battle_Frontier_Reception_Gate_Text_PlacedTrainerCardInFrontierPass:
	.string "{PLAYER} placed the TRAINER CARD\n"
	.string "in the FRONTIER PASS.$"

Battle_Frontier_Reception_Gate_Text_EnjoyBattleFrontier:
	.string "We hope you enjoy all that the BATTLE\n"
	.string "FRONTIER has to offer!$"

Battle_Frontier_Reception_Gate_Text_IfItIsntPlayerYouCame:
	.string "???: Well, if it isn't {PLAYER}{KUN}!\n"
	.string "You came out here!$"

Battle_Frontier_Reception_Gate_Text_OhMrScottGoodDay:
	.string "GUIDE: Oh! MR. SCOTT, sir!\n"
	.string "Good day to you, sir!$"

Battle_Frontier_Reception_Gate_Text_ScottGreatToSeeYouHere:
	.string "SCOTT: It's great to see you here,\n"
	.string "it really is!\p"
	.string "I hope you'll take your time and\n"
	.string "explore everywhere.\p"
	.string "Naturally, I hope you'll also experience\n"
	.string "the pure essence of battling.\p"
	.string "I also have my quarters here, so feel\n"
	.string "free to visit if you have time.$"

Battle_Frontier_Reception_Gate_Text_YourGuideToFacilities:
	.string "I'm your guide to the various facilities\n"
	.string "here in the BATTLE FRONTIER.$"

Battle_Frontier_Reception_Gate_Text_LearnAboutWhich2:
	.string "Which would you like to learn about?$"

Battle_Frontier_Reception_Gate_Text_BattleTowerInfo:
	.string "It is the gigantic tower considered\n"
	.string "to be the BATTLE FRONTIER's symbol.\p"
	.string "There are four kinds of BATTLE ROOMS\n"
	.string "in the tower for SINGLE, DOUBLE, MULTI,\l"
	.string "and LINK MULTI BATTLES.$"

Battle_Frontier_Reception_Gate_Text_BattleDomeInfo:
	.string "The BATTLE DOME is the large building\n"
	.string "shaped like a huge egg.\p"
	.string "Events named Battle Tourneys are held\n"
	.string "in this facility.\p"
	.string "The Battle Tourneys are offered in\n"
	.string "two courses--for SINGLE and DOUBLE\l"
	.string "BATTLES.$"

Battle_Frontier_Reception_Gate_Text_BattlePalaceInfo:
	.string "The BATTLE PALACE is the red building\n"
	.string "on the right of the BATTLE FRONTIER.\p"
	.string "There are two kinds of BATTLE HALLS\n"
	.string "for SINGLE and DOUBLE BATTLES.$"

Battle_Frontier_Reception_Gate_Text_BattleArenaInfo:
	.string "The BATTLE ARENA is the dojo-like\n"
	.string "building at the center-right of\l"
	.string "the BATTLE FRONTIER.\p"
	.string "An event called the Set KO Tourney\n"
	.string "takes place at the BATTLE ARENA.$"

Battle_Frontier_Reception_Gate_Text_BattleFactoryInfo:
	.string "The BATTLE FACTORY is the large\n"
	.string "building that is the closest to us.\p"
	.string "An event called the Battle Swap\n"
	.string "is conducted there.\p"
	.string "The Battle Swap event is offered in\n"
	.string "two courses for SINGLE and DOUBLE\l"
	.string "BATTLES.$"

Battle_Frontier_Reception_Gate_Text_BattlePikeInfo:
	.string "The BATTLE PIKE is the building shaped\n"
	.string "like a POKéMON at the center-left of\l"
	.string "the BATTLE FRONTIER.\p"
	.string "An event called the Battle Choice\n"
	.string "is conducted there.$"

Battle_Frontier_Reception_Gate_Text_BattlePyramidInfo:
	.string "The BATTLE PYRAMID is the enormous\n"
	.string "pyramid.\p"
	.string "An event called the Battle Quest\n"
	.string "is conducted there.$"

Battle_Frontier_Reception_Gate_Text_RankingHallInfo:
	.string "The RANKING HALL is located near\n"
	.string "the BATTLE TOWER.\p"
	.string "There, you may see the most fantastic\n"
	.string "records left by the TRAINERS that\l"
	.string "took on the many challenges of\l"
	.string "the BATTLE FRONTIER.$"

Battle_Frontier_Reception_Gate_Text_ExchangeCornerInfo:
	.string "The EXCHANGE SERVICE CORNER is near\n"
	.string "the BATTLE TOWER.\p"
	.string "The Battle Points you have earned in\n"
	.string "the BATTLE FRONTIER may be exchanged\l"
	.string "for fabulous prizes there.$"

Battle_Frontier_Reception_Gate_Text_YourGuideToRules:
	.string "I'm your guide to the basic rules that\n"
	.string "are common to all the challenges\l"
	.string "offered by the facilities in the BATTLE\l"
	.string "FRONTIER.$"

Battle_Frontier_Reception_Gate_Text_LearnAboutWhat:
	.string "What would you like to learn about?$"

Battle_Frontier_Reception_Gate_Text_LevelModeInfo:
	.string "All the challenges at the BATTLE\n"
	.string "FRONTIER's facilities come in\l"
	.string "two courses--Level 50 and Open Level.$"

Battle_Frontier_Reception_Gate_Text_Level50Info:
	.string "The Level 50 course is open to POKéMON\n"
	.string "up to and including Level 50.\p"
	.string "Please keep in mind, however, that\n"
	.string "no TRAINER you face will have any\l"
	.string "POKéMON below Level 50.\p"
	.string "This course is the entry level for\n"
	.string "battles at the BATTLE FRONTIER.\p"
	.string "To begin, we hope you will challenge\n"
	.string "this course.$"

Battle_Frontier_Reception_Gate_Text_OpenLevelInfo:
	.string "The Open Level course places no limit\n"
	.string "on the levels of POKéMON entering\l"
	.string "challenges.\p"
	.string "The levels of your opponents will\n"
	.string "be adjusted to match the levels of\l"
	.string "your POKéMON.\p"
	.string "However, no TRAINER you face will\n"
	.string "have any POKéMON below Level 60.$"

Battle_Frontier_Reception_Gate_Text_MonEntryInfo:
	.string "Virtually any kind of POKéMON may take\n"
	.string "on the challenges at all facilities.\p"
	.string "EGGS and certain kinds of POKéMON,\n"
	.string "however, are not permitted.\p"
	.string "The numbers of POKéMON required for\n"
	.string "challenges will depend on the facility.\p"
	.string "At all facilities, however, two or more\n"
	.string "of the same kind of POKéMON are not\l"
	.string "permitted.$"

Battle_Frontier_Reception_Gate_Text_HoldItemsInfo:
	.string "When entering a challenge at a BATTLE\n"
	.string "FRONTIER facility, POKéMON may not\l"
	.string "be holding the same kind of item.\p"
	.string "Please make sure that all POKéMON\n"
	.string "entering a challenge are holding\l"
	.string "different items.$"

Battle_Frontier_Reception_Gate_Text_YourGuideToFrontierPass:
	.string "I'm your guide to the FRONTIER PASS.$"

Battle_Frontier_Reception_Gate_Text_LearnAboutWhich1:
	.string "Which would you like to learn about?$"

Battle_Frontier_Reception_Gate_Text_SymbolsInfo:
	.string "There are seven facilities at\n"
	.string "the BATTLE FRONTIER.\p"
	.string "TRAINERS who gain recognition for\n"
	.string "their abilities may be rewarded with\l"
	.string "symbols from each of the facilities.\p"
	.string "To earn a symbol, TRAINERS may need\n"
	.string "to defeat other TRAINERS in a row,\l"
	.string "and may need to win events repeatedly.\p"
	.string "It's certainly not easy to win symbols.\n"
	.string "I wish you the best of luck!$"

Battle_Frontier_Reception_Gate_Text_RecordedBattleInfo:
	.string "It is possible to record one battle\n"
	.string "on your FRONTIER PASS.\p"
	.string "You may record a battle you had with\n"
	.string "a friend or friends.\p"
	.string "Or you may record a battle conducted\n"
	.string "at the BATTLE FRONTIER excluding\l"
	.string "matches at the BATTLE PIKE or\l"
	.string "the BATTLE PYRAMID.\p"
	.string "You may choose to record your match\n"
	.string "at the end of a battle.$"

Battle_Frontier_Reception_Gate_Text_BattlePointsInfo:
	.string "Battle Points are rewards given to\n"
	.string "TRAINERS who battled outstandingly\l"
	.string "at the BATTLE FRONTIER.\p"
	.string "You may trade in your Battle Points\n"
	.string "for prizes at the EXCHANGE SERVICE\l"
	.string "CORNER.$"

