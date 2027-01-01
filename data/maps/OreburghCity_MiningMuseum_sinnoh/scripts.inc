OreburghCity_MiningMuseum_sinnoh_MapScripts::
	.byte 0


OreburghCity_MiningMuseum_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc1_0::
	.string "¡Guau! ¿Así que esto es carbón?\n"
	.string "¡Nunca imaginé que fuera tan grande!\p"
	.string "¡Y qué color! ¡De verdad es tan\n"
	.string "negro como dicen!$"

OreburghCity_MiningMuseum_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc2_0::
	.string "¡Vaya! ¡El Pokémon que cargó con\n"
	.string "esto debe de ser fortísimo!$"

OreburghCity_MiningMuseum_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc3_0::
	.string "¡Anda, fíjate en esto!\p"
	.string "¡La Mina Pirita se extiende por\n"
	.string "debajo del fondo marino!$"

OreburghCity_MiningMuseum_EventScript_SNFossil::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Hello, MSGBOX_DEFAULT
	checkitem ITEM_SKULL_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_SKULL_FOSSIL
	checkitem ITEM_ARMOR_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_ARMOR_FOSSIL
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_HELIX_FOSSIL
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_DOME_FOSSIL
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_OLD_AMBER
	checkitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_ROOT_FOSSIL
	checkitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_CLAW_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_None, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_None::
	.string "¡Tráeme un Fósil, el que sea! El\n"
	.string "Hombre del SUBSUELO de Ciudad\l"
	.string "Vetusta los desentierra, ¿sabes?$"

OreburghCity_MiningMuseum_EventScript_SNFossil_CLAW_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_CLAW_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_ANORITH
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_CLAW_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_ANORITH, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_Care::
	.string "¡Cuídalo bien, ¿vale?!$"

OreburghCity_MiningMuseum_EventScript_SNFossil_Got::
	.string "¡{PLAYER} recibió a {STR_VAR_2}!$"

OreburghCity_MiningMuseum_EventScript_SNFossil_Work::
	.string "¡Muy bien! ¡Comienza la extracción!$"

OreburghCity_MiningMuseum_EventScript_SNFossil_Full::
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_FullT, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_FullT::
	.string "¡No tienes sitio para otro Pokémon!\n"
	.string "Haz algo de espacio, por favor.$"

OreburghCity_MiningMuseum_EventScript_SNFossil_No::
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_None, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_Ask::
	.string "¡Ah! ¡Es un {STR_VAR_1}! ¡Dentro\n"
	.string "duerme un {STR_VAR_2}! ¿Lo regenero?$"

OreburghCity_MiningMuseum_EventScript_SNFossil_ROOT_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_ROOT_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_LILEEP
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_ROOT_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_LILEEP, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_OLD_AMBER::
	bufferitemname STR_VAR_1, ITEM_OLD_AMBER
	bufferspeciesname STR_VAR_2, SPECIES_AERODACTYL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_OLD_AMBER
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_AERODACTYL, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_DOME_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_DOME_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_KABUTO
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_DOME_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_KABUTO, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_HELIX_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_HELIX_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_OMANYTE
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_HELIX_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_OMANYTE, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_ARMOR_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_ARMOR_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_SHIELDON
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_ARMOR_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_SHIELDON, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_SKULL_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_SKULL_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_CRANIDOS
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_SKULL_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_CRANIDOS, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_Hello::
	.string "¡Soy quien devuelve la vida a los\n"
	.string "Fósiles! ¡Enséñame un Fósil y\l"
	.string "extraeré el Pokémon que oculta!$"

OreburghCity_MiningMuseum_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc5_0::
	.string "¡Hola! ¡Te doy la bienvenida al\n"
	.string "Museo Minero de Ciudad Pirita!$"

OreburghCity_MiningMuseum_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc6_0::
	.string "Está un poco lejos de aquí, pero\n"
	.string "hay un lugar llamado Ciudad Vetusta.\p"
	.string "Dicen que allí vive un tipo curioso\n"
	.string "llamado el Hombre del SUBSUELO.\p"
	.string "Con ese nombre, seguro que es toda\n"
	.string "una autoridad en el SUBSUELO.$"

