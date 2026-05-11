.global Pueblo_Azalea_Charcoal_Kiln_MapScripts
Pueblo_Azalea_Charcoal_Kiln_MapScripts::
	.byte 0

.global Pueblo_Azalea_Charcoal_Kiln_EventScript_Master
Pueblo_Azalea_Charcoal_Kiln_EventScript_Master::
	msgbox Pueblo_Azalea_Charcoal_Kiln_Text_Master, MSGBOX_NPC
	end

.global Pueblo_Azalea_Charcoal_Kiln_EventScript_Apprentice
Pueblo_Azalea_Charcoal_Kiln_EventScript_Apprentice::
	msgbox Pueblo_Azalea_Charcoal_Kiln_Text_Apprentice, MSGBOX_NPC
	end

.global Pueblo_Azalea_Charcoal_Kiln_EventScript_Farfetchd
Pueblo_Azalea_Charcoal_Kiln_EventScript_Farfetchd::
	lock
	faceplayer
	msgbox Pueblo_Azalea_Charcoal_Kiln_Text_Farfetchd, MSGBOX_DEFAULT
	release
	end

Pueblo_Azalea_Charcoal_Kiln_Text_Master: .string "I'm the Charcoal Master!$"
Pueblo_Azalea_Charcoal_Kiln_Text_Apprentice: .string "I'm the apprentice!$"
Pueblo_Azalea_Charcoal_Kiln_Text_Farfetchd: .string "FARFETCH'D: QUAA!$"
