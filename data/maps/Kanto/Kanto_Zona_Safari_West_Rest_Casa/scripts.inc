.global Kanto_Zona_Safari_West_Rest_Casa_MapScripts
Kanto_Zona_Safari_West_Rest_Casa_MapScripts::
	.byte 0

.global SafariZone_West_RestCasa_EventScript_Man
SafariZone_West_RestCasa_EventScript_Man::
	msgbox SafariZone_West_Text_BaitMakesMonStickAround, MSGBOX_NPC
	end

.global SafariZone_West_RestCasa_EventScript_Scientist
SafariZone_West_RestCasa_EventScript_Scientist::
	msgbox SafariZone_West_Text_RocksMakeMonRunButEasierCatch, MSGBOX_NPC
	end

.global SafariZone_West_RestCasa_EventScript_CooltrainerF
SafariZone_West_RestCasa_EventScript_CooltrainerF::
	msgbox SafariZone_West_Text_HikedLotsDidntSeeMonIWanted, MSGBOX_NPC
	end

.global SafariZone_West_Text_KogaPatrolsSafariEverySoOften
SafariZone_West_Text_KogaPatrolsSafariEverySoOften::
	.string "The SAFARI ZONE's huge, wouldn't\n"
	.string "you say?\p"
	.string "FUCHSIA's GYM LEADER, KOGA, \n"
	.string "patrols the grounds every so often.\p"
	.string "Thanks to him, we can play here\n"
	.string "knowing that we're safe.$"

.global SafariZone_West_Text_RocksMakeMonRunButEasierCatch
SafariZone_West_Text_RocksMakeMonRunButEasierCatch::
	.string "Tossing ROCKS at POKéMON might\n"
	.string "make them run, but they'll be\l"
	.string "easier to catch.$"

.global SafariZone_West_Text_BaitMakesMonStickAround
SafariZone_West_Text_BaitMakesMonStickAround::
	.string "Using BAIT will make POKéMON more\n"
	.string "likely to stick around if they get\l"
	.string "busy eating.$"

.global SafariZone_West_Text_HikedLotsDidntSeeMonIWanted
SafariZone_West_Text_HikedLotsDidntSeeMonIWanted::
	.string "I hiked a lot, but I didn't see any\n"
	.string "POKéMON I wanted.$"


.global Kanto_Zona_Safari_West_Rest_Casa_EventScript_CooltrainerF
.global Kanto_Zona_Safari_West_Rest_Casa_EventScript_CooltrainerF
Kanto_Zona_Safari_West_Rest_Casa_EventScript_CooltrainerF::
goto SafariZone_West_RestCasa_EventScript_CooltrainerF

.global Kanto_Zona_Safari_West_Rest_Casa_EventScript_Scientist
.global Kanto_Zona_Safari_West_Rest_Casa_EventScript_Scientist
Kanto_Zona_Safari_West_Rest_Casa_EventScript_Scientist::
goto SafariZone_West_RestCasa_EventScript_Scientist

.global Kanto_Zona_Safari_West_Rest_Casa_EventScript_Man
.global Kanto_Zona_Safari_West_Rest_Casa_EventScript_Man
Kanto_Zona_Safari_West_Rest_Casa_EventScript_Man::
goto SafariZone_West_RestCasa_EventScript_Man
