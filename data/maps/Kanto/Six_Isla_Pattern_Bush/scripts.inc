.global Six_Isla_Pattern_Bush_MapScripts
Six_Isla_Pattern_Bush_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Six_Isla_Pattern_Bush_OnTransition
	.byte 0

.global Six_Isla_Pattern_Bush_OnTransition
Six_Isla_Pattern_Bush_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_SIX_ISLA_PATTERN_BUSH
	end

.global Six_Isla_Pattern_Bush_EventScript_Jonah
Six_Isla_Pattern_Bush_EventScript_Jonah::
	trainerbattle_single TRAINER_BUG_CATCHER_JONAH, Six_Isla_PatternBush_Text_JonahIntro, Six_Isla_PatternBush_Text_JonahDefeat
	msgbox Six_Isla_PatternBush_Text_JonahPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Vance
Six_Isla_Pattern_Bush_EventScript_Vance::
	trainerbattle_single TRAINER_BUG_CATCHER_VANCE, Six_Isla_PatternBush_Text_VanceIntro, Six_Isla_PatternBush_Text_VanceDefeat
	msgbox Six_Isla_PatternBush_Text_VancePostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Nash
Six_Isla_Pattern_Bush_EventScript_Nash::
	trainerbattle_single TRAINER_YOUNGSTER_NASH, Six_Isla_PatternBush_Text_NashIntro, Six_Isla_PatternBush_Text_NashDefeat
	msgbox Six_Isla_PatternBush_Text_NashPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Cordell
Six_Isla_Pattern_Bush_EventScript_Cordell::
	trainerbattle_single TRAINER_YOUNGSTER_CORDELL, Six_Isla_PatternBush_Text_CordellIntro, Six_Isla_PatternBush_Text_CordellDefeat
	msgbox Six_Isla_PatternBush_Text_CordellPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Dalia
Six_Isla_Pattern_Bush_EventScript_Dalia::
	trainerbattle_single TRAINER_LASS_DALIA, Six_Isla_PatternBush_Text_DaliaIntro, Six_Isla_PatternBush_Text_DaliaDefeat
	msgbox Six_Isla_PatternBush_Text_DaliaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Joana
Six_Isla_Pattern_Bush_EventScript_Joana::
	trainerbattle_single TRAINER_LASS_JOANA, Six_Isla_PatternBush_Text_JoanaIntro, Six_Isla_PatternBush_Text_JoanaDefeat
	msgbox Six_Isla_PatternBush_Text_JoanaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Riley
Six_Isla_Pattern_Bush_EventScript_Riley::
	trainerbattle_single TRAINER_CAMPER_RILEY, Six_Isla_PatternBush_Text_RileyIntro, Six_Isla_PatternBush_Text_RileyDefeat
	msgbox Six_Isla_PatternBush_Text_RileyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Marcy
Six_Isla_Pattern_Bush_EventScript_Marcy::
	trainerbattle_single TRAINER_PICNICKER_MARCY, Six_Isla_PatternBush_Text_MarcyIntro, Six_Isla_PatternBush_Text_MarcyDefeat
	msgbox Six_Isla_PatternBush_Text_MarcyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Layton
Six_Isla_Pattern_Bush_EventScript_Layton::
	trainerbattle_single TRAINER_RUIN_MANIAC_LAYTON, Six_Isla_PatternBush_Text_LaytonIntro, Six_Isla_PatternBush_Text_LaytonDefeat
	msgbox Six_Isla_PatternBush_Text_LaytonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Bethany
Six_Isla_Pattern_Bush_EventScript_Bethany::
	trainerbattle_single TRAINER_PKMN_BREEDER_BETHANY, Six_Isla_PatternBush_Text_BethanyIntro, Six_Isla_PatternBush_Text_BethanyDefeat
	msgbox Six_Isla_PatternBush_Text_BethanyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Allison
Six_Isla_Pattern_Bush_EventScript_Allison::
	trainerbattle_single TRAINER_PKMN_BREEDER_ALLISON, Six_Isla_PatternBush_Text_AllisonIntro, Six_Isla_PatternBush_Text_AllisonDefeat
	msgbox Six_Isla_PatternBush_Text_AllisonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Six_Isla_Pattern_Bush_EventScript_Garret
