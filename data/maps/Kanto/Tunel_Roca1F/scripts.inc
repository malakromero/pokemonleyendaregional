.global Tunel_Roca1F_MapScripts
Tunel_Roca1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Tunel_Roca1F_OnTransition
	.byte 0

.global Tunel_Roca1F_OnTransition
Tunel_Roca1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_KANTO_TUNEL_ROCA_1_F
	end

.global Tunel_Roca1F_EventScript_RouteSign
Tunel_Roca1F_EventScript_RouteSign::
	msgbox Tunel_Roca1F_Text_RutaSign, MSGBOX_SIGN
	end

.global Tunel_Roca1F_EventScript_Lenny
Tunel_Roca1F_EventScript_Lenny::
	trainerbattle_single TRAINER_HIKER_LENNY, Tunel_Roca1F_Text_LennyIntro, Tunel_Roca1F_Text_LennyDefeat
	msgbox Tunel_Roca1F_Text_LennyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca1F_EventScript_Oliver
Tunel_Roca1F_EventScript_Oliver::
	trainerbattle_single TRAINER_HIKER_OLIVER, Tunel_Roca1F_Text_OliverIntro, Tunel_Roca1F_Text_OliverDefeat
	msgbox Tunel_Roca1F_Text_OliverPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca1F_EventScript_Lucas
Tunel_Roca1F_EventScript_Lucas::
	trainerbattle_single TRAINER_HIKER_LUCAS, Tunel_Roca1F_Text_LucasIntro, Tunel_Roca1F_Text_LucasDefeat
	msgbox Tunel_Roca1F_Text_LucasPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca1F_EventScript_Ashton
Tunel_Roca1F_EventScript_Ashton::
	trainerbattle_single TRAINER_POKEMANIAC_ASHTON, Tunel_Roca1F_Text_AshtonIntro, Tunel_Roca1F_Text_AshtonDefeat
	msgbox Tunel_Roca1F_Text_AshtonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca1F_EventScript_Leah
Tunel_Roca1F_EventScript_Leah::
	trainerbattle_single TRAINER_PICNICKER_LEAH, Tunel_Roca1F_Text_LeahIntro, Tunel_Roca1F_Text_LeahDefeat
	msgbox Tunel_Roca1F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca1F_EventScript_Ariana
Tunel_Roca1F_EventScript_Ariana::
	trainerbattle_single TRAINER_PICNICKER_ARIANA, Tunel_Roca1F_Text_ArianaIntro, Tunel_Roca1F_Text_ArianaDefeat
	msgbox Tunel_Roca1F_Text_ArianaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca1F_EventScript_Dana
Tunel_Roca1F_EventScript_Dana::
	trainerbattle_single TRAINER_PICNICKER_DANA, Tunel_Roca1F_Text_DanaIntro, Tunel_Roca1F_Text_DanaDefeat
	msgbox Tunel_Roca1F_Text_DanaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca1F_Text_LennyIntro
Tunel_Roca1F_Text_LennyIntro::
	.string "This tunnel goes a long way, kid!$"

.global Tunel_Roca1F_Text_LennyDefeat
Tunel_Roca1F_Text_LennyDefeat::
	.string "Doh!\n"
	.string "You win!$"

.global Tunel_Roca1F_Text_LennyPostBattle
Tunel_Roca1F_Text_LennyPostBattle::
	.string "Watch for ONIX.\n"
	.string "They appear only occasionally.\p"
	.string "High-level ones can put the\n"
	.string "squeeze on you!$"

.global Tunel_Roca1F_Text_OliverIntro
Tunel_Roca1F_Text_OliverIntro::
	.string "Hmm.\n"
	.string "Maybe I'm lost in here…$"

.global Tunel_Roca1F_Text_OliverDefeat
Tunel_Roca1F_Text_OliverDefeat::
	.string "Ease up!\n"
	.string "What am I doing?\l"
	.string "Which way is out?$"

.global Tunel_Roca1F_Text_OliverPostBattle
Tunel_Roca1F_Text_OliverPostBattle::
	.string "That sleeping POKéMON on ROUTE 12\n"
	.string "forced me to take this detour.$"

.global Tunel_Roca1F_Text_LucasIntro
Tunel_Roca1F_Text_LucasIntro::
	.string "Outsiders like you need to show me\n"
	.string "some respect!$"

.global Tunel_Roca1F_Text_LucasDefeat
Tunel_Roca1F_Text_LucasDefeat::
	.string "I give!$"

.global Tunel_Roca1F_Text_LucasPostBattle
Tunel_Roca1F_Text_LucasPostBattle::
	.string "You're talented enough to hike!$"

.global Tunel_Roca1F_Text_AshtonIntro
Tunel_Roca1F_Text_AshtonIntro::
	.string "POKéMON fight!\n"
	.string "Ready, go!$"

.global Tunel_Roca1F_Text_AshtonDefeat
Tunel_Roca1F_Text_AshtonDefeat::
	.string "Game over!$"

.global Tunel_Roca1F_Text_AshtonPostBattle
Tunel_Roca1F_Text_AshtonPostBattle::
	.string "Oh well, I'll get a ZUBAT as I go!$"

.global Tunel_Roca1F_Text_LeahIntro
Tunel_Roca1F_Text_LeahIntro::
	.string "Eek!\p"
	.string "Don't try anything funny in the\n"
	.string "dark!$"

.global Tunel_Roca1F_Text_LeahDefeat
Tunel_Roca1F_Text_LeahDefeat::
	.string "It was too dark…$"

.global Tunel_Roca1F_Text_LeahPostBattle
Tunel_Roca1F_Text_LeahPostBattle::
	.string "I saw a MACHOP in this tunnel.$"

.global Tunel_Roca1F_Text_DanaIntro
Tunel_Roca1F_Text_DanaIntro::
	.string "I came this far looking for wild\n"
	.string "POKéMON.$"

.global Tunel_Roca1F_Text_DanaDefeat
Tunel_Roca1F_Text_DanaDefeat::
	.string "I'm out of POKéMON!$"

.global Tunel_Roca1F_Text_DanaPostBattle
Tunel_Roca1F_Text_DanaPostBattle::
	.string "You looked cute and harmless.\n"
	.string "Was I ever wrong!$"

.global Tunel_Roca1F_Text_ArianaIntro
Tunel_Roca1F_Text_ArianaIntro::
	.string "You have POKéMON!\n"
	.string "Let's start!$"

.global Tunel_Roca1F_Text_ArianaDefeat
Tunel_Roca1F_Text_ArianaDefeat::
	.string "You play hard!$"

.global Tunel_Roca1F_Text_ArianaPostBattle
Tunel_Roca1F_Text_ArianaPostBattle::
	.string "Whew!\n"
	.string "I'm all sweaty now.$"

.global Tunel_Roca1F_Text_RutaSign
Tunel_Roca1F_Text_RutaSign::
	.string "ROCK TUNNEL\n"
.global Tunel_Roca1F_EventScript_ItemRepel
Tunel_Roca1F_EventScript_ItemRepel::
	finditem ITEM_REPEL
	end

.global Tunel_Roca1F_EventScript_ItemPearl
Tunel_Roca1F_EventScript_ItemPearl::
	finditem ITEM_PEARL
	end

.global Tunel_Roca1F_EventScript_ItemEscapeRope
Tunel_Roca1F_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end
