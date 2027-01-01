@ Super Emerald: the Arceus Plates quest (AUDIT pass 59). After "Echoes of Mt. Coronet", Cynthia gives
@ the Pixie Plate and asks for all seventeen. With every Plate (Bag or held by the party), the Hall of
@ Origin gives the Adamant Crystal, Lustrous Globe and Griseous Core (Origin Formes).

SE_EventScript_PlatesCynthia::
	goto_if_set FLAG_SE_PLATES_REWARD, SE_EventScript_PlatesCynthiaDone
	goto_if_set FLAG_SE_PLATES_STARTED, SE_EventScript_PlatesCynthiaProgress
	msgbox SE_Text_PlatesCynthiaIntro, MSGBOX_DEFAULT
	giveitem ITEM_PIXIE_PLATE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_PlatesBagFull
	setflag FLAG_SE_PLATES_STARTED
	msgbox SE_Text_PlatesCynthiaGoal, MSGBOX_DEFAULT
	release
	end

SE_EventScript_PlatesBagFull::
	msgbox SE_Text_PlatesCynthiaBagFull, MSGBOX_DEFAULT
	release
	end

SE_EventScript_PlatesCynthiaProgress::
	special SE_CountPlates
	goto_if_eq VAR_0x8004, TRUE, SE_EventScript_PlatesCynthiaAll
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox SE_Text_PlatesCynthiaProgress, MSGBOX_DEFAULT
	release
	end

SE_EventScript_PlatesCynthiaAll::
	msgbox SE_Text_PlatesCynthiaAll, MSGBOX_DEFAULT
	release
	end

SE_EventScript_PlatesCynthiaDone::
	msgbox SE_Text_PlatesCynthiaDone, MSGBOX_DEFAULT
	release
	end

@ The spot where Arceus stands, once it has gone
SE_EventScript_HallOfOriginAltar::
	lockall
	call SE_EventScript_PlatesResonate
	goto_if_set FLAG_SE_PLATES_REWARD, SE_EventScript_HallOfOriginAltarDone
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_HallOfOriginAltarDone
	msgbox SE_Text_HallOfOriginSilent, MSGBOX_DEFAULT
	releaseall
	end

SE_EventScript_HallOfOriginAltarDone::
	releaseall
	end

@ Also called before the Arceus battle. VAR_RESULT is TRUE if the altar responded.
SE_EventScript_PlatesResonate::
	goto_if_unset FLAG_SE_PLATES_STARTED, SE_EventScript_PlatesResonateSilent
	goto_if_set FLAG_SE_PLATES_REWARD, SE_EventScript_PlatesResonateSilent
	special SE_CountPlates
	goto_if_ne VAR_0x8004, TRUE, SE_EventScript_PlatesResonateSilent
	specialvar VAR_RESULT, SE_CanReceivePlatesRewards
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_PlatesResonateNoRoom
	playse SE_M_HEAL_BELL
	msgbox SE_Text_PlatesResonate, MSGBOX_DEFAULT
	waitse
	giveitem ITEM_ADAMANT_CRYSTAL
	giveitem ITEM_LUSTROUS_GLOBE
	giveitem ITEM_GRISEOUS_CORE
	setflag FLAG_SE_PLATES_REWARD
	msgbox SE_Text_PlatesReturned, MSGBOX_DEFAULT
	setvar VAR_RESULT, TRUE
	return

SE_EventScript_PlatesResonateNoRoom::
	msgbox SE_Text_PlatesNoRoom, MSGBOX_DEFAULT
	setvar VAR_RESULT, TRUE
	return

SE_EventScript_PlatesResonateSilent::
	setvar VAR_RESULT, FALSE
	return

SE_Text_PlatesCynthiaIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hay algo más que nos\n"
	.string "cuenta esta pintura.\p"
	.string "El Ser Original dio forma al mundo\n"
	.string "con diecisiete Tablas.\p"
	.string "Dieciséis de ellas están\n"
	.string "repartidas por todo Sinnoh.\p"
	.string "La decimoséptima se halló aquí,\n"
	.string "en estas ruinas. Tómala, por favor.$"

SE_Text_PlatesCynthiaGoal:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si reúnes las diecisiete,\n"
	.string "llévalas a la Sala del Origen.\p"
	.string "Dicen que allí las Tablas se\n"
	.string "responden entre sí. Me encantaría\l"
	.string "saber si es verdad.$"

SE_Text_PlatesCynthiaBagFull:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes la Mochila llena.\n"
	.string "Haz algo de sitio y vuelve.$"

SE_Text_PlatesCynthiaProgress:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes {STR_VAR_1} de las\n"
	.string "diecisiete Tablas.\p"
	.string "Pueden estar en cualquier parte de\n"
	.string "Sinnoh, incluso donde ya estuviste.$"

SE_Text_PlatesCynthiaAll:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Las diecisiete Tablas!\p"
	.string "Llévalas a la Sala del Origen,\n"
	.string "más allá del altar de Columna\l"
	.string "Lanza.$"

SE_Text_PlatesCynthiaDone:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Las Tablas respondieron\n"
	.string "en la Sala del Origen? Entonces la\l"
	.string "leyenda es cierta…\p"
	.string "Gracias. Anotaré esto también.$"

SE_Text_HallOfOriginSilent:
	.string "Una tenue luz persiste aquí.\n"
	.string "No ocurre nada.$"

SE_Text_PlatesResonate:
	.string "Las diecisiete Tablas brillaron…\p"
	.string "Se alzaron y rodearon la sala,\n"
	.string "resplandeciendo cada vez más…\p"
	.string "…Una voz resonó en tu mente.\p"
	.string "“A los tres que guardan el tiempo,\n"
	.string "el espacio y el otro lado…\p"
	.string "Muéstrales las formas que tenían\n"
	.string "al principio.”$"

SE_Text_PlatesReturned:
	.string "La luz se desvaneció y las Tablas\n"
	.string "volvieron a ti.$"

SE_Text_PlatesNoRoom:
	.string "Las Tablas brillaron levemente…\n"
	.string "Haz sitio en Objetos de la Mochila\l"
	.string "para las tres reliquias.$"

