Ciudad_Calagua_Cove_Lily_Motel1F_MapScripts::
	.byte 0

Ciudad_Calagua_Cove_Lily_Motel1F_EventScript_MotelOwner::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, Ciudad_Calagua_Cove_Lily_Motel1F_EventScript_GameClear
	goto_if_set FLAG_BADGE07_GET, Ciudad_Calagua_Cove_Lily_Motel1F_EventScript_AquaHideoutBusted
	msgbox Ciudad_Calagua_Cove_Lily_Motel1F_Text_GuestsDoubledByMascot, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Calagua_Cove_Lily_Motel1F_Text_NoGuestsWithTeamAqua, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Calagua_Cove_Lily_Motel1F_EventScript_AquaHideoutBusted::
	msgbox Ciudad_Calagua_Cove_Lily_Motel1F_Text_MonFoundLostItem, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Calagua_Cove_Lily_Motel1F_Text_HeardAquaHideoutBusted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Calagua_Cove_Lily_Motel1F_EventScript_GameClear::
	msgbox Ciudad_Calagua_Cove_Lily_Motel1F_Text_HouseSittingMonCaughtBurglar, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox Ciudad_Calagua_Cove_Lily_Motel1F_Text_BetterGetWorkingOnGuestsDinner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

Ciudad_Calagua_Cove_Lily_Motel1F_EventScript_BlockingTV::
	lockall
	playse SE_PIN
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Ciudad_Calagua_Cove_Lily_Motel1F_Text_CantSeeTheTV, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Ciudad_Calagua_Cove_Lily_Motel1F_Movement_PlayerPushFromTV
	applymovement LOCALID_MOTEL_OWNER, Ciudad_Calagua_Cove_Lily_Motel1F_Movement_OwnerPushPlayer
	waitmovement 0
	applymovement LOCALID_MOTEL_OWNER, Ciudad_Calagua_Cove_Lily_Motel1F_Movement_OwnerReturn
	waitmovement 0
	release
	end

Ciudad_Calagua_Cove_Lily_Motel1F_Movement_PlayerPushFromTV:
	face_right
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

Ciudad_Calagua_Cove_Lily_Motel1F_Movement_OwnerPushPlayer:
	walk_up
	step_end

Ciudad_Calagua_Cove_Lily_Motel1F_Movement_OwnerReturn:
	face_down
	walk_down
	face_up
	step_end

Ciudad_Calagua_Cove_Lily_Motel1F_Text_GuestsDoubledByMascot:
	.string "Hm, so they doubled the guests by\n"
	.string "using POKéMON as attractions?\p"
	.string "Hm, well, maybe I should make a cute\n"
	.string "POKéMON our inn's mascot.\p"
	.string "I wonder if that will attract more\n"
	.string "guests to stay with us?$"

Ciudad_Calagua_Cove_Lily_Motel1F_Text_NoGuestsWithTeamAqua:
	.string "Oh, sorry, sorry!\n"
	.string "I was too involved in watching TV!\p"
	.string "Since that TEAM AQUA came to town,\n"
	.string "the tourists have been staying away.$"

Ciudad_Calagua_Cove_Lily_Motel1F_Text_CantSeeTheTV:
	.string "Hey, down in front!\n"
	.string "I can't see the TV!$"

Ciudad_Calagua_Cove_Lily_Motel1F_Text_MonFoundLostItem:
	.string "Amazing! You're telling me a POKéMON\n"
	.string "found someone's lost item?\p"
	.string "That's something. If we had some smart\n"
	.string "POKéMON like that…\p"
	.string "We could recover anything that our\n"
	.string "guests mislaid…$"

Ciudad_Calagua_Cove_Lily_Motel1F_Text_HeardAquaHideoutBusted:
	.string "Oh, sorry, sorry!\n"
	.string "I was too involved in watching TV!\p"
	.string "I heard that someone busted\n"
	.string "the TEAM AQUA HIDEOUT.\p"
	.string "Thanks to that, we just booked\n"
	.string "a reservation from a big group.\p"
	.string "It was a company called… Uh…\n"
	.string "GAME something…$"

Ciudad_Calagua_Cove_Lily_Motel1F_Text_HouseSittingMonCaughtBurglar:
	.string "Amazing! A house-sitting POKéMON\n"
	.string "caught a burglar?\p"
	.string "That's something. If we had a tough\n"
	.string "POKéMON as a security guard…\p"
	.string "We would be able to provide our guests\n"
	.string "with greater safety.$"

Ciudad_Calagua_Cove_Lily_Motel1F_Text_BetterGetWorkingOnGuestsDinner:
	.string "Oh, sorry, sorry!\n"
	.string "I was too involved in watching TV.\p"
	.string "Oh, yes. A big group of guests arrived\n"
	.string "a little while ago.\p"
	.string "They booked in as GAME FREAK,\n"
	.string "so I guess they must make games.\p"
	.string "Uh-oh, I'd better get working on\n"
	.string "their dinner!$"

