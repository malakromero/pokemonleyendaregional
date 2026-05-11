.global Ruins_Of_Alph_Inner_Chamber_MapScripts
Ruins_Of_Alph_Inner_Chamber_MapScripts::
	.byte 0

.global RuinsOfAlph_InnerChamber_Coward
RuinsOfAlph_InnerChamber_Coward::
	msgbox RuinsOfAlph_InnerChamber_Text_Coward, MSGBOX_NPC
	end

.global RuinsOfAlph_InnerChamber_Woman
RuinsOfAlph_InnerChamber_Woman::
	msgbox RuinsOfAlph_InnerChamber_Text_Woman, MSGBOX_NPC
	end

.global RuinsOfAlph_InnerChamber_OldMan
RuinsOfAlph_InnerChamber_OldMan::
	msgbox RuinsOfAlph_InnerChamber_Text_OldMan, MSGBOX_NPC
	end

RuinsOfAlph_InnerChamber_Text_Coward: .string "I'm a coward.$"
RuinsOfAlph_InnerChamber_Text_Woman: .string "I'm a woman.$"
RuinsOfAlph_InnerChamber_Text_OldMan: .string "I'm an old man.$"
