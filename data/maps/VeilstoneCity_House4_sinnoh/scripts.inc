VeilstoneCity_House4_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_House4_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_COIN_CASE, VeilstoneCity_House4_EventScript_SNClownDone
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, TRUE, VeilstoneCity_House4_EventScript_SNClownDone
	msgbox VeilstoneCity_House4_Text_SNWatch, MSGBOX_DEFAULT
	msgbox VeilstoneCity_House4_Text_SNSpin, MSGBOX_DEFAULT
	message VeilstoneCity_House4_Text_SNWhich
	waitmessage
	dynmultipush VeilstoneCity_House4_Text_SNLeft, 0
	dynmultipush VeilstoneCity_House4_Text_SNRight, 1
	dynmultistack 0, 0, FALSE, 2, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	copyvar VAR_0x8004, VAR_RESULT
	random 2
	goto_if_ne VAR_RESULT, VAR_0x8004, VeilstoneCity_House4_EventScript_SNClownLose
	msgbox VeilstoneCity_House4_Text_SNWin, MSGBOX_DEFAULT
	giveitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_COIN_CASE
	release
	end

VeilstoneCity_House4_Text_SNWin::
	.string "¡Bravo! ¡Has ganado!\p"
	.string "Para quien gana, tengo aquí…\n"
	.string "¡Un Monedero!$"

VeilstoneCity_House4_EventScript_SNClownLose::
	msgbox VeilstoneCity_House4_Text_SNLose, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House4_Text_SNLose::
	.string "¡Buuu! ¡Qué mal! ¡Te reto a que\n"
	.string "lo intentes de nuevo!$"

VeilstoneCity_House4_Text_SNRight::
	.string "DERECHA$"

VeilstoneCity_House4_Text_SNLeft::
	.string "IZQUIERDA$"

VeilstoneCity_House4_Text_SNWhich::
	.string "Y ahora, ¿en qué mano está la\n"
	.string "Ficha? ¿Izquierda o derecha?$"

VeilstoneCity_House4_Text_SNSpin::
	.string "Gira, gira, gira, gira, gira…$"

VeilstoneCity_House4_Text_SNWatch::
	.string "Eh, tú. Observa esta Ficha.$"

VeilstoneCity_House4_EventScript_SNClownDone::
	msgbox VeilstoneCity_House4_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House4_Text_PtNpc1::
	.string "Yo no soy más que un payaso triste.\n"
	.string "Aunque sonría, lloro por dentro.$"

VeilstoneCity_House4_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_House4_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_House4_Text_PtNpc2_0::
	.string "Hay muchos magos en el mundo.\n"
	.string "Ya sabes, los artistas de circo.\p"
	.string "¿No crees que quizá un cinco por\n"
	.string "ciento tengan poderes psíquicos?$"
