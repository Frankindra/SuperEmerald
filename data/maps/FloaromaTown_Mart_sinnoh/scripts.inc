FloaromaTown_Mart_sinnoh_MapScripts::
	.byte 0


FloaromaTown_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Floaroma

FloaromaTown_Mart_EventScript_PtNpc1::
	msgbox FloaromaTown_Mart_Text_PtNpc1, MSGBOX_NPC
	end

FloaromaTown_Mart_Text_PtNpc1::
	.string "Voy a vestir a mi Pokémon con\n"
	.string "bonitos Accesorios y llevarlo a\l"
	.string "la cadena de TV de Ciudad Jubileo.\p"
	.string "¡Así, toda la región podrá ver a\n"
	.string "mi Pokémon!$"

FloaromaTown_Mart_EventScript_PtNpc2::
	msgbox FloaromaTown_Mart_Text_PtNpc2, MSGBOX_NPC
	end

FloaromaTown_Mart_Text_PtNpc2::
	.string "En las TIENDAS POKéMON no puedes\n"
	.string "comprar ni Bayas ni Accesorios.\p"
	.string "Mejor para mí. Así no malgasto el\n"
	.string "dinero comprando por impulso.$"