OreburghCity_MiningMuseum_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc7_0::
	.string "La minería exige una mente fuerte,\n"
	.string "no solo un cuerpo duro.\p"
	.string "Piénsalo. Estás a oscuras, picando\n"
	.string "sin descanso entre la roca.$"

OreburghCity_MiningMuseum_EventScript_PtSign7::
	msgbox OreburghCity_MiningMuseum_Text_PtSign7, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign7::
	.string "Hay expuestas muestras de carbón\n"
	.string "de distintas regiones.$"

OreburghCity_MiningMuseum_EventScript_PtSign9::
	msgbox OreburghCity_MiningMuseum_Text_PtSign9, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign9::
	.string "La caja contiene muestras de carbón\n"
	.string "clasificadas.$"

OreburghCity_MiningMuseum_EventScript_PtSign1::
	msgbox OreburghCity_MiningMuseum_Text_PtSign1, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign1::
	.string "Cómo se forma el carbón (1)\p"
	.string "“En tiempos anteriores a la historia,\n"
	.string "la materia vegetal fue arrastrada\p"
	.string "por la lluvia y los ríos, y acabó\n"
	.string "enterrada bajo tierra.”$"

OreburghCity_MiningMuseum_EventScript_PtSign3::
	msgbox OreburghCity_MiningMuseum_Text_PtSign3, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign3::
	.string "Cómo se forma el carbón (2)\p"
	.string "“Los restos vegetales sepultados\n"
	.string "fueron hundiéndose cada vez más\p"
	.string "a causa de los temblores y grietas\n"
	.string "del movimiento de las tierras.”$"

OreburghCity_MiningMuseum_EventScript_PtSign5::
	msgbox OreburghCity_MiningMuseum_Text_PtSign5, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign5::
	.string "Cómo se forma el carbón (3)\p"
	.string "“En lo hondo de la tierra, los\n"
	.string "restos sufrieron una gran presión\p"
	.string "y el calor del magma. Así, poco a\n"
	.string "poco, se convirtieron en carbón.”$"

OreburghCity_MiningMuseum_EventScript_PtSign17::
	msgbox OreburghCity_MiningMuseum_Text_PtSign17, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign17::
	.string "Se muestran herramientas y objetos\n"
	.string "cotidianos de antiguos mineros.$"

OreburghCity_MiningMuseum_EventScript_PtSign11::
	msgbox OreburghCity_MiningMuseum_Text_PtSign11, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign11::
	.string "Hay distintos tipos de lámparas\n"
	.string "expuestos.\p"
	.string "Al parecer se llevaban en la cabeza\n"
	.string "para trabajar bajo tierra.$"

OreburghCity_MiningMuseum_EventScript_PtSign14::
	msgbox OreburghCity_MiningMuseum_Text_PtSign14, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign14::
	.string "Se exponen herramientas de madera\n"
	.string "muy desgastadas.\p"
	.string "Antiguamente extraían el carbón\n"
	.string "con utensilios como estos.$"

OreburghCity_MiningMuseum_EventScript_SNCoalLump::
	msgbox OreburghCity_MiningMuseum_Text_SNCoalLump, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_SNCoalLump::
	.string "Hay expuesto un enorme trozo de\n"
	.string "carbón extraído de la Mina Pirita.\p"
	.string "¡Es negro como el betún!$"

OreburghCity_MiningMuseum_EventScript_PtNpc8::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc8_0::
	.string "La historia de la Mina Pirita…\p"
	.string "Podría decirse que es una historia\n"
	.string "de esfuerzo y amistad entre las\l"
	.string "personas y los Pokémon.$"

OreburghCity_MiningMuseum_EventScript_SNRocket::
	msgbox OreburghCity_MiningMuseum_Text_SNRocket, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_SNRocket::
	.string "Hay una maqueta de un cohete.\p"
	.string "“Algún día, el combustible de\n"
	.string "carbón de Pirita podrá lanzarlos.”$"
