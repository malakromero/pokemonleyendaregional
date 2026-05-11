Ruta_110Trick_Casa_Puzzle1_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Ruta_110Trick_Casa_Puzzle1_OnLoad
	.byte 0

Ruta_110Trick_Casa_Puzzle1_OnLoad:
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 2, Ruta_110Trick_Casa_Puzzle1_EventScript_OpenDoor
	end

Ruta_110Trick_Casa_Puzzle1_EventScript_OpenDoor::
	setmetatile 13, 1, METATILE_TrickHousePuzzle_Stairs_Down, FALSE
	end

Ruta_110Trick_Casa_Puzzle1_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 0, Ruta_110Trick_Casa_Puzzle1_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Ruta_110Trick_Casa_Puzzle1_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_1_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Ruta_110Trick_Casa_Puzzle1_EventScript_Sally::
	trainerbattle_single TRAINER_SALLY, Ruta_110Trick_Casa_Puzzle1_Text_SallyIntro, Ruta_110Trick_Casa_Puzzle1_Text_SallyDefeat
	msgbox Ruta_110Trick_Casa_Puzzle1_Text_SallyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle1_EventScript_Eddie::
	trainerbattle_single TRAINER_EDDIE, Ruta_110Trick_Casa_Puzzle1_Text_EddieIntro, Ruta_110Trick_Casa_Puzzle1_Text_EddieDefeat
	msgbox Ruta_110Trick_Casa_Puzzle1_Text_EddiePostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle1_EventScript_Robin::
	trainerbattle_single TRAINER_ROBIN, Ruta_110Trick_Casa_Puzzle1_Text_RobinIntro, Ruta_110Trick_Casa_Puzzle1_Text_RobinDefeat
	msgbox Ruta_110Trick_Casa_Puzzle1_Text_RobinPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle1_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} wrote down the secret code\n"
	.string "on the door.\p"
	.string "“TRICK MASTER is fabulous.”\n"
	.string "… … … … … … … …\p"
	.string "The lock clicked open!$"

Ruta_110Trick_Casa_Puzzle1_Text_SallyIntro:
	.string "I'll hack and slash my way to victory\n"
	.string "with the CUT we just learned!$"

Ruta_110Trick_Casa_Puzzle1_Text_SallyDefeat:
	.string "Why are you so serious?$"

Ruta_110Trick_Casa_Puzzle1_Text_SallyPostBattle:
	.string "I never get tired of hacking\n"
	.string "and slashing!$"

Ruta_110Trick_Casa_Puzzle1_Text_EddieIntro:
	.string "I wandered into this weird house\n"
	.string "by accident…$"

Ruta_110Trick_Casa_Puzzle1_Text_EddieDefeat:
	.string "And now I've lost…$"

Ruta_110Trick_Casa_Puzzle1_Text_EddiePostBattle:
	.string "I lost my way, I lost a battle, and I'm\n"
	.string "now even more lost… I can't get out…$"

Ruta_110Trick_Casa_Puzzle1_Text_RobinIntro:
	.string "Just who is the TRICK MASTER?$"

Ruta_110Trick_Casa_Puzzle1_Text_RobinDefeat:
	.string "I lost while I was lost in thought!$"

Ruta_110Trick_Casa_Puzzle1_Text_RobinPostBattle:
	.string "You're strong!\n"
	.string "Just who are you?$"

