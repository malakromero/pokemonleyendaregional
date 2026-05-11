Desert_Ruins_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Desert_Ruins_OnResume
	map_script MAP_SCRIPT_ON_LOAD, Desert_Ruins_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, Desert_Ruins_OnTransition
	.byte 0

Desert_Ruins_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Desert_Ruins_EventScript_TryRemoveRegirock
	end

Desert_Ruins_EventScript_TryRemoveRegirock::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

Desert_Ruins_OnLoad:
	call_if_unset FLAG_SYS_REGIROCK_PUZZLE_COMPLETED, Desert_Ruins_EventScript_HideRegiEntrance
	end

Desert_Ruins_EventScript_HideRegiEntrance::
	setmetatile 7, 19, METATILE_Cave_EntranceCover, TRUE
	setmetatile 8, 19, METATILE_Cave_EntranceCover, TRUE
	setmetatile 9, 19, METATILE_Cave_EntranceCover, TRUE
	setmetatile 7, 20, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	setmetatile 8, 20, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	setmetatile 9, 20, METATILE_Cave_SealedChamberBraille_Mid, TRUE
	return

Desert_Ruins_OnTransition:
	setflag FLAG_LANDMARK_DESERT_RUINS
	call_if_unset FLAG_DEFEATED_REGIROCK, Desert_Ruins_EventScript_ShowRegirock
	end

Desert_Ruins_EventScript_ShowRegirock::
	clearflag FLAG_HIDE_REGIROCK
	return

Desert_Ruins_EventScript_CaveEntranceMiddle::
	lockall
	goto_if_set FLAG_SYS_REGIROCK_PUZZLE_COMPLETED, Desert_Ruins_EventScript_BigHoleInWall
	braillemsgbox Desert_Ruins_Braille_UseRockSmash
	releaseall
	end

Desert_Ruins_EventScript_BigHoleInWall::
	msgbox gText_BigHoleInTheWall, MSGBOX_DEFAULT
	releaseall
	end

Desert_Ruins_EventScript_CaveEntranceSide::
	lockall
	braillemsgbox Desert_Ruins_Braille_UseRockSmash
	releaseall
	end

Desert_Ruins_EventScript_Regirock::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_REGIROCK, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_REGIROCK, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special StartRegiBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Desert_Ruins_EventScript_DefeatedRegirock
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Desert_Ruins_EventScript_RanFromRegirock
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Desert_Ruins_EventScript_RanFromRegirock
	setflag FLAG_DEFEATED_REGIROCK
	release
	end

Desert_Ruins_EventScript_DefeatedRegirock::
	setflag FLAG_DEFEATED_REGIROCK
	goto Common_EventScript_RemoveStaticPokemon
	end

Desert_Ruins_EventScript_RanFromRegirock::
	setvar VAR_0x8004, SPECIES_REGIROCK
	goto Common_EventScript_LegendaryFlewAway
	end

