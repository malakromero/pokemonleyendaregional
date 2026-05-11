.global Six_Isla_Green_Path_MapScripts
Six_Isla_Green_Path_MapScripts::
	.byte 0

.global Six_Isla_Green_Path_EventScript_Jaclyn
Six_Isla_Green_Path_EventScript_Jaclyn::
	trainerbattle_single TRAINER_PSYCHIC_JACLYN, Six_Isla_GreenPath_Text_JaclynIntro, Six_Isla_GreenPath_Text_JaclynDefeat
	msgbox Six_Isla_GreenPath_Text_JaclynPostBattle, MSGBOX_AUTOCLOSE
	end

Six_Isla_GreenPath_Text_JaclynIntro::
	.string "Jaclyn Intro.$"

Six_Isla_GreenPath_Text_JaclynDefeat::
	.string "Jaclyn Defeat.$"

Six_Isla_GreenPath_Text_JaclynPostBattle::
	.string "Jaclyn Post.$"

Six_Isla_Green_Path_EventScript_RightRouteSign::
	msgbox Six_Isla_GreenPath_Text_RightRutaSign, MSGBOX_SIGN
	end

Six_Isla_Green_Path_EventScript_LeftRouteSign::
	msgbox Six_Isla_GreenPath_Text_LeftRutaSign, MSGBOX_SIGN
	end

Six_Isla_GreenPath_Text_LeftRutaSign::
	.string "Green Path Sign 1.$"

Six_Isla_GreenPath_Text_RightRutaSign::
	.string "Green Path Sign 2.$"
