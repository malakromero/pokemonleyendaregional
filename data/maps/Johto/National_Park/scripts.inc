.global National_Park_MapScripts
National_Park_MapScripts::
	.byte 0

.global National_Park_EventScript_CardsGirl
National_Park_EventScript_CardsGirl::
	msgbox National_Park_Text_CardsGirl, MSGBOX_NPC
	end

.global National_Park_EventScript_MailWoman
National_Park_EventScript_MailWoman::
	msgbox National_Park_Text_MailWoman, MSGBOX_NPC
	end

National_Park_Text_CardsGirl: .string "I love cards.$"
National_Park_Text_MailWoman: .string "I love mail.$"

.global National_Park_EventScript_QuickClawTeacher
National_Park_EventScript_QuickClawTeacher::
	msgbox National_Park_Text_QuickClawTeacher, MSGBOX_NPC
	end

.global National_Park_EventScript_Youngster1
National_Park_EventScript_Youngster1::
	msgbox National_Park_Text_Youngster, MSGBOX_NPC
	end

.global National_Park_EventScript_Youngster2
National_Park_EventScript_Youngster2::
	msgbox National_Park_Text_Youngster, MSGBOX_NPC
	end

.global National_Park_EventScript_ScaredWoman
National_Park_EventScript_ScaredWoman::
	msgbox National_Park_Text_ScaredWoman, MSGBOX_NPC
	end

.global National_Park_EventScript_GameboyKid
National_Park_EventScript_GameboyKid::
	msgbox National_Park_Text_GameboyKid, MSGBOX_NPC
	end

.global National_Park_EventScript_RelaxationSquare
National_Park_EventScript_RelaxationSquare::
	msgbox National_Park_Text_RelaxationSquare, MSGBOX_SIGN
	end

.global National_Park_EventScript_BattleNotice
National_Park_EventScript_BattleNotice::
	msgbox National_Park_Text_BattleNotice, MSGBOX_SIGN
	end

.global National_Park_EventScript_TrainerTips
National_Park_EventScript_TrainerTips::
	msgbox National_Park_Text_TrainerTips, MSGBOX_SIGN
	end

National_Park_Text_QuickClawTeacher: .string "Quick Claw Teacher.$"
National_Park_Text_Youngster: .string "Youngster.$"
National_Park_Text_ScaredWoman: .string "Scared Woman.$"
National_Park_Text_GameboyKid: .string "Gameboy Kid.$"
National_Park_Text_RelaxationSquare: .string "Relaxation Square.$"
National_Park_Text_BattleNotice: .string "Battle Notice.$"
National_Park_Text_TrainerTips: .string "Trainer Tips.$"

.global National_Park_EventScript_Jack
National_Park_EventScript_Jack::
	trainerbattle_single TRAINER_SCHOOL_KID_JACK, National_Park_Text_JackIntro, National_Park_Text_JackDefeat
	msgbox National_Park_Text_JackPostBattle, MSGBOX_AUTOCLOSE
	end

.global National_Park_EventScript_Beverly
National_Park_EventScript_Beverly::
	trainerbattle_single TRAINER_POKEFAN_BEVERLY, National_Park_Text_BeverlyIntro, National_Park_Text_BeverlyDefeat
	msgbox National_Park_Text_BeverlyPostBattle, MSGBOX_AUTOCLOSE
	end

.global National_Park_EventScript_William
National_Park_EventScript_William::
	trainerbattle_single TRAINER_POKEFAN_WILLIAM, National_Park_Text_WilliamIntro, National_Park_Text_WilliamDefeat
	msgbox National_Park_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

.global National_Park_EventScript_Krise
National_Park_EventScript_Krise::
	trainerbattle_single TRAINER_LASS_KRISE, National_Park_Text_KriseIntro, National_Park_Text_KriseDefeat
	msgbox National_Park_Text_KrisePostBattle, MSGBOX_AUTOCLOSE
	end

.global National_Park_EventScript_Persian
National_Park_EventScript_Persian::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PERSIAN, CRY_MODE_NORMAL
	msgbox National_Park_Text_Persian
	waitmoncry
	release
	end

National_Park_Text_JackIntro: .string "Jack Intro.$"
National_Park_Text_JackDefeat: .string "Jack Defeat.$"
National_Park_Text_JackPostBattle: .string "Jack Post.$"
National_Park_Text_BeverlyIntro: .string "Beverly Intro.$"
National_Park_Text_BeverlyDefeat: .string "Beverly Defeat.$"
National_Park_Text_BeverlyPostBattle: .string "Beverly Post.$"
National_Park_Text_WilliamIntro: .string "William Intro.$"
National_Park_Text_WilliamDefeat: .string "William Defeat.$"
National_Park_Text_WilliamPostBattle: .string "William Post.$"
National_Park_Text_KriseIntro: .string "Krise Intro.$"
National_Park_Text_KriseDefeat: .string "Krise Defeat.$"
National_Park_Text_KrisePostBattle: .string "Krise Post.$"
National_Park_Text_Persian: .string "Fyaaa!$"

.global National_Park_EventScript_ItemParalyzeHeal
National_Park_EventScript_ItemParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

.global National_Park_EventScript_ItemTM28
National_Park_EventScript_ItemTM28::
	finditem ITEM_TM28
	end
