VioletCity_TrainerSchool_hns_MapScripts::
	.byte 0

VioletCity_TrainerSchool_EventScript_Boy1::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_GameboyKid1::
	.string "¡Los Pokémon destacables de cada\n"
	.string "zona se ven en el mapa!\p"
	.string "¡Pero asegúrate de explorar las\n"
	.string "rutas de DÍA y de NOCHE!$"

VioletCity_TrainerSchool_EventScript_Boy2::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_GameboyKid2::
	.string "Las bayas de Johto sirven para\n"
	.string "curar y fabricar BALLS.\p"
	.string "Las bayas de Kanto sirven para\n"
	.string "bajar las estadísticas de un\l"
	.string "Pokémon.\p"
	.string "El DOJO de Kanto ayuda a los\n"
	.string "Pokémon a perfeccionar sus\l"
	.string "estadísticas individuales.$"

VioletCity_TrainerSchool_EventScript_Girl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Youngster2::
	.string "Ten en cuenta que tus rivales\n"
	.string "ahora usan equipos con mejor\l"
	.string "cobertura de tipos, así que te\l"
	.string "espera un viaje mucho más duro.$"

VioletCity_TrainerSchool_EventScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Youngster1::
	.string "Los Pokémon que antes solo\n"
	.string "evolucionaban por intercambio\p"
	.string "ahora evolucionan por nivel.\n"
	.string "Machoke y Graveler evolucionan\p"
	.string "al NV. 38, mientras que Kadabra\n"
	.string "y Haunter lo hacen al NV. 42.\p"
	.string "También se ha visto que objetos\n"
	.string "como el REV. METÁLICO hacen\p"
	.string "evolucionar a ciertos Pokémon\n"
	.string "al llevarlos y subir de nivel.$"

VioletCity_TrainerSchool_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Teacher::
	.string "Algunos Pokémon empiezan siendo\n"
	.string "débiles y necesitan mucha más EXP.\l"
	.string "para hacerse fuertes que otros.\p"
	.string "Por ejemplo, Larvitar es bastante\n"
	.string "débil, pero acabará siendo un\l"
	.string "temible Tyranitar, a costa de\l"
	.string "mucha EXP.\p"
	.string "Solo los Entrenadores más\n"
	.string "dedicados deberían intentar\l"
	.string "entrenar a un Pokémon así.$"

VioletCity_TrainerSchool_EventScript_Twin::
	msgbox VioletCity_TrainerSchool_Text_Twin, MSGBOX_NPC
	end

VioletCity_TrainerSchool_Text_Twin::
	.string "No soy de la época de la GBA,\n"
	.string "¡pero me encanta jugar a Pokémon!\p"
	.string "En los juegos antiguos había que\n"
	.string "luchar contra muchos Pokémon\l"
	.string "salvajes para conseguir EXP.\p"
	.string "Pero en los juegos nuevos, el\n"
	.string "REPARTIR EXP hace que tus Pokémon\l"
	.string "suban de nivel demasiado rápido.\p"
	.string "En este juego, el REPARTIR EXP\n"
	.string "está equilibrado para dejar a tus\l"
	.string "Pokémon en el nivel justo. O algo\l"
	.string "más alto, según cuánto combatas.\p"
	.string "Si buscas una experiencia clásica\n"
	.string "de GEN 1-4, desactiva REPARTIR EXP.\l"
	.string "Si prefieres una experiencia\l"
	.string "moderna, activa REPARTIR EXP.\p"
	.string "¡Tú decides cómo quieres jugar!$"

VioletCity_TrainerSchool_EventScript_BlackBoard::
	lock
	msgbox VioletCity_TrainerSchool_Text_Blackboard, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Blackboard::
	.string "La pizarra describe los\n"
	.string "movimientos de MO Pokémon.\p"
	.string "Las MO, una vez desbloqueadas, no\n"
	.string "necesitan enseñarse para usarse.$"
