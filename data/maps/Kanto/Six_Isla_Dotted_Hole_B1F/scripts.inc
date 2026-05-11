.global Six_Isla_Dotted_Hole_B1F_MapScripts
Six_Isla_Dotted_Hole_B1F_MapScripts::
	.byte 0

.global Six_Isla_Dotted_Hole_B1F_EventScript_BrailleUp
Six_Isla_Dotted_Hole_B1F_EventScript_BrailleUp::
	lockall
	braillemsgbox Braille_Text_Up
	releaseall
	end
