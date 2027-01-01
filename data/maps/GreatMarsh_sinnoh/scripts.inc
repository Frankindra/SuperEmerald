GreatMarsh_sinnoh_MapScripts::
	.byte 0


GreatMarsh_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc1_0::
	.string "Sube al piso de arriba del mirador\n"
	.string "antes de empezar el Juego del Safari.\p"
	.string "Usa los prismáticos para mirar el\n"
	.string "pantano y ver dónde están los\p"
	.string "Pokémon que buscas. ¡Así se gana!$"

GreatMarsh_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc2_0::
	.string "Los Pokémon que se ven aquí cambian\n"
	.string "de un día para otro, ¿no te parece?$"

GreatMarsh_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc3_0::
	.string "Lanzar comida a los Pokémon hace\n"
	.string "que huyan con más facilidad.\p"
	.string "Pero mientras comen, son más fáciles\n"
	.string "de atrapar.\p"
	.string "Si les lanzas lodo, se vuelven más\n"
	.string "difíciles de capturar…\p"
	.string "Aunque también es menos probable que\n"
	.string "huyan enfadados.\p"
	.string "Uf, ¿qué debería hacer…?$"

GreatMarsh_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc4_0::
	.string "Al caminar por las zonas fangosas,\n"
	.string "a veces te hundes en el fango.\p"
	.string "También pueden aparecer Pokémon\n"
	.string "mientras intentas salir.$"

GreatMarsh_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc5_0::
	.string "¡Rápido, rápido, por el pantano!\n"
	.string "¡De aquí para allá, qué ligero va!\p"
	.string "Si piensas adentrarte en el pantano,\n"
	.string "te recomiendo coger el Ferrocarril\p"
	.string "del Gran Pantano.$"

GreatMarsh_EventScript_PtNpc6::
	msgbox GreatMarsh_Text_PtNpc6, MSGBOX_NPC
	end

GreatMarsh_Text_PtNpc6::
	.string "¿Esas Partes sirven para algo bueno\n"
	.string "si las coleccionas?\p"
	.string "Mañana intentaré encontrar más.$"
