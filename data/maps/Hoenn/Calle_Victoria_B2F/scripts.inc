Calle_Victoria_B2F_MapScripts::
	.byte 0

Calle_Victoria_B2F_EventScript_Vito::
	trainerbattle_single TRAINER_VITO, Calle_Victoria_B2F_Text_VitoIntro, Calle_Victoria_B2F_Text_VitoDefeat
	msgbox Calle_Victoria_B2F_Text_VitoPostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B2F_EventScript_Owen::
	trainerbattle_single TRAINER_OWEN, Calle_Victoria_B2F_Text_OwenIntro, Calle_Victoria_B2F_Text_OwenDefeat
	msgbox Calle_Victoria_B2F_Text_OwenPostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B2F_EventScript_Caroline::
	trainerbattle_single TRAINER_CAROLINE, Calle_Victoria_B2F_Text_CarolineIntro, Calle_Victoria_B2F_Text_CarolineDefeat
	msgbox Calle_Victoria_B2F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B2F_EventScript_Julie::
	trainerbattle_single TRAINER_JULIE, Calle_Victoria_B2F_Text_JulieIntro, Calle_Victoria_B2F_Text_JulieDefeat
	msgbox Calle_Victoria_B2F_Text_JuliePostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B2F_EventScript_Felix::
	trainerbattle_single TRAINER_FELIX, Calle_Victoria_B2F_Text_FelixIntro, Calle_Victoria_B2F_Text_FelixDefeat
	msgbox Calle_Victoria_B2F_Text_FelixPostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B2F_EventScript_Dianne::
	trainerbattle_single TRAINER_DIANNE, Calle_Victoria_B2F_Text_DianneIntro, Calle_Victoria_B2F_Text_DianneDefeat
	msgbox Calle_Victoria_B2F_Text_DiannePostBattle, MSGBOX_AUTOCLOSE
	end

Calle_Victoria_B2F_Text_VitoIntro:
	.string "I trained together with my whole family,\n"
	.string "every one of us!\l"
	.string "I'm not losing to anyone!$"

Calle_Victoria_B2F_Text_VitoDefeat:
	.string "Better than my family?!\n"
	.string "Is that possible?!$"

Calle_Victoria_B2F_Text_VitoPostBattle:
	.string "I was better than everyone in my\n"
	.string "family. I've never lost before…\p"
	.string "I've lost my confidence…\n"
	.string "Maybe I'll go home…$"

Calle_Victoria_B2F_Text_OwenIntro:
	.string "I'd heard that there was a tough\n"
	.string "little kid around. Do they mean you?$"

Calle_Victoria_B2F_Text_OwenDefeat:
	.string "The little shrimp is tough!$"

Calle_Victoria_B2F_Text_OwenPostBattle:
	.string "The rumors I heard, that tough little\n"
	.string "kid is from PETALBURG CITY.$"

Calle_Victoria_B2F_Text_CarolineIntro:
	.string "You must be getting a little tired.$"

Calle_Victoria_B2F_Text_CarolineDefeat:
	.string "No signs of tiring at all!$"

Calle_Victoria_B2F_Text_CarolinePostBattle:
	.string "VICTORY ROAD and the POKéMON LEAGUE\n"
	.string "are long and grueling challenges.\l"
	.string "Beware of fatigue!$"

Calle_Victoria_B2F_Text_JulieIntro:
	.string "You shouldn't get complacent just\n"
	.string "because you have a lot of GYM BADGES.\p"
	.string "There's always going to be someone\n"
	.string "who's better than you!$"

Calle_Victoria_B2F_Text_JulieDefeat:
	.string "You're better than me!$"

Calle_Victoria_B2F_Text_JuliePostBattle:
	.string "Gaze on your collected BADGES and\n"
	.string "remember the TRAINERS you've faced.$"

Calle_Victoria_B2F_Text_FelixIntro:
	.string "I've come this far, but the tension's\n"
	.string "giving me awful stomach pain…$"

Calle_Victoria_B2F_Text_FelixDefeat:
	.string "Ooh…\n"
	.string "It hurts…$"

Calle_Victoria_B2F_Text_FelixPostBattle:
	.string "I can't help getting all tense knowing\n"
	.string "that I'm nearing the POKéMON LEAGUE.\p"
	.string "It's all I can do to feign calm.$"

Calle_Victoria_B2F_Text_DianneIntro:
	.string "The elite among the elite gather in\n"
	.string "this cave.\p"
	.string "How are you finding it?$"

Calle_Victoria_B2F_Text_DianneDefeat:
	.string "Not rattled in the least bit!$"

Calle_Victoria_B2F_Text_DiannePostBattle:
	.string "You do have guts! I like that!\n"
	.string "Keep it going!$"

