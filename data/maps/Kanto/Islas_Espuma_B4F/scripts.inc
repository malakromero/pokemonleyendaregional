.equ NUM_BOULDERS_PRESENT, VAR_TEMP_2

.global Islas_Espuma_B4F_MapScripts
Islas_Espuma_B4F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Islas_Espuma_B4F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, Islas_Espuma_B4F_OnResume
	map_script MAP_SCRIPT_ON_LOAD, Islas_Espuma_B4F_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Islas_Espuma_B4F_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Islas_Espuma_B4F_OnFrame
	.byte 0

.global Islas_Espuma_B4F_OnResume
Islas_Espuma_B4F_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Islas_Espuma_B4F_EventScript_TryRemoveArticuno
	end

.global Islas_Espuma_B4F_EventScript_TryRemoveArticuno
Islas_Espuma_B4F_EventScript_TryRemoveArticuno::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

.global Islas_Espuma_B4F_OnTransition
Islas_Espuma_B4F_OnTransition::
	call_if_unset FLAG_FOUGHT_ARTICUNO, Islas_Espuma_B4F_EventScript_ShowArticuno
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Islas_Espuma_B4F_EventScript_CheckStoppedCurrent
	call_if_set FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Islas_Espuma_B4F_EventScript_SetNoCurrentLayout
	end

.global Islas_Espuma_B4F_EventScript_CheckStoppedCurrent
Islas_Espuma_B4F_EventScript_CheckStoppedCurrent::
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_1, Islas_Espuma_B4F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_2, Islas_Espuma_B4F_EventScript_AddBoulderPresent
	call_if_eq NUM_BOULDERS_PRESENT, 2, Islas_Espuma_B4F_EventScript_StoppedCurrent
	return

.global Islas_Espuma_B4F_EventScript_StoppedCurrent
Islas_Espuma_B4F_EventScript_StoppedCurrent::
	setflag FLAG_STOPPED_SEAFOAM_B4F_CURRENT
	return

.global Islas_Espuma_B4F_EventScript_SetNoCurrentLayout
Islas_Espuma_B4F_EventScript_SetNoCurrentLayout::
	setmaplayoutindex LAYOUT_SEAFOAM_ISLANDS_B4F_CURRENT_STOPPED
	return

.global Islas_Espuma_B4F_EventScript_ShowArticuno
Islas_Espuma_B4F_EventScript_ShowArticuno::
	clearflag FLAG_HIDE_ARTICUNO
	return

.global Islas_Espuma_B4F_OnLoad
Islas_Espuma_B4F_OnLoad::
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_1, Islas_Espuma_B4F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_2, Islas_Espuma_B4F_EventScript_AddBoulderPresent
	goto_if_eq NUM_BOULDERS_PRESENT, 2, Islas_Espuma_B4F_EventScript_SetCalmWaterNearStairs
	end

.global Islas_Espuma_B4F_EventScript_SetCalmWaterNearStairs
Islas_Espuma_B4F_EventScript_SetCalmWaterNearStairs::
	setmetatile 12, 14, METATILE_GeneralFrlg_CalmWater, 0
	setmetatile 13, 14, METATILE_GeneralFrlg_CalmWater, 0
	end

.global Islas_Espuma_B4F_OnWarp
Islas_Espuma_B4F_OnWarp::
	map_script_2 VAR_MAP_SCENE_SEAFOAM_ISLAS_B_4_F, 1, Islas_Espuma_B4F_EventScript_WarpInOnCurrent
	.2byte 0

.global Islas_Espuma_B4F_EventScript_WarpInOnCurrent
Islas_Espuma_B4F_EventScript_WarpInOnCurrent::
	turnobject LOCALID_PLAYER, DIR_NORTH
	special ForcePlayerToStartSurfing
	end

.global Islas_Espuma_B4F_OnFrame
Islas_Espuma_B4F_OnFrame::
	map_script_2 VAR_MAP_SCENE_SEAFOAM_ISLAS_B_4_F, 1, Islas_Espuma_B4F_EventScript_EnterOnCurrent
	map_script_2 VAR_TEMP_1, 1, Islas_Espuma_B4F_EventScript_EnterByFalling
	.2byte 0

@ The current the player is forced in on from B3F
.global Islas_Espuma_B4F_EventScript_EnterOnCurrent
Islas_Espuma_B4F_EventScript_EnterOnCurrent::
	lockall
	applymovement LOCALID_PLAYER, Islas_Espuma_B4F_Movement_EnterOnCurrent
	waitmovement 0
	setvar VAR_MAP_SCENE_SEAFOAM_ISLAS_B_4_F, 0
	releaseall
	end

.global Islas_Espuma_B4F_Movement_EnterOnCurrent
Islas_Espuma_B4F_Movement_EnterOnCurrent::
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

@ The current the player lands on when entering the map by falling
.global Islas_Espuma_B4F_EventScript_EnterByFalling
Islas_Espuma_B4F_EventScript_EnterByFalling::
	lockall
	setvar NUM_BOULDERS_PRESENT, 0
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_1, Islas_Espuma_B4F_EventScript_AddBoulderPresent
	call_if_unset FLAG_HIDE_SEAFOAM_B4F_BOULDER_2, Islas_Espuma_B4F_EventScript_AddBoulderPresent
	goto_if_eq NUM_BOULDERS_PRESENT, 2, Islas_Espuma_B4F_EventScript_CurrentBlocked
	getplayerxy VAR_0x8008, VAR_0x8009
	call_if_lt VAR_0x8008, 9, Islas_Espuma_B4F_EventScript_RideCurrentFar
	call_if_ge VAR_0x8008, 9, Islas_Espuma_B4F_EventScript_RideCurrentClose
	special SeafoamIslandsB4F_CurrentDumpsPlayerOnLand
	setvar VAR_TEMP_1, 0
	releaseall
	end

