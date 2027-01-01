SolaceonTown_sinnoh_MapScripts::
	.byte 0

SolaceonTown_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE3_GET, SolaceonTown_EventScript_PtNpc1_SNVar0
	msgbox SolaceonTown_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Text_PtNpc1::
	.string "Buenas, Entrenador viajero.\n"
	.string "Tómatelo con calma, sin prisas.$"

SolaceonTown_EventScript_PtNpc1_SNVar0::
	msgbox SolaceonTown_Text_PtNpc1_SNVar0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Text_PtNpc1_SNVar0::
	.string "Buenas, Entrenador viajero.\n"
	.string "Aquí no hay nada.\p"
	.string "Bueno, nada salvo tiempo de sobra\n"
	.string "para pensar.\p"
	.string "Ah, claro. Tenemos las ruinas.\n"
	.string "¿Por qué no les echas un vistazo?$"

SolaceonTown_EventScript_PtNpc2::
	msgbox SolaceonTown_Text_PtNpc2, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc2::
	.string "Soy muy peque, así que aún no sé\n"
	.string "combatir muy bien.\p"
	.string "La amable señora de la Guardería\n"
	.string "me está criando a mis Pokémon.$"

SolaceonTown_EventScript_PtNpc3::
	msgbox SolaceonTown_Text_PtNpc3, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc3::
	.string "Respirar este aire tan puro…\n"
	.string "Anima mucho a los Pokémon, ¿verdad?$"

SolaceonTown_EventScript_PtNpc4::
	msgbox SolaceonTown_Text_PtNpc4, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc4::
	.string "Todos los domingos visito la Torre\n"
	.string "Perdida…$"

SolaceonTown_EventScript_PtNpc5::
	msgbox SolaceonTown_Text_PtNpc5, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc5::
	.string "Tus encuentros con Pokémon forman\n"
	.string "parte de vuestra historia común.\p"
	.string "La Pokédex registra las especies\n"
	.string "que has atrapado.\p"
	.string "A mí también me gusta anotar dónde\n"
	.string "conocí a cada compañero.$"

SolaceonTown_EventScript_PtNpc6::
	msgbox SolaceonTown_Text_PtNpc6, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc6::
	.string "Antes aquí no había más que un\n"
	.string "camino recto.\p"
	.string "Con el tiempo se juntaron personas\n"
	.string "y Pokémon, y así nació el pueblo.$"

SolaceonTown_EventScript_SNMon1Buneary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUNEARY, CRY_MODE_NORMAL
	msgbox SolaceonTown_EventScript_SNMon1Buneary_Text, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SolaceonTown_EventScript_SNMon1Buneary_Text::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Buneary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bun! ¡Buneary!$"

SolaceonTown_EventScript_SNMon2Buneary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUNEARY, CRY_MODE_NORMAL
	msgbox SolaceonTown_EventScript_SNMon2Buneary_Text, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SolaceonTown_EventScript_SNMon2Buneary_Text::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Buneary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bun! ¡Buneary!$"

SolaceonTown_EventScript_SNMonPachirisu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox SolaceonTown_EventScript_SNMonPachirisu_Text, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SolaceonTown_EventScript_SNMonPachirisu_Text::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pachi! ¡Pachiri!$"

SolaceonTown_EventScript_PtSign1::
	msgbox SolaceonTown_Text_PtSign1, MSGBOX_SIGN
	end

SolaceonTown_Text_PtSign1::
	.string "Pueblo Sosiego\n"
	.string "¡Vive sin preocupaciones!$"

SolaceonTown_EventScript_PtSign2::
	msgbox SolaceonTown_Text_PtSign2, MSGBOX_SIGN
	end

SolaceonTown_Text_PtSign2::
	.string "GUARDERÍA POKéMON\n"
	.string "¡Cuidamos de tus POKéMON!$"

SolaceonTown_EventScript_PtSign3::
	msgbox SolaceonTown_Text_PtSign3, MSGBOX_SIGN
	end

SolaceonTown_Text_PtSign3::
	.string "PRENSA POKéMON\n"
	.string "¡Se busca capturador experto!$"
