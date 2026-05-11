Radio_Tower1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Radio_Tower1F_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

Radio_Tower1F_MapScripts_MAP_SCRIPT_ON_TRANSITION:
	setflag FLAG_LANDMARK_RADIO_TOWER
	return


Radio_Tower1F_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_set FLAG_ROCKETS_IN_RADIO_TOWER, Radio_Tower1F_EventScript_Receptionist_2
	msgbox Radio_Tower1F_EventScript_Receptionist_Text_1
Radio_Tower1F_EventScript_Receptionist_1:
	release
	return

Radio_Tower1F_EventScript_Receptionist_2:
	msgbox Radio_Tower1F_EventScript_Receptionist_Text_0
	goto Radio_Tower1F_EventScript_Receptionist_1


Radio_Tower1F_EventScript_LuckyNumberMan::
	lock
	faceplayer
	dotimebasedevents
	compare VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	goto_if_ne Radio_Tower1F_EventScript_LuckyNumberMan_2
	goto_if_set FLAG_DAILY_PICKED_LOTO_TICKET, Radio_Tower1F_EventScript_LuckyNumberMan_3
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Radio_Tower1F_EventScript_LuckyNumberMan_7
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_11
Radio_Tower1F_EventScript_LuckyNumberMan_1:
	release
	return

Radio_Tower1F_EventScript_LuckyNumberMan_2:
	goto Radio_Tower1F_EventScript_LuckyNumberMan_GivePrizeFromEarlier
	goto Radio_Tower1F_EventScript_LuckyNumberMan_1

Radio_Tower1F_EventScript_LuckyNumberMan_3:
	goto Radio_Tower1F_EventScript_LuckyNumberMan_GameEnded
	goto Radio_Tower1F_EventScript_LuckyNumberMan_1

Radio_Tower1F_EventScript_LuckyNumberMan_7:
	setflag FLAG_DAILY_PICKED_LOTO_TICKET
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_1
	closemessage
	applymovement 5, Radio_Tower1F_Movement_LuckyNumberManToPC
	waitmovement 0
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_2
	closemessage
	playse SE_PC_ON
	waitse
	message Radio_Tower1F_EventScript_LuckyNumberMan_Text_3
	playfanfare MUS_RG_DEX_RATING
	waitfanfare
	special PickLotteryCornerTicket
	waitmessage
	closemessage
	playse SE_PC_OFF
	waitse
	applymovement 5, Radio_Tower1F_Movement_LuckyNumberManToPlayer
	waitmovement 0
	compare VAR_0x8004, 0
	goto_if_eq Radio_Tower1F_EventScript_LuckyNumberMan_10
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	compare VAR_0x8006, 0
	goto_if_eq Radio_Tower1F_EventScript_LuckyNumberMan_14
	compare VAR_0x8006, 1
	goto_if_eq Radio_Tower1F_EventScript_LuckyNumberMan_15
Radio_Tower1F_EventScript_LuckyNumberMan_13:
	bufferitemname 0, VAR_0x8005
	switch VAR_0x8004
	case 1, Radio_Tower1F_EventScript_LuckyNumberMan_20
	case 2, Radio_Tower1F_EventScript_LuckyNumberMan_21
	case 3, Radio_Tower1F_EventScript_LuckyNumberMan_22
	case 4, Radio_Tower1F_EventScript_LuckyNumberMan_23
Radio_Tower1F_EventScript_LuckyNumberMan_18:
	giveitem VAR_0x8005
	compare VAR_RESULT, 0
	goto_if_eq Radio_Tower1F_EventScript_LuckyNumberMan_24
	goto Radio_Tower1F_EventScript_LuckyNumberMan_GameEnded
	goto Radio_Tower1F_EventScript_LuckyNumberMan_1

Radio_Tower1F_EventScript_LuckyNumberMan_10:
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_4
	goto Radio_Tower1F_EventScript_LuckyNumberMan_1

Radio_Tower1F_EventScript_LuckyNumberMan_14:
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_5
	goto Radio_Tower1F_EventScript_LuckyNumberMan_13

