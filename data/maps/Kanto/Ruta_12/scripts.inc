.global Ruta_12_MapScripts
Ruta_12_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Ruta12_OnResume
	.byte 0

.global Ruta12_OnResume
Ruta12_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Ruta12_EventScript_TryRemoveSnorlax
	end

.global Ruta12_EventScript_TryRemoveSnorlax
Ruta12_EventScript_TryRemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

.global Ruta12_EventScript_Snorlax
Ruta12_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Ruta12_EventScript_SnorlaxNoPokeFlute
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ruta12_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle SPECIES_SNORLAX, 30
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_RUTA_12_SNORLAX
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	setflag FLAG_WOKE_UP_RUTA_12_SNORLAX
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Ruta12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Ruta12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Ruta12_EventScript_FoughtSnorlax
	release
	end

.global Ruta12_EventScript_DontUsePokeFlute
Ruta12_EventScript_DontUsePokeFlute::
	release
	end

.global Ruta12_EventScript_FoughtSnorlax
Ruta12_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

.global Ruta12_EventScript_SnorlaxNoPokeFlute
Ruta12_EventScript_SnorlaxNoPokeFlute::
	msgbox Ruta12_Text_MonSprawledOutInSlumber
	release
	end

.global Ruta12_EventScript_RutaSign
Ruta12_EventScript_RutaSign::
	msgbox Ruta12_Text_RutaSign, MSGBOX_SIGN
	end

.global Ruta12_EventScript_FishingSign
Ruta12_EventScript_FishingSign::
	msgbox Ruta12_Text_SportfishingArea, MSGBOX_SIGN
	end

.global Ruta12_Text_MonSprawledOutInSlumber
Ruta12_Text_MonSprawledOutInSlumber::
	.string "A POKéMON is sprawled out in\n"
	.string "a deep and comfortable slumber.$"

.global Text_SnorlaxWokeUp
Text_SnorlaxWokeUp::
	.string "SNORLAX woke up!\p"
	.string "It attacked in a grumpy rage!$"

.global Text_SnorlaxReturnedToMountains
Text_SnorlaxReturnedToMountains::
	.string "SNORLAX calmed down.\n"
	.string "It gave a huge yawn…\l"
	.string "And returned to the mountains.$"

.global Text_WantToUsePokeFlute
Text_WantToUsePokeFlute::
	.string "Want to use the POKé FLUTE?$"

.global Text_PlayedPokeFlute
Text_PlayedPokeFlute::
	.string "{PLAYER} played the POKé FLUTE.$"

.global Ruta12_Text_NedIntro
Ruta12_Text_NedIntro::
	.string "Yeah!\n"
	.string "I got a bite here!$"

.global Ruta12_Text_NedDefeat
Ruta12_Text_NedDefeat::
	.string "Tch!\n"
	.string "Just a small fry…$"

.global Ruta12_Text_NedPostBattle
Ruta12_Text_NedPostBattle::
	.string "Hang on!\n"
	.string "My line's snagged!$"

.global Ruta12_Text_ChipIntro
Ruta12_Text_ChipIntro::
	.string "Be patient.\n"
	.string "Fishing is a waiting game.$"

.global Ruta12_Text_ChipDefeat
Ruta12_Text_ChipDefeat::
	.string "That one got away!$"

.global Ruta12_Text_ChipPostBattle
Ruta12_Text_ChipPostBattle::
	.string "With a better ROD, I could catch\n"
	.string "better POKéMON…$"

.global Ruta12_Text_JustinIntro
Ruta12_Text_JustinIntro::
	.string "I'm searching for a MOON STONE.\n"
	.string "Have you found one?$"

.global Ruta12_Text_JustinDefeat
Ruta12_Text_JustinDefeat::
	.string "Oww!$"

.global Ruta12_Text_JustinPostBattle
Ruta12_Text_JustinPostBattle::
	.string "I could have made my POKéMON\n"
	.string "evolve with a MOON STONE.\p"
	.string "I would have won then, I bet.$"

