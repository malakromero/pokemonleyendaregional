Magma_Hideout2F2R_MapScripts::
	.byte 0

Magma_Hideout2F2R_EventScript_Grunt15::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_15, Magma_Hideout2F2R_Text_Grunt15Intro, Magma_Hideout2F2R_Text_Grunt15Defeat
	msgbox Magma_Hideout2F2R_Text_Grunt15PostBattle, MSGBOX_AUTOCLOSE
	end

Magma_Hideout2F2R_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_6, Magma_Hideout2F2R_Text_Grunt6Intro, Magma_Hideout2F2R_Text_Grunt6Defeat
	msgbox Magma_Hideout2F2R_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

Magma_Hideout2F2R_EventScript_Grunt7::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_7, Magma_Hideout2F2R_Text_Grunt7Intro, Magma_Hideout2F2R_Text_Grunt7Defeat
	msgbox Magma_Hideout2F2R_Text_Grunt7PostBattle, MSGBOX_AUTOCLOSE
	end

Magma_Hideout2F2R_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_8, Magma_Hideout2F2R_Text_Grunt8Intro, Magma_Hideout2F2R_Text_Grunt8Defeat
	msgbox Magma_Hideout2F2R_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

Magma_Hideout2F2R_Text_Grunt15Intro:
	.string "I don't have a bone to pick with you.\n"
	.string "I'm just following orders!$"

Magma_Hideout2F2R_Text_Grunt15Defeat:
	.string "I may have lost, but…$"

Magma_Hideout2F2R_Text_Grunt15PostBattle:
	.string "We dug up something beyond belief!\n"
	.string "And, we got the BLUE ORB!\p"
	.string "All that's left is for our leader to…\n"
	.string "Fufufu… Fwahahaha!$"

Magma_Hideout2F2R_Text_Grunt6Intro:
	.string "I can't stand heat. Maybe I should've\n"
	.string "joined TEAM AQUA instead…$"

Magma_Hideout2F2R_Text_Grunt6Defeat:
	.string "Yeah, I really may not be right for\n"
	.string "TEAM MAGMA…$"

Magma_Hideout2F2R_Text_Grunt6PostBattle:
	.string "Don't you get lonely for the sea\n"
	.string "being in a place like this?$"

Magma_Hideout2F2R_Text_Grunt7Intro:
	.string "You can hear tremors here sometimes.\p"
	.string "Could it be the volcano rattling?\n"
	.string "Or is it GROU…\p"
	.string "Whoops!\n"
	.string "No, no, never mind!$"

Magma_Hideout2F2R_Text_Grunt7Defeat:
	.string "You're a fiery battler.\n"
	.string "Just like a volcano!$"

Magma_Hideout2F2R_Text_Grunt7PostBattle:
	.string "You just happened to win this time,\n"
	.string "but that doesn't matter.\p"
	.string "TEAM MAGMA's goal is about to be\n"
	.string "reached!$"

Magma_Hideout2F2R_Text_Grunt8Intro:
	.string "One of our guys was freaking out that\n"
	.string "he lost his MAGMA EMBLEM…\p"
	.string "Wait a minute!\n"
	.string "Was it you who found it?$"

Magma_Hideout2F2R_Text_Grunt8Defeat:
	.string "I'm having trouble believing this…$"

Magma_Hideout2F2R_Text_Grunt8PostBattle:
	.string "I'm getting this feeling that our plan\n"
	.string "is going to end in failure…$"

