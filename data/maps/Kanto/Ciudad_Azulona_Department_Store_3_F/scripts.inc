.global Ciudad_Azulona_Department_Store_3_F_MapScripts
Ciudad_Azulona_Department_Store_3_F_MapScripts::
	.byte 0

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_CounterTutor
Ciudad_Azulona_DepartmentStore_3F_EventScript_CounterTutor::
	goto EventScript_CounterTutor
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid1
Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid1::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_OTStandsForOriginalTrainer, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid2
Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid2::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid3
Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid3::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_HaunterEvolvedOnTrade, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_LittleGirl
Ciudad_Azulona_DepartmentStore_3F_EventScript_LittleGirl::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID, MSGBOX_NPC
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_SuperNES
Ciudad_Azulona_DepartmentStore_3F_EventScript_SuperNES::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_ItsSuperNES, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_TV1
Ciudad_Azulona_DepartmentStore_3F_EventScript_TV1::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_AnRPG, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_TV2
Ciudad_Azulona_DepartmentStore_3F_EventScript_TV2::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_SportsGame, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_TV3
Ciudad_Azulona_DepartmentStore_3F_EventScript_TV3::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_PuzzleGame, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_TV4
Ciudad_Azulona_DepartmentStore_3F_EventScript_TV4::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_FightingGame, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_FloorSign
Ciudad_Azulona_DepartmentStore_3F_EventScript_FloorSign::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_TVGameShop, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_3F_EventScript_Poster
Ciudad_Azulona_DepartmentStore_3F_EventScript_Poster::
	msgbox Ciudad_Azulona_DepartmentStore_3F_Text_RedGreenBothArePokemon, MSGBOX_SIGN
	end

.global Ciudad_Azulona_DepartmentStore_3F_Text_OTStandsForOriginalTrainer
Ciudad_Azulona_DepartmentStore_3F_Text_OTStandsForOriginalTrainer::
	.string "Captured POKéMON are registered\n"
	.string "with an ID No. and the OT.\p"
	.string "OT stands for “Original TRAINER” -\n"
	.string "the TRAINER that caught it first.$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter
Ciudad_Azulona_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter::
	.string "All right!\p"
	.string "My buddy's going to trade me his\n"
	.string "KANGASKHAN for my HAUNTER!$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_HaunterEvolvedOnTrade
Ciudad_Azulona_DepartmentStore_3F_Text_HaunterEvolvedOnTrade::
	.string "Come on, HAUNTER!\p"
	.string "I love HAUNTER!\n"
	.string "I collect them!\p"
	.string "Huh?\p"
	.string "HAUNTER turned into a different\n"
	.string "POKéMON while being traded!$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID
Ciudad_Azulona_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID::
	.string "You can identify POKéMON you get\n"
	.string "in trades by their ID Numbers.$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_ItsSuperNES
Ciudad_Azulona_DepartmentStore_3F_Text_ItsSuperNES::
	.string "It's a Super NES.$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_AnRPG
Ciudad_Azulona_DepartmentStore_3F_Text_AnRPG::
	.string "An RPG!\n"
	.string "There's no time for that!$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_SportsGame
Ciudad_Azulona_DepartmentStore_3F_Text_SportsGame::
	.string "A sports game!\n"
	.string "Dad'll like that!$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_PuzzleGame
Ciudad_Azulona_DepartmentStore_3F_Text_PuzzleGame::
	.string "A puzzle game!\n"
	.string "Looks addictive!$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_FightingGame
Ciudad_Azulona_DepartmentStore_3F_Text_FightingGame::
	.string "A fighting game!\n"
	.string "Looks tough!$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_TVGameShop
Ciudad_Azulona_DepartmentStore_3F_Text_TVGameShop::
	.string "3F: TV GAME SHOP$"

.global Ciudad_Azulona_DepartmentStore_3F_Text_RedGreenBothArePokemon
Ciudad_Azulona_DepartmentStore_3F_Text_RedGreenBothArePokemon::
	.string "Red and Green!\n"
	.string "Both are POKéMON!$"

.global Text_CounterTeach
Text_CounterTeach::
	.string "Oh, hi!\n"
	.string "I finally finished POKéMON.\p"
	.string "Not done yet? How about I teach\n"
	.string "you a good move?\p"
	.string "The move I have in mind is\n"
	.string "COUNTER.\p"
	.string "Not like the one I'm leaning on,\n"
	.string "mind you!$"

.global Text_CounterDeclined
Text_CounterDeclined::
	.string "You're not interested? Come see\n"
	.string "me if you change your mind.$"

.global Text_CounterWhichMon
Text_CounterWhichMon::
	.string "Which POKéMON should I teach\n"
	.string "COUNTER to?$"

.global Text_CounterTaught
Text_CounterTaught::
	.string "Are you using that COUNTER move\n"
	.string "I taught your POKéMON?$"

.global Ciudad_Azulona_Department_Store_3_F_EventScript_CounterTutor
.global Ciudad_Azulona_Department_Store_3_F_EventScript_CounterTutor
Ciudad_Azulona_Department_Store_3_F_EventScript_CounterTutor::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_CounterTutor

.global Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid1
.global Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid1
Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid1::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid1

.global Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid2
.global Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid2
Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid2::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid2

.global Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid3
.global Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid3
Ciudad_Azulona_Department_Store_3_F_EventScript_GBAKid3::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_GBAKid3

.global Ciudad_Azulona_Department_Store_3_F_EventScript_LittleGirl
.global Ciudad_Azulona_Department_Store_3_F_EventScript_LittleGirl
Ciudad_Azulona_Department_Store_3_F_EventScript_LittleGirl::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_LittleGirl

.global Ciudad_Azulona_Department_Store_3_F_EventScript_FloorSign
.global Ciudad_Azulona_Department_Store_3_F_EventScript_FloorSign
Ciudad_Azulona_Department_Store_3_F_EventScript_FloorSign::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_FloorSign

.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV1
.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV1
Ciudad_Azulona_Department_Store_3_F_EventScript_TV1::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_TV1

.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV2
.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV2
Ciudad_Azulona_Department_Store_3_F_EventScript_TV2::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_TV2

.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV3
.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV3
Ciudad_Azulona_Department_Store_3_F_EventScript_TV3::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_TV3

.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV4
.global Ciudad_Azulona_Department_Store_3_F_EventScript_TV4
Ciudad_Azulona_Department_Store_3_F_EventScript_TV4::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_TV4

.global Ciudad_Azulona_Department_Store_3_F_EventScript_SuperNES
.global Ciudad_Azulona_Department_Store_3_F_EventScript_SuperNES
Ciudad_Azulona_Department_Store_3_F_EventScript_SuperNES::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_SuperNES

.global Ciudad_Azulona_Department_Store_3_F_EventScript_Poster
.global Ciudad_Azulona_Department_Store_3_F_EventScript_Poster
Ciudad_Azulona_Department_Store_3_F_EventScript_Poster::
	goto Ciudad_Azulona_DepartmentStore_3F_EventScript_Poster
