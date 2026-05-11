.global SSAnne_Captains_Office_MapScripts
SSAnne_Captains_Office_MapScripts::
	.byte 0

.global SSAnne_CaptainsOffice_EventScript_Captain
SSAnne_CaptainsOffice_EventScript_Captain::
	lock
	goto_if_set FLAG_GOT_HM01, SSAnne_CaptainsOffice_EventScript_AlreadyGotCut
	msgbox SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick
	textcolor NPC_TEXT_COLOR_NEUTRAL
	message SSAnne_CaptainsOffice_Text_RubbedCaptainsBack
	waitmessage
	playfanfare MUS_HEAL
	waitfanfare
	call EventScript_RestorePrevTextColor
	delay 50
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_ThankYouHaveHMForCut
	giveitem_msg SSAnne_CaptainsOffice_Text_ObtainedHM01FromCaptain, ITEM_HM01, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox SSAnne_CaptainsOffice_Text_ExplainCut
	setflag FLAG_GOT_HM01
	setvar VAR_MAP_SCENE_CARMIN_CIUDAD, 1
	release
	end

@ Unused
.global SSAnne_CaptainsOffice_EventScript_NoRoomForCut
SSAnne_CaptainsOffice_EventScript_NoRoomForCut::
	msgbox SSAnne_CaptainsOffice_Text_YouHaveNoRoomForThis
	closemessage
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

.global SSAnne_CaptainsOffice_EventScript_AlreadyGotCut
SSAnne_CaptainsOffice_EventScript_AlreadyGotCut::
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_SSAnneWillSetSailSoon
	release
	end

.global SSAnne_CaptainsOffice_EventScript_TrashCan
SSAnne_CaptainsOffice_EventScript_TrashCan::
	msgbox SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked, MSGBOX_SIGN
	end

.global SSAnne_CaptainsOffice_EventScript_Book
SSAnne_CaptainsOffice_EventScript_Book::
	msgbox SSAnne_CaptainsOffice_Text_HowToConquerSeasickness, MSGBOX_SIGN
	end

.global SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick
SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick::
	.string "CAPTAIN: Ooargh…\n"
	.string "I feel hideous…\l"
	.string "Urrp! Seasick…$"

.global SSAnne_CaptainsOffice_Text_RubbedCaptainsBack
SSAnne_CaptainsOffice_Text_RubbedCaptainsBack::
	.string "{PLAYER} rubbed the CAPTAIN's\n"
	.string "back!\p"
	.string "Rub-rub…\n"
	.string "Rub-rub…$"

.global SSAnne_CaptainsOffice_Text_ThankYouHaveHMForCut
SSAnne_CaptainsOffice_Text_ThankYouHaveHMForCut::
	.string "CAPTAIN: Whew! Thank you!\n"
	.string "I'm feeling much better now.\p"
	.string "You want to see my hidden CUT\n"
	.string "technique?\p"
	.string "I could show you my prized CUT\n"
	.string "technique if I weren't so ill…\p"
	.string "I know! You can have this!\n"
	.string "This HIDDEN MACHINE!\p"
	.string "Teach CUT to your POKéMON, and\n"
	.string "you can see it CUT anytime!$"

.global SSAnne_CaptainsOffice_Text_ObtainedHM01FromCaptain
SSAnne_CaptainsOffice_Text_ObtainedHM01FromCaptain::
	.string "{PLAYER} obtained HM01\n"
	.string "from the CAPTAIN!$"

.global SSAnne_CaptainsOffice_Text_ExplainCut
SSAnne_CaptainsOffice_Text_ExplainCut::
	.string "Using CUT, you can chop down\n"
	.string "small trees.\p"
	.string "Why not try it with the trees\n"
	.string "around VERMILION CITY?$"

.global SSAnne_CaptainsOffice_Text_SSAnneWillSetSailSoon
SSAnne_CaptainsOffice_Text_SSAnneWillSetSailSoon::
	.string "CAPTAIN: …Whew!\p"
	.string "Now that I'm not sick anymore,\n"
	.string "I guess it's time.\p"
	.string "The S.S. ANNE will set sail soon!\p"
	.string "Farewell, until our return to\n"
	.string "VERMILION CITY!$"

.global SSAnne_CaptainsOffice_Text_YouHaveNoRoomForThis
SSAnne_CaptainsOffice_Text_YouHaveNoRoomForThis::
	.string "Oh, no!\n"
	.string "You have no room for this!$"

.global SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked
SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked::
	.string "Yuck!\n"
	.string "Shouldn't have looked!$"

.global SSAnne_CaptainsOffice_Text_HowToConquerSeasickness
SSAnne_CaptainsOffice_Text_HowToConquerSeasickness::
	.string "How to Conquer Seasickness…\n"
	.string "The CAPTAIN's reading this!$"


.global SSAnne_Captains_Office_EventScript_Book
.global SSAnne_Captains_Office_EventScript_Book
SSAnne_Captains_Office_EventScript_Book::
goto SSAnne_CaptainsOffice_EventScript_Book

.global SSAnne_Captains_Office_EventScript_Captain
.global SSAnne_Captains_Office_EventScript_Captain
SSAnne_Captains_Office_EventScript_Captain::
goto SSAnne_CaptainsOffice_EventScript_Captain

.global SSAnne_Captains_Office_EventScript_TrashCan
.global SSAnne_Captains_Office_EventScript_TrashCan
SSAnne_Captains_Office_EventScript_TrashCan::
goto SSAnne_CaptainsOffice_EventScript_TrashCan
