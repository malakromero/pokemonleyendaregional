.global Mt_Ember_Ruby_Path_B3F_MapScripts
Mt_Ember_Ruby_Path_B3F_MapScripts::
	.byte 0

@ Odd that this is here and not in MtEmber_RubyPath_B5F/scripts.inc
.global MtEmber_RubyPath_B5F_EventScript_Ruby
MtEmber_RubyPath_B5F_EventScript_Ruby::
	lock
	faceplayer
	setflag FLAG_GOT_RUBY
	removeobject LOCALID_RUBY
	giveitem_msg MtEmber_RubyPath_B3F_Text_FoundARuby, ITEM_RUBY, 1, MUS_RG_OBTAIN_KEY_ITEM
	release
	end

.global MtEmber_RubyPath_B3F_Text_FoundARuby
MtEmber_RubyPath_B3F_Text_FoundARuby::
	.string "{PLAYER} found a RUBY!$"

