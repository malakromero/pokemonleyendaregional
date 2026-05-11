.global Three_Isla_Casa5_MapScripts
Three_Isla_Casa5_MapScripts::
	.byte 0

.global Three_Isla_Casa5_EventScript_LittleGirl
Three_Isla_Casa5_EventScript_LittleGirl::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_LOSTELLE, Three_Isla_Casa5_EventScript_LittleGirlLostelleFound
	msgbox Three_Isla_Casa5_Text_ImNotLostelle
	release
	end

.global Three_Isla_Casa5_EventScript_LittleGirlLostelleFound
Three_Isla_Casa5_EventScript_LittleGirlLostelleFound::
	msgbox Three_Isla_Casa5_Text_IllGoPlayWithLostelle
	release
	end

.global Three_Isla_Casa5_Text_ImNotLostelle
Three_Isla_Casa5_Text_ImNotLostelle::
	.string "Me?\n"
	.string "I'm not LOSTELLE.\p"
	.string "She's probably gone to the\n"
	.string "BERRY FOREST, I think.\p"
	.string "She picks BERRIES there for making\n"
	.string "lunch.$"

.global Three_Isla_Casa5_Text_IllGoPlayWithLostelle
Three_Isla_Casa5_Text_IllGoPlayWithLostelle::
	.string "I think I'll go play with LOSTELLE\n"
	.string "today.$"

