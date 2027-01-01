HearthomeCity_Flat1_F1_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Flat1_F1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc1_0::
	.string "Vaya, así que entrenas Pokémon.\p"
	.string "Eso te convierte en papá y mamá\n"
	.string "para tus Pokémon.\p"
	.string "¿Sabes cómo tener Pokémon cerca\n"
	.string "lleva a nuevos descubrimientos?\p"
	.string "Con los padres y los hijos pasa\n"
	.string "igual. Siempre aprendo de los míos.$"

HearthomeCity_Flat1_F1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc2_0::
	.string "¡Cufu fuu!$"

HearthomeCity_Flat1_F1_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Pikapii?$"

HearthomeCity_Flat1_F1_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc4_0::
	.string "Los bebés y los Pokémon se llevan\n"
	.string "de maravilla.\p"
	.string "Cuando los bebés echan la siesta,\n"
	.string "los Pokémon se duermen a su lado.$"

HearthomeCity_Flat1_F1_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc5_0::
	.string "Cuando sea mayor, ¡yo también voy\n"
	.string "a entrenar Pokémon!$"

HearthomeCity_Flat1_F1_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc6_0::
	.string "De mayor quiero dedicarme a los\n"
	.string "Concursos Pokémon.$"

HearthomeCity_Flat1_F1_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc7_0::
	.string "Anda, eres alguien que entrena\n"
	.string "Pokémon.\p"
	.string "Tener muchos Pokémon alrededor\n"
	.string "supone una gran responsabilidad.\p"
	.string "¡Pero también es muy divertido!$"

HearthomeCity_Flat1_F1_EventScript_PtNpc8::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc8_0::
	.string "…Mis hermanas hacen tanto ruido que\n"
	.string "nadie se fija en mí.$"
