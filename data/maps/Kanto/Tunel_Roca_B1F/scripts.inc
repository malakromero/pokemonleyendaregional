.global Tunel_Roca_B1F_MapScripts
Tunel_Roca_B1F_MapScripts::
	.byte 0

.global Tunel_Roca_B1F_EventScript_Sofia
Tunel_Roca_B1F_EventScript_Sofia::
	trainerbattle_single TRAINER_PICNICKER_SOFIA, Tunel_Roca_B1F_Text_SofiaIntro, Tunel_Roca_B1F_Text_SofiaDefeat
	msgbox Tunel_Roca_B1F_Text_SofiaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_EventScript_Martha
Tunel_Roca_B1F_EventScript_Martha::
	trainerbattle_single TRAINER_PICNICKER_MARTHA, Tunel_Roca_B1F_Text_MarthaIntro, Tunel_Roca_B1F_Text_MarthaDefeat
	msgbox Tunel_Roca_B1F_Text_MarthaPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_EventScript_Dudley
Tunel_Roca_B1F_EventScript_Dudley::
	trainerbattle_single TRAINER_HIKER_DUDLEY, Tunel_Roca_B1F_Text_DudleyIntro, Tunel_Roca_B1F_Text_DudleyDefeat
	msgbox Tunel_Roca_B1F_Text_DudleyPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_EventScript_Allen
Tunel_Roca_B1F_EventScript_Allen::
	trainerbattle_single TRAINER_HIKER_ALLEN, Tunel_Roca_B1F_Text_AllenIntro, Tunel_Roca_B1F_Text_AllenDefeat
	msgbox Tunel_Roca_B1F_Text_AllenPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_EventScript_Eric
Tunel_Roca_B1F_EventScript_Eric::
	trainerbattle_single TRAINER_HIKER_ERIC, Tunel_Roca_B1F_Text_EricIntro, Tunel_Roca_B1F_Text_EricDefeat
	msgbox Tunel_Roca_B1F_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_EventScript_Cooper
Tunel_Roca_B1F_EventScript_Cooper::
	trainerbattle_single TRAINER_POKEMANIAC_COOPER, Tunel_Roca_B1F_Text_CooperIntro, Tunel_Roca_B1F_Text_CooperDefeat
	msgbox Tunel_Roca_B1F_Text_CooperPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_EventScript_Steve
Tunel_Roca_B1F_EventScript_Steve::
	trainerbattle_single TRAINER_POKEMANIAC_STEVE, Tunel_Roca_B1F_Text_SteveIntro, Tunel_Roca_B1F_Text_SteveDefeat
	msgbox Tunel_Roca_B1F_Text_StevePostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_EventScript_Winston
Tunel_Roca_B1F_EventScript_Winston::
	trainerbattle_single TRAINER_POKEMANIAC_WINSTON, Tunel_Roca_B1F_Text_WinstonIntro, Tunel_Roca_B1F_Text_WinstonDefeat
	msgbox Tunel_Roca_B1F_Text_WinstonPostBattle, MSGBOX_AUTOCLOSE
	end

.global Tunel_Roca_B1F_Text_SofiaIntro
Tunel_Roca_B1F_Text_SofiaIntro::
	.string "Do you know how you can avoid\n"
	.string "getting lost in the mountains?\p"
	.string "You can bend twigs as trail\n"
	.string "markers.$"

.global Tunel_Roca_B1F_Text_SofiaDefeat
Tunel_Roca_B1F_Text_SofiaDefeat::
	.string "Ohhh!\n"
	.string "I did my best!$"

.global Tunel_Roca_B1F_Text_SofiaPostBattle
Tunel_Roca_B1F_Text_SofiaPostBattle::
	.string "I want to go home!$"

.global Tunel_Roca_B1F_Text_DudleyIntro
Tunel_Roca_B1F_Text_DudleyIntro::
	.string "Hahaha!\n"
	.string "Can you beat my power?$"

.global Tunel_Roca_B1F_Text_DudleyDefeat
Tunel_Roca_B1F_Text_DudleyDefeat::
	.string "Oops!\n"
	.string "Outmuscled!$"

.global Tunel_Roca_B1F_Text_DudleyPostBattle
Tunel_Roca_B1F_Text_DudleyPostBattle::
	.string "I go for power because I hate\n"
	.string "thinking.$"

