Route210_House_sinnoh_MapScripts::
	.byte 0


Route210_House_EventScript_SNDracoMeteor_Bye::
	msgbox Route210_House_EventScript_SNDracoMeteor_ByeT, MSGBOX_DEFAULT
	release
	end

Route210_House_EventScript_SNDracoMeteor::
	se_tutor_met 22 @ SE_TUTOR_* id: the summary screen can use this tutor now
	lock
	faceplayer
	msgbox Route210_House_EventScript_SNDracoMeteor_Hello, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route210_House_EventScript_SNDracoMeteor_Bye
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_lt VAR_RESULT, 6, Route210_House_EventScript_SNDracoMeteor_NotFriendly
	message Route210_House_EventScript_SNDracoMeteor_Which
	waitmessage
	dynmultipush Route210_House_EventScript_SNDracoMeteor_N0, 0
	dynmultipush Route210_House_EventScript_SNDracoMeteor_Cancel, 255
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	switch VAR_RESULT
	case 0, Route210_House_EventScript_SNDracoMeteor_M0
	goto Route210_House_EventScript_SNDracoMeteor_Bye

Route210_House_EventScript_SNDracoMeteor_M0::
	msgbox Route210_House_EventScript_SNDracoMeteor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_DRACO_METEOR
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route210_House_EventScript_SNDracoMeteor_Bye
	msgbox Route210_House_EventScript_SNDracoMeteor_Done, MSGBOX_DEFAULT
	release
	end

Route210_House_EventScript_SNDracoMeteor_Done::
	.string "¡Espléndido! Dale buen uso.$"

Route210_House_EventScript_SNDracoMeteor_ByeT::
	.string "Vuelve cuando quieras.$"

Route210_House_EventScript_SNDracoMeteor_WhichMon::
	.string "¿Qué Pokémon debe aprenderlo?$"

Route210_House_EventScript_SNDracoMeteor_Cancel::
	.string "SALIR$"

Route210_House_EventScript_SNDracoMeteor_N0::
	.string "COMETA DRACO$"

Route210_House_EventScript_SNDracoMeteor_Which::
	.string "¿Qué movimiento quieres que enseñe?$"

Route210_House_EventScript_SNDracoMeteor_NotFriendly::
	msgbox Route210_House_EventScript_SNDracoMeteor_Friend, MSGBOX_DEFAULT
	release
	end

Route210_House_EventScript_SNDracoMeteor_Friend::
	.string "Mmm… El primer Pokémon de tu equipo\n"
	.string "aún no confía del todo en ti.\l"
	.string "Vuelve cuando vuestro vínculo sea\l"
	.string "perfecto.$"

Route210_House_EventScript_SNDracoMeteor_Hello::
	.string "¡Vaya, un Entrenador ha llegado\n"
	.string "hasta aquí! ¿Quieres que le enseñe\l"
	.string "a uno de tus Pokémon el mejor\l"
	.string "movimiento de tipo Dragón que sé?\l"
	.string "Debe ser de tipo Dragón y confiar\l"
	.string "plenamente en ti.$"
