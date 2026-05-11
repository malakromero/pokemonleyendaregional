.global Ciudad_Azafran_Copycats_Casa2F_MapScripts
Ciudad_Azafran_Copycats_Casa2F_MapScripts::
	.byte 0

.global Ciudad_Azafran_CopycatsCasa_2F_EventScript_Doduo
Ciudad_Azafran_CopycatsCasa_2F_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox Ciudad_Azafran_CopycatsCasa_2F_Text_Doduo
	waitmoncry
	release
	end

.global Ciudad_Azafran_CopycatsCasa_2F_EventScript_Doll
Ciudad_Azafran_CopycatsCasa_2F_EventScript_Doll::
	lock
	msgbox Ciudad_Azafran_CopycatsCasa_2F_Text_RareMonOnlyDoll
	release
	end

.global Ciudad_Azafran_CopycatsCasa_2F_EventScript_Copycat
Ciudad_Azafran_CopycatsCasa_2F_EventScript_Copycat::
	lock
	faceplayer
	checkitem ITEM_POKE_DOLL
	goto_if_eq VAR_RESULT, TRUE, EventScript_MimicTutor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, Ciudad_Azafran_CopycatsCasa_2F_EventScript_MimicPlayerMale
	call_if_eq VAR_RESULT, FEMALE, Ciudad_Azafran_CopycatsCasa_2F_EventScript_MimicPlayerFemale
	release
	end

.global Ciudad_Azafran_CopycatsCasa_2F_EventScript_MimicPlayerMale
Ciudad_Azafran_CopycatsCasa_2F_EventScript_MimicPlayerMale::
	msgbox Ciudad_Azafran_CopycatsCasa_2F_Text_MimickingFavoriteHobbyMale
	return

.global Ciudad_Azafran_CopycatsCasa_2F_EventScript_MimicPlayerFemale
Ciudad_Azafran_CopycatsCasa_2F_EventScript_MimicPlayerFemale::
	msgbox Ciudad_Azafran_CopycatsCasa_2F_Text_MimickingFavoriteHobbyFemale
	return

.global Ciudad_Azafran_CopycatsCasa_2F_EventScript_Computer
Ciudad_Azafran_CopycatsCasa_2F_EventScript_Computer::
	msgbox Ciudad_Azafran_CopycatsCasa_2F_Text_MySecrets, MSGBOX_SIGN
	end

.global Ciudad_Azafran_CopycatsCasa_2F_EventScript_Game
Ciudad_Azafran_CopycatsCasa_2F_EventScript_Game::
	msgbox Ciudad_Azafran_CopycatsCasa_2F_Text_MarioWearingABucket, MSGBOX_SIGN
	end

.global Ciudad_Azafran_CopycatsCasa_2F_Text_MimickingFavoriteHobbyMale
Ciudad_Azafran_CopycatsCasa_2F_Text_MimickingFavoriteHobbyMale::
	.string "{PLAYER}: Hi!\n"
	.string "Do you like POKéMON?\p"
	.string "{PLAYER}: Uh, no, I just asked you.\p"
	.string "{PLAYER}: Huh?\n"
	.string "You're strange!\p"
	.string "COPYCAT: Hmm? Quit mimicking?\n"
	.string "But, that's my favorite hobby!$"

.global Ciudad_Azafran_CopycatsCasa_2F_Text_MimickingFavoriteHobbyFemale
Ciudad_Azafran_CopycatsCasa_2F_Text_MimickingFavoriteHobbyFemale::
	.string "{PLAYER}: Hi.\n"
	.string "You must like POKéMON.\p"
	.string "{PLAYER}: No, not me.\n"
	.string "I asked you.\p"
	.string "{PLAYER}: Pardon?\n"
	.string "You're weird!\l"
	.string " \l"
	.string "COPYCAT: Hmm? Quit mimicking?\l"
	.string "But that's my favorite hobby!$"

.global Text_MimicTeach
Text_MimicTeach::
	.string "Oh wow!\n"
	.string "A POKé DOLL!\p"
	.string "For me?\n"
	.string "Thank you!\p"
	.string "You know what?\n"
	.string "I can teach the move MIMIC.$"

.global Text_MimicDeclined
Text_MimicDeclined::
	.string "Don't you like MIMIC?$"

.global Text_MimicWhichMon
Text_MimicWhichMon::
	.string "I really love MIMIC!\n"
	.string "Who's going to learn it?$"

.global Text_MimicTaughtMale
Text_MimicTaughtMale::
	.string "{PLAYER}: Hi!\n"
	.string "Thanks for earlier!\p"
	.string "{PLAYER}: Pardon?\p"
	.string "{PLAYER}: Is it that fun to mimic my\n"
	.string "every move?\p"
	.string "COPYCAT: You bet!\n"
	.string "It's a scream!$"

.global Text_MimicTaughtFemale
Text_MimicTaughtFemale::
	.string "{PLAYER}: Hi!\n"
	.string "Thanks for what you did for us.\p"
	.string "{PLAYER}: Pardon?\p"
	.string "{PLAYER}: Is it really that fun to\n"
	.string "copy what I say and do?\p"
	.string "COPYCAT: You bet!\n"
	.string "It's a scream!$"

.global Ciudad_Azafran_CopycatsCasa_2F_Text_Doduo
Ciudad_Azafran_CopycatsCasa_2F_Text_Doduo::
	.string "DODUO: Giiih!\p"
	.string "PRETTY MIRROR LOOK AT ME,\n"
	.string "SEE HOW PRETTY I CAN BE?$"

.global Ciudad_Azafran_CopycatsCasa_2F_Text_RareMonOnlyDoll
Ciudad_Azafran_CopycatsCasa_2F_Text_RareMonOnlyDoll::
	.string "This is a rare POKéMON!\n"
	.string "Huh? It's only a doll!$"

.global Ciudad_Azafran_CopycatsCasa_2F_Text_MarioWearingABucket
Ciudad_Azafran_CopycatsCasa_2F_Text_MarioWearingABucket::
	.string "A game with MARIO wearing a bucket\n"
	.string "on his head!$"

.global Ciudad_Azafran_CopycatsCasa_2F_Text_MySecrets
Ciudad_Azafran_CopycatsCasa_2F_Text_MySecrets::
	.string "…\p"
	.string "My Secrets!\p"
	.string "Skill: Mimicry!\n"
	.string "Hobby: Collecting dolls!\l"
	.string "Favorite POKéMON: CLEFAIRY!$"


.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Doduo
.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Doduo
Ciudad_Azafran_Copycats_Casa2F_EventScript_Doduo::
	goto Ciudad_Azafran_CopycatsCasa_2F_EventScript_Doduo

.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Doll
.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Doll
Ciudad_Azafran_Copycats_Casa2F_EventScript_Doll::
	goto Ciudad_Azafran_CopycatsCasa_2F_EventScript_Doll

.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Copycat
.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Copycat
Ciudad_Azafran_Copycats_Casa2F_EventScript_Copycat::
	goto Ciudad_Azafran_CopycatsCasa_2F_EventScript_Copycat

.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Computer
.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Computer
Ciudad_Azafran_Copycats_Casa2F_EventScript_Computer::
	goto Ciudad_Azafran_CopycatsCasa_2F_EventScript_Computer

.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Game
.global Ciudad_Azafran_Copycats_Casa2F_EventScript_Game
Ciudad_Azafran_Copycats_Casa2F_EventScript_Game::
	goto Ciudad_Azafran_CopycatsCasa_2F_EventScript_Game
