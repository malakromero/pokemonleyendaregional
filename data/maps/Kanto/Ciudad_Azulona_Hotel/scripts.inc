.global Ciudad_Azulona_Hotel_MapScripts
Ciudad_Azulona_Hotel_MapScripts::
	.byte 0

.global Ciudad_Azulona_Hotel_EventScript_Receptionist
Ciudad_Azulona_Hotel_EventScript_Receptionist::
	msgbox Ciudad_Azulona_Hotel_Text_ThisHotelIsForPeople, MSGBOX_NPC
	end

.global Ciudad_Azulona_Hotel_EventScript_Beauty
Ciudad_Azulona_Hotel_EventScript_Beauty::
	msgbox Ciudad_Azulona_Hotel_Text_OnVacationWithBrotherAndBoyfriend, MSGBOX_NPC
	end

.global Ciudad_Azulona_Hotel_EventScript_BeautyBoyfriend
Ciudad_Azulona_Hotel_EventScript_BeautyBoyfriend::
	msgbox Ciudad_Azulona_Hotel_Text_WhyDidSheBringBrother, MSGBOX_NPC
	end

.global Ciudad_Azulona_Hotel_EventScript_BeautyBrother
Ciudad_Azulona_Hotel_EventScript_BeautyBrother::
	msgbox Ciudad_Azulona_Hotel_Text_SisBroughtMeOnVacation, MSGBOX_NPC
	end

.global Ciudad_Azulona_Hotel_Text_ThisHotelIsForPeople
Ciudad_Azulona_Hotel_Text_ThisHotelIsForPeople::
	.string "POKéMON?\n"
	.string "No, this is a hotel for people.\p"
	.string "We're full up, unfortunately.$"

.global Ciudad_Azulona_Hotel_Text_OnVacationWithBrotherAndBoyfriend
Ciudad_Azulona_Hotel_Text_OnVacationWithBrotherAndBoyfriend::
	.string "I'm on vacation with my brother and\n"
	.string "boyfriend.\p"
	.string "CELADON is such a pretty city!$"

.global Ciudad_Azulona_Hotel_Text_WhyDidSheBringBrother
Ciudad_Azulona_Hotel_Text_WhyDidSheBringBrother::
	.string "Why?\n"
	.string "Why did she bring her brother?$"

.global Ciudad_Azulona_Hotel_Text_SisBroughtMeOnVacation
Ciudad_Azulona_Hotel_Text_SisBroughtMeOnVacation::
	.string "Yippee! I'm on vacation!\n"
	.string "My sis brought me along! Awesome!$"





