Route225_Access_sinnoh_MapScripts::
	.byte 0


Route225_Access_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route225_Access_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

Route225_Access_Text_PtNpc1_0::
	.string "Al norte está la Zona Sobrevivir y\n"
	.string "luego la Montaña Dura.\p"
	.string "Aunque el camino hasta allí es\n"
	.string "demasiado duro para mí.$"

Route225_Access_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route225_Access_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

Route225_Access_Text_PtNpc2_0::
	.string "¿Llevas suficientes Poké Balls?\p"
	.string "En la hierba alta de más allá hay\n"
	.string "Pokémon muy interesantes.\p"
	.string "¡De esos que no se ven en ningún\n"
	.string "otro sitio de Sinnoh!$"