.global Ruta12_Text_LucaIntro
Ruta12_Text_LucaIntro::
	.string "Electricity is my specialty.\p"
	.string "I don't know a thing about POKéMON\n"
	.string "of the sea, though.$"

.global Ruta12_Text_LucaDefeat
Ruta12_Text_LucaDefeat::
	.string "Unplugged!$"

.global Ruta12_Text_LucaPostBattle
Ruta12_Text_LucaPostBattle::
	.string "Water conducts electricity, so you\n"
	.string "should zap sea POKéMON.$"

.global Ruta12_Text_HankIntro
Ruta12_Text_HankIntro::
	.string "The FISHING FOOL versus POKéMON\n"
	.string "KID!$"

.global Ruta12_Text_HankDefeat
Ruta12_Text_HankDefeat::
	.string "Touch too much!$"

.global Ruta12_Text_HankPostBattle
Ruta12_Text_HankPostBattle::
	.string "I guess you get to be good at\n"
	.string "what you like.\p"
	.string "Well, you beat me at POKéMON,\n"
	.string "but you can't top me at fishing.$"

.global Ruta12_Text_ElliotIntro
Ruta12_Text_ElliotIntro::
	.string "I love fishing, don't get me wrong.\p"
	.string "But it'd be best if I also had more\n"
	.string "work.$"

.global Ruta12_Text_ElliotDefeat
Ruta12_Text_ElliotDefeat::
	.string "It's not easy…$"

.global Ruta12_Text_ElliotPostBattle
Ruta12_Text_ElliotPostBattle::
	.string "It's all right.\n"
	.string "Losing doesn't bug me anymore.$"

.global Ruta12_Text_AndrewIntro
Ruta12_Text_AndrewIntro::
	.string "What's catching?\p"
	.string "You never know what you could\n"
	.string "catch!$"

.global Ruta12_Text_AndrewDefeat
Ruta12_Text_AndrewDefeat::
	.string "Lost it!$"

.global Ruta12_Text_AndrewPostBattle
Ruta12_Text_AndrewPostBattle::
	.string "What, MAGIKARP?\p"
	.string "I catch them all the time, sure.\n"
	.string "But, boy are they wimpy.$"

.global Ruta12_Text_RutaSign
Ruta12_Text_RutaSign::
	.string "ROUTE 12 \n"
	.string "North to LAVENDER$"

.global Ruta12_Text_SportfishingArea
Ruta12_Text_SportfishingArea::
	.string "SPORTFISHING AREA$"

.global Ruta12_Text_JesIntro
Ruta12_Text_JesIntro::
	.string "JES: If I win, I'm going to\n"
	.string "propose to GIA.$"

.global Ruta12_Text_JesDefeat
Ruta12_Text_JesDefeat::
	.string "JES: Oh, please, why couldn't you\n"
	.string "let us win?$"

.global Ruta12_Text_JesPostBattle
Ruta12_Text_JesPostBattle::
	.string "JES: Oh, GIA, forgive me,\n"
	.string "my love!$"

.global Ruta12_Text_JesNotEnoughMons
Ruta12_Text_JesNotEnoughMons::
	.string "JES: GIA and I, we'll be\n"
	.string "together forever.\p"
	.string "We won't battle unless you have\n"
	.string "two POKéMON of your own.$"

.global Ruta12_Text_GiaIntro
Ruta12_Text_GiaIntro::
	.string "GIA: Hey, JES…\p"
	.string "If we win, I'll marry you!$"

.global Ruta12_Text_GiaDefeat
Ruta12_Text_GiaDefeat::
	.string "GIA: Oh, but why?$"

.global Ruta12_Text_GiaPostBattle
Ruta12_Text_GiaPostBattle::
	.string "GIA: JES, you silly!\n"
	.string "You ruined this!$"

