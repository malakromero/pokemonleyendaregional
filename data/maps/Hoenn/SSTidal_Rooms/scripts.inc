SSTidal_Rooms_MapScripts::
	.byte 0

SSTidal_Rooms_EventScript_SnatchGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_SNATCH, SSTidal_Rooms_EventScript_ExplainSnatch
	msgbox SSTidal_Rooms_Text_NotSuspiciousTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SNATCH
	msgbox SSTidal_Rooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidal_Rooms_EventScript_ExplainSnatch::
	msgbox SSTidal_Rooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidal_Rooms_EventScript_Bed::
	lockall
	msgbox SSTidal_Rooms_Text_TakeRestOnBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	call SSTidal_Rooms_EventScript_ProgessCruiseAfterBed
	releaseall
	end

SSTidal_Rooms_EventScript_Colton::
	trainerbattle_single TRAINER_COLTON, SSTidal_Rooms_Text_ColtonIntro, SSTidal_Rooms_Text_ColtonDefeat
	msgbox SSTidal_Rooms_Text_ColtonPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Rooms_EventScript_Micah::
	trainerbattle_single TRAINER_MICAH, SSTidal_Rooms_Text_MicahIntro, SSTidal_Rooms_Text_MicahDefeat
	msgbox SSTidal_Rooms_Text_MicahPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Rooms_EventScript_Thomas::
	trainerbattle_single TRAINER_THOMAS, SSTidal_Rooms_Text_ThomasIntro, SSTidal_Rooms_Text_ThomasDefeat
	msgbox SSTidal_Rooms_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Rooms_EventScript_Jed::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidal_Rooms_Text_JedIntro, SSTidal_Rooms_Text_JedDefeat, SSTidal_Rooms_Text_JedNotEnoughMons
	msgbox SSTidal_Rooms_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Rooms_EventScript_Lea::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidal_Rooms_Text_LeaIntro, SSTidal_Rooms_Text_LeaDefeat, SSTidal_Rooms_Text_LeaNotEnoughMons
	msgbox SSTidal_Rooms_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Rooms_EventScript_Garret::
	trainerbattle_single TRAINER_GARRET, SSTidal_Rooms_Text_GarretIntro, SSTidal_Rooms_Text_GarretDefeat
	msgbox SSTidal_Rooms_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Rooms_EventScript_Naomi::
	trainerbattle_single TRAINER_NAOMI, SSTidal_Rooms_Text_NaomiIntro, SSTidal_Rooms_Text_NaomiDefeat
	msgbox SSTidal_Rooms_Text_NaomiPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidal_Rooms_Text_TakeRestOnBed:
	.string "There's a bed…\n"
	.string "Let's take a rest.$"

SSTidal_Rooms_Text_ColtonIntro:
	.string "I often sail to LILYCOVE CITY.\p"
	.string "I enjoy attending CONTESTS,\n"
	.string "you see.$"

SSTidal_Rooms_Text_ColtonDefeat:
	.string "That was an enjoyable match!$"

SSTidal_Rooms_Text_ColtonPostBattle:
	.string "I get so excited imagining what kinds\n"
	.string "of POKéMON I'll get to see in the next\l"
	.string "CONTEST. The anticipation of it thrills!$"

SSTidal_Rooms_Text_MicahIntro:
	.string "Are your friends strong?$"

SSTidal_Rooms_Text_MicahDefeat:
	.string "Your friends are, indeed, strong.$"

SSTidal_Rooms_Text_MicahPostBattle:
	.string "Friends need not be human.\n"
	.string "For me, POKéMON are treasured friends!$"

SSTidal_Rooms_Text_ThomasIntro:
	.string "Child…\n"
	.string "Did you knock on the door?$"

SSTidal_Rooms_Text_ThomasDefeat:
	.string "A loss is to be accepted without haste\n"
	.string "or panic.$"

SSTidal_Rooms_Text_ThomasPostBattle:
	.string "To be never ruffled in any situation is\n"
	.string "the GENTLEMAN's code of conduct.$"

SSTidal_Rooms_Text_JedIntro:
	.string "JED: I feel a little shy about this, but…\n"
	.string "We'll show you our lovey-dovey power!$"

SSTidal_Rooms_Text_JedDefeat:
	.string "JED: Sigh…$"

SSTidal_Rooms_Text_JedPostBattle:
	.string "JED: It's the first time that our lovey-\n"
	.string "dovey power couldn't prevail!\l"
	.string "You must be an awesome TRAINER!$"

SSTidal_Rooms_Text_JedNotEnoughMons:
	.string "JED: You only have one POKéMON?\n"
	.string "Isn't that just too lonesome?$"

SSTidal_Rooms_Text_LeaIntro:
	.string "LEA: I feel a little silly, but…\n"
	.string "We'll show you our lovey-dovey power!$"

SSTidal_Rooms_Text_LeaDefeat:
	.string "LEA: Oh, boo!$"

SSTidal_Rooms_Text_LeaPostBattle:
	.string "LEA: I can't believe it!\n"
	.string "Our lovey-dovey power failed…\l"
	.string "You must be an awesome TRAINER!$"

SSTidal_Rooms_Text_LeaNotEnoughMons:
	.string "LEA: I wanted to battle…\n"
	.string "But you don't even have two POKéMON…$"

SSTidal_Rooms_Text_GarretIntro:
	.string "Ah, you've come just in time.\p"
	.string "I'm bored, you see.\n"
	.string "You may entertain me.$"

SSTidal_Rooms_Text_GarretDefeat:
	.string "…That will do.$"

SSTidal_Rooms_Text_GarretPostBattle:
	.string "Perhaps I shall get Father to acquire\n"
	.string "a yacht for me.\l"
	.string "A yacht for me and POKéMON!$"

SSTidal_Rooms_Text_NaomiIntro:
	.string "Oh, you're such an adorable TRAINER.\n"
	.string "Would you like to have tea?\l"
	.string "Or would you rather battle?$"

SSTidal_Rooms_Text_NaomiDefeat:
	.string "I see.\n"
	.string "You're the active sort.$"

SSTidal_Rooms_Text_NaomiPostBattle:
	.string "A world cruise on a luxury liner has its\n"
	.string "charms, I must say…\p"
	.string "But, I will admit there is an appealing\n"
	.string "side to touring HOENN by ferry.$"

SSTidal_Rooms_Text_NotSuspiciousTakeThis:
	.string "Uh… Hi! I… I'm not acting suspicious!\n"
	.string "Uh… You can have this! For free!\p"
	.string "It… Honestly, I didn't SNATCH it from\n"
	.string "someone! I'd never do such a thing!\l"
	.string "It's clean! You can use it!$"

SSTidal_Rooms_Text_ExplainSnatch:
	.string "SNATCH steals the beneficial effects\n"
	.string "of certain moves before they can be\l"
	.string "used by a foe or ally.$"

