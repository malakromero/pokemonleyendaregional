Abandoned_Ship_Corridors1F_MapScripts::
	.byte 0

Abandoned_Ship_Corridors1F_EventScript_Youngster::
	msgbox Abandoned_Ship_Corridors1F_Text_IsntItFunHere, MSGBOX_NPC
	end

Abandoned_Ship_Corridors1F_EventScript_Charlie::
	trainerbattle_single TRAINER_CHARLIE, Abandoned_Ship_Corridors1F_Text_CharlieIntro, Abandoned_Ship_Corridors1F_Text_CharlieDefeat
	msgbox Abandoned_Ship_Corridors1F_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

Abandoned_Ship_Corridors1F_Text_CharlieIntro:
	.string "What's so funny about having my inner\n"
	.string "tube aboard the ship?$"

Abandoned_Ship_Corridors1F_Text_CharlieDefeat:
	.string "Whoa, you overwhelmed me!$"

Abandoned_Ship_Corridors1F_Text_CharliePostBattle:
	.string "It's not easy throwing POKé BALLS\n"
	.string "while hanging on to an inner tube!$"

Abandoned_Ship_Corridors1F_Text_IsntItFunHere:
	.string "Isn't it fun here?\n"
	.string "I get excited just being here!$"
