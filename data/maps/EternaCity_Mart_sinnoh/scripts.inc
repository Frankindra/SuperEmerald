EternaCity_Mart_sinnoh_MapScripts::
	.byte 0


EternaCity_Mart_EventScript_PtNpc1::
	msgbox EternaCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_Mart_Text_PtNpc1::
	.string "Cuantas más medallas tengas, mejor\n"
	.string "te tratan en las Tiendas Pokémon.\p"
	.string "Te dejan comprar una selección mejor\n"
	.string "de artículos, ¿sabes?\p"
	.string "Pero yo no tengo ni una medalla.\n"
	.string "¡Gardenia es demasiado fuerte!\p"
	.string "¡Argh! ¡No quiero volver a ver otro\n"
	.string "Pokémon de tipo Planta nunca más!\p"
	.string "Si tuviera Pokémon de tipo Volador…\n"
	.string "¡Se acabaría mi racha de derrotas!$"

EternaCity_Mart_EventScript_PtNpc2::
	msgbox EternaCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_Mart_Text_PtNpc2::
	.string "¡Una CUERDA HUIDA es indispensable!\p"
	.string "Ojalá hubiera llevado una cuando me\n"
	.string "vi en apuros en el Bosque Vetusto.\p"
	.string "¡Habría podido volver a la entrada\n"
	.string "al instante!$"

EternaCity_Mart_EventScript_Clerk::
	goto SE_SinnohMartClerk_Eterna
