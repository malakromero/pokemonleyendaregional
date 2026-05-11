.global Sprout_Tower3F_MapScripts
Sprout_Tower3F_MapScripts::
	.byte 0

.global Sprout_Tower3F_EventScript_ItemEscapeRope
Sprout_Tower3F_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

.global Sprout_Tower3F_EventScript_Painting
Sprout_Tower3F_EventScript_Painting::
	msgbox Sprout_Tower3F_Text_Painting, MSGBOX_SIGN
	end

.global Sprout_Tower3F_EventScript_SageJin
Sprout_Tower3F_EventScript_SageJin::
	trainerbattle_single TRAINER_SAGE_JIN, Sprout_Tower3F_Text_JinIntro, Sprout_Tower3F_Text_JinDefeat
	msgbox Sprout_Tower3F_Text_JinPostBattle, MSGBOX_AUTOCLOSE
	end

.global Sprout_Tower3F_EventScript_SageTroy
Sprout_Tower3F_EventScript_SageTroy::
	trainerbattle_single TRAINER_SAGE_TROY, Sprout_Tower3F_Text_TroyIntro, Sprout_Tower3F_Text_TroyDefeat
	msgbox Sprout_Tower3F_Text_TroyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Sprout_Tower3F_EventScript_SageNeal
Sprout_Tower3F_EventScript_SageNeal::
	trainerbattle_single TRAINER_SAGE_NEAL, Sprout_Tower3F_Text_NealIntro, Sprout_Tower3F_Text_NealDefeat
	msgbox Sprout_Tower3F_Text_NealPostBattle, MSGBOX_AUTOCLOSE
	end

.global Sprout_Tower3F_EventScript_Elder
Sprout_Tower3F_EventScript_Elder::
	lock
	faceplayer
	msgbox Sprout_Tower3F_Text_Elder
	release
	end

.global Sprout_Tower3F_EventScript_ItemPotion
Sprout_Tower3F_EventScript_ItemPotion::
	finditem ITEM_POTION
	end

Sprout_Tower3F_Text_JinIntro: .string "Jin Intro.$"
Sprout_Tower3F_Text_JinDefeat: .string "Jin Defeat.$"
Sprout_Tower3F_Text_JinPostBattle: .string "Jin Post.$"
Sprout_Tower3F_Text_TroyIntro: .string "Troy Intro.$"
Sprout_Tower3F_Text_TroyDefeat: .string "Troy Defeat.$"
Sprout_Tower3F_Text_TroyPostBattle: .string "Troy Post.$"
Sprout_Tower3F_Text_NealIntro: .string "Neal Intro.$"
Sprout_Tower3F_Text_NealDefeat: .string "Neal Defeat.$"
Sprout_Tower3F_Text_NealPostBattle: .string "Neal Post.$"
Sprout_Tower3F_Text_Elder: .string "I am the Elder.$"

.global Sprout_Tower3F_EventScript_RivalScene
Sprout_Tower3F_EventScript_RivalScene::
	lockall
	msgbox Sprout_Tower3F_Text_RivalScene
	releaseall
	end

Sprout_Tower3F_Text_Painting: .string "It's a painting.$"
Sprout_Tower3F_Text_RivalScene: .string "Rival Scene.$"