Radio_Tower1F_EventScript_LuckyNumberMan_15:
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_6
	goto Radio_Tower1F_EventScript_LuckyNumberMan_13

Radio_Tower1F_EventScript_LuckyNumberMan_20:
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_7
	goto Radio_Tower1F_EventScript_LuckyNumberMan_18

Radio_Tower1F_EventScript_LuckyNumberMan_21:
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_8
	goto Radio_Tower1F_EventScript_LuckyNumberMan_18

Radio_Tower1F_EventScript_LuckyNumberMan_22:
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_9
	goto Radio_Tower1F_EventScript_LuckyNumberMan_18

Radio_Tower1F_EventScript_LuckyNumberMan_23:
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_Text_10
	goto Radio_Tower1F_EventScript_LuckyNumberMan_18

Radio_Tower1F_EventScript_LuckyNumberMan_24:
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	goto Radio_Tower1F_EventScript_LuckyNumberMan_NoRoomForPrize
	goto Radio_Tower1F_EventScript_LuckyNumberMan_1


Radio_Tower1F_Movement_LuckyNumberManToPC:
	walk_right
	face_up
	step_end

Radio_Tower1F_Movement_LuckyNumberManToPlayer:
	walk_left
	face_up
	step_end

Radio_Tower1F_EventScript_LuckyNumberMan_GivePrizeFromEarlier::
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_GivePrizeFromEarlier_Text_0
	giveitem VAR_POKELOT_PRIZE_ITEM
	compare VAR_RESULT, 0
	goto_if_eq Radio_Tower1F_EventScript_LuckyNumberMan_GivePrizeFromEarlier_1
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	goto Radio_Tower1F_EventScript_LuckyNumberMan_GameEnded
	return

Radio_Tower1F_EventScript_LuckyNumberMan_GivePrizeFromEarlier_1:
	goto Radio_Tower1F_EventScript_LuckyNumberMan_NoRoomForPrize
	return


Radio_Tower1F_EventScript_LuckyNumberMan_NoRoomForPrize::
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_NoRoomForPrize_Text_0
	release
	return


Radio_Tower1F_EventScript_LuckyNumberMan_GameEnded::
	msgbox Radio_Tower1F_EventScript_LuckyNumberMan_GameEnded_Text_0
	release
	return


Radio_Tower1F_EventScript_RadioCardWoman::
	lock
	faceplayer
	goto_if_set FLAG_SYS_HAS_RADIO_CARD, Radio_Tower1F_EventScript_RadioCardWoman_2
Radio_Tower1F_EventScript_RadioCardWoman_1:
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Radio_Tower1F_EventScript_RadioCardWoman_5
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_10
Radio_Tower1F_EventScript_RadioCardWoman_4:
	release
	return

Radio_Tower1F_EventScript_RadioCardWoman_2:
	goto Radio_Tower1F_EventScript_RadioCardWoman_EndQuiz
	goto Radio_Tower1F_EventScript_RadioCardWoman_1

Radio_Tower1F_EventScript_RadioCardWoman_5:
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Radio_Tower1F_EventScript_RadioCardWoman_9
Radio_Tower1F_EventScript_RadioCardWoman_8:
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_9
	goto Radio_Tower1F_EventScript_RadioCardWoman_4

Radio_Tower1F_EventScript_RadioCardWoman_9:
	playse SE_DING_DONG
	waitse
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_2, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Radio_Tower1F_EventScript_RadioCardWoman_11
	goto Radio_Tower1F_EventScript_RadioCardWoman_8

Radio_Tower1F_EventScript_RadioCardWoman_11:
	playse SE_DING_DONG
	waitse
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_3, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq Radio_Tower1F_EventScript_RadioCardWoman_13
	goto Radio_Tower1F_EventScript_RadioCardWoman_8

Radio_Tower1F_EventScript_RadioCardWoman_13:
	playse SE_DING_DONG
	waitse
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_4, MSGBOX_YESNO
	compare VAR_RESULT, 1
	goto_if_eq Radio_Tower1F_EventScript_RadioCardWoman_15
	goto Radio_Tower1F_EventScript_RadioCardWoman_8

