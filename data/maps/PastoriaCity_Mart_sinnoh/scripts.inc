PastoriaCity_Mart_sinnoh_MapScripts::
	.byte 0


PastoriaCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox PastoriaCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Mart_Text_PtNpc1_0::
	.string "El Pokémon Croagunk es la mascota\n"
	.string "oficial de la ciudad.\p"
	.string "Es muy mono, esperamos que se haga\n"
	.string "famoso en todo el mundo.$"

PastoriaCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PastoriaCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Mart_Text_PtNpc2_0::
	.string "Pon Sellos en la Cápsula y luego\n"
	.string "ponla en una Poké Ball…\p"
	.string "¡Y listo! ¡Otra Poké Ball hecha por\n"
	.string "mí! ¡Es única!\p"
	.string "Je, je… ¿Usas Cápsulas de Ball?$"

PastoriaCity_Mart_EventScript_PtSign1::
	msgbox PastoriaCity_Mart_Text_PtSign1, MSGBOX_SIGN
	end

PastoriaCity_Mart_Text_PtSign1::
	.string "Es una talla de madera del POKéMON\n"
	.string "Croagunk.\p"
	.string "Aunque sea de madera, parece que\n"
	.string "suda veneno…$"
