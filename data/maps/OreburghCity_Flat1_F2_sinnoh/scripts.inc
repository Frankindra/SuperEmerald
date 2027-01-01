OreburghCity_Flat1_F2_sinnoh_MapScripts::
	.byte 0


OreburghCity_Flat1_F2_EventScript_PtNpc1::
	msgbox OreburghCity_Flat1_F2_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_Flat1_F2_Text_PtNpc1::
	.string "Poner motes a los Pokémon es lo\n"
	.string "mejor.\p"
	.string "Te hace sentir que son realmente\n"
	.string "tuyos.$"

OreburghCity_Flat1_F2_EventScript_PtNpc2::
	msgbox OreburghCity_Flat1_F2_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_Flat1_F2_Text_PtNpc2::
	.string "Pero llamó a nuestro Psyduck\n"
	.string "“Amarillo” solo por su color…\p"
	.string "No entiendo qué lógica tiene eso.$"

OreburghCity_Flat1_F2_EventScript_PtNpc3::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_OREBURGHCITY_FLAT1_F2_DUSK_BALL, OreburghCity_Flat1_F2_EventScript_PtNpc3_Received
	msgbox OreburghCity_Flat1_F2_Text_PtNpc3, MSGBOX_DEFAULT
	giveitem ITEM_DUSK_BALL, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_OREBURGHCITY_FLAT1_F2_DUSK_BALL
	release
	end

OreburghCity_Flat1_F2_Text_PtNpc3::
	.string "¿Estás atrapando Pokémon? Toma,\n"
	.string "quédate con esto si quieres.$"

OreburghCity_Flat1_F2_EventScript_PtNpc3_Received::
	msgbox OreburghCity_Flat1_F2_Text_PtNpc3_Received, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat1_F2_Text_PtNpc3_Received::
	.string "La OCASO BALL es una Poké Ball\n"
	.string "diseñada para la oscuridad.\p"
	.string "Funciona mejor si la usas de noche\n"
	.string "o en una cueva.$"

OreburghCity_Flat1_F2_EventScript_PtNpc4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox OreburghCity_Flat1_F2_Text_PtNpc4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghCity_Flat1_F2_Text_PtNpc4::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Amarillo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Psyyduck?$"
