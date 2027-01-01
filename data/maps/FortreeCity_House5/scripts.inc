FortreeCity_House5_MapScripts::
	.byte 0

FortreeCity_House5_EventScript_PokefanF::
	msgbox FortreeCity_House5_Text_TreeHousesAreGreat, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Man::
	msgbox FortreeCity_House5_Text_AdaptedToNature, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House5_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House5_Text_TreeHousesAreGreat:
	.string "¡Las casas en los árboles de\n"
	.string "Ciudad Arborada son geniales!\p"
	.string "Creo que es el mejor lugar para\n"
	.string "convivir con los Pokémon.$"

FortreeCity_House5_Text_AdaptedToNature:
	.string "Pokémon y humanos se han adaptado\n"
	.string "a la naturaleza para sobrevivir.\p"
	.string "No hace falta obligarla a adaptarse\n"
	.string "a nuestra forma de vivir.$"

FortreeCity_House5_Text_Zigzagoon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bufuu!$"

