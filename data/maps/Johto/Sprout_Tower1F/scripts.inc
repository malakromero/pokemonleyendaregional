.global Sprout_Tower1F_MapScripts
Sprout_Tower1F_MapScripts::
	.byte 0

.global Sprout_Tower1F_EventScript_SageHM
Sprout_Tower1F_EventScript_SageHM::
	msgbox Sprout_Tower1F_Text_SageHM, MSGBOX_NPC
	end

.global Sprout_Tower1F_EventScript_SageHistorian
Sprout_Tower1F_EventScript_SageHistorian::
	msgbox Sprout_Tower1F_Text_SageHistorian, MSGBOX_NPC
	end

.global Sprout_Tower1F_EventScript_OldWoman
Sprout_Tower1F_EventScript_OldWoman::
	msgbox Sprout_Tower1F_Text_OldWoman, MSGBOX_NPC
	end

.global Sprout_Tower1F_EventScript_Woman
Sprout_Tower1F_EventScript_Woman::
	msgbox Sprout_Tower1F_Text_Woman, MSGBOX_NPC
	end

.global Sprout_Tower1F_EventScript_SageChow
Sprout_Tower1F_EventScript_SageChow::
	trainerbattle_single TRAINER_SAGE_CHOW, Sprout_Tower1F_Text_ChowIntro, Sprout_Tower1F_Text_ChowDefeat
	msgbox Sprout_Tower1F_Text_ChowPostBattle, MSGBOX_AUTOCLOSE
	end

Sprout_Tower1F_Text_SageHM: .string "Sage HM.$"
Sprout_Tower1F_Text_SageHistorian: .string "Sage Historian.$"
Sprout_Tower1F_Text_OldWoman: .string "Old Woman.$"
Sprout_Tower1F_Text_Woman: .string "Woman.$"
Sprout_Tower1F_Text_ChowIntro: .string "Chow Intro.$"
Sprout_Tower1F_Text_ChowDefeat: .string "Chow Defeat.$"
Sprout_Tower1F_Text_ChowPostBattle: .string "Chow Post.$"

.global Sprout_Tower1F_EventScript_ItemParalyzeHeal
Sprout_Tower1F_EventScript_ItemParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end
