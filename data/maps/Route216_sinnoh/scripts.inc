Route216_sinnoh_MapScripts::
	.byte 0


Route216_EventScript_Blake::
	trainerbattle_single TRAINER_ISOBEL_SINNOH, Route216_Text_BlakeIntro, Route216_Text_BlakeDefeat
	msgbox Route216_Text_BlakePost, MSGBOX_AUTOCLOSE
	end

Route216_Text_BlakePost::
	.string "Preferiría estar durmiendo en la\n"
	.string "cama de la cabaña…\p"
	.string "No aguanto este frío…$"

Route216_Text_BlakeDefeat::
	.string "¿Pero cómo…? ¿También soy flojo\n"
	.string "en los combates?$"

Route216_Text_BlakeIntro::
	.string "Soy un luchador de élite, ¡pero el\n"
	.string "frío es mi peor enemigo!$"

Route216_EventScript_Laura::
	trainerbattle_single TRAINER_DONNY_SINNOH, Route216_Text_LauraIntro, Route216_Text_LauraDefeat
	msgbox Route216_Text_LauraPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_LauraPost::
	.string "Quizá debería cambiarme a algo\n"
	.string "más cómodo…$"

Route216_Text_LauraDefeat::
	.string "¡¿Eh?!$"

Route216_Text_LauraIntro::
	.string "¡Vengo equipada hasta los dientes!\n"
	.string "¡Cuando tú quieras!$"

Route216_EventScript_Philip::
	trainerbattle_single TRAINER_TALIA_SINNOH, Route216_Text_PhilipIntro, Route216_Text_PhilipDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route216_EventScript_Philip_Rematch
	msgbox Route216_Text_PhilipPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_PhilipPost::
	.string "¡Ay, qué mal! ¡Creo que dejo de\n"
	.string "sentir todo el cuerpo!$"

Route216_EventScript_Philip_Rematch::
	trainerbattle_rematch TRAINER_TALIA_SINNOH, Route216_Text_PhilipIntro, Route216_Text_PhilipDefeat
	msgbox Route216_Text_PhilipPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_PhilipDefeat::
	.string "¿Eh? ¿Que ya se ha acabado?$"

Route216_Text_PhilipIntro::
	.string "Aguanto este frío. ¡Eso quiere decir\n"
	.string "que aguanto cualquier ataque!$"

Route216_EventScript_Bradley::
	trainerbattle_single TRAINER_ALLISON_SINNOH, Route216_Text_BradleyIntro, Route216_Text_BradleyDefeat
	msgbox Route216_Text_BradleyPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_BradleyPost::
	.string "¡Me ha encantado el combate! Nos\n"
	.string "veremos de nuevo. ¡Eslalon!$"

Route216_Text_BradleyDefeat::
	.string "…¡He pisado una placa de hielo!$"

Route216_Text_BradleyIntro::
	.string "Estoy esquiando, pero vale. Como\n"
	.string "decimos los Esquiadores: “¡Pista!”$"

Route216_EventScript_Garrett::
	trainerbattle_single TRAINER_AARON_SINNOH, Route216_Text_GarrettIntro, Route216_Text_GarrettDefeat
	msgbox Route216_Text_GarrettPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_GarrettPost::
	.string "Si no vas en serio, perderás los\n"
	.string "combates que deberías dominar.$"

Route216_Text_GarrettDefeat::
	.string "¡Buen trabajo! Ha sido un combate\n"
	.string "excelente.$"

Route216_Text_GarrettIntro::
	.string "¡Siempre voy en serio! ¡Esto no es\n"
	.string "un entrenamiento!$"

Route216_EventScript_Maria::
	trainerbattle_single TRAINER_PERRY_SINNOH, Route216_Text_MariaIntro, Route216_Text_MariaDefeat
	msgbox Route216_Text_MariaPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_MariaPost::
	.string "Puedes prepararte todo lo que\n"
	.string "quieras, pero si no funciona, no\l"
	.string "funciona.$"

Route216_Text_MariaDefeat::
	.string "¿Ah, sí? ¡Toma bolazo de nieve!$"

Route216_Text_MariaIntro::
	.string "¡Listos para cualquier llamada!\n"
	.string "¡Listos para aceptar cualquier reto!\p"
	.string "¡Ese es el camino de un Entrenador!$"

Route216_EventScript_Kaitlyn::
	trainerbattle_single TRAINER_HUGH_SINNOH, Route216_Text_KaitlynIntro, Route216_Text_KaitlynDefeat
	msgbox Route216_Text_KaitlynPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_KaitlynPost::
	.string "Esquiando no perdería. Debería ir a\n"
	.string "esquiar con mi Pokémon…$"

Route216_Text_KaitlynDefeat::
	.string "Snif…$"

Route216_Text_KaitlynIntro::
	.string "¡Lo divertido del invierno! Uno,\n"
	.string "¡esquiar! Dos, ¡los Pokémon!$"

Route216_EventScript_Edward::
	trainerbattle_single TRAINER_PHIL_SINNOH, Route216_Text_EdwardIntro, Route216_Text_EdwardDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route216_EventScript_Edward_Rematch
	msgbox Route216_Text_EdwardPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_EdwardPost::
	.string "¡Sabes cómo sacar partido a tus\n"
	.string "Pokémon con mucho estilo!$"

Route216_EventScript_Edward_Rematch::
	trainerbattle_rematch TRAINER_PHIL_SINNOH, Route216_Text_EdwardIntro, Route216_Text_EdwardDefeat
	msgbox Route216_Text_EdwardPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_EdwardDefeat::
	.string "No esperaba que fueras todo un\n"
	.string "experto…$"

Route216_Text_EdwardIntro::
	.string "¿Eres principiante o de nivel\n"
	.string "medio?$"

Route216_EventScript_Andrea::
	trainerbattle_single TRAINER_PRESLEY_SINNOH, Route216_Text_AndreaIntro, Route216_Text_AndreaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route216_EventScript_Andrea_Rematch
	msgbox Route216_Text_AndreaPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_AndreaPost::
	.string "Con el frío que hace aquí y tú\n"
	.string "tan lleno de energía.\p"
	.string "Supongo que los jóvenes aguantáis\n"
	.string "más que la gente de mi edad.$"

Route216_EventScript_Andrea_Rematch::
	trainerbattle_rematch TRAINER_PRESLEY_SINNOH, Route216_Text_AndreaIntro, Route216_Text_AndreaDefeat
	msgbox Route216_Text_AndreaPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_AndreaDefeat::
	.string "El viento de la victoria cambió…$"

Route216_Text_AndreaIntro::
	.string "¿Cómo piensas combatir con esta\n"
	.string "nevada tan fuerte?$"

Route216_EventScript_PtSign1::
	msgbox Route216_Text_PtSign1, MSGBOX_SIGN
	end

Route216_Text_PtSign1::
	.string "Ruta 216: Monte Corona$"

Route216_EventScript_PtSign2::
	msgbox Route216_Text_PtSign2, MSGBOX_SIGN
	end

Route216_Text_PtSign2::
	.string "Posada Nevada: Una cama caliente\n"
	.string "y poco más$"
