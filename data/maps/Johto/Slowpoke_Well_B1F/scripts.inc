.global Slowpoke_Well_B1F_MapScripts
Slowpoke_Well_B1F_MapScripts::
	.byte 0

.global Slowpoke_Well_B1F_EventScript_Rocket1
Slowpoke_Well_B1F_EventScript_Rocket1::
	trainerbattle_single TRAINER_ROCKET_GRUNT_1, Slowpoke_Well_B1F_Text_Rocket1Intro, Slowpoke_Well_B1F_Text_Rocket1Defeat
	msgbox Slowpoke_Well_B1F_Text_Rocket1PostBattle, MSGBOX_AUTOCLOSE
	end

.global Slowpoke_Well_B1F_EventScript_RocketBoss
Slowpoke_Well_B1F_EventScript_RocketBoss::
	trainerbattle_single TRAINER_ROCKET_BOSS, Slowpoke_Well_B1F_Text_RocketBossIntro, Slowpoke_Well_B1F_Text_RocketBossDefeat
	msgbox Slowpoke_Well_B1F_Text_RocketBossPostBattle, MSGBOX_AUTOCLOSE
	end

Slowpoke_Well_B1F_Text_Rocket1Intro: .string "Rocket 1 Intro.$"
Slowpoke_Well_B1F_Text_Rocket1Defeat: .string "Rocket 1 Defeat.$"
Slowpoke_Well_B1F_Text_Rocket1PostBattle: .string "Rocket 1 Post.$"
Slowpoke_Well_B1F_Text_RocketBossIntro: .string "Rocket Boss Intro.$"
Slowpoke_Well_B1F_Text_RocketBossDefeat: .string "Rocket Boss Defeat.$"
Slowpoke_Well_B1F_Text_RocketBossPostBattle: .string "Rocket Boss Post.$"

.global Slowpoke_Well_B1F_EventScript_Rocket3
Slowpoke_Well_B1F_EventScript_Rocket3::
	trainerbattle_single TRAINER_ROCKET_GRUNT_3, Slowpoke_Well_B1F_Text_Rocket3Intro, Slowpoke_Well_B1F_Text_Rocket3Defeat
	msgbox Slowpoke_Well_B1F_Text_Rocket3PostBattle, MSGBOX_AUTOCLOSE
	end

.global Slowpoke_Well_B1F_EventScript_Rocket2
Slowpoke_Well_B1F_EventScript_Rocket2::
	trainerbattle_single TRAINER_ROCKET_GRUNT_2, Slowpoke_Well_B1F_Text_Rocket2Intro, Slowpoke_Well_B1F_Text_Rocket2Defeat
	msgbox Slowpoke_Well_B1F_Text_Rocket2PostBattle, MSGBOX_AUTOCLOSE
	end

.global Slowpoke_Well_B1F_EventScript_SlowpokeWithMail
Slowpoke_Well_B1F_EventScript_SlowpokeWithMail::
	lock
	faceplayer
	msgbox Slowpoke_Well_B1F_Text_SlowpokeWithMail
	release
	end

.global Slowpoke_Well_B1F_EventScript_TaillessSlowpoke
Slowpoke_Well_B1F_EventScript_TaillessSlowpoke::
	lock
	faceplayer
	msgbox Slowpoke_Well_B1F_Text_TaillessSlowpoke
	release
	end

.global Slowpoke_Well_B1F_EventScript_KurtLyingDown
Slowpoke_Well_B1F_EventScript_KurtLyingDown::
	msgbox Slowpoke_Well_B1F_Text_KurtLyingDown, MSGBOX_NPC
	end

Slowpoke_Well_B1F_Text_Rocket3Intro: .string "Rocket 3 Intro.$"
Slowpoke_Well_B1F_Text_Rocket3Defeat: .string "Rocket 3 Defeat.$"
Slowpoke_Well_B1F_Text_Rocket3PostBattle: .string "Rocket 3 Post.$"
Slowpoke_Well_B1F_Text_Rocket2Intro: .string "Rocket 2 Intro.$"
Slowpoke_Well_B1F_Text_Rocket2Defeat: .string "Rocket 2 Defeat.$"
Slowpoke_Well_B1F_Text_Rocket2PostBattle: .string "Rocket 2 Post.$"
Slowpoke_Well_B1F_Text_SlowpokeWithMail: .string "Slowpoke with mail.$"
Slowpoke_Well_B1F_Text_TaillessSlowpoke: .string "Tailless Slowpoke.$"
Slowpoke_Well_B1F_Text_KurtLyingDown: .string "Kurt is lying down.$"

.global Slowpoke_Well_B1F_EventScript_Kurt
Slowpoke_Well_B1F_EventScript_Kurt::
	msgbox Slowpoke_Well_B1F_Text_Kurt, MSGBOX_NPC
	end

Slowpoke_Well_B1F_Text_Kurt: .string "I'm Kurt.$"

.global Slowpoke_Well_B1F_EventScript_ItemSuperPotion
Slowpoke_Well_B1F_EventScript_ItemSuperPotion::
	finditem ITEM_SUPER_POTION
	end
