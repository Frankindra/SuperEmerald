GraniteCave_1F_MapScripts::
	.byte 0

GraniteCave_1F_EventScript_Hiker::
	lock
	faceplayer
	checkitem ITEM_HM_FLASH
	goto_if_eq VAR_RESULT, TRUE, GraniteCave_1F_EventScript_ReceivedFlash
	msgbox GraniteCave_1F_Text_GetsDarkAheadHereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_EventScript_ReceivedFlash::
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_Text_GetsDarkAheadHereYouGo:
	.string "Oye, tú.\n"
	.string "Más adelante está muy oscuro.\l"
	.string "Te va a costar explorar la zona.\p"
	.string "Ese chico que pasó antes…\n"
	.string "Máximo, creo que se llamaba.\p"
	.string "Sabía usar DESTELLO, así que\n"
	.string "no tendrá problemas, pero…\p"
	.string "Bueno, el lema de los MONTAÑEROS\n"
	.string "es ayudar a quien nos encontramos.\p"
	.string "Toma, te paso esto.$"

GraniteCave_1F_Text_ExplainFlash:
	.string "DESTELLO ilumina cuevas oscuras.\p"
	.string "Lleva un Pokémon que pueda\n"
	.string "aprenderlo. Puedes usarlo desde\l"
	.string "MOV. DE CAMPO sin enseñárselo.\p"
	.string "Antes necesitarás la medalla\n"
	.string "del Gimnasio de Pueblo Azuliza.$"

