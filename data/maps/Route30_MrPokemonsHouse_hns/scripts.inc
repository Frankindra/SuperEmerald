Route30_MrPokemonsHouse_hns_MapScripts::
	.byte 0

MrPokemonHouse_EventScript_Coins::
	lock
	msgbox MrPokemonHouse_Text_StrangeCoins, MSGBOX_SIGN
	release
	end

MrPokemonHouse_Text_StrangeCoins::
	.string "¡Un buen montón de monedas raras!\p"
	.string "Quizás sean de otro país…$"

MrPokemonHouse_EventScript_Magazine::
	lock
	msgbox MrPokemonHouse_Text_ForeignMagazines, MSGBOX_SIGN
	release
	end

MrPokemonHouse_Text_ForeignMagazines::
	.string "Está lleno de revistas\n"
	.string "extranjeras.\p"
	.string "Ni siquiera puedo leer el título…$"
