SolaceonTown_Mart_sinnoh_MapScripts::
	.byte 0


SolaceonTown_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SolaceonTown_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Mart_Text_PtNpc1_0::
	.string "Me han dado una Caja Sellos. Ahora\n"
	.string "voy camino del Centro Pokémon.\p"
	.string "Es que hay que usar el PC para\n"
	.string "poner Sellos en las Poké Balls.$"

SolaceonTown_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Mart_Text_PtNpc2_0::
	.string "Si no te convence del todo el\n"
	.string "REPELENTE, prueba el SUPERREPELENTE.$"
