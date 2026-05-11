Ruta_110Trick_Casa_Puzzle6_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_110Trick_Casa_Puzzle6_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_TABLE, Ruta_110Trick_Casa_Puzzle6_OnWarp
	.byte 0

Ruta_110Trick_Casa_Puzzle6_OnTransition:
	special RotatingGate_InitPuzzle
	end

Ruta_110Trick_Casa_Puzzle6_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, Ruta_110Trick_Casa_Puzzle6_EventScript_InitPuzzle
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_5
Ruta_110Trick_Casa_Puzzle6_EventScript_InitPuzzle::
	special RotatingGate_InitPuzzleAndGraphics
	end

Ruta_110Trick_Casa_Puzzle6_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_6_STATE, 0, Ruta_110Trick_Casa_Puzzle6_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Ruta_110Trick_Casa_Puzzle6_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_6_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Ruta_110Trick_Casa_Puzzle6_EventScript_Sophia::
	trainerbattle_single TRAINER_SOPHIA, Ruta_110Trick_Casa_Puzzle6_Text_SophiaIntro, Ruta_110Trick_Casa_Puzzle6_Text_SophiaDefeat
	msgbox Ruta_110Trick_Casa_Puzzle6_Text_SophiaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle6_EventScript_Benny::
	trainerbattle_single TRAINER_BENNY, Ruta_110Trick_Casa_Puzzle6_Text_BennyIntro, Ruta_110Trick_Casa_Puzzle6_Text_BennyDefeat
	msgbox Ruta_110Trick_Casa_Puzzle6_Text_BennyPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle6_EventScript_Sebastian::
	trainerbattle_single TRAINER_SEBASTIAN, Ruta_110Trick_Casa_Puzzle6_Text_SebastianIntro, Ruta_110Trick_Casa_Puzzle6_Text_SebastianDefeat
	msgbox Ruta_110Trick_Casa_Puzzle6_Text_SebastianPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_110Trick_Casa_Puzzle6_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} wrote down the secret code\n"
	.string "on the door.\p"
	.string "“TRICK MASTER is my life.”\n"
	.string "… … … … … … … …\p"
	.string "The lock clicked open!$"

Ruta_110Trick_Casa_Puzzle6_Text_SophiaIntro:
	.string "When I heard there was a strange\n"
	.string "house, I had to check it out.$"

Ruta_110Trick_Casa_Puzzle6_Text_SophiaDefeat:
	.string "I've discovered a tough TRAINER!$"

Ruta_110Trick_Casa_Puzzle6_Text_SophiaPostBattle:
	.string "I'm sure having a good time checking\n"
	.string "this place out.\p"
	.string "It's a challenge I've found worth\n"
	.string "repeating!$"

Ruta_110Trick_Casa_Puzzle6_Text_BennyIntro:
	.string "Maybe I could get my BIRD POKéMON\n"
	.string "to fly over the wall…$"

Ruta_110Trick_Casa_Puzzle6_Text_BennyDefeat:
	.string "Gwaaah! I blew it!$"

Ruta_110Trick_Casa_Puzzle6_Text_BennyPostBattle:
	.string "Ehehehe… I guess I lost because\n"
	.string "I was trying to cheat.$"

Ruta_110Trick_Casa_Puzzle6_Text_SebastianIntro:
	.string "I'm getting dizzy from these rotating\n"
	.string "doors…$"

Ruta_110Trick_Casa_Puzzle6_Text_SebastianDefeat:
	.string "Everything's spinning around and\n"
	.string "around. I can't take this anymore…$"

Ruta_110Trick_Casa_Puzzle6_Text_SebastianPostBattle:
	.string "You don't seem to be affected at all.\n"
	.string "Or do you have your poker face on?$"

