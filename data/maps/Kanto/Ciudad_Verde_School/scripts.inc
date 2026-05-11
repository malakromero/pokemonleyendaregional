.global Ciudad_Verde_School_MapScripts
Ciudad_Verde_School_MapScripts::
	.byte 0

.global Ciudad_Verde_School_EventScript_Lass
Ciudad_Verde_School_EventScript_Lass::
	lock
	faceplayer
	msgbox Ciudad_Verde_School_Text_TryingToMemorizeNotes
	closemessage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

.global Ciudad_Verde_School_EventScript_Woman
Ciudad_Verde_School_EventScript_Woman::
	lock
	faceplayer
	msgbox Ciudad_Verde_School_Text_ReadBlackboardCarefully
	closemessage
	applymovement LOCALID_SCHOOL_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global Ciudad_Verde_School_EventScript_Notebook
Ciudad_Verde_School_EventScript_Notebook::
	lockall
	msgbox Ciudad_Verde_School_Text_NotebookFirstPage
	msgbox Ciudad_Verde_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Verde_School_EventScript_StopReadingNotebook
	msgbox Ciudad_Verde_School_Text_NotebookSecondPage
	msgbox Ciudad_Verde_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Verde_School_EventScript_StopReadingNotebook
	msgbox Ciudad_Verde_School_Text_NotebookThirdPage
	msgbox Ciudad_Verde_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Ciudad_Verde_School_EventScript_StopReadingNotebook
	msgbox Ciudad_Verde_School_Text_NotebookFourthPage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox Ciudad_Verde_School_Text_HeyDontLookAtMyNotes
	releaseall
	end

.global Ciudad_Verde_School_EventScript_StopReadingNotebook
Ciudad_Verde_School_EventScript_StopReadingNotebook::
	releaseall
	end

.global Ciudad_Verde_School_EventScript_Blackboard
Ciudad_Verde_School_EventScript_Blackboard::
	lockall
	msgbox Ciudad_Verde_School_Text_BlackboardListsStatusProblems
	goto Ciudad_Verde_School_EventScript_ChooseBlackboardTopic
	end

.global Ciudad_Verde_School_EventScript_ChooseBlackboardTopic
Ciudad_Verde_School_EventScript_ChooseBlackboardTopic::
	message Ciudad_Verde_School_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 7, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, Ciudad_Verde_School_EventScript_ReadSleep
	case 1, Ciudad_Verde_School_EventScript_ReadPoison
	case 2, Ciudad_Verde_School_EventScript_ReadParalysis
	case 3, Ciudad_Verde_School_EventScript_ReadBurn
	case 4, Ciudad_Verde_School_EventScript_ReadFreeze
	case 5, Ciudad_Verde_School_EventScript_ExitBlackboard
	case 127, Ciudad_Verde_School_EventScript_ExitBlackboard
	end

.global Ciudad_Verde_School_EventScript_ReadSleep
Ciudad_Verde_School_EventScript_ReadSleep::
	msgbox Ciudad_Verde_School_Text_ExplainSleep
	goto Ciudad_Verde_School_EventScript_ChooseBlackboardTopic
	end

.global Ciudad_Verde_School_EventScript_ReadBurn
Ciudad_Verde_School_EventScript_ReadBurn::
	msgbox Ciudad_Verde_School_Text_ExplainBurn
	goto Ciudad_Verde_School_EventScript_ChooseBlackboardTopic
	end

.global Ciudad_Verde_School_EventScript_ReadPoison
Ciudad_Verde_School_EventScript_ReadPoison::
	msgbox Ciudad_Verde_School_Text_ExplainPoison
	goto Ciudad_Verde_School_EventScript_ChooseBlackboardTopic
	end

.global Ciudad_Verde_School_EventScript_ReadFreeze
Ciudad_Verde_School_EventScript_ReadFreeze::
	msgbox Ciudad_Verde_School_Text_ExplainFreeze
	goto Ciudad_Verde_School_EventScript_ChooseBlackboardTopic
	end

.global Ciudad_Verde_School_EventScript_ReadParalysis
Ciudad_Verde_School_EventScript_ReadParalysis::
	msgbox Ciudad_Verde_School_Text_ExplainParalysis
	goto Ciudad_Verde_School_EventScript_ChooseBlackboardTopic
	end

.global Ciudad_Verde_School_EventScript_ExitBlackboard
Ciudad_Verde_School_EventScript_ExitBlackboard::
	releaseall
	end

.global Ciudad_Verde_School_Text_TryingToMemorizeNotes
Ciudad_Verde_School_Text_TryingToMemorizeNotes::
	.string "Whew! I'm trying to memorize all my\n"
	.string "notes.$"

