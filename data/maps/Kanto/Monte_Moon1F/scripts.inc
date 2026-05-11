.global Monte_Moon1F_MapScripts
Monte_Moon1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_1F_OnTransition
	.byte 0

.global MtMoon_1F_OnTransition
MtMoon_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_MT_MOON_1_F
	end

.global MtMoon_1F_EventScript_ZubatSign
MtMoon_1F_EventScript_ZubatSign::
	msgbox MtMoon_1F_Text_ZubatIsABloodsucker, MSGBOX_SIGN
	end

.global MtMoon_1F_EventScript_Marcos
MtMoon_1F_EventScript_Marcos::
	trainerbattle_single TRAINER_HIKER_MARCOS, MtMoon_1F_Text_MarcosIntro, MtMoon_1F_Text_MarcosDefeat
	msgbox MtMoon_1F_Text_MarcosPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_1F_EventScript_Josh
MtMoon_1F_EventScript_Josh::
	trainerbattle_single TRAINER_YOUNGSTER_JOSH, MtMoon_1F_Text_JoshIntro, MtMoon_1F_Text_JoshDefeat
	msgbox MtMoon_1F_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_1F_EventScript_Miriam
MtMoon_1F_EventScript_Miriam::
	trainerbattle_single TRAINER_LASS_MIRIAM, MtMoon_1F_Text_MiriamIntro, MtMoon_1F_Text_MiriamDefeat
	msgbox MtMoon_1F_Text_MiriamPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_1F_EventScript_Iris
MtMoon_1F_EventScript_Iris::
	trainerbattle_single TRAINER_LASS_IRIS, MtMoon_1F_Text_IrisIntro, MtMoon_1F_Text_IrisDefeat
	msgbox MtMoon_1F_Text_IrisPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_1F_EventScript_Jovan
MtMoon_1F_EventScript_Jovan::
	trainerbattle_single TRAINER_SUPER_NERD_JOVAN, MtMoon_1F_Text_JovanIntro, MtMoon_1F_Text_JovanDefeat
	msgbox MtMoon_1F_Text_JovanPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_1F_EventScript_Kent
MtMoon_1F_EventScript_Kent::
	trainerbattle_single TRAINER_BUG_CATCHER_KENT, MtMoon_1F_Text_KentIntro, MtMoon_1F_Text_KentDefeat
	msgbox MtMoon_1F_Text_KentPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_1F_EventScript_Robby
MtMoon_1F_EventScript_Robby::
	trainerbattle_single TRAINER_BUG_CATCHER_ROBBY, MtMoon_1F_Text_RobbyIntro, MtMoon_1F_Text_RobbyDefeat
	msgbox MtMoon_1F_Text_RobbyPostBattle, MSGBOX_AUTOCLOSE
	end

.global MtMoon_1F_Text_MarcosIntro
MtMoon_1F_Text_MarcosIntro::
	.string "WHOA!\n"
	.string "You shocked me!\l"
	.string "…Oh, you're just a kid!$"

.global MtMoon_1F_Text_MarcosDefeat
MtMoon_1F_Text_MarcosDefeat::
	.string "Wow!\n"
	.string "Shocked again!$"

.global MtMoon_1F_Text_MarcosPostBattle
MtMoon_1F_Text_MarcosPostBattle::
	.string "Kids like you shouldn't be\n"
	.string "wandering around here in the dark.$"

.global MtMoon_1F_Text_JoshIntro
MtMoon_1F_Text_JoshIntro::
	.string "Did you come to explore the cave,\n"
	.string "too?$"

.global MtMoon_1F_Text_JoshDefeat
MtMoon_1F_Text_JoshDefeat::
	.string "Losing stinks!\n"
	.string "It's so uncool.$"

.global MtMoon_1F_Text_JoshPostBattle
MtMoon_1F_Text_JoshPostBattle::
	.string "I came all the way down here to\n"
	.string "show off to girls.$"

.global MtMoon_1F_Text_MiriamIntro
MtMoon_1F_Text_MiriamIntro::
	.string "Wow! It's way bigger in here than\n"
	.string "I thought!$"

.global MtMoon_1F_Text_MiriamDefeat
MtMoon_1F_Text_MiriamDefeat::
	.string "Oh!\n"
	.string "I lost it!$"

.global MtMoon_1F_Text_MiriamPostBattle
MtMoon_1F_Text_MiriamPostBattle::
	.string "How do you get out of here?\n"
	.string "It's so big, I may get lost.$"

.global MtMoon_1F_Text_JovanIntro
MtMoon_1F_Text_JovanIntro::
	.string "What!\n"
	.string "Don't sneak up on me!$"

.global MtMoon_1F_Text_JovanDefeat
MtMoon_1F_Text_JovanDefeat::
	.string "My POKéMON won't do!$"

.global MtMoon_1F_Text_JovanPostBattle
MtMoon_1F_Text_JovanPostBattle::
	.string "I have to find stronger POKéMON.\n"
	.string "Where might they be?$"

.global MtMoon_1F_Text_IrisIntro
MtMoon_1F_Text_IrisIntro::
	.string "What?\n"
	.string "I'm waiting for my friends to find\l"
	.string "me here.$"

.global MtMoon_1F_Text_IrisDefeat
MtMoon_1F_Text_IrisDefeat::
	.string "I lost?$"

