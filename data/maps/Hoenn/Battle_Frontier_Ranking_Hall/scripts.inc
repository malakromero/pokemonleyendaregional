Battle_Frontier_Ranking_Hall_MapScripts::
	.byte 0

Battle_Frontier_Ranking_Hall_EventScript_TowerSinglesRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_TOWER_SINGLES
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_TowerDoublesRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_TOWER_DOUBLES
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_TowerMultisRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_TOWER_MULTIS
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_TowerLinkRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_TOWER_LINK
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_ArenaRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_ARENA
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_PalaceRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_PALACE
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_FactoryRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_FACTORY
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_DomeRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_DOME
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_PikeRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_PIKE
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_PyramidRecords::
	lockall
	setvar VAR_0x8005, RANKING_HALL_PYRAMID
	goto Battle_Frontier_Ranking_Hall_EventScript_ShowRecords
	end

Battle_Frontier_Ranking_Hall_EventScript_ShowRecords::
	special ShowRankingHallRecordsWindow
	waitbuttonpress
	special ScrollRankingHallRecordsWindow
	waitbuttonpress
	special RemoveRecordsWindow
	releaseall
	end

Battle_Frontier_Ranking_Hall_EventScript_Attendant::
	msgbox Battle_Frontier_Ranking_Hall_Text_ExplainRankingHall, MSGBOX_NPC
	end

Battle_Frontier_Ranking_Hall_EventScript_DomePikeFactoryRecordsSign::
	msgbox Battle_Frontier_Ranking_Hall_Text_DomePikeFactoryRecords, MSGBOX_SIGN
	end

Battle_Frontier_Ranking_Hall_EventScript_PalaceArenaPyramidRecordsSIgn::
	msgbox Battle_Frontier_Ranking_Hall_Text_PalaceArenaPyramidRecords, MSGBOX_SIGN
	end

Battle_Frontier_Ranking_Hall_EventScript_NinjaBoy::
	lock
	faceplayer
	msgbox Battle_Frontier_Ranking_Hall_Text_IsYourNameOnThisList, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Battle_Frontier_Ranking_Hall_EventScript_NinjaBoyNameOnList
	msgbox Battle_Frontier_Ranking_Hall_Text_WorkHarderIfYouSawFriendsName, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Ranking_Hall_EventScript_NinjaBoyNameOnList::
	msgbox Battle_Frontier_Ranking_Hall_Text_WowThatsSuper, MSGBOX_DEFAULT
	release
	end

Battle_Frontier_Ranking_Hall_EventScript_Boy::
	msgbox Battle_Frontier_Ranking_Hall_Text_MyNamesNotUpThere, MSGBOX_NPC
	end

Battle_Frontier_Ranking_Hall_Text_ExplainRankingHall:
	.string "This is the RANKING HALL.\p"
	.string "This is where we recognize the immortal\n"
	.string "TRAINERS who left great records in\l"
	.string "BATTLE FRONTIER events.$"

Battle_Frontier_Ranking_Hall_Text_DomePikeFactoryRecords:
	.string "BATTLE DOME, BATTLE PIKE,\n"
	.string "and BATTLE FACTORY Records$"

Battle_Frontier_Ranking_Hall_Text_PalaceArenaPyramidRecords:
	.string "BATTLE PALACE, BATTLE ARENA,\n"
	.string "and BATTLE PYRAMID Records$"

Battle_Frontier_Ranking_Hall_Text_IsYourNameOnThisList:
	.string "Hi, is your name on this list?$"

Battle_Frontier_Ranking_Hall_Text_WowThatsSuper:
	.string "Wow, that's super!\n"
	.string "I'll have to try harder, too!$"

Battle_Frontier_Ranking_Hall_Text_WorkHarderIfYouSawFriendsName:
	.string "Oh, is that right?\p"
	.string "If you saw your friend's name up here,\n"
	.string "I bet it would make you work harder!$"

Battle_Frontier_Ranking_Hall_Text_MyNamesNotUpThere:
	.string "Hmm…\n"
	.string "My name's not up there…\p"
	.string "Well, it's only natural since I haven't\n"
	.string "taken any challenges yet.$"

