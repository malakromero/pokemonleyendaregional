Ruta_116Tunnelers_Rest_Casa_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ruta_116Tunnelers_Rest_Casa_OnTransition
	.byte 0

Ruta_116Tunnelers_Rest_Casa_OnTransition:
	setflag FLAG_LANDMARK_TUNNELERS_REST_HOUSE
	end

Ruta_116Tunnelers_Rest_Casa_EventScript_Tunneler1::
	msgbox Ruta_116Tunnelers_Rest_Casa_Text_WeHadToStopBoring, MSGBOX_NPC
	end

Ruta_116Tunnelers_Rest_Casa_EventScript_Tunneler2::
	msgbox Ruta_116Tunnelers_Rest_Casa_Text_ManDiggingHisWayToVerdanturf, MSGBOX_NPC
	end

Ruta_116Tunnelers_Rest_Casa_EventScript_Tunneler3::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, Ruta_116Tunnelers_Rest_Casa_EventScript_TunnelOpened
	msgbox Ruta_116Tunnelers_Rest_Casa_Text_GetToVerdanturfWithoutTunnel, MSGBOX_DEFAULT
	release
	end

Ruta_116Tunnelers_Rest_Casa_EventScript_TunnelOpened::
	msgbox Ruta_116Tunnelers_Rest_Casa_Text_TunnelHasGoneThrough, MSGBOX_DEFAULT
	release
	end

Ruta_116Tunnelers_Rest_Casa_Text_WeHadToStopBoring:
	.string "That RUSTURF TUNNEL there…\p"
	.string "At first, we had a huge work crew boring\n"
	.string "through rock with the latest machinery.\l"
	.string "But, we had to stop.\p"
	.string "It turns out that we would have had\n"
	.string "a negative effect on wild POKéMON in\l"
	.string "the area.\p"
	.string "So, we've got nothing to do but loll\n"
	.string "around here doing nothing.$"

Ruta_116Tunnelers_Rest_Casa_Text_ManDiggingHisWayToVerdanturf:
	.string "There's a man digging his way to\n"
	.string "VERDANTURF all by his lonesome.\l"
	.string "He's desperate to get through.\p"
	.string "He says that if he digs little by little\n"
	.string "without using machines, he won't\l"
	.string "disturb POKéMON, and he'll avoid\l"
	.string "harming the natural environment.\p"
	.string "I wonder if he made it through yet.$"

Ruta_116Tunnelers_Rest_Casa_Text_GetToVerdanturfWithoutTunnel:
	.string "To get to VERDANTURF without using\n"
	.string "this TUNNEL, you'd have to cross the\l"
	.string "sea to DEWFORD, sail on to SLATEPORT,\l"
	.string "then travel through MAUVILLE.$"

Ruta_116Tunnelers_Rest_Casa_Text_TunnelHasGoneThrough:
	.string "Did you hear? The TUNNEL to VERDANTURF\n"
	.string "has gone through!\p"
	.string "Sometimes, if you hope strongly enough,\n"
	.string "dreams do come true.$"

