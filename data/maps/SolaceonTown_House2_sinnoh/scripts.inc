SolaceonTown_House2_sinnoh_MapScripts::
	.byte 0


SolaceonTown_House2_EventScript_PtNpc1::
	msgbox SolaceonTown_House2_Text_PtNpc1, MSGBOX_NPC
	end

SolaceonTown_House2_Text_PtNpc1::
	.string "¿Conoces la naturaleza de tu\n"
	.string "Pokémon?\p"
	.string "¿Sabías que la naturaleza de un\n"
	.string "Pokémon determina cómo crecerá?$"

SolaceonTown_House2_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_House2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_House2_Text_PtNpc2_0::
	.string "En esta zona había muchos Pokémon\n"
	.string "desde tiempos antiguos.\p"
	.string "Dicen que por aquí había grandes\n"
	.string "ranchos Pokémon.$"