.global Ruta12_Text_GiaNotEnoughMons
Ruta12_Text_GiaNotEnoughMons::
	.string "GIA: I can't bear to battle\n"
	.string "without my JES!\p"
	.string "Don't you have one more POKéMON?$"

.global Ruta_12_EventScript_Ned
Ruta_12_EventScript_Ned::
	trainerbattle_single TRAINER_FISHER_NED, Ruta12_Text_NedIntro, Ruta12_Text_NedDefeat
	msgbox Ruta12_Text_NedPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Chip
Ruta_12_EventScript_Chip::
	trainerbattle_single TRAINER_FISHER_CHIP, Ruta12_Text_ChipIntro, Ruta12_Text_ChipDefeat
	msgbox Ruta12_Text_ChipPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Hank
Ruta_12_EventScript_Hank::
	trainerbattle_single TRAINER_FISHER_HANK, Ruta12_Text_HankIntro, Ruta12_Text_HankDefeat
	msgbox Ruta12_Text_HankPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Elliot
Ruta_12_EventScript_Elliot::
	trainerbattle_single TRAINER_FISHER_ELLIOT, Ruta12_Text_ElliotIntro, Ruta12_Text_ElliotDefeat
	msgbox Ruta12_Text_ElliotPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Luca
Ruta_12_EventScript_Luca::
	trainerbattle_single TRAINER_ROCKER_LUCA, Ruta12_Text_LucaIntro, Ruta12_Text_LucaDefeat
	msgbox Ruta12_Text_LucaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Justin
Ruta_12_EventScript_Justin::
	trainerbattle_single TRAINER_CAMPER_JUSTIN, Ruta12_Text_JustinIntro, Ruta12_Text_JustinDefeat
	msgbox Ruta12_Text_JustinPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Andrew
Ruta_12_EventScript_Andrew::
	trainerbattle_single TRAINER_FISHER_ANDREW, Ruta12_Text_AndrewIntro, Ruta12_Text_AndrewDefeat
	msgbox Ruta12_Text_AndrewPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Jes
Ruta_12_EventScript_Jes::
	trainerbattle_double TRAINER_YOUNG_COUPLE_GIA_AND_JES, Ruta12_Text_JesIntro, Ruta12_Text_JesDefeat, Ruta12_Text_JesNotEnoughMons
	msgbox Ruta12_Text_JesPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_Gia
Ruta_12_EventScript_Gia::
	trainerbattle_double TRAINER_YOUNG_COUPLE_GIA_AND_JES, Ruta12_Text_GiaIntro, Ruta12_Text_GiaDefeat, Ruta12_Text_GiaNotEnoughMons
	msgbox Ruta12_Text_GiaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Ruta_12_EventScript_ItemTM48
Ruta_12_EventScript_ItemTM48::
	finditem ITEM_TM48
	end

.global Ruta_12_EventScript_ItemIron
Ruta_12_EventScript_ItemIron::
	finditem ITEM_IRON
	end

.global Ruta_12_EventScript_Snorlax
.global Ruta_12_EventScript_Snorlax
Ruta_12_EventScript_Snorlax::
	goto Ruta12_EventScript_Snorlax

.global Ruta_12_EventScript_RouteSign
.global Ruta_12_EventScript_RouteSign
Ruta_12_EventScript_RouteSign::
	goto Ruta12_EventScript_RutaSign

.global Ruta_12_EventScript_FishingSign
.global Ruta_12_EventScript_FishingSign
Ruta_12_EventScript_FishingSign::
	goto Ruta12_EventScript_FishingSign

.global Ruta_12_EventScript_Ned
.global Ruta_12_EventScript_Chip
.global Ruta_12_EventScript_Hank
.global Ruta_12_EventScript_Elliot
.global Ruta_12_EventScript_Luca
.global Ruta_12_EventScript_Justin
.global Ruta_12_EventScript_Andrew
.global Ruta_12_EventScript_Jes
.global Ruta_12_EventScript_Gia
.global Ruta_12_EventScript_ItemTM48
.global Ruta_12_EventScript_ItemIron
