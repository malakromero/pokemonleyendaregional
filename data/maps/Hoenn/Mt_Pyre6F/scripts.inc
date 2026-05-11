Mt_Pyre6F_MapScripts::
	.byte 0

Mt_Pyre6F_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_1, Mt_Pyre6F_Text_ValerieIntro, Mt_Pyre6F_Text_ValerieDefeat, Mt_Pyre6F_EventScript_RegisterValerie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Mt_Pyre6F_EventScript_RematchValerie
	msgbox Mt_Pyre6F_Text_ValeriePostBattle, MSGBOX_DEFAULT
	release
	end

Mt_Pyre6F_EventScript_RegisterValerie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Mt_Pyre6F_Text_ValerieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VALERIE_1
	release
	end

Mt_Pyre6F_EventScript_RematchValerie::
	trainerbattle_rematch TRAINER_VALERIE_1, Mt_Pyre6F_Text_ValerieRematchIntro, Mt_Pyre6F_Text_ValerieRematchDefeat
	msgbox Mt_Pyre6F_Text_ValeriePostRematch, MSGBOX_AUTOCLOSE
	end

Mt_Pyre6F_EventScript_Cedric::
	trainerbattle_single TRAINER_CEDRIC, Mt_Pyre6F_Text_CedricIntro, Mt_Pyre6F_Text_CedricDefeat
	msgbox Mt_Pyre6F_Text_CedricPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Pyre6F_Text_ValerieIntro:
	.string "When I'm here…\n"
	.string "A curious power flows into me…$"

Mt_Pyre6F_Text_ValerieDefeat:
	.string "The power is ebbing away…$"

Mt_Pyre6F_Text_ValeriePostBattle:
	.string "Perhaps the power is from the spirits\n"
	.string "of POKéMON in fitful sleep here…$"

Mt_Pyre6F_Text_ValerieRegister:
	.string "Fufufu… I lost the match, but…\n"
	.string "I have this little ability…\p"
	.string "Without ever laying my hands on\n"
	.string "your POKéNAV… Hiyah!$"

Mt_Pyre6F_Text_ValerieRematchIntro:
	.string "Behind you…\n"
	.string "What is it…$"

Mt_Pyre6F_Text_ValerieRematchDefeat:
	.string "Something faded away…$"

Mt_Pyre6F_Text_ValeriePostRematch:
	.string "The POKéMON at rest here…\n"
	.string "Sometimes, they play…$"

Mt_Pyre6F_Text_CedricIntro:
	.string "Have you lost your bearings?\n"
	.string "Have no fear for I am here!$"

Mt_Pyre6F_Text_CedricDefeat:
	.string "Weren't you lost?$"

Mt_Pyre6F_Text_CedricPostBattle:
	.string "I had this feeling that a lost TRAINER\n"
	.string "would be panicked and easy to beat.\p"
	.string "It's dirty and I won't try it again…$"

