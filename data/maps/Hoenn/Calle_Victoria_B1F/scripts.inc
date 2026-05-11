Calle_Victoria_B1F_MapScripts::
	.byte 0

Calle_Victoria_B1F_EventScript_Samuel::
	trainerbattle_single TRAINER_SAMUEL, Calle_Victoria_B1F_Text_SamuelIntro, Calle_Victoria_B1F_Text_SamuelDefeat
	msgbox Calle_Victoria_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B1F_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON, Calle_Victoria_B1F_Text_ShannonIntro, Calle_Victoria_B1F_Text_ShannonDefeat
	msgbox Calle_Victoria_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B1F_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE, Calle_Victoria_B1F_Text_MichelleIntro, Calle_Victoria_B1F_Text_MichelleDefeat
	msgbox Calle_Victoria_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B1F_EventScript_Mitchell::
	trainerbattle_single TRAINER_MITCHELL, Calle_Victoria_B1F_Text_MitchellIntro, Calle_Victoria_B1F_Text_MitchellDefeat
	msgbox Calle_Victoria_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B1F_EventScript_Halle::
	trainerbattle_single TRAINER_HALLE, Calle_Victoria_B1F_Text_HalleIntro, Calle_Victoria_B1F_Text_HalleDefeat
	msgbox Calle_Victoria_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B1F_Text_SamuelIntro:
	.string "The thought that I'm getting closer to\n"
	.string "the POKéMON LEAGUE…\p"
	.string "I'm getting stage fright…$"

Calle_Victoria_B1F_Text_SamuelDefeat:
	.string "I couldn't do a thing…$"

Calle_Victoria_B1F_Text_SamuelPostBattle:
	.string "The POKéMON LEAGUE became distant\n"
	.string "again… What a letdown…$"

Calle_Victoria_B1F_Text_ShannonIntro:
	.string "To win your way through the POKéMON\n"
	.string "LEAGUE, you need the trust of your\l"
	.string "POKéMON.$"

Calle_Victoria_B1F_Text_ShannonDefeat:
	.string "Your relationship is based on\n"
	.string "solid trust.$"

Calle_Victoria_B1F_Text_ShannonPostBattle:
	.string "By being together all the time, trust\n"
	.string "grows between POKéMON and TRAINERS.$"

Calle_Victoria_B1F_Text_MichelleIntro:
	.string "This isn't the goal. It's only a place\n"
	.string "on the way to the POKéMON LEAGUE.$"

Calle_Victoria_B1F_Text_MichelleDefeat:
	.string "That's the way!$"

Calle_Victoria_B1F_Text_MichellePostBattle:
	.string "You'll do fine, for sure!\n"
	.string "Your POKéMON are all eager to go!$"

Calle_Victoria_B1F_Text_MitchellIntro:
	.string "My POKéMON are cosmically\n"
	.string "awe inspiring!$"

Calle_Victoria_B1F_Text_MitchellDefeat:
	.string "I've never met anyone like you before.$"

Calle_Victoria_B1F_Text_MitchellPostBattle:
	.string "Even outside of battle, I sense\n"
	.string "incredible power emanating from you\l"
	.string "and your POKéMON.$"

Calle_Victoria_B1F_Text_HalleIntro:
	.string "Okay, no need to get your back up!\n"
	.string "Relax, let's take it easy!$"

Calle_Victoria_B1F_Text_HalleDefeat:
	.string "Whoa!\n"
	.string "Wonderful!$"

Calle_Victoria_B1F_Text_HallePostBattle:
	.string "Sure, this is VICTORY ROAD.\p"
	.string "But it's not all that different from\n"
	.string "the path you've taken so far.\p"
	.string "Try to enjoy things the rest of\n"
	.string "the way!$"