.global MtMoon_1F_Text_IrisPostBattle
MtMoon_1F_Text_IrisPostBattle::
	.string "I came because I heard there are\n"
	.string "some very rare fossils here.$"

.global MtMoon_1F_Text_KentIntro
MtMoon_1F_Text_KentIntro::
	.string "Suspicious men are in the cave.\n"
	.string "What about you?$"

.global MtMoon_1F_Text_KentDefeat
MtMoon_1F_Text_KentDefeat::
	.string "You got me!$"

.global MtMoon_1F_Text_KentPostBattle
MtMoon_1F_Text_KentPostBattle::
	.string "I saw them!\n"
	.string "I'm sure they're from TEAM ROCKET!$"

.global MtMoon_1F_Text_RobbyIntro
MtMoon_1F_Text_RobbyIntro::
	.string "You need to go through this cave\n"
	.string "to get to CERULEAN CITY.$"

.global MtMoon_1F_Text_RobbyDefeat
MtMoon_1F_Text_RobbyDefeat::
	.string "I lost.$"

.global MtMoon_1F_Text_RobbyPostBattle
MtMoon_1F_Text_RobbyPostBattle::
	.string "ZUBAT is tough!\n"
	.string "But if you can catch one, you'll\l"
	.string "be able to count on it.$"

.global MtMoon_1F_Text_ZubatIsABloodsucker
MtMoon_1F_Text_ZubatIsABloodsucker::
	.string "Beware!\n"
	.string "ZUBAT is a bloodsucker!$"

.global MtMoon_1F_Text_BrockHelpsExcavateFossils
MtMoon_1F_Text_BrockHelpsExcavateFossils::
	.string "Hi, I'm excavating for fossils here\n"
	.string "under MT. MOON.\p"
	.string "Sometimes, BROCK of PEWTER GYM\n"
	.string "lends me a hand.$"

.global Monte_Moon1F_EventScript_BaldingMan
.global Monte_Moon1F_EventScript_BaldingMan
Monte_Moon1F_EventScript_BaldingMan::
goto MtMoon_1F_EventScript_BaldingMan

.global Monte_Moon1F_EventScript_Iris
.global Monte_Moon1F_EventScript_Iris
Monte_Moon1F_EventScript_Iris::
goto MtMoon_1F_EventScript_Iris

.global Monte_Moon1F_EventScript_ItemEscapeRope
.global Monte_Moon1F_EventScript_ItemEscapeRope
Monte_Moon1F_EventScript_ItemEscapeRope::
goto MtMoon_1F_EventScript_ItemEscapeRope

.global Monte_Moon1F_EventScript_ItemMoonStone
.global Monte_Moon1F_EventScript_ItemMoonStone
Monte_Moon1F_EventScript_ItemMoonStone::
goto MtMoon_1F_EventScript_ItemMoonStone

.global Monte_Moon1F_EventScript_ItemParalyzeHeal
.global Monte_Moon1F_EventScript_ItemParalyzeHeal
Monte_Moon1F_EventScript_ItemParalyzeHeal::
goto MtMoon_1F_EventScript_ItemParalyzeHeal

.global Monte_Moon1F_EventScript_ItemPotion
.global Monte_Moon1F_EventScript_ItemPotion
Monte_Moon1F_EventScript_ItemPotion::
goto MtMoon_1F_EventScript_ItemPotion

.global Monte_Moon1F_EventScript_ItemRareCandy
.global Monte_Moon1F_EventScript_ItemRareCandy
Monte_Moon1F_EventScript_ItemRareCandy::
goto MtMoon_1F_EventScript_ItemRareCandy

.global Monte_Moon1F_EventScript_ItemTM09
.global Monte_Moon1F_EventScript_ItemTM09
Monte_Moon1F_EventScript_ItemTM09::
goto MtMoon_1F_EventScript_ItemTM09

.global Monte_Moon1F_EventScript_Josh
.global Monte_Moon1F_EventScript_Josh
Monte_Moon1F_EventScript_Josh::
goto MtMoon_1F_EventScript_Josh

.global Monte_Moon1F_EventScript_Jovan
.global Monte_Moon1F_EventScript_Jovan
Monte_Moon1F_EventScript_Jovan::
goto MtMoon_1F_EventScript_Jovan

.global Monte_Moon1F_EventScript_Kent
.global Monte_Moon1F_EventScript_Kent
Monte_Moon1F_EventScript_Kent::
goto MtMoon_1F_EventScript_Kent

.global Monte_Moon1F_EventScript_Marcos
.global Monte_Moon1F_EventScript_Marcos
Monte_Moon1F_EventScript_Marcos::
goto MtMoon_1F_EventScript_Marcos

.global Monte_Moon1F_EventScript_Miriam
.global Monte_Moon1F_EventScript_Miriam
Monte_Moon1F_EventScript_Miriam::
goto MtMoon_1F_EventScript_Miriam

.global Monte_Moon1F_EventScript_Robby
.global Monte_Moon1F_EventScript_Robby
Monte_Moon1F_EventScript_Robby::
goto MtMoon_1F_EventScript_Robby

.global Monte_Moon1F_EventScript_ZubatSign
.global Monte_Moon1F_EventScript_ZubatSign
Monte_Moon1F_EventScript_ZubatSign::
goto MtMoon_1F_EventScript_ZubatSign
