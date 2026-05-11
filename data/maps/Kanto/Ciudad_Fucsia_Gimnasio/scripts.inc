.global Ciudad_Fucsia_Gimnasio_MapScripts
Ciudad_Fucsia_Gimnasio_MapScripts::
	.byte 0

.global FuchsiaCity_Gimnasio_EventScript_Koga
FuchsiaCity_Gimnasio_EventScript_Koga::
	famechecker FAMECHECKER_KOGA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_KOGA, FuchsiaCity_Gimnasio_Text_KogaIntro, FuchsiaCity_Gimnasio_Text_KogaDefeat, FuchsiaCity_Gimnasio_EventScript_DefeatedKoga, NO_MUSIC
	goto_if_unset FLAG_GOT_TM06_FROM_KOGA, FuchsiaCity_Gimnasio_EventScript_GiveTM06
	msgbox FuchsiaCity_Gimnasio_Text_KogaPostBattle
	release
	end

.global FuchsiaCity_Gimnasio_EventScript_DefeatedKoga
FuchsiaCity_Gimnasio_EventScript_DefeatedKoga::
	famechecker FAMECHECKER_KOGA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL
	setflag FLAG_DEFEATED_KOGA
	setflag FLAG_BADGE05_GET
	set_gym_trainers_frlg 5
	goto FuchsiaCity_Gimnasio_EventScript_GiveTM06
	end

.global FuchsiaCity_Gimnasio_EventScript_GiveTM06
FuchsiaCity_Gimnasio_EventScript_GiveTM06::
	msgbox FuchsiaCity_Gimnasio_Text_KogaExplainSoulBadge
	checkitemspace ITEM_TM06
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_Gimnasio_EventScript_NoRoomForTM06
	giveitem_msg FuchsiaCity_Gimnasio_Text_ReceivedTM06FromKoga, ITEM_TM06
	setflag FLAG_GOT_TM06_FROM_KOGA
	msgbox FuchsiaCity_Gimnasio_Text_KogaExplainTM06
	release
	end

.global FuchsiaCity_Gimnasio_EventScript_NoRoomForTM06
FuchsiaCity_Gimnasio_EventScript_NoRoomForTM06::
	msgbox FuchsiaCity_Gimnasio_Text_MakeSpaceForThis
	release
	end

.global FuchsiaCity_Gimnasio_EventScript_Phil
FuchsiaCity_Gimnasio_EventScript_Phil::
	trainerbattle_single TRAINER_TAMER_PHIL, FuchsiaCity_Gimnasio_Text_PhilIntro, FuchsiaCity_Gimnasio_Text_PhilDefeat
	msgbox FuchsiaCity_Gimnasio_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

.global FuchsiaCity_Gimnasio_EventScript_Edgar
FuchsiaCity_Gimnasio_EventScript_Edgar::
	trainerbattle_single TRAINER_TAMER_EDGAR, FuchsiaCity_Gimnasio_Text_EdgarIntro, FuchsiaCity_Gimnasio_Text_EdgarDefeat
	msgbox FuchsiaCity_Gimnasio_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

.global FuchsiaCity_Gimnasio_EventScript_Kirk
FuchsiaCity_Gimnasio_EventScript_Kirk::
	trainerbattle_single TRAINER_JUGGLER_KIRK, FuchsiaCity_Gimnasio_Text_KirkIntro, FuchsiaCity_Gimnasio_Text_KirkDefeat
	famechecker FAMECHECKER_KOGA, 2
	msgbox FuchsiaCity_Gimnasio_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

.global FuchsiaCity_Gimnasio_EventScript_Shawn
FuchsiaCity_Gimnasio_EventScript_Shawn::
	trainerbattle_single TRAINER_JUGGLER_SHAWN, FuchsiaCity_Gimnasio_Text_ShawnIntro, FuchsiaCity_Gimnasio_Text_ShawnDefeat
	msgbox FuchsiaCity_Gimnasio_Text_ShawnPostBattle, MSGBOX_AUTOCLOSE
	end

.global FuchsiaCity_Gimnasio_EventScript_Kayden
FuchsiaCity_Gimnasio_EventScript_Kayden::
	trainerbattle_single TRAINER_JUGGLER_KAYDEN, FuchsiaCity_Gimnasio_Text_KaydenIntro, FuchsiaCity_Gimnasio_Text_KaydenDefeat
	msgbox FuchsiaCity_Gimnasio_Text_KaydenPostBattle, MSGBOX_AUTOCLOSE
	end

