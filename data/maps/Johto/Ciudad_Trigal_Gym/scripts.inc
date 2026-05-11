.global Ciudad_Trigal_Gym_MapScripts
Ciudad_Trigal_Gym_MapScripts::
.global Ciudad_Trigal_Gym_EventScript_Whitney
Ciudad_Trigal_Gym_EventScript_Whitney::
	trainerbattle_single TRAINER_WHITNEY, Ciudad_Trigal_Gym_Text_WhitneyIntro, Ciudad_Trigal_Gym_Text_WhitneyDefeat, Ciudad_Trigal_Gym_EventScript_WhitneyDefeated
	msgbox Ciudad_Trigal_Gym_Text_WhitneyPostBattle, MSGBOX_AUTOCLOSE
	end

Ciudad_Trigal_Gym_EventScript_WhitneyDefeated::
	msgbox Ciudad_Trigal_Gym_Text_WhitneyGiveBadge, MSGBOX_DEFAULT
	release
	end

Ciudad_Trigal_Gym_Text_WhitneyIntro: .string "I'm Whitney!$"
Ciudad_Trigal_Gym_Text_WhitneyDefeat: .string "Waaaaah!$"
Ciudad_Trigal_Gym_Text_WhitneyPostBattle: .string "Sniff...$"
Ciudad_Trigal_Gym_Text_WhitneyGiveBadge: .string "Take this badge.$"

.global Ciudad_Trigal_Gym_EventScript_Carrie
Ciudad_Trigal_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE, Ciudad_Trigal_Gym_Text_CarrieIntro, Ciudad_Trigal_Gym_Text_CarrieDefeat
	msgbox Ciudad_Trigal_Gym_Text_CarriePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Trigal_Gym_EventScript_Bridget
Ciudad_Trigal_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET, Ciudad_Trigal_Gym_Text_BridgetIntro, Ciudad_Trigal_Gym_Text_BridgetDefeat
	msgbox Ciudad_Trigal_Gym_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Trigal_Gym_EventScript_Guide
Ciudad_Trigal_Gym_EventScript_Guide::
	msgbox Ciudad_Trigal_Gym_Text_Guide, MSGBOX_NPC
	end

.global Ciudad_Trigal_Gym_EventScript_Victoria
Ciudad_Trigal_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA, Ciudad_Trigal_Gym_Text_VictoriaIntro, Ciudad_Trigal_Gym_Text_VictoriaDefeat
	msgbox Ciudad_Trigal_Gym_Text_VictoriaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Trigal_Gym_EventScript_Samantha
Ciudad_Trigal_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA, Ciudad_Trigal_Gym_Text_SamanthaIntro, Ciudad_Trigal_Gym_Text_SamanthaDefeat
	msgbox Ciudad_Trigal_Gym_Text_SamanthaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Trigal_Gym_EventScript_WhitneyCries
Ciudad_Trigal_Gym_EventScript_WhitneyCries::
	msgbox Ciudad_Trigal_Gym_Text_WhitneyCries, MSGBOX_DEFAULT
	releaseall
	end

.global Ciudad_Trigal_Gym_EventScript_Statue
Ciudad_Trigal_Gym_EventScript_Statue::
	msgbox Ciudad_Trigal_Gym_Text_Statue, MSGBOX_SIGN
	end

Ciudad_Trigal_Gym_Text_CarrieIntro: .string "Intro.$"
Ciudad_Trigal_Gym_Text_CarrieDefeat: .string "Defeat.$"
Ciudad_Trigal_Gym_Text_CarriePostBattle: .string "Post.$"
Ciudad_Trigal_Gym_Text_BridgetIntro: .string "Intro.$"
Ciudad_Trigal_Gym_Text_BridgetDefeat: .string "Defeat.$"
Ciudad_Trigal_Gym_Text_BridgetPostBattle: .string "Post.$"
Ciudad_Trigal_Gym_Text_Guide: .string "Guide.$"
Ciudad_Trigal_Gym_Text_VictoriaIntro: .string "Intro.$"
Ciudad_Trigal_Gym_Text_VictoriaDefeat: .string "Defeat.$"
Ciudad_Trigal_Gym_Text_VictoriaPostBattle: .string "Post.$"
Ciudad_Trigal_Gym_Text_SamanthaIntro: .string "Intro.$"
Ciudad_Trigal_Gym_Text_SamanthaDefeat: .string "Defeat.$"
Ciudad_Trigal_Gym_Text_SamanthaPostBattle: .string "Post.$"
Ciudad_Trigal_Gym_Text_WhitneyCries: .string "Whitney cries.$"
Ciudad_Trigal_Gym_Text_Statue: .string "Gym statue.$"