.global Tunel_Roca_B1F_Text_CooperIntro
Tunel_Roca_B1F_Text_CooperIntro::
	.string "You have a POKéDEX?\n"
	.string "I want one, too.$"

.global Tunel_Roca_B1F_Text_CooperDefeat
Tunel_Roca_B1F_Text_CooperDefeat::
	.string "Shoot!\n"
	.string "I am so jealous!$"

.global Tunel_Roca_B1F_Text_CooperPostBattle
Tunel_Roca_B1F_Text_CooperPostBattle::
	.string "When you finish your POKéDEX,\n"
	.string "can I have it?$"

.global Tunel_Roca_B1F_Text_SteveIntro
Tunel_Roca_B1F_Text_SteveIntro::
	.string "Um… Do you know about POKéMON\n"
	.string "cosplay?$"

.global Tunel_Roca_B1F_Text_SteveDefeat
Tunel_Roca_B1F_Text_SteveDefeat::
	.string "Well, that's that.$"

.global Tunel_Roca_B1F_Text_StevePostBattle
Tunel_Roca_B1F_Text_StevePostBattle::
	.string "POKéMON cosplay is dressing up as\n"
	.string "POKéMON for fun.\p"
	.string "CLEFAIRY is a favorite.$"

.global Tunel_Roca_B1F_Text_AllenIntro
Tunel_Roca_B1F_Text_AllenIntro::
	.string "My POKéMON techniques will leave\n"
	.string "you crying!$"

.global Tunel_Roca_B1F_Text_AllenDefeat
Tunel_Roca_B1F_Text_AllenDefeat::
	.string "I give!\n"
	.string "You're a better technician!$"

.global Tunel_Roca_B1F_Text_AllenPostBattle
Tunel_Roca_B1F_Text_AllenPostBattle::
	.string "In mountains, you'll often find\n"
	.string "ROCK-type POKéMON.$"

.global Tunel_Roca_B1F_Text_MarthaIntro
Tunel_Roca_B1F_Text_MarthaIntro::
	.string "I don't often come here, but I will\n"
	.string "battle you.$"

.global Tunel_Roca_B1F_Text_MarthaDefeat
Tunel_Roca_B1F_Text_MarthaDefeat::
	.string "Oh!\n"
	.string "I lost!$"

.global Tunel_Roca_B1F_Text_MarthaPostBattle
Tunel_Roca_B1F_Text_MarthaPostBattle::
	.string "I like tiny POKéMON.\n"
	.string "Big ones are too scary!$"

.global Tunel_Roca_B1F_Text_EricIntro
Tunel_Roca_B1F_Text_EricIntro::
	.string "Hit me with your best shot!$"

.global Tunel_Roca_B1F_Text_EricDefeat
Tunel_Roca_B1F_Text_EricDefeat::
	.string "Fired away!$"

.global Tunel_Roca_B1F_Text_EricPostBattle
Tunel_Roca_B1F_Text_EricPostBattle::
	.string "I'll raise my POKéMON to beat\n"
	.string "yours, kid.$"

.global Tunel_Roca_B1F_Text_WinstonIntro
Tunel_Roca_B1F_Text_WinstonIntro::
	.string "I draw illustrations of POKéMON\n"
	.string "when I'm home.$"

.global Tunel_Roca_B1F_Text_WinstonDefeat
Tunel_Roca_B1F_Text_WinstonDefeat::
	.string "Whew…\n"
	.string "I'm exhausted…$"

.global Tunel_Roca_B1F_Text_WinstonPostBattle
Tunel_Roca_B1F_Text_WinstonPostBattle::
	.string "I'm an artist, not a fighter.\n"
	.string "I'll go home to draw.$"

.global Tunel_Roca_B1F_EventScript_RockSlideTutor
Tunel_Roca_B1F_EventScript_RockSlideTutor::
	call RockTunnel_B1F_EventScript_RockSlideTutor
	end

.global Tunel_Roca_B1F_EventScript_ItemRevive
Tunel_Roca_B1F_EventScript_ItemRevive::
	finditem ITEM_REVIVE
	end

.global Tunel_Roca_B1F_EventScript_ItemMaxEther
Tunel_Roca_B1F_EventScript_ItemMaxEther::
	finditem ITEM_MAX_ETHER
	end