Radio_Tower1F_EventScript_RadioCardWoman_15:
	playse SE_DING_DONG
	waitse
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_5, MSGBOX_YESNO
	compare VAR_RESULT, 0
	goto_if_eq Radio_Tower1F_EventScript_RadioCardWoman_17
	goto Radio_Tower1F_EventScript_RadioCardWoman_8

Radio_Tower1F_EventScript_RadioCardWoman_17:
	playse SE_DING_DONG
	waitse
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_6
	textcolor MSG_COLOR_BLACK
	playfanfare MUS_OBTAIN_ITEM
	setflag FLAG_SYS_HAS_RADIO_CARD
	message Radio_Tower1F_EventScript_RadioCardWoman_Text_7
	waitfanfare
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_Text_8
	textcolor MSG_COLOR_PREV
	goto Radio_Tower1F_EventScript_RadioCardWoman_EndQuiz
	goto Radio_Tower1F_EventScript_RadioCardWoman_8


Radio_Tower1F_EventScript_RadioCardWoman_EndQuiz::
	msgbox Radio_Tower1F_EventScript_RadioCardWoman_EndQuiz_Text_0
	release
	return


Radio_Tower1F_EventScript_MaryLoverBoy::
	msgbox Radio_Tower1F_EventScript_MaryLoverBoy_Text_0, MSGBOX_NPC
	return


Radio_Tower1F_EventScript_BenLoverGirl::
	msgbox Radio_Tower1F_EventScript_BenLoverGirl_Text_0, MSGBOX_NPC
	return


Radio_Tower1F_EventScript_GBPlayerMan::
	msgbox Radio_Tower1F_EventScript_GBPlayerMan_Text_0, MSGBOX_NPC
	return


Radio_Tower1F_EventScript_DirectorySign::
	msgbox Radio_Tower1F_EventScript_DirectorySign_Text_0, MSGBOX_SIGN
	return


Radio_Tower1F_EventScript_LuckyChannelSign::
	msgbox Radio_Tower1F_EventScript_LuckyChannelSign_Text_0, MSGBOX_SIGN
	return


Radio_Tower1F_EventScript_Receptionist_Text_0:
	.string "Hello. I'm sorry, but we're not\n"
	.string "offering any tours today.$"

Radio_Tower1F_EventScript_Receptionist_Text_1:
	.string "Welcome!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_0:
	.string "Hi, are you here for the LUCKY\n"
	.string "NUMBER SHOW?\p"
	.string "Want me to check the ID numbers\n"
	.string "of your POKéMON?\p"
	.string "If you get lucky, you win a prize.\n"
	.string "How about it?$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_1:
	.string "Today's ID number is {STR_VAR_1}.$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_2:
	.string "Let's see if you have a match.$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_3:
	.string "…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_4:
	.string "Nope, none of your ID numbers match.\n"
	.string "Please try again tomorrow!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_5:
	.string "Congratulations!\p"
	.string "The ID number of your team's\n"
	.string "{STR_VAR_1} matches today's\l"
	.string "LUCKY NUMBER!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_6:
	.string "Congratulations!\p"
	.string "The ID number of your PC-boxed\n"
	.string "{STR_VAR_1} matches today's\l"
	.string "LUCKY NUMBER!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_7:
	.string "Ooh, two digits matched.\p"
	.string "You've won the third prize,\n"
	.string "the {STR_VAR_1}!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_8:
	.string "Hey!\n"
	.string "You matched three digits!\p"
	.string "You've won the second prize,\n"
	.string "the {STR_VAR_1}!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_9:
	.string "Nice!\n"
	.string "Four digits matched up!\p"
	.string "You've won the first prize,\n"
	.string "the {STR_VAR_1}!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_10:
	.string "Wow! You have a perfect match\n"
	.string "of all five digits!\p"
	.string "We have a grand prize winner!\n"
	.string "You've won the {STR_VAR_1}!$"

Radio_Tower1F_EventScript_LuckyNumberMan_Text_11:
	.string "Please do visit again.$"

