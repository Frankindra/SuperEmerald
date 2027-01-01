CelesticTown_Ruins_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_Coronet_OnTransition
	.byte 0

SE_Coronet_OnTransition:
	setflag FLAG_SE_HIDE_CORONET_CYNTHIA
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_Coronet_TransitionEnd
	goto_if_lt VAR_SE_GALACTIC_QUEST, 9, SE_Coronet_TransitionEnd
	clearflag FLAG_SE_HIDE_CORONET_CYNTHIA
SE_Coronet_TransitionEnd:
	end

SE_EventScript_CoronetCynthia::
	lock
	faceplayer
	goto_if_set FLAG_SE_CORONET_COMPLETED, SE_Coronet_CynthiaAfter
	goto_if_unset FLAG_SE_CORONET_STARTED, SE_Coronet_CynthiaIntro
	goto_if_unset FLAG_SE_CORONET_PILLAR_NOTE, SE_Coronet_CynthiaPillar
	goto_if_unset FLAG_SE_CORONET_CAVE_NOTE, SE_Coronet_CynthiaCave
	msgbox SE_Coronet_Text_CynthiaConclusion, MSGBOX_DEFAULT
	setflag FLAG_SE_CORONET_COMPLETED
	release
	end

SE_Coronet_CynthiaIntro:
	msgbox SE_Coronet_Text_CynthiaIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_CORONET_STARTED
	release
	end

SE_Coronet_CynthiaPillar:
	msgbox SE_Coronet_Text_CynthiaPillar, MSGBOX_DEFAULT
	release
	end

SE_Coronet_CynthiaCave:
	msgbox SE_Coronet_Text_CynthiaCave, MSGBOX_DEFAULT
	release
	end

SE_Coronet_CynthiaAfter:
	goto SE_EventScript_PlatesCynthia

SE_Coronet_Text_CynthiaIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Handsome cerró el caso,\n"
	.string "pero Helio nos dejó una incógnita.\p"
	.string "¿Por qué eligió la Columna Lanza?\p"
	.string "Mi abuela vio el mismo símbolo en\n"
	.string "esta pintura y en otros dos sitios:\l"
	.string "el altar del Monte Corona y las\l"
	.string "piedras de la Cueva Retorno.\p"
	.string "¿Podrías leerlos ambos? El Diario\n"
	.string "te ayudará a llevar la cuenta.$"

SE_Coronet_Text_CynthiaPillar:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Examina el altar en lo alto\n"
	.string "de la Columna Lanza, en el Monte\l"
	.string "Corona.$"

SE_Coronet_Text_CynthiaCave:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Revisa las piedras en la\n"
	.string "sala más profunda de la Cueva\l"
	.string "Retorno, junto a Fuente Despedida.$"

SE_Coronet_Text_CynthiaConclusion:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El altar habla de dos\n"
	.string "fuerzas que sostienen el mundo.\p"
	.string "La cueva recuerda una tercera, al\n"
	.string "otro lado. ¿Ves aquí la misma forma?\p"
	.string "Helio leyó el altar como órdenes.\n"
	.string "Creo que quienes lo tallaron\l"
	.string "quisieron dejar una advertencia.\p"
	.string "Me aseguraré de que ambos relatos\n"
	.string "se guarden en Caelestis. Gracias.$"

CelesticTown_Ruins_EventScript_SNElder::
	call CelesticTown_Ruins_EventScript_SNCharm
	lock
	faceplayer
	@ Super Emerald: HMs are only found in Hoenn, so the elder no longer gives SURF
	msgbox CelesticTown_Ruins_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_Ruins_Text_PtNpc1_0::
	.string "Esta pintura rupestre no se protege\n"
	.string "solo por ser antigua.\p"
	.string "La conservamos porque valoramos los\n"
	.string "recuerdos que representa.\p"
	.string "Es un legado de personas y Pokémon\n"
	.string "de valor incalculable.\p"
	.string "Alguien que no entienda eso…\n"
	.string "¿Con qué clase de mundo podría\l"
	.string "soñar?$"

CelesticTown_Ruins_EventScript_SNCharmEnd::
	return

CelesticTown_Ruins_EventScript_SNCharm::
	goto_if_unset FLAG_SN_RECEIVED_OLD_CHARM, CelesticTown_Ruins_EventScript_SNCharmEnd
	lock
	faceplayer
	msgbox CelesticTown_Ruins_Text_SNCharm, MSGBOX_DEFAULT
	clearflag FLAG_SN_RECEIVED_OLD_CHARM
	playse SE_SUCCESS
	msgbox CelesticTown_Ruins_Text_SNCharm2, MSGBOX_DEFAULT
	msgbox CelesticTown_Ruins_Text_SNCharm3, MSGBOX_DEFAULT
	release
	goto CelesticTown_Ruins_EventScript_SNCharmEnd

CelesticTown_Ruins_Text_SNCharm3::
	.string "Este TALISMÁN se fabricó en Pueblo\n"
	.string "Caelestis hace muchísimo tiempo.\p"
	.string "Se creó en honor a una deidad mítica\n"
	.string "de la que dicen que creó Sinnoh.\p"
	.string "Aún se siguen encontrando estos\n"
	.string "Talismanes de vez en cuando.\p"
	.string "Ya que estás en Pueblo Caelestis,\n"
	.string "¿por qué no miras las ruinas?$"

CelesticTown_Ruins_Text_SNCharm2::
	.string "{PLAYER} entregó el TALISMÁN a la\n"
	.string "anciana.$"

CelesticTown_Ruins_Text_SNCharm::
	.string "¡Oh, has estado genial! Qué gran\n"
	.string "Entrenador eres, ¿verdad?\p"
	.string "Como anciana de Pueblo Caelestis,\n"
	.string "te doy las gracias.\p"
	.string "¿Oh? Ese TALISMÁN… ¿Me dejas verlo,\n"
	.string "cielo?\p"
	.string "… ¿Cómo dices?\p"
	.string "¿Que te lo confió Cintia para que\n"
	.string "me lo entregaras?\p"
	.string "Esa Cintia… Es mi nieta.$"

CelesticTown_Ruins_EventScript_PtSign1::
	msgbox CelesticTown_Ruins_Text_PtSign1, MSGBOX_SIGN
	end

CelesticTown_Ruins_Text_PtSign1::
	.string "{PLAYER} examinó la antigua\n"
	.string "pintura rupestre.\p"
	.string "Unos misteriosos dibujos cubren gran\n"
	.string "parte de la pared.\p"
	.string "Hay tres extrañas figuras que\n"
	.string "forman un triángulo.\p"
	.string "En medio de ellas, ¿una esfera\n"
	.string "brillante?\p"
	.string "¿Qué significará todo esto?$"

CelesticTown_Ruins_EventScript_PtSign2::
	msgbox CelesticTown_Ruins_Text_PtSign2, MSGBOX_SIGN
	end

CelesticTown_Ruins_Text_PtSign2::
	.string "{PLAYER} examinó la antigua\n"
	.string "pintura rupestre.\p"
	.string "Unos misteriosos dibujos cubren gran\n"
	.string "parte de la pared.\p"
	.string "Hay tres extrañas figuras que\n"
	.string "forman un triángulo.\p"
	.string "En medio de ellas, ¿una esfera\n"
	.string "brillante?\p"
	.string "¿Qué significará todo esto?$"
