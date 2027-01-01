JubilifeCity_PokemonSchool_sinnoh_MapScripts::
	.byte 0

JubilifeCity_PokemonSchool_EventScript_PtNpc1::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc1::
	.string "No pasa nada porque entrenadores y\n"
	.string "Pokémon avancen a su propio ritmo.\p"
	.string "Si hay algo que no conozcas bien,\n"
	.string "puedes consultarlo aquí.$"

JubilifeCity_PokemonSchool_EventScript_PtNpc2::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc2::
	.string "Hoy aprendimos sobre los tipos de\n"
	.string "Pokémon. Mmm…\p"
	.string "¡Planta es débil ante Fuego, Fuego\n"
	.string "ante Agua y Agua ante Planta!$"

JubilifeCity_PokemonSchool_EventScript_PtNpc3::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc3::
	.string "Los Pokémon son listos y saben usar\n"
	.string "los objetos que llevan.\p"
	.string "Pero no sabrán qué hacer con\n"
	.string "objetos creados por humanos,\l"
	.string "como Pociones y Antídotos.$"

JubilifeCity_PokemonSchool_EventScript_PtNpc4::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc4::
	.string "Escribí en mi cuaderno qué hace a\n"
	.string "un auténtico entrenador Pokémon.$"

JubilifeCity_PokemonSchool_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_PokemonSchool_EventScript_PtNpc5_No
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc5_Yes, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc5_Yes::
	.string "¡Adelante, mi Pokémon!\p"
	.string "…¿Eh? El profe dice que no se\n"
	.string "combate en los pupitres.\p"
	.string "¡Mejor reta a los alumnos de allí!$"

JubilifeCity_PokemonSchool_EventScript_PtNpc5_No::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc5_No, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc5_No::
	.string "¡Jo! ¡Pero combatir es la mejor\n"
	.string "forma de aprender sobre Pokémon!$"

JubilifeCity_PokemonSchool_Text_PtNpc5::
	.string "¡La práctica es lo mejor para\n"
	.string "aprender! ¿Echamos un combate?$"

JubilifeCity_PokemonSchool_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_PokemonSchool_EventScript_PtNpc6_No
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc6_Yes, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc6_Yes::
	.string "¡Tengo que probar lo aprendido\n"
	.string "antes de que se me olvide!\p"
	.string "…Uy, pero el profe está mirando.\n"
	.string "¡Mejor después de clase!$"

JubilifeCity_PokemonSchool_EventScript_PtNpc6_No::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc6_No, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc6_No::
	.string "¡Buh! ¿Dónde está tu espíritu\n"
	.string "aventurero?\p"
	.string "¡No te cortes al hablar con la gente\n"
	.string "y echar combates!$"

JubilifeCity_PokemonSchool_Text_PtNpc6::
	.string "Acabo de hacerme amigo de mi\n"
	.string "Pokémon.\p"
	.string "No sé si lo haremos bien del todo,\n"
	.string "¿pero podemos combatir?$"

JubilifeCity_PokemonSchool_EventScript_Harrison::
	trainerbattle_single TRAINER_DAISY_SINNOH, JubilifeCity_PokemonSchool_Text_HarrisonIntro, JubilifeCity_PokemonSchool_Text_HarrisonDefeat
	msgbox JubilifeCity_PokemonSchool_Text_HarrisonPost, MSGBOX_AUTOCLOSE
	end

JubilifeCity_PokemonSchool_Text_HarrisonPost::
	.string "¡La tabla de tipos es más difícil\n"
	.string "de lo que parece!$"

JubilifeCity_PokemonSchool_Text_HarrisonDefeat::
	.string "Tengo que estudiar más…$"

JubilifeCity_PokemonSchool_Text_HarrisonIntro::
	.string "¡Pongamos a prueba lo que aprendimos\n"
	.string "en clase!$"

JubilifeCity_PokemonSchool_EventScript_Christine::
	trainerbattle_single TRAINER_JOHANNA_SINNOH, JubilifeCity_PokemonSchool_Text_ChristineIntro, JubilifeCity_PokemonSchool_Text_ChristineDefeat
	msgbox JubilifeCity_PokemonSchool_Text_ChristinePost, MSGBOX_AUTOCLOSE
	end

JubilifeCity_PokemonSchool_Text_ChristinePost::
	.string "¡Repasaré mis apuntes y volveré\n"
	.string "a intentarlo!$"

JubilifeCity_PokemonSchool_Text_ChristineDefeat::
	.string "Igual no soy la mejor estudiante\n"
	.string "después de todo…$"

JubilifeCity_PokemonSchool_Text_ChristineIntro::
	.string "¡Soy la mejor de la clase! ¡Combate\n"
	.string "conmigo!$"
