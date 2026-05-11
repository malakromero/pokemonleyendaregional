Ruta_110Trick_Casa_Puzzle8_MapScripts::
	.byte 0

Ruta_110Trick_Casa_Puzzle8_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_8_STATE, 0, Ruta_110Trick_Casa_Puzzle8_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Ruta_110Trick_Casa_Puzzle8_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Ruta_110Trick_Casa_Puzzle8_EventScript_Vincent::
	trainerbattle_single TRAINER_VINCENT, Ruta_110Trick_Casa_Puzzle8_Text_VincentIntro, Ruta_110Trick_Casa_Puzzle8_Text_VincentDefeat
	msgbox Ruta_110Trick_Casa_Puzzle8_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle8_EventScript_Keira::
	trainerbattle_single TRAINER_KEIRA, Ruta_110Trick_Casa_Puzzle8_Text_KeiraIntro, Ruta_110Trick_Casa_Puzzle8_Text_KeiraDefeat
	msgbox Ruta_110Trick_Casa_Puzzle8_Text_KeiraPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle8_EventScript_Leroy::
	trainerbattle_single TRAINER_LEROY, Ruta_110Trick_Casa_Puzzle8_Text_LeroyIntro, Ruta_110Trick_Casa_Puzzle8_Text_LeroyDefeat
	msgbox Ruta_110Trick_Casa_Puzzle8_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle8_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} wrote down the secret code\n"
	.string "on the door.\p"
	.string "“TRICK MASTER I love.”\n"
	.string "… … … … … … … …\p"
	.string "The lock clicked open!$"

Ruta_110Trick_Casa_Puzzle8_Text_VincentIntro:
	.string "Not many TRAINERS have made it\n"
	.string "this far.$"

Ruta_110Trick_Casa_Puzzle8_Text_VincentDefeat:
	.string "That must mean you're tough, too…$"

Ruta_110Trick_Casa_Puzzle8_Text_VincentPostBattle:
	.string "You've beaten the POKéMON LEAGUE\n"
	.string "CHAMPION? That's too much!$"

Ruta_110Trick_Casa_Puzzle8_Text_KeiraIntro:
	.string "Consider yourself lucky to be\n"
	.string "battling me!$"

Ruta_110Trick_Casa_Puzzle8_Text_KeiraDefeat:
	.string "This isn't right!\n"
	.string "I can't lose!$"

Ruta_110Trick_Casa_Puzzle8_Text_KeiraPostBattle:
	.string "It's a miracle that you beat me.\n"
	.string "You can brag about it.$"

Ruta_110Trick_Casa_Puzzle8_Text_LeroyIntro:
	.string "You've been slugging through the TRICK\n"
	.string "HOUSE challenge, too.$"

Ruta_110Trick_Casa_Puzzle8_Text_LeroyDefeat:
	.string "I see…\n"
	.string "You possess an extraordinary style.$"

Ruta_110Trick_Casa_Puzzle8_Text_LeroyPostBattle:
	.string "Seeing someone like you should please\n"
	.string "the TRICK MASTER.$"

