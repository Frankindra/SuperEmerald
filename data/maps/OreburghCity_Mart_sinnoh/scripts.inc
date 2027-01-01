OreburghCity_Mart_sinnoh_MapScripts::
	.byte 0


OreburghCity_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Oreburgh

OreburghCity_Mart_EventScript_PtNpc1::
	msgbox OreburghCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_Mart_Text_PtNpc1::
	.string "Las medallas de Gimnasio Pokémon\n"
	.string "miden la valía de un ENTRENADOR.\p"
	.string "Al conseguir más medallas, podrás\n"
	.string "comprar más objetos en las TIENDAS\l"
	.string "POKéMON.$"

OreburghCity_Mart_EventScript_PtNpc2::
	msgbox OreburghCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_Mart_Text_PtNpc2::
	.string "En la TIENDA POKÉMON trabajan una\n"
	.string "señora y un chico joven.\p"
	.string "Cada uno ofrece distintos tipos de\n"
	.string "objetos. ¿Lo sabías?$"
