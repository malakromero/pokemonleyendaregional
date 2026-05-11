@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
Ciudad_Calagua_Contest_Hall_MapScripts::
	.byte 0

Ciudad_Calagua_Contest_Hall_EventScript_Boy1::
	msgbox Ciudad_Calagua_Contest_Hall_Text_TodayWonSmartnessContest, MSGBOX_NPC
	end

Ciudad_Calagua_Contest_Hall_EventScript_Boy2::
	msgbox Ciudad_Calagua_Contest_Hall_Text_EnteredBunchOfContests, MSGBOX_NPC
	end

Ciudad_Calagua_Contest_Hall_EventScript_Girl::
	msgbox Ciudad_Calagua_Contest_Hall_Text_ManWhoWonEarlierHadPokeblocks, MSGBOX_NPC
	end

Ciudad_Calagua_Contest_Hall_EventScript_Sailor::
	msgbox Ciudad_Calagua_Contest_Hall_Text_IsntThisPlaceHumongous, MSGBOX_NPC
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestMC::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_GiveItBestSmartAppeal, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestJudge::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_AreYouEnjoyingThisContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestant1::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_EnteredWrongContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestant2::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_RaisedMonToBeSmart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestant3::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_IfMonPullsSmartMoveNext, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestant4::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_DontAppreciateCuteLeechLife, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestAudience1::
	msgbox Ciudad_Calagua_Contest_Hall_Text_YoureBeautifulGrandpa, MSGBOX_SIGN
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestAudience2::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_AllSeemToUseDifferentMoves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestAudience3::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_PokemonSmarterThanTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartContestAudience4::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_StillLoveSmartnessContests, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestMC::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_AreYouEnteringBeautyContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestJudge::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_EveryPokemonPristineBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestant1::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_EyesWillBeGluedToMyBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestant2::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_OverdidGrooming, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestant3::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_JudgeWontSeeAuroraBeam, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestant4::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_PokemonLooksLikeYoungerMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestAudience1::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_WinBeautyContestMakesMeHappy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestAudience2::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_GanderAtAllThosePrettyPokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyContestAudience3::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_CantWinOnBeautyAlone, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestMC::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_InTheMiddleOfContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestJudge::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_SuchCharmingCuteAppeals, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestant1::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_MyAzurillWasDistracted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestant2::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_NeverWonBattleButContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestant3::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_PetalDanceIsMarvel, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestant4::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_MyMonAppealSoMuchCuter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestAudience1::
	lockall
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Calagua_Contest_Hall_Text_MyChildIsInContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 25
	msgbox Ciudad_Calagua_Contest_Hall_Text_ComeOnDear, MSGBOX_DEFAULT
	releaseall
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestAudience2::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_WantCuteMonOfMyOwn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteContestAudience3::
	lock
	faceplayer
	msgbox Ciudad_Calagua_Contest_Hall_Text_ThatGirlThereIsCutest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Ciudad_Calagua_Contest_Hall_EventScript_BeautyStageSign::
	msgbox Ciudad_Calagua_Contest_Hall_Text_BeautyContestStage, MSGBOX_SIGN
	end

Ciudad_Calagua_Contest_Hall_EventScript_CuteStageSign::
	msgbox Ciudad_Calagua_Contest_Hall_Text_CuteContestStage, MSGBOX_SIGN
	end

Ciudad_Calagua_Contest_Hall_EventScript_SmartStageSign::
	msgbox Ciudad_Calagua_Contest_Hall_Text_SmartContestStage, MSGBOX_SIGN
	end

Ciudad_Calagua_Contest_Hall_Text_TodayWonSmartnessContest:
	.string "This POKéMON won the BEAUTY CONTEST\n"
	.string "here before.\p"
	.string "Well, guess what? Today, I made it\n"
	.string "win a SMARTNESS CONTEST!\p"
	.string "My abilities scare even me…$"

Ciudad_Calagua_Contest_Hall_Text_EnteredBunchOfContests:
	.string "I've entered a bunch of CONTESTS,\n"
	.string "so I'm seeing how things work.\p"
	.string "If you're in a COOLNESS CONTEST,\n"
	.string "cool moves go over as appeals.\p"
	.string "But smart moves and cute moves\n"
	.string "don't go over well, for instance.$"

