#ifndef GUARD_ASM_MACROS_JOHTO_INC
#define GUARD_ASM_MACROS_JOHTO_INC

.purgem setvar
.macro setvar destination:req, value:req, warn=0
	.byte 0x19
	.2byte \destination
	.2byte \value
.endm

.purgem copyvar
.macro copyvar destination:req, source:req, warn=0
	.byte 0x1a
	.2byte \destination
	.2byte \source
.endm

.purgem compare
.macro compare var:req, value:req
	.byte 0x21
	.2byte \var
	.2byte \value
.endm

.purgem msgbox
.macro msgbox text:req, type=4
	loadword 0, \text
	.byte 0x67
	.byte \type
.endm

.purgem message
.macro message text:req
	.byte 0x66
	.4byte \text
.endm

.macro famechecker person:req, index:req, function=SetFlavorTextFlagFromSpecialVars
	setvar 0x8004, \person
	setvar 0x8005, \index
	special \function
.endm

.macro pokegearcall pointer:req, callerid:req
	.byte 0xdb
	.4byte \pointer
	.byte \callerid
.endm

.macro unownmessage pointer:req
	.byte 0xfa
	.4byte \pointer
.endm

.macro closeunownmessage
	.byte 0xfb
.endm

.macro unown_msg_johto msg:req
	.byte 0x08
	.asciz "\msg"
.endm

.macro giveitem_msg msg:req, item:req, amount=1, fanfare=370
	additem \item, \amount
	msgreceiveditem \msg, \item, \amount, \fanfare
.endm

.macro set_gym_trainers_frlg gym:req
	setvar 0x8008, \gym
	call Common_EventScript_SetGymTrainers_Frlg
.endm

.macro braillemessage_wait text:req
	setvar 0x8006, 0
	braillemessage \text
	getbraillestringwidth \text
	call EventScript_BrailleCursorWaitButton
.endm

.macro trainerbattle_wintext trainer:req, intro_text:req, lose_text:req, win_text:req
	trainerbattle 13, 0, \trainer, \intro_text, \lose_text, 0, 0, 0, 0, 0, 0, \win_text, 0, 0, 1, 0, 0
.endm

#endif
