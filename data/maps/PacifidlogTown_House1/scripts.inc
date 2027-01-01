PacifidlogTown_House1_MapScripts::
	.byte 0

PacifidlogTown_House1_EventScript_Man::
	msgbox PacifidlogTown_House1_Text_RegiStory, MSGBOX_NPC
	end

PacifidlogTown_House1_EventScript_Woman::
	msgbox PacifidlogTown_House1_Text_SixDotsOpenThreeDoors, MSGBOX_NPC
	end

PacifidlogTown_House1_Text_RegiStory:
	.string "En la región de Hoenn hay tres\n"
	.string "Pokémon que representan el poder de\l"
	.string "la roca, el hielo y el acero.\p"
	.string "Dicen que cada uno se oculta en lo\n"
	.string "más profundo de unas cuevas.\p"
	.string "Esa es la historia que oí cuando\n"
	.string "era solo un crío.$"

PacifidlogTown_House1_Text_SixDotsOpenThreeDoors:
	.string "“Seis puntos abren tres puertas.”\p"
	.string "El abuelo solía decir eso, pero no\n"
	.string "sé qué quería decir.$"

