Abandoned_Ship_Rooms21F_MapScripts::
	.byte 0

Abandoned_Ship_Rooms21F_EventScript_Dan::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, Abandoned_Ship_Rooms21F_Text_DanIntro, Abandoned_Ship_Rooms21F_Text_DanDefeat, Abandoned_Ship_Rooms21F_Text_DanNotEnoughMons, Abandoned_Ship_Rooms21F_EventScript_RegisterDan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Abandoned_Ship_Rooms21F_EventScript_DanRematch
	msgbox Abandoned_Ship_Rooms21F_Text_DanPostBattle, MSGBOX_DEFAULT
	release
	end

Abandoned_Ship_Rooms21F_EventScript_RegisterDan::
	msgbox Abandoned_Ship_Rooms21F_Text_KiraRegister, MSGBOX_DEFAULT  @ Kira speaks for both when registering KiraAndDan
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

Abandoned_Ship_Rooms21F_EventScript_DanRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, Abandoned_Ship_Rooms21F_Text_DanRematchIntro, Abandoned_Ship_Rooms21F_Text_DanRematchDefeat, Abandoned_Ship_Rooms21F_Text_DanRematchNotEnoughMons
	msgbox Abandoned_Ship_Rooms21F_Text_DanPostRematch, MSGBOX_AUTOCLOSE
	end

Abandoned_Ship_Rooms21F_EventScript_Kira::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, Abandoned_Ship_Rooms21F_Text_KiraIntro, Abandoned_Ship_Rooms21F_Text_KiraDefeat, Abandoned_Ship_Rooms21F_Text_KiraNotEnoughMons, Abandoned_Ship_Rooms21F_EventScript_RegisterKira
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Abandoned_Ship_Rooms21F_EventScript_KiraRematch
	msgbox Abandoned_Ship_Rooms21F_Text_KiraPostBattle, MSGBOX_DEFAULT
	release
	end

Abandoned_Ship_Rooms21F_EventScript_RegisterKira::
	msgbox Abandoned_Ship_Rooms21F_Text_KiraRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

Abandoned_Ship_Rooms21F_EventScript_KiraRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, Abandoned_Ship_Rooms21F_Text_KiraRematchIntro, Abandoned_Ship_Rooms21F_Text_KiraRematchDefeat, Abandoned_Ship_Rooms21F_Text_KiraRematchNotEnoughMons
	msgbox Abandoned_Ship_Rooms21F_Text_KiraPostRematch, MSGBOX_AUTOCLOSE
	end

Abandoned_Ship_Rooms21F_EventScript_Jani::
	trainerbattle_single TRAINER_JANI, Abandoned_Ship_Rooms21F_Text_JaniIntro, Abandoned_Ship_Rooms21F_Text_JaniDefeat
	msgbox Abandoned_Ship_Rooms21F_Text_JaniPostBattle, MSGBOX_AUTOCLOSE
	end

Abandoned_Ship_Rooms21F_EventScript_Garrison::
	trainerbattle_single TRAINER_GARRISON, Abandoned_Ship_Rooms21F_Text_GarrisonIntro, Abandoned_Ship_Rooms21F_Text_GarrisonDefeat
	msgbox Abandoned_Ship_Rooms21F_Text_GarrisonPostBattle, MSGBOX_AUTOCLOSE
	end

Abandoned_Ship_Rooms21F_Text_DanIntro:
	.string "DAN: While searching for treasures,\n"
	.string "we discovered a TRAINER!$"

Abandoned_Ship_Rooms21F_Text_DanDefeat:
	.string "DAN: We couldn't win even though\n"
	.string "we worked together…$"

Abandoned_Ship_Rooms21F_Text_DanPostBattle:
	.string "DAN: We can't find any treasures…\n"
	.string "I wonder if someone got them already?$"

Abandoned_Ship_Rooms21F_Text_DanNotEnoughMons:
	.string "DAN: You don't even have two POKéMON.\n"
	.string "You can't expect to beat us like that.$"

Abandoned_Ship_Rooms21F_Text_KiraIntro:
	.string "KIRA: Oh?\n"
	.string "We were searching for treasures.\l"
	.string "But we discovered a TRAINER instead!$"

Abandoned_Ship_Rooms21F_Text_KiraDefeat:
	.string "KIRA: Ooh, so strong!$"

Abandoned_Ship_Rooms21F_Text_KiraPostBattle:
	.string "KIRA: Where could the treasures be?\p"
	.string "I've already decided what I'm buying\n"
	.string "when we find the treasures!$"

Abandoned_Ship_Rooms21F_Text_KiraNotEnoughMons:
	.string "KIRA: Oh, you don't have two POKéMON?\n"
	.string "We'll have to battle some other time!$"

Abandoned_Ship_Rooms21F_Text_KiraRegister:
	.string "KIRA: Oh, you make me so angry!\n"
	.string "I'm going to register you for that!$"

Abandoned_Ship_Rooms21F_Text_DanRematchIntro:
	.string "DAN: We've been searching for\n"
	.string "treasures all this time.\p"
	.string "Our POKéMON have grown stronger, too.\n"
	.string "Let us show you, okay?$"

Abandoned_Ship_Rooms21F_Text_DanRematchDefeat:
	.string "DAN: You're strong, as usual!$"

Abandoned_Ship_Rooms21F_Text_DanPostRematch:
	.string "DAN: We can't find any treasures,\n"
	.string "we lose at POKéMON…\p"
	.string "I want to go home… But if I say that,\n"
	.string "she gets all angry with me…$"

Abandoned_Ship_Rooms21F_Text_DanRematchNotEnoughMons:
	.string "DAN: You don't even have two POKéMON.\n"
	.string "You can't expect to beat us like that.$"

Abandoned_Ship_Rooms21F_Text_KiraRematchIntro:
	.string "KIRA: Oh? We meet again!\p"
	.string "Just like us, you still haven't given up\n"
	.string "searching for treasures, have you?\p"
	.string "Want to make it so the loser has\n"
	.string "to give up searching?$"

Abandoned_Ship_Rooms21F_Text_KiraRematchDefeat:
	.string "KIRA: Oh, we lost again…$"

Abandoned_Ship_Rooms21F_Text_KiraPostRematch:
	.string "KIRA: We're not leaving until we raise\n"
	.string "our POKéMON some more and we find\l"
	.string "the treasures here!$"

Abandoned_Ship_Rooms21F_Text_KiraRematchNotEnoughMons:
	.string "KIRA: Oh, you don't have two POKéMON?\n"
	.string "We'll have to battle some other time!$"

Abandoned_Ship_Rooms21F_Text_JaniIntro:
	.string "I'm not good at swimming,\n"
	.string "but I am good at battles!$"

Abandoned_Ship_Rooms21F_Text_JaniDefeat:
	.string "Oops.\n"
	.string "That didn't go very well.$"

Abandoned_Ship_Rooms21F_Text_JaniPostBattle:
	.string "Walking around barefoot in this ship\n"
	.string "is kind of gross.$"

Abandoned_Ship_Rooms21F_Text_GarrisonIntro:
	.string "Strength and compassion…\n"
	.string "Those are a TRAINER's treasures!$"

Abandoned_Ship_Rooms21F_Text_GarrisonDefeat:
	.string "Ah, there is something about you\n"
	.string "that sparkles.$"

Abandoned_Ship_Rooms21F_Text_GarrisonPostBattle:
	.string "In a cabin somewhere on board,\n"
	.string "I saw something sparkle.$"
