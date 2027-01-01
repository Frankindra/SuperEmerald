JubilifeCity_JubilifeTV_F3_sinnoh_MapScripts::
	.byte 0


JubilifeCity_JubilifeTV_F3_EventScript_PtNpc1::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc1::
	.string "La sala junto a las escaleras es la\n"
	.string "Sala de Clasificación de Grupo.\p"
	.string "La sala del lado opuesto es la\n"
	.string "Sala de Clasificación Global.$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc2::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc2::
	.string "¡Acabo de darme cuenta de algo\n"
	.string "genial! ¡Debería intercambiar más!\p"
	.string "¡Cuantos más intercambios haga, más\n"
	.string "opciones tendré en la Lotería!\p"
	.string "¿Por qué? ¡Porque el ID de un\n"
	.string "Pokémon cambia según su entrenador!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc3::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc3::
	.string "¡Silencio en el plató, por favor!\n"
	.string "Estamos a punto de empezar a grabar.$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc4::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc4::
	.string "Yo monto el metraje. ¡Lleva horas\n"
	.string "hacer un programa cortito!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc5_0::
	.string "Los récords son geniales. Cuentan\n"
	.string "la historia de todo.\p"
	.string "¡Se nota el drama que hay detrás\n"
	.string "de todos esos números!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc6_0::
	.string "Aquí puedes ver la clasificación\n"
	.string "de la gente de tu grupo.\p"
	.string "¡Me hace esforzarme aún más porque\n"
	.string "no soporto perder contra mis amigos!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc7_0::
	.string "¡Estas clasificaciones molan!\p"
	.string "¡Voy a crear un grupo y competir\n"
	.string "con todos mis mejores amigos!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc8::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc8_0::
	.string "La verdad es que no gano muchos\n"
	.string "combates… Pero no me desanimo.\p"
	.string "¡Voy a por el récord mundial de\n"
	.string "pesca de Pokémon!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc9::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc9_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc9_0::
	.string "¡Alguien ha batido mi récord de\n"
	.string "captura de Pokémon!\p"
	.string "¡Recuperaré mi récord y volveré\n"
	.string "a mi puesto en la clasificación!$"

JubilifeCity_JubilifeTV_F3_EventScript_SNPtCOLLECTOR::
	msgbox JubilifeCity_JubilifeTV_F3_EventScript_SNPtCOLLECTOR_Text, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_EventScript_SNPtCOLLECTOR_Text::
	.string "¡Seguro que sienta genial ser el\n"
	.string "número uno aquí!\p"
	.string "Quizá participe en algún concurso\n"
	.string "con mi compañero.$"