.global FuchsiaCity_Gimnasio_EventScript_Nate
FuchsiaCity_Gimnasio_EventScript_Nate::
	trainerbattle_single TRAINER_JUGGLER_NATE, FuchsiaCity_Gimnasio_Text_NateIntro, FuchsiaCity_Gimnasio_Text_NateDefeat
	msgbox FuchsiaCity_Gimnasio_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

.global FuchsiaCity_Gimnasio_EventScript_GimnasioGuy
FuchsiaCity_Gimnasio_EventScript_GimnasioGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_KOGA, FuchsiaCity_Gimnasio_EventScript_GimnasioGuyPostVictory
	msgbox FuchsiaCity_Gimnasio_Text_GimnasioGuyAdvice
	release
	end

.global FuchsiaCity_Gimnasio_EventScript_GimnasioGuyPostVictory
FuchsiaCity_Gimnasio_EventScript_GimnasioGuyPostVictory::
	msgbox FuchsiaCity_Gimnasio_Text_GimnasioGuyPostVictory
	release
	end

.global FuchsiaCity_Gimnasio_EventScript_GimnasioStatue
FuchsiaCity_Gimnasio_EventScript_GimnasioStatue::
	lockall
	goto_if_set FLAG_BADGE05_GET, FuchsiaCity_Gimnasio_EventScript_GimnasioStatuePostVictory
	msgbox FuchsiaCity_Gimnasio_Text_GimnasioStatue
	releaseall
	end

.global FuchsiaCity_Gimnasio_EventScript_GimnasioStatuePostVictory
FuchsiaCity_Gimnasio_EventScript_GimnasioStatuePostVictory::
	msgbox FuchsiaCity_Gimnasio_Text_GimnasioStatuePlayerWon
	releaseall
	end

.global FuchsiaCity_Gimnasio_Text_KogaIntro
FuchsiaCity_Gimnasio_Text_KogaIntro::
	.string "KOGA: Fwahahaha!\p"
	.string "A mere child like you dares to\n"
	.string "challenge me?\p"
	.string "The very idea makes me shiver\n"
	.string "with mirth!\p"
	.string "Very well, I shall show you true\n"
	.string "terror as a ninja master.\p"
	.string "Poison brings steady doom.\n"
	.string "Sleep renders foes helpless.\p"
	.string "Despair to the creeping horror of\n"
	.string "POISON-type POKéMON!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

.global FuchsiaCity_Gimnasio_Text_KogaDefeat
FuchsiaCity_Gimnasio_Text_KogaDefeat::
	.string "Humph!\n"
	.string "You have proven your worth!\p"
	.string "Here!\n"
	.string "Take the SOULBADGE!$"

.global FuchsiaCity_Gimnasio_Text_KogaPostBattle
FuchsiaCity_Gimnasio_Text_KogaPostBattle::
	.string "When afflicted by TOXIC, a POKéMON\n"
	.string "suffers more and more.\p"
	.string "It suffers worsening damage as the\n"
	.string "battle wears on!\p"
	.string "It will surely terrorize foes!$"

.global FuchsiaCity_Gimnasio_Text_KogaExplainSoulBadge
FuchsiaCity_Gimnasio_Text_KogaExplainSoulBadge::
	.string "Now that you have the SOULBADGE,\n"
	.string "the DEFENSE of your POKéMON rises.\p"
	.string "It also lets you SURF outside of\n"
	.string "battle.\p"
	.string "Ah!\n"
	.string "Take this, too!$"

.global FuchsiaCity_Gimnasio_Text_ReceivedTM06FromKoga
FuchsiaCity_Gimnasio_Text_ReceivedTM06FromKoga::
	.string "{PLAYER} received TM06\n"
	.string "from KOGA.$"

.global FuchsiaCity_Gimnasio_Text_KogaExplainTM06
FuchsiaCity_Gimnasio_Text_KogaExplainTM06::
	.string "Sealed within that TM06 lies\n"
	.string "TOXIC!\p"
	.string "It is a secret technique dating\n"
	.string "back some four hundred years.$"

.global FuchsiaCity_Gimnasio_Text_MakeSpaceForThis
FuchsiaCity_Gimnasio_Text_MakeSpaceForThis::
	.string "Make space for this, child!$"

