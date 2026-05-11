Ancient_Tomb_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ancient_Tomb_OnResume
	map_script MAP_SCRIPT_ON_LOAD, Ancient_Tomb_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Ancient_Tomb_OnTransition
	.byte 0

Ancient_Tomb_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Ancient_Tomb_EventScript_TryRemoveRegisteel
	end

Ancient_Tomb_EventScript_TryRemoveRegisteel::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

Ancient_Tomb_OnTransition:
	setflag FLAG_LANDMARK_ANCIENT_TOMB
	call_if_unset FLAG_DEFEATED_REGISTEEL, Ancient_Tomb_EventScript_ShowRegisteel
	end

Ancient_Tomb_EventScript_ShowRegisteel::
	clearflag FLAG_HIDE_REGISTEEL
	return

Ancient_Tomb_OnLoad:
	call_if_unset FLAG_SYS_REGISTEEL_PUZZLE_COMPLETED, Ancient_Tomb_EventScript_HideRegiEntrance
	end

Ancient_Tomb_EventScript_HideRegiEntrance::
	setmetatile 7, 19, METATILE_Cave_EntranceCover, TRUE
	setmetatile 8, 19, METATILE_Cave_EntranceCover, TRUE
	setmetatile 9, 19, METATILE_Cave_EntranceCover, TRUE
	setmetatile 7, 20, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	setmetatile 8, 20, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	setmetatile 9, 20, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	return

Ancient_Tomb_EventScript_CaveEntranceMiddle::
	lockall
	goto_if_set FLAG_SYS_REGISTEEL_PUZZLE_COMPLETED, Ancient_Tomb_EventScript_BigHoleInWall
	braillemsgbox Ancient_Tomb_Braille_ShineInTheMiddle
	releaseall
	end

Ancient_Tomb_EventScript_BigHoleInWall::
	msgbox gText_BigHoleInTheWall, MSGBOX_DEFAULT
	releaseall
	end

Ancient_Tomb_EventScript_CaveEntranceSide::
	lockall
	braillemsgbox Ancient_Tomb_Braille_ShineInTheMiddle
	releaseall
	end

Ancient_Tomb_EventScript_Registeel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REGISTEEL, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_REGISTEEL, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special StartRegiBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Ancient_Tomb_EventScript_DefeatedRegisteel
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Ancient_Tomb_EventScript_RanFromRegisteel
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Ancient_Tomb_EventScript_RanFromRegisteel
	setflag FLAG_DEFEATED_REGISTEEL
	release
	end

Ancient_Tomb_EventScript_DefeatedRegisteel::
	setflag FLAG_DEFEATED_REGISTEEL
	goto Common_EventScript_RemoveStaticPokemon
	end

Ancient_Tomb_EventScript_RanFromRegisteel::
	setvar VAR_0x8004, SPECIES_REGISTEEL
	goto Common_EventScript_LegendaryFlewAway
	end

