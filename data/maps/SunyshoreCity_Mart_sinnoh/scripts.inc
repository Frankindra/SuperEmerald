SunyshoreCity_Mart_sinnoh_MapScripts::
	.byte 0


SunyshoreCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SunyshoreCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Mart_Text_PtNpc1_0::
	.string "He oído hablar de la Calle Victoria,\n"
	.string "que lleva a la Liga Pokémon.\p"
	.string "Dicen que es un camino muy duro y\n"
	.string "peligroso.\p"
	.string "Será mejor que cargue con todos los\n"
	.string "objetos y medicinas que pueda…$"

SunyshoreCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SunyshoreCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Mart_Text_PtNpc2_0::
	.string "Compraré Sellos en el Mercado de\n"
	.string "Ciudad Marina para mis Poké Balls.\p"
	.string "¡Usarlos con estilo impresionará\n"
	.string "sin duda a mis Pokémon!$"
