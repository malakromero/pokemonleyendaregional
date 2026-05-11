.global Three_Isla_Casa2_MapScripts
Three_Isla_Casa2_MapScripts::
	.byte 0

.global Three_Isla_Casa2_EventScript_Man
Three_Isla_Casa2_EventScript_Man::
	lock
	faceplayer
	famechecker FAMECHECKER_SABRINA, 1
	msgbox Three_Isla_Casa2_Text_IAdmireSabrina
	release
	end

.global Three_Isla_Casa2_EventScript_Rocker
Three_Isla_Casa2_EventScript_Rocker::
	msgbox Three_Isla_Casa2_Text_CantMakeThisSpoonBend, MSGBOX_NPC
	end

.global Three_Isla_Casa2_Text_CantMakeThisSpoonBend
Three_Isla_Casa2_Text_CantMakeThisSpoonBend::
	.string "Urrrrrrrrgggghhhh…\n"
	.string "Kwaaaaah!\p"
	.string "…It's useless! I can't make this\n"
	.string "spoon bend with my mind.\p"
	.string "Maybe I really don't have any\n"
	.string "psychic powers.$"

.global Three_Isla_Casa2_Text_IAdmireSabrina
Three_Isla_Casa2_Text_IAdmireSabrina::
	.string "You know about a girl GYM LEADER\n"
	.string "in SAFFRON CITY?\p"
	.string "She uses PSYCHIC-type POKéMON,\n"
	.string "right?\p"
	.string "I admire her, I really do.\p"
	.string "I've heard that she's one cool\n"
	.string "customer and beautiful, too.$"