.global FuchsiaCity_Gimnasio_Text_KaydenIntro
FuchsiaCity_Gimnasio_Text_KaydenIntro::
	.string "Strength isn't the key for POKéMON.\n"
	.string "Do you understand this?\p"
	.string "POKéMON is about strategy!\p"
	.string "I'll show you how strategy can\n"
	.string "beat brute strength.$"

.global FuchsiaCity_Gimnasio_Text_KaydenDefeat
FuchsiaCity_Gimnasio_Text_KaydenDefeat::
	.string "What?\n"
	.string "Extraordinary!$"

.global FuchsiaCity_Gimnasio_Text_KaydenPostBattle
FuchsiaCity_Gimnasio_Text_KaydenPostBattle::
	.string "So, you mix brawn with brains?\n"
	.string "Good strategy!\p"
	.string "That's remarkable for a child\n"
	.string "TRAINER.$"

.global FuchsiaCity_Gimnasio_Text_KirkIntro
FuchsiaCity_Gimnasio_Text_KirkIntro::
	.string "I was a magician once upon a time.\p"
	.string "But I dreamt of becoming a ninja,\n"
	.string "so I joined this GYM.$"

.global FuchsiaCity_Gimnasio_Text_KirkDefeat
FuchsiaCity_Gimnasio_Text_KirkDefeat::
	.string "I'm done for!$"

.global FuchsiaCity_Gimnasio_Text_KirkPostBattle
FuchsiaCity_Gimnasio_Text_KirkPostBattle::
	.string "Even though I've lost, I will keep\n"
	.string "training according to the teachings\l"
	.string "of KOGA, my ninja master.$"

.global FuchsiaCity_Gimnasio_Text_NateIntro
FuchsiaCity_Gimnasio_Text_NateIntro::
	.string "Let's see you beat my special\n"
	.string "techniques!$"

.global FuchsiaCity_Gimnasio_Text_NateDefeat
FuchsiaCity_Gimnasio_Text_NateDefeat::
	.string "You had me fooled!$"

.global FuchsiaCity_Gimnasio_Text_NatePostBattle
FuchsiaCity_Gimnasio_Text_NatePostBattle::
	.string "I like poison and sleep techniques,\n"
	.string "as they linger after battle!$"

.global FuchsiaCity_Gimnasio_Text_PhilIntro
FuchsiaCity_Gimnasio_Text_PhilIntro::
	.string "Stop right there!\p"
	.string "The famed invisible walls of\n"
	.string "FUCHSIA GYM have you frustrated?$"

.global FuchsiaCity_Gimnasio_Text_PhilDefeat
FuchsiaCity_Gimnasio_Text_PhilDefeat::
	.string "Whoa!\n"
	.string "You've got it!$"

.global FuchsiaCity_Gimnasio_Text_PhilPostBattle
FuchsiaCity_Gimnasio_Text_PhilPostBattle::
	.string "You impressed me!\n"
	.string "Here's a hint!\p"
	.string "Look very closely for gaps in the\n"
	.string "invisible walls!$"

.global FuchsiaCity_Gimnasio_Text_EdgarIntro
FuchsiaCity_Gimnasio_Text_EdgarIntro::
	.string "I also study the way of the ninja\n"
	.string "with Master KOGA!\p"
	.string "Ninja have a long history of using\n"
	.string "animals!$"

.global FuchsiaCity_Gimnasio_Text_EdgarDefeat
FuchsiaCity_Gimnasio_Text_EdgarDefeat::
	.string "Awoo!$"

.global FuchsiaCity_Gimnasio_Text_EdgarPostBattle
FuchsiaCity_Gimnasio_Text_EdgarPostBattle::
	.string "I still have much to learn.$"

.global FuchsiaCity_Gimnasio_Text_ShawnIntro
FuchsiaCity_Gimnasio_Text_ShawnIntro::
	.string "Master KOGA comes from a long line\n"
	.string "of ninjas.\p"
	.string "What did you descend from?$"

.global FuchsiaCity_Gimnasio_Text_ShawnDefeat
FuchsiaCity_Gimnasio_Text_ShawnDefeat::
	.string "You're more skilled than I'd\n"
	.string "thought!$"

