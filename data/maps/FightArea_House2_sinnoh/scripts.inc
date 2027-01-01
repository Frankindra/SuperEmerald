FightArea_House2_sinnoh_MapScripts::
	.byte 0


FightArea_House2_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox FightArea_House2_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

FightArea_House2_Text_PtNpc1_0::
	.string "La Zona Batalla antes solo atraía a\n"
	.string "los Entrenadores más curtidos.\p"
	.string "Se les consideraba excéntricos por\n"
	.string "reunirse en un lugar así.\p"
	.string "Cuesta creer cuánto ha cambiado\n"
	.string "desde entonces.\p"
	.string "Sitios como la Zona de Combate y la\n"
	.string "Zona Sobrevivir parecieron surgir\p"
	.string "de la noche a la mañana.$"

FightArea_House2_EventScript_PtNpc2::
	lock
	faceplayer
	playmoncry SPECIES_TORCHIC, CRY_MODE_NORMAL
	msgbox FightArea_House2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

FightArea_House2_Text_PtNpc2_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Torchic:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chiic chic!$"

FightArea_House2_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox FightArea_House2_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

FightArea_House2_Text_PtNpc3_0::
	.string "Era uno de esos excéntricos que ya\n"
	.string "estaban aquí en los primeros días\p"
	.string "de la Zona de Combate. Bueno, y yo.$"

FightArea_House2_EventScript_PtNpc4::
	msgbox FightArea_House2_Text_PtNpc4, MSGBOX_NPC
	end

FightArea_House2_Text_PtNpc4::
	.string "¡Soy el Experto en Objetos! ¡Domino\n"
	.string "el arte de los objetos!\p"
	.string "Tus Pokémon… ¿llevan objetos?\p"
	.string "Cuanto mejor sea el objeto que\n"
	.string "lleven, más fuertes se volverán.\p"
	.string "Para fuerza bruta, una VIDASFERA.\n"
	.string "Para velocidad, un PAÑUELO ELEGIDO.\l"
	.string "Para aguante, RESTOS. ¡Elige bien!$"
