.global Ruta_20_MapScripts
Ruta_20_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta20_OnTransition
	.byte 0

.global Ruta20_OnTransition
Ruta20_OnTransition::
	call_if_unset FLAG_STOPPED_SEAFOAM_B3F_CURRENT, Ruta20_EventScript_ResetSeafoamBouldersForB3F
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Ruta20_EventScript_ResetSeafoamBouldersForB4F
	end

.global Ruta20_EventScript_ResetSeafoamBouldersForB3F
Ruta20_EventScript_ResetSeafoamBouldersForB3F::
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	return

.global Ruta20_EventScript_ResetSeafoamBouldersForB4F
Ruta20_EventScript_ResetSeafoamBouldersForB4F::
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_4
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_6
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	return

.global Ruta20_EventScript_SeafoamIslandsSign
Ruta20_EventScript_SeafoamIslandsSign::
	msgbox Ruta20_Text_SeafoamIslands, MSGBOX_SIGN
	end

.global Ruta20_Text_BarryIntro
Ruta20_Text_BarryIntro::
	.string "The water is shallow here.\n"
	.string "There are many people swimming.$"

.global Ruta20_Text_BarryDefeat
Ruta20_Text_BarryDefeat::
	.string "Splash!$"

.global Ruta20_Text_BarryPostBattle
Ruta20_Text_BarryPostBattle::
	.string "I wish I could ride my POKéMON.\n"
	.string "I bet you're not tired.$"

.global Ruta20_Text_ShirleyIntro
Ruta20_Text_ShirleyIntro::
	.string "SEAFOAM is a quiet getaway.\n"
	.string "I'm vacationing here.$"

.global Ruta20_Text_ShirleyDefeat
Ruta20_Text_ShirleyDefeat::
	.string "Quit it!$"

.global Ruta20_Text_ShirleyPostBattle
Ruta20_Text_ShirleyPostBattle::
	.string "There's a huge cavern underneath\n"
	.string "this island.$"

.global Ruta20_Text_TiffanyIntro
Ruta20_Text_TiffanyIntro::
	.string "I love floating with the fishes\n"
	.string "here among the waves.$"

.global Ruta20_Text_TiffanyDefeat
Ruta20_Text_TiffanyDefeat::
	.string "Yowch!$"

.global Ruta20_Text_TiffanyPostBattle
Ruta20_Text_TiffanyPostBattle::
	.string "Want to float with me?$"

.global Ruta20_Text_IreneIntro
Ruta20_Text_IreneIntro::
	.string "Are you on vacation, too?$"

.global Ruta20_Text_IreneDefeat
Ruta20_Text_IreneDefeat::
	.string "No mercy at all!$"

.global Ruta20_Text_IrenePostBattle
Ruta20_Text_IrenePostBattle::
	.string "SEAFOAM used to be a single island\n"
	.string "in the distant past.$"

.global Ruta20_Text_DeanIntro
Ruta20_Text_DeanIntro::
	.string "Check out my buff physique!$"

.global Ruta20_Text_DeanDefeat
Ruta20_Text_DeanDefeat::
	.string "Wimpy!$"

.global Ruta20_Text_DeanPostBattle
Ruta20_Text_DeanPostBattle::
	.string "I should've been buffing up my\n"
	.string "POKéMON, not me!$"

.global Ruta20_Text_DarrinIntro
Ruta20_Text_DarrinIntro::
	.string "Why are you riding a POKéMON?\n"
	.string "Can't you swim?$"

.global Ruta20_Text_DarrinDefeat
Ruta20_Text_DarrinDefeat::
	.string "Ouch!\n"
	.string "Torpedoed!$"

.global Ruta20_Text_DarrinPostBattle
Ruta20_Text_DarrinPostBattle::
	.string "Riding a POKéMON sure looks fun!$"

.global Ruta20_Text_RogerIntro
Ruta20_Text_RogerIntro::
	.string "I rode my bird POKéMON here.$"

.global Ruta20_Text_RogerDefeat
Ruta20_Text_RogerDefeat::
	.string "Oh, no!\n"
	.string "Now what am I to do?$"

.global Ruta20_Text_RogerPostBattle
Ruta20_Text_RogerPostBattle::
	.string "My birds are exhausted.\n"
	.string "They can't FLY me back!$"

.global Ruta20_Text_NoraIntro
Ruta20_Text_NoraIntro::
	.string "My boyfriend gave me big pearls.$"

.global Ruta20_Text_NoraDefeat
Ruta20_Text_NoraDefeat::
	.string "Oh, no!\n"
	.string "My pearls were in them!$"

.global Ruta20_Text_NoraPostBattle
Ruta20_Text_NoraPostBattle::
	.string "Will my pearls grow bigger inside\n"
	.string "CLOYSTER?$"

.global Ruta20_Text_MissyIntro
Ruta20_Text_MissyIntro::
	.string "I swam here from CINNABAR ISLAND.\n"
	.string "It wasn't easy, I tell you.$"

