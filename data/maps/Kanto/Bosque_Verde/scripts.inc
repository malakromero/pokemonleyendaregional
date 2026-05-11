.global Bosque_Verde_MapScripts
Bosque_Verde_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianForest_OnTransition
	.byte 0

.global ViridianForest_OnTransition
ViridianForest_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VERDE_FOREST
	end

.global ViridianForest_EventScript_Youngster
ViridianForest_EventScript_Youngster::
	msgbox ViridianForest_Text_FriendsItchingToBattle, MSGBOX_NPC
	end

.global ViridianForest_EventScript_Boy
ViridianForest_EventScript_Boy::
	msgbox ViridianForest_Text_RanOutOfPokeBalls, MSGBOX_NPC
	end

.global ViridianForest_EventScript_TrainerTips1
ViridianForest_EventScript_TrainerTips1::
	msgbox ViridianForest_Text_AvoidGrassyAreasWhenWeak, MSGBOX_SIGN
	end

.global ViridianForest_EventScript_TrainerTips2
ViridianForest_EventScript_TrainerTips2::
	msgbox ViridianForest_Text_UseAntidoteForPoison, MSGBOX_SIGN
	end

.global ViridianForest_EventScript_TrainerTips3
ViridianForest_EventScript_TrainerTips3::
	msgbox ViridianForest_Text_ContactOakViaPCToRatePokedex, MSGBOX_SIGN
	end

.global ViridianForest_EventScript_TrainerTips4
ViridianForest_EventScript_TrainerTips4::
	msgbox ViridianForest_Text_CantCatchOwnedMons, MSGBOX_SIGN
	end

.global ViridianForest_EventScript_TrainerTips5
ViridianForest_EventScript_TrainerTips5::
	msgbox ViridianForest_Text_WeakenMonsBeforeCapture, MSGBOX_SIGN
	end

.global ViridianForest_EventScript_ExitSign
ViridianForest_EventScript_ExitSign::
	msgbox ViridianForest_Text_LeavingViridianForest, MSGBOX_SIGN
	end

.global ViridianForest_EventScript_Rick
ViridianForest_EventScript_Rick::
	trainerbattle_single TRAINER_BUG_CATCHER_RICK, ViridianForest_Text_RickIntro, ViridianForest_Text_RickDefeat
	msgbox ViridianForest_Text_RickPostBattle, MSGBOX_AUTOCLOSE
	end

.global ViridianForest_EventScript_Doug
ViridianForest_EventScript_Doug::
	trainerbattle_single TRAINER_BUG_CATCHER_DOUG, ViridianForest_Text_DougIntro, ViridianForest_Text_DougDefeat
	msgbox ViridianForest_Text_DougPostBattle, MSGBOX_AUTOCLOSE
	end

.global ViridianForest_EventScript_Sammy
ViridianForest_EventScript_Sammy::
	trainerbattle_single TRAINER_BUG_CATCHER_SAMMY, ViridianForest_Text_SammyIntro, ViridianForest_Text_SammyDefeat
	msgbox ViridianForest_Text_SammyPostBattle, MSGBOX_AUTOCLOSE
	end

.global ViridianForest_EventScript_Anthony
ViridianForest_EventScript_Anthony::
	trainerbattle_single TRAINER_BUG_CATCHER_ANTHONY, ViridianForest_Text_AnthonyIntro, ViridianForest_Text_AnthonyDefeat
	msgbox ViridianForest_Text_AnthonyPostBattle, MSGBOX_AUTOCLOSE
	end

.global ViridianForest_EventScript_Charlie
ViridianForest_EventScript_Charlie::
	trainerbattle_single TRAINER_BUG_CATCHER_CHARLIE, ViridianForest_Text_CharlieIntro, ViridianForest_Text_CharlieDefeat
	msgbox ViridianForest_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

.global ViridianForest_Text_FriendsItchingToBattle
ViridianForest_Text_FriendsItchingToBattle::
	.string "I came here with some friends to\n"
	.string "catch us some BUG POKéMON!\p"
	.string "They're all itching to get into\n"
	.string "some POKéMON battles!$"

.global ViridianForest_Text_RickIntro
ViridianForest_Text_RickIntro::
	.string "Hey! You have POKéMON!\n"
	.string "Come on!\l"
	.string "Let's battle 'em!$"