Radio_Tower1F_EventScript_LuckyNumberMan_GivePrizeFromEarlier_Text_0:
	.string "Ah, {PLAYER}!\n"
	.string "Yes, I've been expecting you.\p"
	.string "This is the prize we've been holding\n"
	.string "for you.$"

Radio_Tower1F_EventScript_LuckyNumberMan_NoRoomForPrize_Text_0:
	.string "You've got no room for your prize.\n"
	.string "Make room and come back right away!$"

Radio_Tower1F_EventScript_LuckyNumberMan_GameEnded_Text_0:
	.string "Please come back tomorrow for\n"
	.string "the next LUCKY NUMBER.$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_0:
	.string "We have a special quiz campaign\n"
	.string "going on right now.\p"
	.string "Answer five questions correctly\n"
	.string "to win a RADIO CARD.\p"
	.string "Slide it into your POKéGEAR to play\n"
	.string "the radio anytime, anywhere.\p"
	.string "Would you like to take the quiz?$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_1:
	.string "Question 1:\p"
	.string "Is there a POKéMON that appears\n"
	.string "only in the morning?$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_2:
	.string "Correct!\n"
	.string "Question 2:\p"
	.string "Is this statement correct?\n"
	.string "“You can't buy a BERRY at a MART.”$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_3:
	.string "Bull's-eye!\n"
	.string "Question 3:\p"
	.string "Does HM01 contain the move FLASH?$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_4:
	.string "So far so good!\n"
	.string "Question 4:\p"
	.string "Is FALKNER the VIOLET GYM LEADER\n"
	.string "who uses BIRD POKéMON?$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_5:
	.string "Wow! Right again!\n"
	.string "Here's the final question:\p"
	.string "Do GOLDENROD GAME CORNER's slots\n"
	.string "have CHARMANDER on their reels?$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_6:
	.string "Bingo! You got it!\n"
	.string "Congratulations!\p"
	.string "Here's your prize, a RADIO CARD!$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_7:
	.string "{PLAYER} received the RADIO CARD\n"
	.string "from the receptionist.$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_8:
	.string "{PLAYER}'s POKéGEAR can now double\n"
	.string "as a radio!$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_9:
	.string "Oh, dear.\n"
	.string "Sorry, but you got it wrong.\l"
	.string "Please try again!$"

Radio_Tower1F_EventScript_RadioCardWoman_Text_10:
	.string "Oh.\n"
	.string "I see.\p"
	.string "Please come back and see me if\n"
	.string "you change your mind.$"

Radio_Tower1F_EventScript_RadioCardWoman_EndQuiz_Text_0:
	.string "Please tune in to our radio shows.$"

Radio_Tower1F_EventScript_MaryLoverBoy_Text_0:
	.string "I love MARY, from POKéMON TALK.\p"
	.string "I only know what she sounds like,\n"
	.string "though.$"

Radio_Tower1F_EventScript_BenLoverGirl_Text_0:
	.string "BEN is a fabulous DJ.\n"
	.string "His sweet voice makes me melt!$"

Radio_Tower1F_EventScript_GBPlayerMan_Text_0:
	.string "The music here is fine, but I wish\n"
	.string "they played songs from the '90s.\p"
	.string "You know, they're giving away retro\n"
	.string "music players at POKéMON MARTS if\l"
	.string "you know the right password.\p"
	.string "Uh… I think it was something like\n"
	.string "“GAME BOY WAS BETTER”.\p"
	.string "Because it was!\n"
	.string "Get'n sync with me!$"

Radio_Tower1F_EventScript_DirectorySign_Text_0:
	.string "1F RECEPTION\n"
	.string "2F SALES\l"
	.string "3F PERSONNEL\l"
	.string "4F PRODUCTION\l"
	.string "5F DIRECTOR'S OFFICE$"

Radio_Tower1F_EventScript_LuckyChannelSign_Text_0:
	.string "LUCKY CHANNEL!\n"
	.string "Win with POKéMON ID numbers!\p"
	.string "Trade your POKéMON to collect\n"
	.string "different ID numbers!$"
