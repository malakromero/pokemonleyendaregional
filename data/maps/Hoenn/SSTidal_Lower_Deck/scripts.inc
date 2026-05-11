SSTidal_Lower_Deck_MapScripts::
	.byte 0

SSTidal_Lower_Deck_EventScript_Phillip::
	trainerbattle_single TRAINER_PHILLIP, SSTidal_Lower_Deck_Text_PhillipIntro, SSTidal_Lower_Deck_Text_PhillipDefeat
	msgbox SSTidal_Lower_Deck_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Lower_Deck_EventScript_Leonard::
	trainerbattle_single TRAINER_LEONARD, SSTidal_Lower_Deck_Text_LeonardIntro, SSTidal_Lower_Deck_Text_LeonardDefeat
	msgbox SSTidal_Lower_Deck_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Lower_Deck_Text_PhillipIntro:
	.string "Arrrgh! I'm fed up and dog-tired of\n"
	.string "cleaning this huge place!\p"
	.string "Let's have a quick battle!$"

SSTidal_Lower_Deck_Text_PhillipDefeat:
	.string "Little bro, I lost!$"

SSTidal_Lower_Deck_Text_PhillipPostBattle:
	.string "We're the CLEANUP BROTHERS!\p"
	.string "The old one dumps the detergent,\n"
	.string "and the young one does the scrubbing!$"

SSTidal_Lower_Deck_Text_LeonardIntro:
	.string "This is the bottom of the ship's hull.\n"
	.string "There's plenty of room.\l"
	.string "It'll be alright for a POKéMON battle.$"

SSTidal_Lower_Deck_Text_LeonardDefeat:
	.string "Big bro, I lost!$"

SSTidal_Lower_Deck_Text_LeonardPostBattle:
	.string "We're the CLEANUP BROTHERS!\p"
	.string "The old one dumps the detergent,\n"
	.string "and the young one does the scrubbing!$"

