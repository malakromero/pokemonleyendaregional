.global Four_Isla_MapScripts
Four_Isla_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Four_Isla_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Four_Isla_OnFrame
	.byte 0

.global Four_Isla_OnTransition
Four_Isla_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_FOUR_ISLA
	end

.global Four_Isla_OnFrame
Four_Isla_OnFrame::
	.2byte 0

.global Four_Isla_EventScript_DaycareMan
Four_Isla_EventScript_DaycareMan::
	lock
	faceplayer
	msgbox DayCare_Text_ImDaycareManSpeakToMyWife
	release
	end

.global Four_Isla_EventScript_OldWoman
Four_Isla_EventScript_OldWoman::
	lock
	faceplayer
	msgbox FourIsland_Text_LoreleiHasReturned
	release
	end

.global Four_Isla_EventScript_FatMan
Four_Isla_EventScript_FatMan::
	msgbox FourIsland_Text_MadeSlushieUsingIcefallCaveIce, MSGBOX_NPC
	end

.global Four_Isla_EventScript_LittleGirl
Four_Isla_EventScript_LittleGirl::
	lock
	faceplayer
	msgbox FourIsland_Text_LoreleiHasLotsOfStuffedDolls
	release
	end

.global Four_Isla_EventScript_ItemStarPiece
Four_Isla_EventScript_ItemStarPiece::
	finditem ITEM_STAR_PIECE
	end

.global Four_Isla_EventScript_ItemStardust
Four_Isla_EventScript_ItemStardust::
	finditem ITEM_STARDUST
	end

.global Four_Isla_EventScript_IslandSign
Four_Isla_EventScript_IslandSign::
	msgbox Four_Isla_Text_IslandSign, MSGBOX_SIGN
	end

.global Four_Isla_EventScript_LoreleisHouseSign
Four_Isla_EventScript_LoreleisHouseSign::
	msgbox Four_Isla_Text_LoreleisCasa, MSGBOX_SIGN
	end

.global Four_Isla_Text_IslandSign
Four_Isla_Text_IslandSign: .string "Four Island.$"
.global Four_Isla_Text_LoreleisCasa
Four_Isla_Text_LoreleisCasa: .string "Lorelei's House.$"
