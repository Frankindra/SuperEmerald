CelesticTown_House2_sinnoh_MapScripts::
	.byte 0


CelesticTown_House2_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CelesticTown_House2_Text_PtNpc1_0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CelesticTown_House2_EventScript_PtNpc1_YouWouldnt
	msgbox CelesticTown_House2_Text_PtNpc1_1, MSGBOX_DEFAULT
	goto CelesticTown_House2_EventScript_PtNpc1_ExpertMEnd
	release
	end

CelesticTown_House2_EventScript_PtNpc1_ExpertMEnd::
	release
	end

CelesticTown_House2_Text_PtNpc1_1::
	.string "Mesprit es el Pokémon legendario que\n"
	.string "simboliza las emociones.\p"
	.string "Junto a él están Uxie, “el Ser de\n"
	.string "la Sabiduría”, y Azelf, “el Ser\p"
	.string "de la Voluntad”.\p"
	.string "Se dice que estos tres Pokémon\n"
	.string "tienen espíritus fuertes y nobles.\p"
	.string "El poder de sus espíritus mantiene\n"
	.string "el equilibrio natural de Sinnoh.$"

CelesticTown_House2_EventScript_PtNpc1_YouWouldnt::
	msgbox CelesticTown_House2_Text_PtNpc1_2, MSGBOX_DEFAULT
	goto CelesticTown_House2_EventScript_PtNpc1_ExpertMEnd
	release
	end

CelesticTown_House2_Text_PtNpc1_2::
	.string "¡Ja, ja, ja! Bueno, es normal.\p"
	.string "Es una historia muy antigua. No me\n"
	.string "extraña que no te interese.$"

CelesticTown_House2_Text_PtNpc1_0::
	.string "¿De dónde vienes?\p"
	.string "…\p"
	.string "Mmm, de Hoenn, dices. ¡Has viajado\n"
	.string "mucho para visitar Sinnoh!\p"
	.string "Dicen que en el Lago Veraz, al sur,\n"
	.string "habita Mesprit, “el Ser de la\l"
	.string "Emoción”.\p"
	.string "Puede que ese Pokémon vele por\n"
	.string "viajeros como tú.\p"
	.string "¿Te gustaría saber más sobre\n"
	.string "Mesprit?$"

CelesticTown_House2_EventScript_PtNpc2::
	msgbox CelesticTown_House2_Text_PtNpc2, MSGBOX_NPC
	end

CelesticTown_House2_Text_PtNpc2::
	.string "¡Hola! ¿Estás de viaje?\p"
	.string "He estado investigando por mi\n"
	.string "cuenta sobre el Monte Corona.\p"
	.string "Esto es lo que hallé en el\n"
	.string "santuario.\p"
	.string "Es un libro bastante antiguo.\n"
	.string "Déjame que te lea un poco.\p"
	.string "“Quien porte la brillante\n"
	.string "DIAMANSFERA invocará a Dialga\l"
	.string "en la COLUMNA LANZA.\p"
	.string "“El Pokémon guardián del tiempo\n"
	.string "acudirá a la llamada.\p"
	.string "“Quien porte la brillante\n"
	.string "LUSTRESFERA invocará a Palkia\l"
	.string "en la COLUMNA LANZA.\p"
	.string "“El Pokémon que liga las dimensiones\n"
	.string "espaciales acudirá a la llamada.”\p"
	.string "Parece que las gentes de antaño\n"
	.string "conocieron a Dialga y a Palkia,\l"
	.string "los Pokémon del tiempo y espacio.$"

CelesticTown_House2_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox CelesticTown_House2_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_House2_Text_PtNpc3_0::
	.string "Mi hermana mayor estudia los mitos\n"
	.string "de Sinnoh.\p"
	.string "Quiere saber cómo convivían las\n"
	.string "personas y los Pokémon en la\p"
	.string "época mítica.\p"
	.string "¿Eran las cosas distintas entonces\n"
	.string "o iguales que ahora?\p"
	.string "Dice que ese es el tema central de\n"
	.string "su investigación.$"