.global FuchsiaCity_Gimnasio_Text_ShawnPostBattle
FuchsiaCity_Gimnasio_Text_ShawnPostBattle::
	.string "Where there is light, there is\n"
	.string "shadow!\p"
	.string "Light and shadow!\n"
	.string "Which do you choose?$"

.global FuchsiaCity_Gimnasio_Text_GimnasioGuyAdvice
FuchsiaCity_Gimnasio_Text_GimnasioGuyAdvice::
	.string "Yo!\n"
	.string "Champ in the making!\p"
	.string "FUCHSIA GYM is a tricked-up place.\n"
	.string "It's riddled with invisible walls!\p"
	.string "KOGA might appear close, but he's\n"
	.string "blocked off.\p"
	.string "You have to find gaps in the walls\n"
	.string "to reach him.$"

.global FuchsiaCity_Gimnasio_Text_GimnasioGuyPostVictory
FuchsiaCity_Gimnasio_Text_GimnasioGuyPostVictory::
	.string "It's amazing how ninja can terrify,\n"
	.string "even now!$"

.global FuchsiaCity_Gimnasio_Text_GimnasioStatue
FuchsiaCity_Gimnasio_Text_GimnasioStatue::
	.string "FUCHSIA POKéMON GYM\n"
	.string "LEADER: KOGA\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}$"

.global FuchsiaCity_Gimnasio_Text_GimnasioStatuePlayerWon
FuchsiaCity_Gimnasio_Text_GimnasioStatuePlayerWon::
	.string "FUCHSIA POKéMON GYM\n"
	.string "LEADER: KOGA\p"
	.string "WINNING TRAINERS:\n"
	.string "{RIVAL}, {PLAYER}$"


.global Ciudad_Fucsia_Gimnasio_EventScript_Edgar
.global Ciudad_Fucsia_Gimnasio_EventScript_Edgar
Ciudad_Fucsia_Gimnasio_EventScript_Edgar::
goto FuchsiaCity_Gimnasio_EventScript_Edgar

.global Ciudad_Fucsia_Gimnasio_EventScript_GymGuy
.global Ciudad_Fucsia_Gimnasio_EventScript_GymGuy
Ciudad_Fucsia_Gimnasio_EventScript_GymGuy::
goto FuchsiaCity_Gimnasio_EventScript_GimnasioGuy

.global Ciudad_Fucsia_Gimnasio_EventScript_GymStatue
.global Ciudad_Fucsia_Gimnasio_EventScript_GymStatue
Ciudad_Fucsia_Gimnasio_EventScript_GymStatue::
goto FuchsiaCity_Gimnasio_EventScript_GimnasioStatue

.global Ciudad_Fucsia_Gimnasio_EventScript_Kayden
.global Ciudad_Fucsia_Gimnasio_EventScript_Kayden
Ciudad_Fucsia_Gimnasio_EventScript_Kayden::
goto FuchsiaCity_Gimnasio_EventScript_Kayden

.global Ciudad_Fucsia_Gimnasio_EventScript_Kirk
.global Ciudad_Fucsia_Gimnasio_EventScript_Kirk
Ciudad_Fucsia_Gimnasio_EventScript_Kirk::
goto FuchsiaCity_Gimnasio_EventScript_Kirk

.global Ciudad_Fucsia_Gimnasio_EventScript_Koga
.global Ciudad_Fucsia_Gimnasio_EventScript_Koga
Ciudad_Fucsia_Gimnasio_EventScript_Koga::
goto FuchsiaCity_Gimnasio_EventScript_Koga

.global Ciudad_Fucsia_Gimnasio_EventScript_Nate
.global Ciudad_Fucsia_Gimnasio_EventScript_Nate
Ciudad_Fucsia_Gimnasio_EventScript_Nate::
goto FuchsiaCity_Gimnasio_EventScript_Nate

.global Ciudad_Fucsia_Gimnasio_EventScript_Phil
.global Ciudad_Fucsia_Gimnasio_EventScript_Phil
Ciudad_Fucsia_Gimnasio_EventScript_Phil::
goto FuchsiaCity_Gimnasio_EventScript_Phil

.global Ciudad_Fucsia_Gimnasio_EventScript_Shawn
.global Ciudad_Fucsia_Gimnasio_EventScript_Shawn
Ciudad_Fucsia_Gimnasio_EventScript_Shawn::
goto FuchsiaCity_Gimnasio_EventScript_Shawn
