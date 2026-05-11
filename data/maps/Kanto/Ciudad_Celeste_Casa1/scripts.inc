.global Ciudad_Celeste_Casa1_MapScripts
Ciudad_Celeste_Casa1_MapScripts::
	.byte 0

.global Ciudad_Celeste_Casa1_EventScript_BadgeGuy
Ciudad_Celeste_Casa1_EventScript_BadgeGuy::
	lock
	faceplayer
	msgbox Ciudad_Celeste_Casa1_Text_BadgesHaveAmazingSecrets
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge::
	message Ciudad_Celeste_Casa1_Text_DescribeWhichBadge
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BADGES
	special ShowScrollableMultichoice
	waitstate
	switch VAR_RESULT
	case 0, Ciudad_Celeste_Casa1_EventScript_DescribeBoulderBadge
	case 1, Ciudad_Celeste_Casa1_EventScript_DescribeCascadeBadge
	case 2, Ciudad_Celeste_Casa1_EventScript_DescribeThunderBadge
	case 3, Ciudad_Celeste_Casa1_EventScript_DescribeRainbowBadge
	case 4, Ciudad_Celeste_Casa1_EventScript_DescribeSoulBadge
	case 5, Ciudad_Celeste_Casa1_EventScript_DescribeMarshBadge
	case 6, Ciudad_Celeste_Casa1_EventScript_DescribeVolcanoBadge
	case 7, Ciudad_Celeste_Casa1_EventScript_DescribeEarthBadge
	case 8, Ciudad_Celeste_Casa1_EventScript_StopDescribingBadges
	case 127, Ciudad_Celeste_Casa1_EventScript_StopDescribingBadges
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeBoulderBadge
Ciudad_Celeste_Casa1_EventScript_DescribeBoulderBadge::
	msgbox Ciudad_Celeste_Casa1_Text_AttackStatFlash
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeCascadeBadge
Ciudad_Celeste_Casa1_EventScript_DescribeCascadeBadge::
	msgbox Ciudad_Celeste_Casa1_Text_ObeyLv30Cut
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeThunderBadge
Ciudad_Celeste_Casa1_EventScript_DescribeThunderBadge::
	msgbox Ciudad_Celeste_Casa1_Text_SpeedStatFly
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeRainbowBadge
Ciudad_Celeste_Casa1_EventScript_DescribeRainbowBadge::
	msgbox Ciudad_Celeste_Casa1_Text_ObeyLv50Strength
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeSoulBadge
Ciudad_Celeste_Casa1_EventScript_DescribeSoulBadge::
	msgbox Ciudad_Celeste_Casa1_Text_DefenseStatSurf
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeMarshBadge
Ciudad_Celeste_Casa1_EventScript_DescribeMarshBadge::
	msgbox Ciudad_Celeste_Casa1_Text_ObeyLv70RockSmash
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeVolcanoBadge
Ciudad_Celeste_Casa1_EventScript_DescribeVolcanoBadge::
	msgbox Ciudad_Celeste_Casa1_Text_SpStatsWaterfall
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_DescribeEarthBadge
Ciudad_Celeste_Casa1_EventScript_DescribeEarthBadge::
	msgbox Ciudad_Celeste_Casa1_Text_AllMonsWillObeyYou
	goto Ciudad_Celeste_Casa1_EventScript_DescribeAnotherBadge
	end

.global Ciudad_Celeste_Casa1_EventScript_StopDescribingBadges
Ciudad_Celeste_Casa1_EventScript_StopDescribingBadges::
	msgbox Ciudad_Celeste_Casa1_Text_ComeVisitAnytime
	release
	end

.global Ciudad_Celeste_Casa1_Text_BadgesHaveAmazingSecrets
Ciudad_Celeste_Casa1_Text_BadgesHaveAmazingSecrets::
	.string "Only skilled TRAINERS can collect\n"
	.string "POKéMON BADGES.\p"
	.string "I see you have at least one.\p"
	.string "Those BADGES have amazing secrets,\n"
	.string "did you know?$"

.global Ciudad_Celeste_Casa1_Text_DescribeWhichBadge
Ciudad_Celeste_Casa1_Text_DescribeWhichBadge::
	.string "Now then…\p"
	.string "Which of the eight BADGES should\n"
	.string "I describe?$"

.global Ciudad_Celeste_Casa1_Text_ComeVisitAnytime
Ciudad_Celeste_Casa1_Text_ComeVisitAnytime::
	.string "Come visit me anytime you wish.$"

.global Ciudad_Celeste_Casa1_Text_AttackStatFlash
Ciudad_Celeste_Casa1_Text_AttackStatFlash::
	.string "The ATTACK stat of all your\n"
	.string "POKéMON increases a little bit.\p"
	.string "It also lets you use the move\n"
	.string "FLASH outside of battle.$"

.global Ciudad_Celeste_Casa1_Text_ObeyLv30Cut
Ciudad_Celeste_Casa1_Text_ObeyLv30Cut::
	.string "POKéMON up to Lv. 30 will obey\n"
	.string "you.\p"
	.string "That includes even outsiders you\n"
	.string "obtain in trades.\p"
	.string "POKéMON of higher levels will\n"
	.string "be unruly in battle, however.\p"
	.string "It also lets you use the move\n"
	.string "CUT outside of battle.$"

.global Ciudad_Celeste_Casa1_Text_SpeedStatFly
Ciudad_Celeste_Casa1_Text_SpeedStatFly::
	.string "The SPEED stat of all your\n"
	.string "POKéMON increases a little bit.\p"
	.string "It also lets you use the move\n"
	.string "FLY outside of battle.$"

.global Ciudad_Celeste_Casa1_Text_ObeyLv50Strength
Ciudad_Celeste_Casa1_Text_ObeyLv50Strength::
	.string "POKéMON up to Lv. 50 will obey\n"
	.string "you.\p"
	.string "That includes even outsiders you\n"
	.string "obtain in trades.\p"
	.string "POKéMON of higher levels will\n"
	.string "be unruly in battle, however.\p"
	.string "It also lets you use the move\n"
	.string "STRENGTH outside of battle.$"

.global Ciudad_Celeste_Casa1_Text_DefenseStatSurf
Ciudad_Celeste_Casa1_Text_DefenseStatSurf::
	.string "The DEFENSE stat of all your\n"
	.string "POKéMON increases a little bit.\p"
	.string "It also lets you use the move\n"
	.string "SURF outside of battle.$"

.global Ciudad_Celeste_Casa1_Text_ObeyLv70RockSmash
Ciudad_Celeste_Casa1_Text_ObeyLv70RockSmash::
	.string "POKéMON up to Lv. 70 will obey\n"
	.string "you.\p"
	.string "That includes even outsiders you\n"
	.string "obtain in trades.\p"
	.string "POKéMON of higher levels will\n"
	.string "be unruly in battle, however.\p"
	.string "It also lets you use the move\n"
	.string "ROCK SMASH outside of battle.$"

.global Ciudad_Celeste_Casa1_Text_SpStatsWaterfall
Ciudad_Celeste_Casa1_Text_SpStatsWaterfall::
	.string "The SP. ATK and SP. DEF stats of\n"
	.string "all your POKéMON rise a little bit.\p"
	.string "It also lets you use the move\n"
	.string "WATERFALL outside of battle.$"

.global Ciudad_Celeste_Casa1_Text_AllMonsWillObeyYou
Ciudad_Celeste_Casa1_Text_AllMonsWillObeyYou::
	.string "All POKéMON will obey you!$"


