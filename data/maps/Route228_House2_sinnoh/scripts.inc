Route228_House2_sinnoh_MapScripts::
	.byte 0


Route228_House2_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route228_House2_Text_PtNpc1_0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route228_House2_EventScript_PtNpc1_ShouldntBurdenYou
	goto_if_eq VAR_RESULT, NO, Route228_House2_EventScript_PtNpc1_PayMeNoHeed
	release
	end

Route228_House2_EventScript_PtNpc1_PayMeNoHeed::
	msgbox Route228_House2_Text_PtNpc1_2, MSGBOX_DEFAULT
	goto Route228_House2_EventScript_PtNpc1_GentlemanEnd
	release
	end

Route228_House2_EventScript_PtNpc1_GentlemanEnd::
	release
	end

Route228_House2_Text_PtNpc1_2::
	.string "Ah… No me hagas caso, entonces.\p"
	.string "Solo quería descargar un poco la\n"
	.string "conciencia…$"

Route228_House2_EventScript_PtNpc1_ShouldntBurdenYou::
	msgbox Route228_House2_Text_PtNpc1_1, MSGBOX_DEFAULT
	goto Route228_House2_EventScript_PtNpc1_GentlemanEnd
	release
	end

Route228_House2_Text_PtNpc1_1::
	.string "No… No debería cargarte con esto.\p"
	.string "Mi nieto creció en esa ciudad junto\n"
	.string "al mar.\p"
	.string "Agotado por intentar estar a la\n"
	.string "altura de lo que sus padres\l"
	.string "esperaban de él, encontró refugio\p"
	.string "en trastear con máquinas.\p"
	.string "Aún hoy me pregunto si debí\n"
	.string "acogerlo y criarlo yo mismo.\p"
	.string "Aunque tampoco sé si habría sido una\n"
	.string "buena decisión o no…\p"
	.string "Creo que nadie podría saberlo.\p"
	.string "Perdona, no debería haberte contado\n"
	.string "nada de esto…$"

Route228_House2_Text_PtNpc1_0::
	.string "Eres un Entrenador que viaja por\n"
	.string "todas partes… ¿Has estado en Ciudad\l"
	.string "Marina, la ciudad portuaria?\p"
	.string "¿Le… le prestarías oído a la\n"
	.string "historia de este anciano?$"

Route228_House2_EventScript_PtSign1::
	msgbox Route228_House2_Text_PtSign1, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign1::
	.string "Hay muchos libros antiguos que\n"
	.string "parecen muy difíciles.\p"
	.string "“Mente y materia”, “La presencia del\n"
	.string "espíritu”…$"

Route228_House2_EventScript_PtSign2::
	msgbox Route228_House2_Text_PtSign2, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign2::
	.string "Hay muchos libros antiguos que\n"
	.string "parecen muy difíciles.\p"
	.string "“Las máquinas y su construcción”,\n"
	.string "“El mecanismo de la perfección”…$"

Route228_House2_EventScript_PtSign3::
	msgbox Route228_House2_Text_PtSign3, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign3::
	.string "Hay muchos libros antiguos que\n"
	.string "parecen muy difíciles.\p"
	.string "“Más allá del tiempo y el espacio”,\n"
	.string "“¿Qué es el continuo\l"
	.string "espaciotemporal?”…$"

Route228_House2_EventScript_PtSign4::
	msgbox Route228_House2_Text_PtSign4, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign4::
	.string "Hay muchos libros antiguos que\n"
	.string "parecen muy difíciles.\p"
	.string "“El espacio y las galaxias”,\n"
	.string "“El origen del espacio”…$"
