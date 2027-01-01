OreburghCity_House2_sinnoh_MapScripts::
	.byte 0


OreburghCity_House2_EventScript_PtNpc1::
	msgbox OreburghCity_House2_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_House2_Text_PtNpc1::
	.string "¿Has visto u oído hablar alguna vez\n"
	.string "de Pokémon de distinto color?\p"
	.string "Por ejemplo, un Pikachu normal es de\n"
	.string "color amarillo, ¿verdad?\p"
	.string "Pues un Pikachu de distinto color\n"
	.string "tiene el cuerpo algo anaranjado.$"

OreburghCity_House2_EventScript_PtNpc2::
	msgbox OreburghCity_House2_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_House2_Text_PtNpc2::
	.string "¿Sabes que los Pokémon tienen\n"
	.string "naturalezas distintas, como nuestra\l"
	.string "personalidad?\p"
	.string "No me sorprende ver Pokémon de\n"
	.string "colores diferentes.$"

OreburghCity_House2_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox OreburghCity_House2_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghCity_House2_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pikaaa!$"
