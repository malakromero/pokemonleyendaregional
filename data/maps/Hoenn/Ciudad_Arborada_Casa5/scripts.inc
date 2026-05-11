Ciudad_Arborada_Casa5_MapScripts::
	.byte 0

Ciudad_Arborada_Casa5_EventScript_PokefanF::
	msgbox Ciudad_Arborada_Casa5_Text_TreeHousesAreGreat, MSGBOX_NPC
	end

Ciudad_Arborada_Casa5_EventScript_Man::
	msgbox Ciudad_Arborada_Casa5_Text_AdaptedToNature, MSGBOX_NPC
	end

Ciudad_Arborada_Casa5_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox Ciudad_Arborada_Casa5_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Ciudad_Arborada_Casa5_Text_TreeHousesAreGreat:
	.string "The tree houses of FORTREE are great!\p"
	.string "I think it's the number one town for\n"
	.string "living together with POKéMON.$"

Ciudad_Arborada_Casa5_Text_AdaptedToNature:
	.string "POKéMON and people have adapted to\n"
	.string "nature for survival.\p"
	.string "There's no need to make nature\n"
	.string "conform to the way we want to live.$"

Ciudad_Arborada_Casa5_Text_Zigzagoon:
	.string "ZIGZAGOON: Bufuu!$"

