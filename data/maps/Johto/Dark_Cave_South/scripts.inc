.global Dark_Cave_South_MapScripts
Dark_Cave_South_MapScripts::
	.byte 0

.global Dark_Cave_South_EventScript_ItemPotion
Dark_Cave_South_EventScript_ItemPotion::
	finditem ITEM_POTION
	end

.global Dark_Cave_South_EventScript_ItemFullHeal
Dark_Cave_South_EventScript_ItemFullHeal::
	finditem ITEM_FULL_HEAL
	end

.global Dark_Cave_South_EventScript_ItemHyperPotion
Dark_Cave_South_EventScript_ItemHyperPotion::
	finditem ITEM_HYPER_POTION
	end
Dark_Cave_South_EventScript_ItemDireHit::
	finditem ITEM_DIRE_HIT
	end