.global ViridianForest_Text_RickDefeat
ViridianForest_Text_RickDefeat::
	.string "No!\nCATERPIE can't hack it!$"

.global ViridianForest_Text_RickPostBattle
ViridianForest_Text_RickPostBattle::
	.string "Ssh! You'll scare the bugs away.\n"
	.string "Another time, okay?$"

.global ViridianForest_Text_DougIntro
ViridianForest_Text_DougIntro::
	.string "Yo!\n"
	.string "You can't jam out if you're a\l"
	.string "POKéMON TRAINER!$"

.global ViridianForest_Text_DougDefeat
ViridianForest_Text_DougDefeat::
	.string "Huh?\n"
	.string "I ran out of POKéMON!$"

.global ViridianForest_Text_DougPostBattle
ViridianForest_Text_DougPostBattle::
	.string "That totally stinks! I'm going to\n"
	.string "catch some stronger ones!$"

.global ViridianForest_Text_SammyIntro
ViridianForest_Text_SammyIntro::
	.string "Hey, wait up!\n"
	.string "What's the hurry? Why the rush?$"

.global ViridianForest_Text_SammyDefeat
ViridianForest_Text_SammyDefeat::
	.string "I give!\n"
	.string "You're good at this!$"

.global ViridianForest_Text_SammyPostBattle
ViridianForest_Text_SammyPostBattle::
	.string "Sometimes, you can find stuff on\n"
	.string "the ground.\p"
	.string "I'm looking for the stuff I\n"
	.string "dropped. Can you help me?$"

.global ViridianForest_Text_AnthonyIntro
ViridianForest_Text_AnthonyIntro::
	.string "I might be little, but I won't like\n"
	.string "it if you go easy on me!$"

.global ViridianForest_Text_AnthonyDefeat
ViridianForest_Text_AnthonyDefeat::
	.string "Oh, boo.\n"
	.string "Nothing went right.$"

.global ViridianForest_Text_AnthonyPostBattle
ViridianForest_Text_AnthonyPostBattle::
	.string "I lost some of my allowance…$"

.global ViridianForest_Text_CharlieIntro
ViridianForest_Text_CharlieIntro::
	.string "Did you know that POKéMON evolve?$"

.global ViridianForest_Text_CharlieDefeat
ViridianForest_Text_CharlieDefeat::
	.string "Oh!\n"
	.string "I lost!$"

.global ViridianForest_Text_CharliePostBattle
ViridianForest_Text_CharliePostBattle::
	.string "BUG POKéMON evolve quickly.\n"
	.string "They're a lot of fun!$"

.global ViridianForest_Text_RanOutOfPokeBalls
ViridianForest_Text_RanOutOfPokeBalls::
	.string "I was throwing POKé BALLS to\n"
	.string "catch POKéMON, and I ran out.\p"
	.string "That's why you can never have too\n"
	.string "many POKé BALLS.$"

.global ViridianForest_Text_AvoidGrassyAreasWhenWeak
ViridianForest_Text_AvoidGrassyAreasWhenWeak::
	.string "TRAINER TIPS\p"
	.string "If your POKéMON are weak and you\n"
	.string "want to avoid battles, stay away\l"
	.string "from grassy areas!$"

.global ViridianForest_Text_UseAntidoteForPoison
ViridianForest_Text_UseAntidoteForPoison::
	.string "For poison, use ANTIDOTE!\n"
	.string "Get it at POKéMON MARTS!$"

.global ViridianForest_Text_ContactOakViaPCToRatePokedex
ViridianForest_Text_ContactOakViaPCToRatePokedex::
	.string "TRAINER TIPS\p"
	.string "Contact PROF. OAK via a PC to\n"
	.string "get your POKéDEX evaluated!$"

.global ViridianForest_Text_CantCatchOwnedMons
ViridianForest_Text_CantCatchOwnedMons::
	.string "TRAINER TIPS\p"
	.string "You can't catch a POKéMON that\n"
	.string "belongs to someone else.\p"
	.string "Throw POKé BALLS only at wild\n"
	.string "POKéMON to catch them!$"