.global Ciudad_Verde_School_Text_ReadBlackboardCarefully
Ciudad_Verde_School_Text_ReadBlackboardCarefully::
	.string "Okay!\p"
	.string "Be sure to read what's on the\n"
	.string "blackboard carefully!$"

.global Ciudad_Verde_School_Text_NotebookFirstPage
Ciudad_Verde_School_Text_NotebookFirstPage::
	.string "Let's check out the notebook.\p"
	.string "First page…\p"
	.string "POKé BALLS are used to catch\n"
	.string "POKéMON.\p"
	.string "Up to six POKéMON can be carried\n"
	.string "in your party.\p"
	.string "People who raise and battle\n"
	.string "with POKéMON are called TRAINERS.$"

.global Ciudad_Verde_School_Text_NotebookSecondPage
Ciudad_Verde_School_Text_NotebookSecondPage::
	.string "Second page…\p"
	.string "A healthy POKéMON may be hard to\n"
	.string "catch, so weaken it first.\p"
	.string "Poison, burn, or cause another\n"
	.string "status problem to weaken it.$"

.global Ciudad_Verde_School_Text_NotebookThirdPage
Ciudad_Verde_School_Text_NotebookThirdPage::
	.string "Third page…\p"
	.string "POKéMON TRAINERS seek others to\n"
	.string "engage in POKéMON battles.\p"
	.string "To TRAINERS, the taste of victory\n"
	.string "is sweet, indeed.\p"
	.string "Battles are constantly waged at\n"
	.string "POKéMON GYMS everywhere.$"

.global Ciudad_Verde_School_Text_NotebookFourthPage
Ciudad_Verde_School_Text_NotebookFourthPage::
	.string "Fourth page…\p"
	.string "The ultimate goal for all POKéMON\n"
	.string "TRAINERS is simple.\p"
	.string "It is to defeat the top eight\n"
	.string "POKéMON GYM LEADERS.\p"
	.string "Do so to earn the right to face…\p"
	.string "The ELITE FOUR of the POKéMON\n"
	.string "LEAGUE!$"

.global Ciudad_Verde_School_Text_TurnThePage
Ciudad_Verde_School_Text_TurnThePage::
	.string "Turn the page?$"

.global Ciudad_Verde_School_Text_HeyDontLookAtMyNotes
Ciudad_Verde_School_Text_HeyDontLookAtMyNotes::
	.string "GIRL: Hey!\n"
	.string "Don't look at my notes!$"

.global Ciudad_Verde_School_Text_BlackboardListsStatusProblems
Ciudad_Verde_School_Text_BlackboardListsStatusProblems::
	.string "The blackboard lists POKéMON\n"
	.string "STATUS problems during battles.$"

.global Ciudad_Verde_School_Text_ReadWhichTopic
Ciudad_Verde_School_Text_ReadWhichTopic::
	.string "Which topic do you want to read?$"

.global Ciudad_Verde_School_Text_ExplainSleep
Ciudad_Verde_School_Text_ExplainSleep::
	.string "A POKéMON can't attack if it's\n"
	.string "asleep.\p"
	.string "POKéMON will stay asleep even\n"
	.string "after battles.\p"
	.string "Use AWAKENING to awaken one\n"
	.string "from sleep.$"

.global Ciudad_Verde_School_Text_ExplainBurn
Ciudad_Verde_School_Text_ExplainBurn::
	.string "A burn reduces ATTACK power.\n"
	.string "It also causes ongoing HP loss.\p"
	.string "A burn remains after a battle.\n"
	.string "Use BURN HEAL to cure a burn.$"

.global Ciudad_Verde_School_Text_ExplainPoison
Ciudad_Verde_School_Text_ExplainPoison::
	.string "When poisoned, a POKéMON's health\n"
	.string "steadily drops.\p"
	.string "Poison lingers after battles.\n"
	.string "Use an ANTIDOTE to cure poison!$"

.global Ciudad_Verde_School_Text_ExplainFreeze
Ciudad_Verde_School_Text_ExplainFreeze::
	.string "A frozen POKéMON becomes\n"
	.string "helplessly immobile.\p"
	.string "It stays frozen even after the\n"
	.string "battle ends.\p"
	.string "Use ICE HEAL to thaw out the\n"
	.string "suffering POKéMON.$"

.global Ciudad_Verde_School_Text_ExplainParalysis
Ciudad_Verde_School_Text_ExplainParalysis::
	.string "Paralysis reduces SPEED and may\n"
	.string "prevent the POKéMON from moving.\p"
	.string "Paralysis remains after battles.\n"
	.string "Use PARLYZ HEAL for treatment.$"