Six_Isla_Pattern_Bush_EventScript_Garret::
	trainerbattle_single TRAINER_BUG_CATCHER_GARRET, Six_Isla_PatternBush_Text_GarretIntro, Six_Isla_PatternBush_Text_GarretDefeat
	msgbox Six_Isla_PatternBush_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

Six_Isla_PatternBush_Text_JonahIntro::
	.string "Jonah Intro.$"

Six_Isla_PatternBush_Text_JonahDefeat::
	.string "Jonah Defeat.$"

Six_Isla_PatternBush_Text_JonahPostBattle::
	.string "Jonah Post.$"

Six_Isla_PatternBush_Text_VanceIntro::
	.string "Vance Intro.$"

Six_Isla_PatternBush_Text_VanceDefeat::
	.string "Vance Defeat.$"

Six_Isla_PatternBush_Text_VancePostBattle::
	.string "Vance Post.$"

Six_Isla_PatternBush_Text_NashIntro::
	.string "Nash Intro.$"

Six_Isla_PatternBush_Text_NashDefeat::
	.string "Nash Defeat.$"

Six_Isla_PatternBush_Text_NashPostBattle::
	.string "Nash Post.$"

Six_Isla_PatternBush_Text_CordellIntro::
	.string "Cordell Intro.$"

Six_Isla_PatternBush_Text_CordellDefeat::
	.string "Cordell Defeat.$"

Six_Isla_PatternBush_Text_CordellPostBattle::
	.string "Cordell Post.$"

Six_Isla_PatternBush_Text_DaliaIntro::
	.string "Dalia Intro.$"

Six_Isla_PatternBush_Text_DaliaDefeat::
	.string "Dalia Defeat.$"

Six_Isla_PatternBush_Text_DaliaPostBattle::
	.string "Dalia Post.$"

Six_Isla_PatternBush_Text_JoanaIntro::
	.string "Joana Intro.$"

Six_Isla_PatternBush_Text_JoanaDefeat::
	.string "Joana Defeat.$"

Six_Isla_PatternBush_Text_JoanaPostBattle::
	.string "Joana Post.$"

Six_Isla_PatternBush_Text_RileyIntro::
	.string "Riley Intro.$"

Six_Isla_PatternBush_Text_RileyDefeat::
	.string "Riley Defeat.$"

Six_Isla_PatternBush_Text_RileyPostBattle::
	.string "Riley Post.$"

Six_Isla_PatternBush_Text_MarcyIntro::
	.string "Marcy Intro.$"

Six_Isla_PatternBush_Text_MarcyDefeat::
	.string "Marcy Defeat.$"

Six_Isla_PatternBush_Text_MarcyPostBattle::
	.string "Marcy Post.$"

Six_Isla_PatternBush_Text_LaytonIntro::
	.string "Layton Intro.$"

Six_Isla_PatternBush_Text_LaytonDefeat::
	.string "Layton Defeat.$"

Six_Isla_PatternBush_Text_LaytonPostBattle::
	.string "Layton Post.$"

Six_Isla_PatternBush_Text_BethanyIntro::
	.string "Bethany Intro.$"

Six_Isla_PatternBush_Text_BethanyDefeat::
	.string "Bethany Defeat.$"

Six_Isla_PatternBush_Text_BethanyPostBattle::
	.string "Bethany Post.$"

Six_Isla_PatternBush_Text_AllisonIntro::
	.string "Allison Intro.$"

Six_Isla_PatternBush_Text_AllisonDefeat::
	.string "Allison Defeat.$"

Six_Isla_PatternBush_Text_AllisonPostBattle::
	.string "Allison Post.$"

Six_Isla_PatternBush_Text_GarretIntro::
	.string "Garret Intro.$"

Six_Isla_PatternBush_Text_GarretDefeat::
	.string "Garret Defeat.$"

Six_Isla_PatternBush_Text_GarretPostBattle::
	.string "Garret Post.$"
