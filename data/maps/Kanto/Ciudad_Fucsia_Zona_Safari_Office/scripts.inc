.global Ciudad_Fucsia_Zona_Safari_Office_MapScripts
Ciudad_Fucsia_Zona_Safari_Office_MapScripts::
	.byte 0

.global FuchsiaCity_SafariZone_Office_EventScript_Worker1
FuchsiaCity_SafariZone_Office_EventScript_Worker1::
	msgbox FuchsiaCity_SafariZone_Office_Text_NicknamedWardenSlowpoke, MSGBOX_NPC
	end

.global FuchsiaCity_SafariZone_Office_EventScript_Worker2
FuchsiaCity_SafariZone_Office_EventScript_Worker2::
	msgbox FuchsiaCity_SafariZone_Office_Text_WardenIsVeryKnowledgeable, MSGBOX_NPC
	end

.global FuchsiaCity_SafariZone_Office_EventScript_Worker3
FuchsiaCity_SafariZone_Office_EventScript_Worker3::
	msgbox FuchsiaCity_SafariZone_Office_Text_CouldntUnderstandWarden, MSGBOX_NPC
	end

.global FuchsiaCity_SafariZone_Office_EventScript_Worker4
FuchsiaCity_SafariZone_Office_EventScript_Worker4::
	msgbox FuchsiaCity_SafariZone_Office_Text_PrizeInSafariZone, MSGBOX_NPC
	end

.global FuchsiaCity_SafariZone_Office_Text_NicknamedWardenSlowpoke
FuchsiaCity_SafariZone_Office_Text_NicknamedWardenSlowpoke::
	.string "We nicknamed the WARDEN\n"
	.string "“SLOWPOKE.”\p"
	.string "You know, he has that vacant look\n"
	.string "like a SLOWPOKE.$"

.global FuchsiaCity_SafariZone_Office_Text_WardenIsVeryKnowledgeable
FuchsiaCity_SafariZone_Office_Text_WardenIsVeryKnowledgeable::
	.string "WARDEN SLOWPOKE is very\n"
	.string "knowledgeable about POKéMON.\p"
	.string "He even has some fossils of rare,\n"
	.string "extinct POKéMON.$"

.global FuchsiaCity_SafariZone_Office_Text_CouldntUnderstandWarden
FuchsiaCity_SafariZone_Office_Text_CouldntUnderstandWarden::
	.string "WARDEN SLOWPOKE came in, but\n"
	.string "I couldn't understand him.\p"
	.string "I think he's got a speech problem!$"

.global FuchsiaCity_SafariZone_Office_Text_PrizeInSafariZone
FuchsiaCity_SafariZone_Office_Text_PrizeInSafariZone::
	.string "WARDEN SLOWPOKE is running a\n"
	.string "promotion campaign right now.\p"
	.string "Try to get to the farthest corner\n"
	.string "of the SAFARI ZONE.\p"
	.string "If you can make it, you'll win a\n"
	.string "very convenient prize.$"


.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker1
.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker1
Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker1::
goto FuchsiaCity_SafariZone_Office_EventScript_Worker1

.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker2
.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker2
Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker2::
goto FuchsiaCity_SafariZone_Office_EventScript_Worker2

.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker3
.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker3
Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker3::
goto FuchsiaCity_SafariZone_Office_EventScript_Worker3

.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker4
.global Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker4
Ciudad_Fucsia_Zona_Safari_Office_EventScript_Worker4::
goto FuchsiaCity_SafariZone_Office_EventScript_Worker4
