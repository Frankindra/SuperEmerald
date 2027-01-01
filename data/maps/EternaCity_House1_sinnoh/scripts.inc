EternaCity_House1_sinnoh_MapScripts::
	.byte 0


EternaCity_House1_EventScript_PtNpc1::
	msgbox EternaCity_House1_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_House1_Text_PtNpc1::
	.string "Vetusta nació hace mucho tiempo en\n"
	.string "honor a unos antiguos Pokémon.\p"
	.string "Aunque muchas cosas han cambiado,\n"
	.string "lo importante sigue igual.\p"
	.string "Espero que siga así para siempre…$"

EternaCity_House1_EventScript_PtNpc2::
	msgbox EternaCity_House1_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_House1_Text_PtNpc2::
	.string "¿Has visto la estatua Pokémon?\p"
	.string "Cuando era pequeño, solía ser el\n"
	.string "centro de muchas fiestas…$"

EternaCity_House1_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox EternaCity_House1_Text_PtNpc3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EternaCity_House1_EventScript_PtNpc3_No
	msgbox EternaCity_House1_Text_PtNpc3_Yes, MSGBOX_DEFAULT
	release
	end

EternaCity_House1_Text_PtNpc3_Yes::
	.string "La primera inscripción decía algo\n"
	.string "así, más o menos.\p"
	.string "“… creación de DIA… … dador del\n"
	.string "tiempo…\p"
	.string "“En la risa hay lágrimas… Y,\n"
	.string "asimismo…\p"
	.string "“El mismo tiempo fluye… … el don de\n"
	.string "DIA…” ¡Uf! Se me han olvidado\l"
	.string "trozos enteros.\p"
	.string "Había una segunda inscripción sobre\n"
	.string "PAL… y el espacio. ¡Pero de esa no\l"
	.string "recuerdo ni una palabra!$"

EternaCity_House1_EventScript_PtNpc3_No::
	msgbox EternaCity_House1_Text_PtNpc3_No, MSGBOX_DEFAULT
	release
	end

EternaCity_House1_Text_PtNpc3_No::
	.string "Bueno, si no te interesa, tampoco\n"
	.string "te sientas obligado.$"

EternaCity_House1_Text_PtNpc3::
	.string "¡Caramba! ¿Adónde va a llegar este\n"
	.string "mundo?\p"
	.string "¡Alguien ha arrancado la placa de la\n"
	.string "estatua Pokémon!\p"
	.string "¡Ahora nadie puede leer lo que pone!\n"
	.string "¿Por qué haría alguien algo así?\p"
	.string "Oye, ¿quieres saber lo que decía?$"
