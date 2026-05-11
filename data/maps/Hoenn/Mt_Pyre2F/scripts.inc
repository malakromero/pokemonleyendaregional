Mt_Pyre2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, CaveHole_FixCrackedGround
	map_script MAP_SCRIPT_ON_RESUME, Mt_Pyre2F_SetHoleWarp
	.byte 0

Mt_Pyre2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_HOENN_MT_PYRE_1_F
	end

Mt_Pyre2F_EventScript_Woman::
	msgbox Mt_Pyre2F_Text_MemoriesOfSkitty, MSGBOX_NPC
	end

Mt_Pyre2F_EventScript_PokefanM::
	msgbox Mt_Pyre2F_Text_TumbledFromFloorAbove, MSGBOX_NPC
	end

Mt_Pyre2F_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, Mt_Pyre2F_Text_MarkIntro, Mt_Pyre2F_Text_MarkDefeat
	msgbox Mt_Pyre2F_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Pyre2F_EventScript_Luke::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, Mt_Pyre2F_Text_LukeIntro, Mt_Pyre2F_Text_LukeDefeat, Mt_Pyre2F_Text_LukeNotEnoughMons
	msgbox Mt_Pyre2F_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Pyre2F_EventScript_Dez::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, Mt_Pyre2F_Text_DezIntro, Mt_Pyre2F_Text_DezDefeat, Mt_Pyre2F_Text_DezNotEnoughMons
	msgbox Mt_Pyre2F_Text_DezPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Pyre2F_EventScript_Leah::
	trainerbattle_single TRAINER_LEAH, Mt_Pyre2F_Text_LeahIntro, Mt_Pyre2F_Text_LeahDefeat
	msgbox Mt_Pyre2F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Pyre2F_EventScript_Zander::
	trainerbattle_single TRAINER_ZANDER, Mt_Pyre2F_Text_ZanderIntro, Mt_Pyre2F_Text_ZanderDefeat
	msgbox Mt_Pyre2F_Text_ZanderPostBattle, MSGBOX_AUTOCLOSE
	end

Mt_Pyre2F_Text_MemoriesOfSkitty:
	.string "Memories of my darling SKITTY…\n"
	.string "My eyes overflow thinking about it.$"

Mt_Pyre2F_Text_TumbledFromFloorAbove:
	.string "Ooch, ouch… There are holes in the\n"
	.string "ground here and there.\p"
	.string "I didn't notice and took a tumble from\n"
	.string "the floor above.$"

Mt_Pyre2F_Text_MarkIntro:
	.string "Hey! Are you searching for POKéMON?\n"
	.string "You came along after me! You're rude!$"

Mt_Pyre2F_Text_MarkDefeat:
	.string "Ayieeeeh!\n"
	.string "I'm sorry, forgive me, please!$"

Mt_Pyre2F_Text_MarkPostBattle:
	.string "People don't come here often, so\n"
	.string "I thought there'd be rare POKéMON.$"

Mt_Pyre2F_Text_LukeIntro:
	.string "LUKE: We're here on a dare.\p"
	.string "Heheh, if I show her how cool I am,\n"
	.string "she'll fall for me. I know it!\p"
	.string "I know! I'll cream you and show her\n"
	.string "how cool I am!$"

Mt_Pyre2F_Text_LukeDefeat:
	.string "LUKE: Whoopsie!$"

Mt_Pyre2F_Text_LukePostBattle:
	.string "LUKE: Well, we lost but that's okay!\n"
	.string "I'm right here by your side.\l"
	.string "We'll make it through this dare!$"

Mt_Pyre2F_Text_LukeNotEnoughMons:
	.string "LUKE: If you want to take me on,\n"
	.string "bring some more POKéMON.\p"
	.string "If you don't, I won't be able to show\n"
	.string "off to my girl how cool I am!$"

Mt_Pyre2F_Text_DezIntro:
	.string "DEZ: I came here on a dare with my\n"
	.string "boyfriend.\p"
	.string "It's really scary, but I'm with my\n"
	.string "boyfriend. It's okay.\p"
	.string "I know! I'll get my boyfriend to look\n"
	.string "cool by beating you!$"

Mt_Pyre2F_Text_DezDefeat:
	.string "DEZ: Waaaah! I'm scared!$"

Mt_Pyre2F_Text_DezPostBattle:
	.string "DEZ: We're lovey-dovey, so we don't\n"
	.string "care if we lose!$"

Mt_Pyre2F_Text_DezNotEnoughMons:
	.string "DEZ: If you want to challenge us, you\n"
	.string "should bring at least two POKéMON.\p"
	.string "My boyfriend's strong.\n"
	.string "Just one POKéMON won't do at all.$"

Mt_Pyre2F_Text_LeahIntro:
	.string "You are an unfamiliar sight…\n"
	.string "Depart before anything befalls you!$"

Mt_Pyre2F_Text_LeahDefeat:
	.string "Hmm…\n"
	.string "You're durable.$"

Mt_Pyre2F_Text_LeahPostBattle:
	.string "Our family has been TRAINERS here\n"
	.string "since my great-grandmother's time…\p"
	.string "It is my duty to protect this\n"
	.string "mountain…$"

Mt_Pyre2F_Text_ZanderIntro:
	.string "Kiyaaaaah!\n"
	.string "I'm terrified!$"

Mt_Pyre2F_Text_ZanderDefeat:
	.string "Nooooooo!\n"
	.string "I lost my wits!$"

Mt_Pyre2F_Text_ZanderPostBattle:
	.string "I get freaked out every time I see\n"
	.string "anything move…\p"
	.string "I shouldn't have come here to train…$"

