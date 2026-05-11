.global Ciudad_Malva_Gym_MapScripts
Ciudad_Malva_Gym_MapScripts::
	.byte 0

.global Ciudad_Malva_Gym_EventScript_Falkner
Ciudad_Malva_Gym_EventScript_Falkner::
	trainerbattle_single TRAINER_FALKNER, Ciudad_Malva_Gym_Text_FalknerIntro, Ciudad_Malva_Gym_Text_FalknerDefeat
	msgbox Ciudad_Malva_Gym_Text_FalknerPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Malva_Gym_EventScript_Rod
Ciudad_Malva_Gym_EventScript_Rod::
	trainerbattle_single TRAINER_ROD, Ciudad_Malva_Gym_Text_RodIntro, Ciudad_Malva_Gym_Text_RodDefeat
	msgbox Ciudad_Malva_Gym_Text_RodPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Malva_Gym_EventScript_Abe
Ciudad_Malva_Gym_EventScript_Abe::
	trainerbattle_single TRAINER_ABE, Ciudad_Malva_Gym_Text_AbeIntro, Ciudad_Malva_Gym_Text_AbeDefeat
	msgbox Ciudad_Malva_Gym_Text_AbePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ciudad_Malva_Gym_EventScript_GymGuide
Ciudad_Malva_Gym_EventScript_GymGuide::
	msgbox Ciudad_Malva_Gym_Text_GymGuide, MSGBOX_NPC
	end

.global Ciudad_Malva_Gym_EventScript_GymStatue
Ciudad_Malva_Gym_EventScript_GymStatue::
	msgbox Ciudad_Malva_Gym_Text_GymStatue, MSGBOX_SIGN
	end

Ciudad_Malva_Gym_Text_FalknerIntro: .string "I'm Falkner!$"
Ciudad_Malva_Gym_Text_FalknerDefeat: .string "My birds...$"
Ciudad_Malva_Gym_Text_FalknerPostBattle: .string "Fly away.$"
Ciudad_Malva_Gym_Text_RodIntro: .string "Intro.$"
Ciudad_Malva_Gym_Text_RodDefeat: .string "Defeat.$"
Ciudad_Malva_Gym_Text_RodPostBattle: .string "Post.$"
Ciudad_Malva_Gym_Text_AbeIntro: .string "Intro.$"
Ciudad_Malva_Gym_Text_AbeDefeat: .string "Defeat.$"
Ciudad_Malva_Gym_Text_AbePostBattle: .string "Post.$"
Ciudad_Malva_Gym_Text_GymGuide: .string "Guide.$"
Ciudad_Malva_Gym_Text_GymStatue: .string "Statue.$"