.global Ruta20_Text_MissyDefeat
Ruta20_Text_MissyDefeat::
	.string "I'm so disappointed!$"

.global Ruta20_Text_MissyPostBattle
Ruta20_Text_MissyPostBattle::
	.string "POKéMON have taken over an\n"
	.string "abandoned mansion on CINNABAR.\p"
	.string "They call it the POKéMON MANSION\n"
	.string "now.$"

.global Ruta20_Text_MelissaIntro
Ruta20_Text_MelissaIntro::
	.string "CINNABAR, in the west, has a LAB\n"
	.string "for POKéMON.\p"
	.string "My daddy works there.$"

.global Ruta20_Text_MelissaDefeat
Ruta20_Text_MelissaDefeat::
	.string "Wait!\n"
	.string "You're supposed to wait!$"

.global Ruta20_Text_MelissaPostBattle
Ruta20_Text_MelissaPostBattle::
	.string "CINNABAR is a volcanic island.\p"
	.string "I heard it rose out of the sea\n"
	.string "when a volcano erupted.$"

.global Ruta20_Text_SeafoamIslands
Ruta20_Text_SeafoamIslands::
	.string "SEAFOAM ISLANDS$"

.global Ruta20_Text_MistyTrainsHere
Ruta20_Text_MistyTrainsHere::
	.string "Strong TRAINERS and WATER POKéMON\n"
	.string "are common sights in these parts.\p"
	.string "They say that MISTY of the\n"
	.string "CERULEAN GYM trains here.$"

.global Ruta_20_EventScript_Melissa
Ruta_20_EventScript_Melissa::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_MELISSA, Ruta20_Text_MelissaIntro, Ruta20_Text_MelissaDefeat
	msgbox Ruta20_Text_MelissaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Missy
Ruta_20_EventScript_Missy::
	trainerbattle_single TRAINER_PICNICKER_MISSY, Ruta20_Text_MissyIntro, Ruta20_Text_MissyDefeat
	msgbox Ruta20_Text_MissyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Nora
Ruta_20_EventScript_Nora::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_NORA, Ruta20_Text_NoraIntro, Ruta20_Text_NoraDefeat
	msgbox Ruta20_Text_NoraPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Roger
Ruta_20_EventScript_Roger::
	trainerbattle_single TRAINER_BIRD_KEEPER_ROGER, Ruta20_Text_RogerIntro, Ruta20_Text_RogerDefeat
	msgbox Ruta20_Text_RogerPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Dean
Ruta_20_EventScript_Dean::
	trainerbattle_single TRAINER_SWIMMER_MALE_DEAN, Ruta20_Text_DeanIntro, Ruta20_Text_DeanDefeat
	msgbox Ruta20_Text_DeanPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Irene
Ruta_20_EventScript_Irene::
	trainerbattle_single TRAINER_PICNICKER_IRENE, Ruta20_Text_IreneIntro, Ruta20_Text_IreneDefeat
	msgbox Ruta20_Text_IrenePostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Barry
Ruta_20_EventScript_Barry::
	trainerbattle_single TRAINER_SWIMMER_MALE_BARRY, Ruta20_Text_BarryIntro, Ruta20_Text_BarryDefeat
	msgbox Ruta20_Text_BarryPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Darrin
Ruta_20_EventScript_Darrin::
	trainerbattle_single TRAINER_SWIMMER_MALE_DARRIN, Ruta20_Text_DarrinIntro, Ruta20_Text_DarrinDefeat
	msgbox Ruta20_Text_DarrinPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Shirley
Ruta_20_EventScript_Shirley::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_SHIRLEY, Ruta20_Text_ShirleyIntro, Ruta20_Text_ShirleyDefeat
	msgbox Ruta20_Text_ShirleyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Tiffany
Ruta_20_EventScript_Tiffany::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_TIFFANY, Ruta20_Text_TiffanyIntro, Ruta20_Text_TiffanyDefeat
	msgbox Ruta20_Text_TiffanyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_20_EventScript_Camper
Ruta_20_EventScript_Camper::
	msgbox Ruta20_Text_MistyTrainsHere, MSGBOX_NPC
	end

.global Ruta_20_EventScript_SeafoamIslandsSign
.global Ruta_20_EventScript_SeafoamIslandsSign
Ruta_20_EventScript_SeafoamIslandsSign::
	goto Ruta20_EventScript_SeafoamIslandsSign

.global Ruta_20_EventScript_Melissa
.global Ruta_20_EventScript_Missy
.global Ruta_20_EventScript_Nora
.global Ruta_20_EventScript_Roger
.global Ruta_20_EventScript_Dean
.global Ruta_20_EventScript_Irene
.global Ruta_20_EventScript_Barry
.global Ruta_20_EventScript_Darrin
.global Ruta_20_EventScript_Shirley
.global Ruta_20_EventScript_Tiffany
.global Ruta_20_EventScript_Camper
