.global Kanto_Zona_Safari_North_Rest_Casa_MapScripts
Kanto_Zona_Safari_North_Rest_Casa_MapScripts::
	.byte 0

.global SafariZone_North_RestCasa_EventScript_Fisher
SafariZone_North_RestCasa_EventScript_Fisher::
	msgbox SafariZone_East_Text_PrizeInDeepestPartOfSafariZone, MSGBOX_NPC
	end

.global SafariZone_North_RestCasa_EventScript_Scientist
SafariZone_North_RestCasa_EventScript_Scientist::
	msgbox SafariZone_East_Text_KeepAnyItemFoundOnSafari, MSGBOX_NPC
	end

.global SafariZone_North_RestCasa_EventScript_Gentleman
SafariZone_North_RestCasa_EventScript_Gentleman::
	msgbox SafariZone_East_Text_MyEeveeEvolvedIntoFlareon, MSGBOX_NPC
	end

.global SafariZone_East_Text_KeepAnyItemFoundOnSafari
SafariZone_East_Text_KeepAnyItemFoundOnSafari::
	.string "You can keep any item you find in\n"
	.string "the SAFARI ZONE.\p"
	.string "But, you'll run out of time if you\n"
	.string "try for all of them at once.$"

.global SafariZone_East_Text_PrizeInDeepestPartOfSafariZone
SafariZone_East_Text_PrizeInDeepestPartOfSafariZone::
	.string "Go to the deepest part of the\n"
	.string "SAFARI ZONE. You will win a prize!$"

.global SafariZone_East_Text_MyEeveeEvolvedIntoFlareon
SafariZone_East_Text_MyEeveeEvolvedIntoFlareon::
	.string "My EEVEE evolved into FLAREON.\p"
	.string "But, a friend's EEVEE turned into a\n"
	.string "VAPOREON. I wonder why?$"


.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_Gentleman
.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_Gentleman
Kanto_Zona_Safari_North_Rest_Casa_EventScript_Gentleman::
goto SafariZone_North_RestCasa_EventScript_Gentleman

.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_Scientist
.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_Scientist
Kanto_Zona_Safari_North_Rest_Casa_EventScript_Scientist::
goto SafariZone_North_RestCasa_EventScript_Scientist

.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_Fisher
.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_Fisher
Kanto_Zona_Safari_North_Rest_Casa_EventScript_Fisher::
goto SafariZone_North_RestCasa_EventScript_Fisher

.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_BaldingMan
.global Kanto_Zona_Safari_North_Rest_Casa_EventScript_BaldingMan
Kanto_Zona_Safari_North_Rest_Casa_EventScript_BaldingMan::
goto SafariZone_North_RestCasa_EventScript_BaldingMan
