Ciudad_Malvalona_Casa1_MapScripts::
	.byte 0

Ciudad_Malvalona_Casa1_EventScript_RockSmashDude::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_ROCK_SMASH, Ciudad_Malvalona_Casa1_EventScript_ReceivedRockSmash
	msgbox Ciudad_Malvalona_Casa1_Text_ImRockSmashDudeTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_HM_ROCK_SMASH
	setflag FLAG_RECEIVED_HM_ROCK_SMASH
	setflag FLAG_HIDE_RUTA_111_ROCK_SMASH_TIP_GUY
	msgbox Ciudad_Malvalona_Casa1_Text_ExplainRockSmash, MSGBOX_DEFAULT
	release
	end

Ciudad_Malvalona_Casa1_EventScript_ReceivedRockSmash::
	msgbox Ciudad_Malvalona_Casa1_Text_MonCanFlyOutOfSmashedRock, MSGBOX_DEFAULT
	release
	end

Ciudad_Malvalona_Casa1_Text_ImRockSmashDudeTakeThis:
	.string "Woohoo!\p"
	.string "I hear people call me the ROCK SMASH\n"
	.string "GUY, but I find that sort of degrading.\p"
	.string "I think I deserve a bit more respect,\n"
	.string "like maybe the ROCK SMASH DUDE.\p"
	.string "Woohoo!\p"
	.string "Anyways, your POKéMON look pretty\n"
	.string "strong.\p"
	.string "I like that!\n"
	.string "Here, take this HIDDEN MACHINE!$"

Ciudad_Malvalona_Casa1_Text_ExplainRockSmash:
	.string "That HM contains ROCK SMASH.\p"
	.string "If you come across large boulders\n"
	.string "that block your path…\p"
	.string "Well, use that HM move and smash\n"
	.string "them right out of your way!\p"
	.string "Yes, sir! Smash rocks aside, I say!\n"
	.string "Woohoo!$"

Ciudad_Malvalona_Casa1_Text_MonCanFlyOutOfSmashedRock:
	.string "Oh, yes, if you smash a rock, a POKéMON\n"
	.string "could come flying out of hiding.\p"
	.string "Woohoo!$"