.global Islas_Espuma_B4F_EventScript_AddBoulderPresent
Islas_Espuma_B4F_EventScript_AddBoulderPresent::
	addvar NUM_BOULDERS_PRESENT, 1
	return

.global Islas_Espuma_B4F_EventScript_RideCurrentFar
Islas_Espuma_B4F_EventScript_RideCurrentFar::
	applymovement LOCALID_PLAYER, Islas_Espuma_B4F_Movement_RideCurrentFar
	waitmovement 0
	return

.global Islas_Espuma_B4F_EventScript_RideCurrentClose
Islas_Espuma_B4F_EventScript_RideCurrentClose::
	applymovement LOCALID_PLAYER, Islas_Espuma_B4F_Movement_RideCurrentClose
	waitmovement 0
	return

.global Islas_Espuma_B4F_EventScript_CurrentBlocked
Islas_Espuma_B4F_EventScript_CurrentBlocked::
	setvar VAR_TEMP_1, 0
	releaseall
	end

.global Islas_Espuma_B4F_Movement_RideCurrentFar
Islas_Espuma_B4F_Movement_RideCurrentFar::
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

.global Islas_Espuma_B4F_Movement_RideCurrentClose
Islas_Espuma_B4F_Movement_RideCurrentClose::
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

@ Triggers blocking re-entry to B3F
.global Islas_Espuma_B4F_EventScript_UpwardCurrent
Islas_Espuma_B4F_EventScript_UpwardCurrent::
	lockall
	applymovement LOCALID_PLAYER, Islas_Espuma_B4F_Movement_WalkUp
	waitmovement 0
	releaseall
	end

.global Islas_Espuma_B4F_Movement_WalkUp
Islas_Espuma_B4F_Movement_WalkUp::
	walk_up
	step_end

.global Islas_Espuma_B4F_EventScript_Articuno
Islas_Espuma_B4F_EventScript_Articuno::
	lock
	faceplayer
	setwildbattle SPECIES_ARTICUNO, 50
	waitse
	playmoncry SPECIES_ARTICUNO, CRY_MODE_ENCOUNTER
	message Text_Gyaoo
	waitmessage
	waitmoncry
	delay 10
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, 0
	waitbuttonpress
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	waitstate
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Islas_Espuma_B4F_EventScript_DefeatedArticuno
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Islas_Espuma_B4F_EventScript_RanFromArticuno
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Islas_Espuma_B4F_EventScript_RanFromArticuno
	setflag FLAG_FOUGHT_ARTICUNO
	release
	end

.global Islas_Espuma_B4F_EventScript_DefeatedArticuno
Islas_Espuma_B4F_EventScript_DefeatedArticuno::
	setflag FLAG_FOUGHT_ARTICUNO
	goto EventScript_RemoveStaticMon
	end

.global Islas_Espuma_B4F_EventScript_RanFromArticuno
Islas_Espuma_B4F_EventScript_RanFromArticuno::
	setvar VAR_0x8004, SPECIES_ARTICUNO
	goto EventScript_MonFlewAway
	end

.global Islas_Espuma_B4F_EventScript_BoulderHintSign
Islas_Espuma_B4F_EventScript_BoulderHintSign::
	msgbox Islas_Espuma_B4F_Text_BouldersMightChangeWaterFlow, MSGBOX_SIGN
	end

.global Islas_Espuma_B4F_EventScript_FastCurrentSign
Islas_Espuma_B4F_EventScript_FastCurrentSign::
	msgbox Islas_Espuma_B4F_Text_DangerFastCurrent, MSGBOX_SIGN
	end

.global Text_RockSlideTeach
Text_RockSlideTeach::
	.string "When you're up on a rocky mountain\n"
	.string "like this, rockslides are a threat.\p"
	.string "Can you imagine?\n"
	.string "Boulders tumbling down on you?\p"
	.string "That'd be, like, waaaaaaaaaaah!\n"
	.string "Total terror!\p"
	.string "You don't seem to be scared.\n"
	.string "Want to try using ROCK SLIDE?$"

.global Text_RockSlideDeclined
Text_RockSlideDeclined::
	.string "Oh, so you are scared after all.$"

.global Text_RockSlideWhichMon
Text_RockSlideWhichMon::
	.string "Which POKéMON should I teach\n"
	.string "ROCK SLIDE?$"

.global Text_RockSlideTaught
Text_RockSlideTaught::
	.string "It might be scary to use it in this\n"
	.string "tunnel…$"

.global Islas_Espuma_B4F_Text_BouldersMightChangeWaterFlow
Islas_Espuma_B4F_Text_BouldersMightChangeWaterFlow::
	.string "Hint: Boulders might change the\n"
	.string "flow of water.$"

.global Islas_Espuma_B4F_Text_DangerFastCurrent
Islas_Espuma_B4F_Text_DangerFastCurrent::
	.string "DANGER\n"
	.string "Fast current!$"

.global Islas_Espuma_B4F_EventScript_ItemUltraBall
.global Islas_Espuma_B4F_EventScript_ItemUltraBall
Islas_Espuma_B4F_EventScript_ItemUltraBall::
goto SeafoamIslands_B4F_EventScript_ItemUltraBall
