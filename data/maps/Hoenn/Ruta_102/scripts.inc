Ruta_102_MapScripts::
	.byte 0

Ruta_102_EventScript_LittleBoy::
	msgbox Ruta_102_Text_ImNotVeryTall, MSGBOX_NPC
	end

Ruta_102_EventScript_RouteSignOldale::
	msgbox Ruta_102_Text_RouteSignOldale, MSGBOX_SIGN
	end

Ruta_102_EventScript_RouteSignPetalburg::
	msgbox Ruta_102_Text_RouteSignPetalburg, MSGBOX_SIGN
	end

Ruta_102_EventScript_Boy::
	msgbox Ruta_102_Text_CatchWholeBunchOfPokemon, MSGBOX_NPC
	end

Ruta_102_EventScript_Calvin::
	trainerbattle_single TRAINER_CALVIN_1, Ruta_102_Text_CalvinIntro, Ruta_102_Text_CalvinDefeated, Ruta_102_EventScript_CalvinRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Ruta_102_EventScript_CalvinRematch
	setvar VAR_0x8004, TRAINER_CALVIN_1
	specialvar VAR_RESULT, IsTrainerRegistered
	goto_if_eq VAR_RESULT, FALSE, Ruta_102_EventScript_CalvinTryRegister
	msgbox Ruta_102_Text_CalvinPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_102_EventScript_CalvinRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	goto_if_set FLAG_HAS_MATCH_CALL, Ruta_102_EventScript_CalvinRegisterMatchCall
	release
	end

Ruta_102_EventScript_CalvinRegisterMatchCall::
	msgbox Ruta_102_Text_CalvinRegisterShort, MSGBOX_DEFAULT
	register_matchcall TRAINER_CALVIN_1
	release
	end

Ruta_102_EventScript_CalvinTryRegister::
	goto_if_set FLAG_HAS_MATCH_CALL, Ruta_102_EventScript_CalvinRegister
	msgbox Ruta_102_Text_CalvinPostBattle, MSGBOX_DEFAULT
	release
	end

Ruta_102_EventScript_CalvinRegister::
	msgbox Ruta_102_Text_CalvinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CALVIN_1
	release
	end

Ruta_102_EventScript_CalvinRematch::
	trainerbattle_rematch TRAINER_CALVIN_1, Ruta_102_Text_CalvinRematchIntro, Ruta_102_Text_CalvinRematchDefeated
	msgbox Ruta_102_Text_CalvinRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_102_EventScript_Rick::
	trainerbattle_single TRAINER_RICK, Ruta_102_Text_RickIntro, Ruta_102_Text_RickDefeated
	msgbox Ruta_102_Text_RickPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_102_EventScript_Tiana::
	trainerbattle_single TRAINER_TIANA, Ruta_102_Text_TianaIntro, Ruta_102_Text_TianaDefeated
	msgbox Ruta_102_Text_TianaPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_102_EventScript_Allen::
	trainerbattle_single TRAINER_ALLEN, Ruta_102_Text_AllenIntro, Ruta_102_Text_AllenDefeated
	msgbox Ruta_102_Text_AllenPostBattle, MSGBOX_AUTOCLOSE
	end

Ruta_102_Text_WatchMeCatchPokemon:
	.string "WALLY: {PLAYER}…\n"
	.string "POKéMON hide in tall grass like this,\l"
	.string "don't they?\p"
	.string "Please watch me and see if I can\n"
	.string "catch one properly.\p"
	.string "…Whoa!$"

Ruta_102_Text_WallyIDidIt:
	.string "WALLY: I did it… It's my…\n"
	.string "My POKéMON!$"

Ruta_102_Text_LetsGoBack:
	.string "{PLAYER}, thank you!\n"
	.string "Let's go back to the GYM!$"

Ruta_102_Text_ImNotVeryTall:
	.string "I'm…not very tall, so I sink right\n"
	.string "into tall grass.\p"
	.string "The grass goes up my nose and…\n"
	.string "Fwafwafwafwafwa…\p"
	.string "Fwatchoo!$"

Ruta_102_Text_CatchWholeBunchOfPokemon:
	.string "I'm going to catch a whole bunch of\n"
	.string "POKéMON!$"

Ruta_102_Text_RouteSignOldale:
	.string "ROUTE 102\n"
	.string "{RIGHT_ARROW} OLDALE TOWN$"

Ruta_102_Text_RouteSignPetalburg:
	.string "ROUTE 102\n"
	.string "{LEFT_ARROW} PETALBURG CITY$"
