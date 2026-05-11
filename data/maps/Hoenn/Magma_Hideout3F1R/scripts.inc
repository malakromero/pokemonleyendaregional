Magma_Hideout3F1R_MapScripts::
	.byte 0

Magma_Hideout3F1R_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_9, Magma_Hideout3F1R_Text_Grunt9Intro, Magma_Hideout3F1R_Text_Grunt9Defeat
	msgbox Magma_Hideout3F1R_Text_Grunt9PostBattle, MSGBOX_AUTOCLOSE
	end

Magma_Hideout3F1R_EventScript_Grunt16::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_16, Magma_Hideout3F1R_Text_Grunt16Intro, Magma_Hideout3F1R_Text_Grunt16Defeat
	msgbox Magma_Hideout3F1R_Text_Grunt16PostBattle, MSGBOX_AUTOCLOSE
	end

Magma_Hideout3F1R_Text_Grunt9Intro:
	.string "What did I do to deserve this guard\n"
	.string "posting?\p"
	.string "My left ear is burning up!$"

Magma_Hideout3F1R_Text_Grunt9Defeat:
	.string "I'm getting heat exhaustion…$"

Magma_Hideout3F1R_Text_Grunt9PostBattle:
	.string "Do you think it's odd that we're wearing\n"
	.string "hoods in this magma-filled volcano?$"

Magma_Hideout3F1R_Text_Grunt16Intro:
	.string "We joined so we can help our leader\n"
	.string "achieve his fantastic vision.\p"
	.string "I don't care if you're with TEAM AQUA\n"
	.string "or if you're just some kid passing by.\p"
	.string "No one interferes with us and gets\n"
	.string "away with it!$"

Magma_Hideout3F1R_Text_Grunt16Defeat:
	.string "Oh, no!\n"
	.string "You're not to be trusted at all!$"

Magma_Hideout3F1R_Text_Grunt16PostBattle:
	.string "Listen to me.\n"
	.string "TEAM MAGMA is right!\p"
	.string "Don't listen to TEAM AQUA.\n"
	.string "Don't believe their lies!$"