Ciudad_Calagua_Contest_Hall_Text_ManWhoWonEarlierHadPokeblocks:
	.string "That young man who won earlier had\n"
	.string "a whole bunch of different {POKEBLOCK}S.\p"
	.string "Can you win if you had that many\n"
	.string "of those things?$"

Ciudad_Calagua_Contest_Hall_Text_IsntThisPlaceHumongous:
	.string "Whoa, isn't this place humongous!\p"
	.string "The tension in the air… It's not\n"
	.string "like a CONTEST hall in the sticks.$"

Ciudad_Calagua_Contest_Hall_Text_GiveItBestSmartAppeal:
	.string "MC: Okay, SMART POKéMON and their\n"
	.string "TRAINERS, are you ready?!\p"
	.string "Give it your best showing!\n"
	.string "Let's appeal!$"

Ciudad_Calagua_Contest_Hall_Text_AreYouEnjoyingThisContest:
	.string "JUDGE: Are you enjoying this CONTEST?\p"
	.string "Come back with three friends, and\n"
	.string "all of you may enter a CONTEST!$"

Ciudad_Calagua_Contest_Hall_Text_EnteredWrongContest:
	.string "Ayayayay…\n"
	.string "I entered the wrong CONTEST.\p"
	.string "I entered this tough POKéMON in\n"
	.string "the SMARTNESS CONTEST…\p"
	.string "Come on, wow them with a smart-looking\n"
	.string "ROCK SMASH.$"

Ciudad_Calagua_Contest_Hall_Text_RaisedMonToBeSmart:
	.string "I've spent many a year, and all my\n"
	.string "wisdom besides, raising this POKéMON\l"
	.string "to be smart.\p"
	.string "It won't be easily bested by some\n"
	.string "young pup's POKéMON.\p"
	.string "My dear wife, are you seeing this?$"

Ciudad_Calagua_Contest_Hall_Text_IfMonPullsSmartMoveNext:
	.string "There it is!\p"
	.string "If my POKéMON pulls a smart move next,\n"
	.string "the audience's excitement will peak!$"

Ciudad_Calagua_Contest_Hall_Text_DontAppreciateCuteLeechLife:
	.string "Oh, dear, no!\p"
	.string "My darling ZUBAT's LEECH LIFE is so\n"
	.string "cute I kept using it over and over!\p"
	.string "But these mean people don't appreciate\n"
	.string "it at all!$"

Ciudad_Calagua_Contest_Hall_Text_YoureBeautifulGrandpa:
	.string "Kiyaaah! You're beautiful, Grandpa!$"

Ciudad_Calagua_Contest_Hall_Text_AllSeemToUseDifferentMoves:
	.string "Even when TRAINERS enter the same\n"
	.string "kind of POKéMON, they all seem to use\l"
	.string "different moves for appeals.\p"
	.string "It's just like the way people have\n"
	.string "different styles for battling.$"

Ciudad_Calagua_Contest_Hall_Text_PokemonSmarterThanTrainers:
	.string "I think the POKéMON look smarter\n"
	.string "than their TRAINERS. By a lot.$"

Ciudad_Calagua_Contest_Hall_Text_StillLoveSmartnessContests:
	.string "When all's said and done, I still love\n"
	.string "SMARTNESS CONTESTS.\p"
	.string "That intellectual green color…\n"
	.string "It's so… So… Cool.$"

Ciudad_Calagua_Contest_Hall_Text_AreYouEnteringBeautyContest:
	.string "MC: Are you entering the BEAUTY\n"
	.string "CONTEST, too? Good luck!$"

Ciudad_Calagua_Contest_Hall_Text_EveryPokemonPristineBeauty:
	.string "JUDGE: Ah, every POKéMON here is\n"
	.string "a model of pristine beauty!\p"
	.string "Why, I almost forgot to score them!$"

Ciudad_Calagua_Contest_Hall_Text_EyesWillBeGluedToMyBeauty:
	.string "A POKéMON this beautiful…\n"
	.string "There isn't another one like it.\p"
	.string "Everyone's eyes will be glued to\n"
	.string "my beauty.$"

Ciudad_Calagua_Contest_Hall_Text_OverdidGrooming:
	.string "Waaaah!\p"
	.string "I brushed and groomed my POKéMON\n"
	.string "carefully for this CONTEST…\p"
	.string "But I overdid it…\n"
	.string "My POKéMON's coat turned all scraggly…\p"
	.string "What should I do?$"

