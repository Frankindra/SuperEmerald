SolaceonTown_House3_sinnoh_MapScripts::
	.byte 0


SolaceonTown_House3_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SolaceonTown_House3_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_House3_Text_PtNpc1_0::
	.string "De vez en cuando aparece un Huevo en\n"
	.string "la Guardería Pokémon.\p"
	.string "Y aparecen sin que nadie sepa cómo\n"
	.string "han llegado hasta allí.\p"
	.string "Es todo un misterio. ¿Los dejará\n"
	.string "alguien ahí?$"

SolaceonTown_House3_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_House3_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_House3_Text_PtNpc2_0::
	.string "Dicen que nadie ha visto nunca a un\n"
	.string "Pokémon poner un Huevo.\p"
	.string "Así que no está demostrado que los\n"
	.string "Pokémon pongan Huevos de verdad.$"
