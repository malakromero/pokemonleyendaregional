.global SSAnne_Kitchen_MapScripts
SSAnne_Kitchen_MapScripts::
	.byte 0

.global SSAnne_Kitchen_EventScript_Chef1
SSAnne_Kitchen_EventScript_Chef1::
	msgbox SSAnne_Kitchen_Text_BusyOutOfTheWay, MSGBOX_NPC
	end

.global SSAnne_Kitchen_EventScript_Chef2
SSAnne_Kitchen_EventScript_Chef2::
	msgbox SSAnne_Kitchen_Text_SawOddBerryInTrash, MSGBOX_NPC
	end

.global SSAnne_Kitchen_EventScript_Chef3
SSAnne_Kitchen_EventScript_Chef3::
	msgbox SSAnne_Kitchen_Text_SoBusyImDizzy, MSGBOX_NPC
	end

.global SSAnne_Kitchen_EventScript_Chef4
SSAnne_Kitchen_EventScript_Chef4::
	lock
	faceplayer
	msgbox SSAnne_Kitchen_Text_IAmLeChefMainCourseIs
	random 3
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, SSAnne_Kitchen_EventScript_SalmonDuSalad
	call_if_eq VAR_0x8008, 1, SSAnne_Kitchen_EventScript_EelsAuBarbecue
	call_if_eq VAR_0x8008, 2, SSAnne_Kitchen_EventScript_PrimeBeefsteak
	release
	end

.global SSAnne_Kitchen_EventScript_SalmonDuSalad
SSAnne_Kitchen_EventScript_SalmonDuSalad::
	msgbox SSAnne_Kitchen_Text_SalmonDuSalad
	return

.global SSAnne_Kitchen_EventScript_EelsAuBarbecue
SSAnne_Kitchen_EventScript_EelsAuBarbecue::
	msgbox SSAnne_Kitchen_Text_EelsAuBarbecue
	return

.global SSAnne_Kitchen_EventScript_PrimeBeefsteak
SSAnne_Kitchen_EventScript_PrimeBeefsteak::
	msgbox SSAnne_Kitchen_Text_PrimeBeefsteak
	return

.global SSAnne_Kitchen_EventScript_Chef5
SSAnne_Kitchen_EventScript_Chef5::
	msgbox SSAnne_Kitchen_Text_PeelSpudsEveryDay, MSGBOX_NPC
	end

.global SSAnne_Kitchen_EventScript_Chef6
SSAnne_Kitchen_EventScript_Chef6::
	msgbox SSAnne_Kitchen_Text_HearAboutSnorlaxItsAGlutton, MSGBOX_NPC
	end

.global SSAnne_Kitchen_EventScript_Chef7
SSAnne_Kitchen_EventScript_Chef7::
	msgbox SSAnne_Kitchen_Text_OnlyGetToPeelOnions, MSGBOX_NPC
	end

.global SSAnne_Kitchen_Text_BusyOutOfTheWay
SSAnne_Kitchen_Text_BusyOutOfTheWay::
	.string "You, mon petit!\n"
	.string "We're busy here!\l"
	.string "Out of the way!$"

.global SSAnne_Kitchen_Text_SawOddBerryInTrash
SSAnne_Kitchen_Text_SawOddBerryInTrash::
	.string "I saw an odd BERRY in the trash.\n"
	.string "I wonder what that was?$"

.global SSAnne_Kitchen_Text_SoBusyImDizzy
SSAnne_Kitchen_Text_SoBusyImDizzy::
	.string "I'm so busy I'm getting dizzy!\n"
	.string "You have to give me room here!$"

.global SSAnne_Kitchen_Text_PeelSpudsEveryDay
SSAnne_Kitchen_Text_PeelSpudsEveryDay::
	.string "Hum-de-hum-de-ho…\p"
	.string "I peel spuds every day!\n"
	.string "Hum-hum…$"

.global SSAnne_Kitchen_Text_HearAboutSnorlaxItsAGlutton
SSAnne_Kitchen_Text_HearAboutSnorlaxItsAGlutton::
	.string "Did you hear about SNORLAX?\n"
	.string "It's a glutton.\p"
	.string "No other POKéMON eats and sleeps\n"
	.string "the way SNORLAX can and does!$"

.global SSAnne_Kitchen_Text_OnlyGetToPeelOnions
SSAnne_Kitchen_Text_OnlyGetToPeelOnions::
	.string "Snivel… Sniff…\p"
	.string "I only get to peel onions…\n"
	.string "Snivel…$"

.global SSAnne_Kitchen_Text_IAmLeChefMainCourseIs
SSAnne_Kitchen_Text_IAmLeChefMainCourseIs::
	.string "Er-hem!\n"
	.string "Indeed I am le CHEF!\p"
	.string "Le main course is$"

.global SSAnne_Kitchen_Text_SalmonDuSalad
SSAnne_Kitchen_Text_SalmonDuSalad::
	.string "Salmon du Salad!\p"
	.string "Les guests may gripe it's fish\n"
	.string "again, however!$"

.global SSAnne_Kitchen_Text_EelsAuBarbecue
SSAnne_Kitchen_Text_EelsAuBarbecue::
	.string "Eels au Barbecue!\p"
	.string "Les guests will mutiny, I fear.$"

.global SSAnne_Kitchen_Text_PrimeBeefsteak
SSAnne_Kitchen_Text_PrimeBeefsteak::
	.string "Prime Beefsteak!\p"
	.string "But, have I enough fillets du\n"
	.string "beef?$"