Ciudad_Calagua_Contest_Hall_Text_JudgeWontSeeAuroraBeam:
	.string "This AURORA BEAM is so dazzling,\n"
	.string "the JUDGE won't be able to see it.\p"
	.string "Uh, wait a second…\n"
	.string "That'll be meaningless, then!$"

Ciudad_Calagua_Contest_Hall_Text_PokemonLooksLikeYoungerMe:
	.string "This pretty POKéMON looks just like\n"
	.string "me when I was younger.\p"
	.string "Right when I said that, my husband\n"
	.string "spewed the coffee he was drinking.\p"
	.string "Did I say something funny?$"

Ciudad_Calagua_Contest_Hall_Text_WinBeautyContestMakesMeHappy:
	.string "You know, if I win at a BEAUTY\n"
	.string "CONTEST, sure it makes me\l"
	.string "happy. More than usual, anyway.$"

Ciudad_Calagua_Contest_Hall_Text_GanderAtAllThosePrettyPokemon:
	.string "Wahahahah!\p"
	.string "Will you take a gander at all those\n"
	.string "pretty POKéMON!\l"
	.string "I just love this sort of glitz!$"

Ciudad_Calagua_Contest_Hall_Text_CantWinOnBeautyAlone:
	.string "You can't always win on just beauty\n"
	.string "alone.\p"
	.string "You have to groom your POKéMON so\n"
	.string "it's nice and glossy like mine.$"

Ciudad_Calagua_Contest_Hall_Text_InTheMiddleOfContest:
	.string "MC: Uh-oh! Hello!\n"
	.string "We're in the middle of a CONTEST!\p"
	.string "Please enter at our registration\n"
	.string "counter and come out, okay?$"

Ciudad_Calagua_Contest_Hall_Text_SuchCharmingCuteAppeals:
	.string "JUDGE: Oh, such charming and cute\n"
	.string "appeals!\p"
	.string "Oh, my goodness! What a perfectly\n"
	.string "adorable WATER SPORT appeal!$"

Ciudad_Calagua_Contest_Hall_Text_MyAzurillWasDistracted:
	.string "Oh, no… My sweet AZURILL was\n"
	.string "distracted by another POKéMON.$"

Ciudad_Calagua_Contest_Hall_Text_NeverWonBattleButContest:
	.string "My POKéMON has never won in a battle,\n"
	.string "but put it in a CONTEST and look out!$"

Ciudad_Calagua_Contest_Hall_Text_PetalDanceIsMarvel:
	.string "My POKéMON's PETAL DANCE is a marvel\n"
	.string "of elegance.\p"
	.string "I won't let anyone disturb its\n"
	.string "performance.$"

Ciudad_Calagua_Contest_Hall_Text_MyMonAppealSoMuchCuter:
	.string "Everyone's POKéMON are very cute.\p"
	.string "However, if my POKéMON were to make\n"
	.string "a cute appeal…\p"
	.string "I'm sure that it would be so much \n"
	.string "cuter than the others.$"

Ciudad_Calagua_Contest_Hall_Text_MyChildIsInContest:
	.string "My child is in this CONTEST.$"

Ciudad_Calagua_Contest_Hall_Text_ComeOnDear:
	.string "Come on, dear. Go for it!\n"
	.string "Your POKéMON is the best!$"

Ciudad_Calagua_Contest_Hall_Text_ThatGirlThereIsCutest:
	.string "I think that girl over there is\n"
	.string "the cutest of the lot.\p"
	.string "What's that? They're judging\n"
	.string "POKéMON by their looks?$"

Ciudad_Calagua_Contest_Hall_Text_WantCuteMonOfMyOwn:
	.string "Ohh, seeing all these cute POKéMON,\n"
	.string "they make we want to get my own!\p"
	.string "I'm going to go catch some!$"

Ciudad_Calagua_Contest_Hall_Text_BeautyContestStage:
	.string "BEAUTY CONTEST STAGE\n"
	.string "BE ALLURED BY BEAUTIFUL POKéMON!$"

Ciudad_Calagua_Contest_Hall_Text_CuteContestStage:
	.string "CUTENESS CONTEST STAGE\n"
	.string "BE CHARMED BY CUTE POKéMON!$"

Ciudad_Calagua_Contest_Hall_Text_SmartContestStage:
	.string "SMARTNESS CONTEST STAGE\n"
	.string "BE IMPRESSED BY SMART POKéMON!$"

