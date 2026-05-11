Ruta_114Lanettes_Casa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_114Lanettes_Casa_OnTransition
	.byte 0

Ruta_114Lanettes_Casa_OnTransition:
	setflag FLAG_LANDMARK_LANETTES_HOUSE
	end

Ruta_114Lanettes_Casa_EventScript_Lanette::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DOLL_LANETTE, Ruta_114Lanettes_Casa_EventScript_OfferAdvice
	setflag FLAG_SYS_PC_LANETTE
	msgbox Ruta_114Lanettes_Casa_Text_EverythingClutteredKeepThis, MSGBOX_DEFAULT
	givedecoration DECOR_LOTAD_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_RECEIVED_DOLL_LANETTE
	release
	end

Ruta_114Lanettes_Casa_EventScript_OfferAdvice::
	msgbox Ruta_114Lanettes_Casa_Text_OrganizeYourBoxes, MSGBOX_DEFAULT
	release
	end

Ruta_114Lanettes_Casa_EventScript_Notebook::
	lockall
	msgbox Ruta_114Lanettes_Casa_Text_ResearchNotesPage1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Ruta_114Lanettes_Casa_EventScript_NotebookPage2
	msgbox Ruta_114Lanettes_Casa_Text_ClosedTheNotebook, MSGBOX_DEFAULT
	releaseall
	end

Ruta_114Lanettes_Casa_EventScript_NotebookPage2::
	msgbox Ruta_114Lanettes_Casa_Text_ResearchNotesPage2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Ruta_114Lanettes_Casa_EventScript_NotebookPage3
	releaseall
	end

Ruta_114Lanettes_Casa_EventScript_NotebookPage3::
	msgbox Ruta_114Lanettes_Casa_Text_ResearchNotesPage3, MSGBOX_DEFAULT
	return

Ruta_114Lanettes_Casa_EventScript_PC::
	msgbox Ruta_114Lanettes_Casa_Text_EmailFromBill, MSGBOX_SIGN
	end

Ruta_114Lanettes_Casa_Text_EverythingClutteredKeepThis:
	.string "LANETTE: Oh! {PLAYER}{KUN}!\p"
	.string "I'm sorry everything is so cluttered…\n"
	.string "When I get engrossed in research,\l"
	.string "things end up this way…\p"
	.string "This is embarrassing… Please keep\n"
	.string "this a secret in exchange for this.$"

Ruta_114Lanettes_Casa_Text_OrganizeYourBoxes:
	.string "May I offer advice about my POKéMON\n"
	.string "Storage System?\p"
	.string "You should organize your BOXES so you\n"
	.string "can tell which POKéMON are in them.$"

Ruta_114Lanettes_Casa_Text_ResearchNotesPage1:
	.string "It's LANETTE's research notes.\n"
	.string "There's information about BOXES.\p"
	.string "Design BOXES to hold 30 POKéMON each.\p"
	.string "Each TRAINER should be able to store\n"
	.string "420 POKéMON on the PC system.\p"
	.string "Keep reading?$"

Ruta_114Lanettes_Casa_Text_ResearchNotesPage2:
	.string "A marking system should be added to\n"
	.string "make POKéMON easier to organize.\p"
	.string "The name and wallpaper design of each\n"
	.string "BOX will be made changeable to please\l"
	.string "the stored POKéMON.\p"
	.string "Keep reading?$"

Ruta_114Lanettes_Casa_Text_ResearchNotesPage3:
	.string "When storing a POKéMON, it should be\n"
	.string "sent to the BOX inspected last.\p"
	.string "If that BOX is full, the received\n"
	.string "POKéMON is stored in the next BOX.\p"
	.string "In other words, when a BOX is examined,\n"
	.string "it is automatically selected as the BOX\l"
	.string "to which POKéMON are sent.$"

Ruta_114Lanettes_Casa_Text_ClosedTheNotebook:
	.string "{PLAYER} closed the notebook.$"

Ruta_114Lanettes_Casa_Text_EmailFromBill:
	.string "There's an e-mail from someone on\n"
	.string "the PC.\p"
	.string "“… … … … … … …\p"
	.string "“Your Storage System offers more\n"
	.string "convenience than mine.\p"
	.string "“It has a lot of user-friendly features\n"
	.string "that make it fun and useful, too.\p"
	.string "“It makes me proud that I played\n"
	.string "a part in its development.\p"
	.string "“Here's hoping that you'll continue\n"
	.string "research in Storage Systems.\p"
	.string "“From BILL\n"
	.string "… … … … … … … …”$"

