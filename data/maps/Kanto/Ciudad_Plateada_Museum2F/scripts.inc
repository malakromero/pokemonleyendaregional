.global Ciudad_Plateada_Museum2F_MapScripts
Ciudad_Plateada_Museum2F_MapScripts::
	.byte 0

.global Ciudad_Plateada_Museum_2F_EventScript_Man
Ciudad_Plateada_Museum_2F_EventScript_Man::
	msgbox Ciudad_Plateada_Museum_1F_Text_WhatsSpecialAboutMoonStone, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_2F_EventScript_OldMan
Ciudad_Plateada_Museum_2F_EventScript_OldMan::
	msgbox Ciudad_Plateada_Museum_1F_Text_BoughtColorTVForMoonLanding, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_2F_EventScript_Scientist
Ciudad_Plateada_Museum_2F_EventScript_Scientist::
	msgbox Ciudad_Plateada_Museum_1F_Text_RunningSpaceExhibitThisMonth, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_2F_EventScript_LittleGirl
Ciudad_Plateada_Museum_2F_EventScript_LittleGirl::
	msgbox Ciudad_Plateada_Museum_1F_Text_AskedDaddyToCatchPikachu, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_2F_EventScript_BaldingMan
Ciudad_Plateada_Museum_2F_EventScript_BaldingMan::
	msgbox Ciudad_Plateada_Museum_1F_Text_PikachuSoonIPromise, MSGBOX_NPC
	end

.global Ciudad_Plateada_Museum_2F_EventScript_SpaceShuttle
Ciudad_Plateada_Museum_2F_EventScript_SpaceShuttle::
	msgbox Ciudad_Plateada_Museum_1F_Text_SpaceShuttle, MSGBOX_SIGN
	end

.global Ciudad_Plateada_Museum_2F_EventScript_MoonStone
Ciudad_Plateada_Museum_2F_EventScript_MoonStone::
	msgbox Ciudad_Plateada_Museum_1F_Text_MeteoriteThatFellOnMtMoon, MSGBOX_SIGN
	end

.global Text_SeismicTossTeach
Text_SeismicTossTeach::
	.string "The secrets of space…\n"
	.string "The mysteries of earth…\p"
	.string "There are so many things about\n"
	.string "which we know so little.\p"
	.string "But that should spur us to study\n"
	.string "harder, not toss in the towel.\p"
	.string "The only thing you should toss…\p"
	.string "Well, how about SEISMIC TOSS?\n"
	.string "Should I teach that to a POKéMON?$"

.global Text_SeismicTossDeclined
Text_SeismicTossDeclined::
	.string "Is that so?\n"
	.string "I'm sure you'll be back for it.$"

.global Text_SeismicTossWhichMon
Text_SeismicTossWhichMon::
	.string "Which POKéMON wants to learn\n"
	.string "SEISMIC TOSS?$"

.global Text_SeismicTossTaught
Text_SeismicTossTaught::
	.string "I hope you won't toss in the towel.\n"
	.string "Keep it up.$"

.global Ciudad_Plateada_Museum_1F_Text_WhatsSpecialAboutMoonStone
Ciudad_Plateada_Museum_1F_Text_WhatsSpecialAboutMoonStone::
	.string "MOON STONE, huh?\p"
	.string "What's so special about it?\n"
	.string "Looks like an ordinary rock to me.$"

.global Ciudad_Plateada_Museum_1F_Text_BoughtColorTVForMoonLanding
Ciudad_Plateada_Museum_1F_Text_BoughtColorTVForMoonLanding::
	.string "July 20, 1969!\p"
	.string "Humankind first set foot on the\n"
	.string "moon that day.\p"
	.string "I bought a color TV just so I\n"
	.string "could watch that news.$"

.global Ciudad_Plateada_Museum_1F_Text_RunningSpaceExhibitThisMonth
Ciudad_Plateada_Museum_1F_Text_RunningSpaceExhibitThisMonth::
	.string "This month, we're running a space\n"
	.string "exhibit.$"

.global Ciudad_Plateada_Museum_1F_Text_AskedDaddyToCatchPikachu
Ciudad_Plateada_Museum_1F_Text_AskedDaddyToCatchPikachu::
	.string "I want a PIKACHU!\n"
	.string "It's so cute!\p"
	.string "I asked my daddy to catch me one!$"

.global Ciudad_Plateada_Museum_1F_Text_PikachuSoonIPromise
Ciudad_Plateada_Museum_1F_Text_PikachuSoonIPromise::
	.string "Yeah, a PIKACHU soon, I promise!$"

.global Ciudad_Plateada_Museum_1F_Text_SpaceShuttle
Ciudad_Plateada_Museum_1F_Text_SpaceShuttle::
	.string "Space Shuttle$"

.global Ciudad_Plateada_Museum_1F_Text_MeteoriteThatFellOnMtMoon
Ciudad_Plateada_Museum_1F_Text_MeteoriteThatFellOnMtMoon::
	.string "A meteorite that fell on MT. MOON.\n"
	.string "It is thought to be a MOON STONE.$"


.global Ciudad_Plateada_Museum2F_EventScript_Scientist
.global Ciudad_Plateada_Museum2F_EventScript_Scientist
Ciudad_Plateada_Museum2F_EventScript_Scientist::
	goto Ciudad_Plateada_Museum_2F_EventScript_Scientist

.global Ciudad_Plateada_Museum2F_EventScript_Man
.global Ciudad_Plateada_Museum2F_EventScript_Man
Ciudad_Plateada_Museum2F_EventScript_Man::
	goto Ciudad_Plateada_Museum_2F_EventScript_Man

.global Ciudad_Plateada_Museum2F_EventScript_OldMan
.global Ciudad_Plateada_Museum2F_EventScript_OldMan
Ciudad_Plateada_Museum2F_EventScript_OldMan::
	goto Ciudad_Plateada_Museum_2F_EventScript_OldMan

.global Ciudad_Plateada_Museum2F_EventScript_LittleGirl
.global Ciudad_Plateada_Museum2F_EventScript_LittleGirl
Ciudad_Plateada_Museum2F_EventScript_LittleGirl::
	goto Ciudad_Plateada_Museum_2F_EventScript_LittleGirl

.global Ciudad_Plateada_Museum2F_EventScript_BaldingMan
.global Ciudad_Plateada_Museum2F_EventScript_BaldingMan
Ciudad_Plateada_Museum2F_EventScript_BaldingMan::
	goto Ciudad_Plateada_Museum_2F_EventScript_BaldingMan

.global Ciudad_Plateada_Museum2F_EventScript_MoonStone
.global Ciudad_Plateada_Museum2F_EventScript_MoonStone
Ciudad_Plateada_Museum2F_EventScript_MoonStone::
	goto Ciudad_Plateada_Museum_2F_EventScript_MoonStone

.global Ciudad_Plateada_Museum2F_EventScript_SpaceShuttle
.global Ciudad_Plateada_Museum2F_EventScript_SpaceShuttle
Ciudad_Plateada_Museum2F_EventScript_SpaceShuttle::
	goto Ciudad_Plateada_Museum_2F_EventScript_SpaceShuttle
