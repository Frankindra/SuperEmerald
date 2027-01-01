Route26_House2_hns_MapScripts::
	.byte 0


Route26_House2_EventScript_Book::
	lock
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE,Route26_House2_EventScript_BookRead
	closemessage
	release
	end

Route26_House2_EventScript_BookRead::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route26_House2_EventScript_BookRead2
	closemessage
	release
	end

Route26_House2_EventScript_BookRead2::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex3, MSGBOX_DEFAULT
	closemessage
	release
	end

DayOfWeekSiblingsHouse_Text_Pokedex3::
	.string "Lunes, Mónica\n"
	.string "Ruta 40\p"
	.string "Martes, Marti\n"
	.string "Ruta 29\p"
	.string "Miércoles, Mierco\n"
	.string "Lago de la Furia\p"
	.string "Jueves, Juevi\n"
	.string "Ruta 36\p"
	.string "Viernes, Vierna\n"
	.string "Ruta 32\p"
	.string "Sábado, Sabino\n"
	.string "Ciudad Endrino\p"
	.string "Domingo, DOMINGO\n"
	.string "Ruta 37$"

DayOfWeekSiblingsHouse_Text_Pokedex2::
	.string "Para mis hermanos y hermanas:\p"
	.string "Es un orgullo ayudar a los\n"
	.string "entrenadores Pokémon.\p"
	.string "Si se paran a charlar, habladles\n"
	.string "de vuestro lugar favorito.\p"
	.string "Con cariño,\n"
	.string "Mónica\p"
	.string "¿Seguir leyendo?$"

DayOfWeekSiblingsHouse_Text_Pokedex1::
	.string "Hay algo escrito aquí.\p"
	.string "¿Lo lees?$"