.global ViridianForest_Text_WeakenMonsBeforeCapture
ViridianForest_Text_WeakenMonsBeforeCapture::
	.string "TRAINER TIPS\p"
	.string "Weaken POKéMON before attempting\n"
	.string "capture!\p"
	.string "When healthy, they may escape!$"

.global ViridianForest_Text_LeavingViridianForest
ViridianForest_Text_LeavingViridianForest::
	.string "LEAVING VIRIDIAN FOREST\n"
	.string "PEWTER CITY AHEAD$"


.global Bosque_Verde_EventScript_Anthony
.global Bosque_Verde_EventScript_Anthony
Bosque_Verde_EventScript_Anthony::
goto ViridianForest_EventScript_Anthony

.global Bosque_Verde_EventScript_Charlie
.global Bosque_Verde_EventScript_Charlie
Bosque_Verde_EventScript_Charlie::
goto ViridianForest_EventScript_Charlie

.global Bosque_Verde_EventScript_Doug
.global Bosque_Verde_EventScript_Doug
Bosque_Verde_EventScript_Doug::
goto ViridianForest_EventScript_Doug

.global Bosque_Verde_EventScript_ExitSign
.global Bosque_Verde_EventScript_ExitSign
Bosque_Verde_EventScript_ExitSign::
goto ViridianForest_EventScript_ExitSign

.global Bosque_Verde_EventScript_ItemAntidote
.global Bosque_Verde_EventScript_ItemAntidote
Bosque_Verde_EventScript_ItemAntidote::
goto ViridianForest_EventScript_ItemAntidote

.global Bosque_Verde_EventScript_ItemPokeBall
.global Bosque_Verde_EventScript_ItemPokeBall
Bosque_Verde_EventScript_ItemPokeBall::
goto ViridianForest_EventScript_ItemPokeBall

.global Bosque_Verde_EventScript_ItemPotion
.global Bosque_Verde_EventScript_ItemPotion
Bosque_Verde_EventScript_ItemPotion::
goto ViridianForest_EventScript_ItemPotion

.global Bosque_Verde_EventScript_ItemPotion2
.global Bosque_Verde_EventScript_ItemPotion2
Bosque_Verde_EventScript_ItemPotion2::
goto ViridianForest_EventScript_ItemPotion2

.global Bosque_Verde_EventScript_Rick
.global Bosque_Verde_EventScript_Rick
Bosque_Verde_EventScript_Rick::
goto ViridianForest_EventScript_Rick

.global Bosque_Verde_EventScript_Sammy
.global Bosque_Verde_EventScript_Sammy
Bosque_Verde_EventScript_Sammy::
goto ViridianForest_EventScript_Sammy

.global Bosque_Verde_EventScript_TrainerTips1
.global Bosque_Verde_EventScript_TrainerTips1
Bosque_Verde_EventScript_TrainerTips1::
goto ViridianForest_EventScript_TrainerTips1

.global Bosque_Verde_EventScript_TrainerTips2
.global Bosque_Verde_EventScript_TrainerTips2
Bosque_Verde_EventScript_TrainerTips2::
goto ViridianForest_EventScript_TrainerTips2

.global Bosque_Verde_EventScript_TrainerTips3
.global Bosque_Verde_EventScript_TrainerTips3
Bosque_Verde_EventScript_TrainerTips3::
goto ViridianForest_EventScript_TrainerTips3

.global Bosque_Verde_EventScript_TrainerTips4
.global Bosque_Verde_EventScript_TrainerTips4
Bosque_Verde_EventScript_TrainerTips4::
goto ViridianForest_EventScript_TrainerTips4

.global Bosque_Verde_EventScript_TrainerTips5
.global Bosque_Verde_EventScript_TrainerTips5
Bosque_Verde_EventScript_TrainerTips5::
goto ViridianForest_EventScript_TrainerTips5

.global Bosque_Verde_EventScript_Boy
.global Bosque_Verde_EventScript_Boy
Bosque_Verde_EventScript_Boy::
goto ViridianForest_EventScript_Boy

.global Bosque_Verde_EventScript_Youngster
.global Bosque_Verde_EventScript_Youngster
Bosque_Verde_EventScript_Youngster::
goto ViridianForest_EventScript_Youngster
