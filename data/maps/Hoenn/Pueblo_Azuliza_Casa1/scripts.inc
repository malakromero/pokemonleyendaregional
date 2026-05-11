Pueblo_Azuliza_Casa1_MapScripts::
	.byte 0

Pueblo_Azuliza_Casa1_EventScript_Man::
	msgbox Pueblo_Azuliza_Casa1_Text_LotToBeSaidForLivingOnIsland, MSGBOX_NPC
	end

Pueblo_Azuliza_Casa1_EventScript_Woman::
	msgbox Pueblo_Azuliza_Casa1_Text_LifeGoesSlowlyOnIsland, MSGBOX_NPC
	end

Pueblo_Azuliza_Casa1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox Pueblo_Azuliza_Casa1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Pueblo_Azuliza_Casa1_Text_LotToBeSaidForLivingOnIsland:
	.string "There's a lot to be said for living on\n"
	.string "a small island like this in harmony with\l"
	.string "POKéMON and the family.$"

Pueblo_Azuliza_Casa1_Text_LifeGoesSlowlyOnIsland:
	.string "I left the major port of SLATEPORT\n"
	.string "CITY when I married my husband here.\p"
	.string "Life goes by slowly on this little\n"
	.string "island. But being surrounded by the\l"
	.string "beautiful sea--that's happiness, too.$"

Pueblo_Azuliza_Casa1_Text_Zigzagoon:
	.string "ZIGZAGOON: Guguuh!$"

