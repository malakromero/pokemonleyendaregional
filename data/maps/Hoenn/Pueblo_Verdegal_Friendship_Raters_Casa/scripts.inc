Pueblo_Verdegal_Friendship_Raters_Casa_MapScripts::
	.byte 0

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_FriendshipRater::
	lock
	faceplayer
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_SeeHowMuchPokemonLikesYou, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	switch VAR_RESULT
	case FRIENDSHIP_NONE, Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_DetestsYou
	case FRIENDSHIP_1_TO_49, Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_VeryWary
	case FRIENDSHIP_50_TO_99, Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_NotUsedToYou
	case FRIENDSHIP_100_TO_149, Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_GettingUsedToYou
	case FRIENDSHIP_150_TO_199, Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_LikesYouQuiteALot
	case FRIENDSHIP_200_TO_254, Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_VeryHappy
	case FRIENDSHIP_MAX, Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_AdoresYou
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_DetestsYou::
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_DetestsYou, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_VeryWary::
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_VeryWary, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_NotUsedToYou::
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_NotUsedToYou, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_GettingUsedToYou::
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_GettingUsedToYou, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_LikesYouQuiteALot::
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_LikesYouQuiteALot, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_VeryHappy::
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_VeryHappy, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_AdoresYou::
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_AdoresYou, MSGBOX_DEFAULT
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_EventScript_Pikachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox Pueblo_Verdegal_Friendship_Raters_Casa_Text_Pikachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Pueblo_Verdegal_Friendship_Raters_Casa_Text_SeeHowMuchPokemonLikesYou:
	.string "Let me see your POKéMON.\n"
	.string "I'll check to see how much it likes you.\p"
	.string "Oh.\n"
	.string "Your POKéMON…$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_AdoresYou:
	.string "It adores you.\n"
	.string "It can't possibly love you any more.\l"
	.string "I even feel happy seeing it.$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_VeryHappy:
	.string "It seems to be very happy.\n"
	.string "It obviously likes you a whole lot.$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_LikesYouQuiteALot:
	.string "It likes you quite a lot.\n"
	.string "It seems to want to be babied a little.$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_GettingUsedToYou:
	.string "It's getting used to you.\n"
	.string "It seems to believe in you.$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_NotUsedToYou:
	.string "It's not very used to you yet.\n"
	.string "It neither loves nor hates you.$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_VeryWary:
	.string "It's very wary.\n"
	.string "It has scary viciousness in its eyes.\l"
	.string "It doesn't like you much at all.$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_DetestsYou:
	.string "This is a little hard for me to say…\p"
	.string "Your POKéMON simply detests you.\n"
	.string "Doesn't that make you uncomfortable?$"

Pueblo_Verdegal_Friendship_Raters_Casa_Text_Pikachu:
	.string "PIKACHU: Pika pika!$"

