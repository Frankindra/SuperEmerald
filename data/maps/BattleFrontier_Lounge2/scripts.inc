BattleFrontier_Lounge2_MapScripts::
	.byte 0

@ This NPC gives hints about a random facility or battle mode.
@ For battle modes he gives generic advice
@ For facilities, depending on how far the player has progressed he will say either
@    The name of the Frontier Brain there
@    The type and description of the 3 pokemon they use in their silver battle
@    The type and description of the 3 pokemon they use in their gold battle
BattleFrontier_Lounge2_EventScript_FrontierManiac::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_MANIAC, BattleFrontier_Lounge2_EventScript_AlreadyMetManiac
	setflag FLAG_MET_BATTLE_FRONTIER_MANIAC
	msgbox BattleFrontier_Lounge2_Text_FrontierManiacIntro, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_AlreadyMetManiac::
	msgbox BattleFrontier_Lounge2_Text_SwingByForTheLatestWord, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_GiveAdvice::
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_SINGLES, BattleFrontier_Lounge2_EventScript_BufferSingle
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_DOUBLES, BattleFrontier_Lounge2_EventScript_BufferDouble
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_MULTIS, BattleFrontier_Lounge2_EventScript_BufferMulti
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BufferMultiLink
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_BufferBattleDome
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_FACTORY, BattleFrontier_Lounge2_EventScript_BufferBattleFactory
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PALACE, BattleFrontier_Lounge2_EventScript_BufferBattlePalace
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_ARENA, BattleFrontier_Lounge2_EventScript_BufferBattleArena
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PIKE, BattleFrontier_Lounge2_EventScript_BufferBattlePike
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PYRAMID, BattleFrontier_Lounge2_EventScript_BufferBattlePyramid
@ <= FRONTIER_MANIAC_TOWER_LINK is any Battle Tower mode
	call_if_le VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BattleTowerNews
@ >= FRONTIER_MANIAC_DOME is any facility other than Battle Tower
	call_if_ge VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_FacilityNews
	special ShowFrontierManiacMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge2_EventScript_BattleTowerNews::
	msgbox BattleFrontier_Lounge2_Text_BattleTowerIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_FacilityNews::
	msgbox BattleFrontier_Lounge2_Text_FacilityIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_BufferSingle::
	bufferstdstring STR_VAR_1, STDSTRING_SINGLE
	return

BattleFrontier_Lounge2_EventScript_BufferDouble::
	bufferstdstring STR_VAR_1, STDSTRING_DOUBLE
	return

BattleFrontier_Lounge2_EventScript_BufferMulti::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI
	return

BattleFrontier_Lounge2_EventScript_BufferMultiLink::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI_LINK
	return

BattleFrontier_Lounge2_EventScript_BufferBattleDome::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_DOME
	return

BattleFrontier_Lounge2_EventScript_BufferBattleFactory::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_FACTORY
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePalace::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PALACE
	return

BattleFrontier_Lounge2_EventScript_BufferBattleArena::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_ARENA
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePike::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PIKE
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePyramid::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PYRAMID
	return

BattleFrontier_Lounge2_EventScript_Maniac1::
	lock
	msgbox BattleFrontier_Lounge2_Text_NewsGatheringPower, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowersOfObservation, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac3::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_TriathleteF::
	msgbox BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe, MSGBOX_NPC
	end

BattleFrontier_Lounge2_Text_FrontierManiacIntro::
	.string "¡Hola! En noticias sobre el Frente\n"
	.string "de Batalla, soy el número 1.\p"
	.string "Puedes considerarme el\n"
	.string "MANÍACO del FRENTE.\p"
	.string "Por si acaso: eres Entrenador,\n"
	.string "¿verdad?\p"
	.string "Con gusto te contaré las noticias\n"
	.string "más frescas del Frente de Batalla.$"

BattleFrontier_Lounge2_Text_SwingByForTheLatestWord::
	.string "¡Hola! ¿Has venido a sonsacarme\n"
	.string "las últimas noticias? ¡Pues vale!$"

@ Unused
BattleFrontier_Lounge2_Text_MyInformationsBeenUsefulRight::
	.string "¿Y bien? ¿Qué me dices?\p"
	.string "Seguro que mi información te ha\n"
	.string "sido muy útil, ¿verdad?$"

BattleFrontier_Lounge2_Text_FacilityIsHottest::
	.string "A ver, a ver…\p"
	.string "Parece que {STR_VAR_1}\n"
	.string "es el lugar más popular ahora.$"

BattleFrontier_Lounge2_Text_BattleTowerIsHottest::
	.string "A ver, a ver…\p"
	.string "Parece que {STR_VAR_1} de la\n"
	.string "Torre Batalla es lo más popular.$"

BattleFrontier_Lounge2_Text_SalonMaidenIsThere::
	.string "¡Seguro que esto no lo sabías!\p"
	.string "Allí hay uno de esos Entrenadores\n"
	.string "que Treto llama ASES del FRENTE.\p"
	.string "Quien dirige el lugar es esa\n"
	.string "misteriosa DAMA de la TORRE.$"

BattleFrontier_Lounge2_Text_SalonMaidenSilverMons::
	.string "¿Has luchado contra la\n"
	.string "DAMA de la TORRE?\p"
	.string "Cuando tantea a su rival,\n"
	.string "parece que usa estos Pokémon:\p"
	.string "Un Pokémon PSI de tipo PSÍQUICO,\n"
	.string "un Pokémon VOLCÁN de tipo FUEGO\l"
	.string "y un Pokémon DORMIR de tipo NORMAL.$"

BattleFrontier_Lounge2_Text_SalonMaidenGoldMons::
	.string "¿Has luchado contra la\n"
	.string "DAMA de la TORRE cuando va en serio?\p"
	.string "Cuando lo da todo en combate,\n"
	.string "parece que usa estos Pokémon:\p"
	.string "Un Pokémon EÓN DRAGÓN y PSÍQUICO,\n"
	.string "un Pokémon TRUENO de tipo ELÉCTRICO\l"
	.string "y un Pokémon DORMIR de tipo NORMAL.$"

BattleFrontier_Lounge2_Text_DomeAceIsThere::
	.string "¡Seguro que esto no lo sabías!\p"
	.string "Allí hay uno de esos Entrenadores\n"
	.string "que Treto llama ASES del FRENTE.\p"
	.string "Quien dirige el lugar es ese\n"
	.string "extravagante ASTRO de la CÚPULA.$"

BattleFrontier_Lounge2_Text_DomeAceSilverMons::
	.string "¿Has luchado contra el\n"
	.string "ASTRO de la CÚPULA?\p"
	.string "Cuando no se toma en serio al rival,\n"
	.string "usa estos tres Pokémon:\p"
	.string "Un Pokémon DRAGÓN DRAGÓN y VOLADOR,\n"
	.string "un Pokémon PEZ LODO AGUA y TIERRA\l"
	.string "y un Pokémon LLAMA FUEGO y VOLADOR.$"

BattleFrontier_Lounge2_Text_DomeAceGoldMons::
	.string "¿Has luchado contra el\n"
	.string "ASTRO de la CÚPULA en serio?\p"
	.string "Cuando muestra su estrategia,\n"
	.string "usa estos tres Pokémon:\p"
	.string "Un Pokémon EÓN DRAGÓN y VOLADOR,\n"
	.string "un Pokémon PEZ LODO AGUA y TIERRA\l"
	.string "y un Pokémon PATA HIERRO ACERO y\l"
	.string "PSÍQUICO.$"

BattleFrontier_Lounge2_Text_FactoryHeadIsThere::
	.string "¡Seguro que esto no lo sabías!\p"
	.string "Allí hay uno de esos Entrenadores\n"
	.string "que Treto llama ASES del FRENTE.\p"
	.string "Quien dirige el lugar es ese\n"
	.string "extraño JEFE de la FÁBRICA.$"

BattleFrontier_Lounge2_Text_FactoryHeadSilverMons::
	.string "¿Has luchado ya contra el\n"
	.string "JEFE de la FÁBRICA?\p"
	.string "A ver… Cuando sale a combatir,\n"
	.string "solo coge tres Pokémon prestados.\p"
	.string "Combate prácticamente en las\n"
	.string "mismas condiciones que tú.$"

BattleFrontier_Lounge2_Text_FactoryHeadGoldMons::
	.string "¿Has luchado contra el\n"
	.string "JEFE de la FÁBRICA en serio?\p"
	.string "Cuando combate de verdad, también\n"
	.string "coge tres Pokémon prestados.\p"
	.string "Combate casi exactamente en las\n"
	.string "mismas condiciones que tú.$"

BattleFrontier_Lounge2_Text_PikeQueenIsThere::
	.string "¡Seguro que esto no lo sabías!\p"
	.string "Allí hay uno de esos Entrenadores\n"
	.string "que Treto llama ASES del FRENTE.\p"
	.string "Quien dirige el lugar es esa\n"
	.string "temible REINA de la SIERPE.$"

BattleFrontier_Lounge2_Text_PikeQueenSilverMons::
	.string "¿Has luchado alguna vez contra\n"
	.string "la REINA de la SIERPE?\p"
	.string "Cuando está de buen humor, dicen\n"
	.string "que usa estos tres Pokémon:\p"
	.string "Un Pokémon COLMILLO de tipo VENENO,\n"
	.string "un Pokémon MOHO BICHO y ROCA\l"
	.string "y un Pokémon TIERNO de tipo AGUA.$"

BattleFrontier_Lounge2_Text_PikeQueenGoldMons::
	.string "¿Has luchado contra la\n"
	.string "REINA de la SIERPE en serio?\p"
	.string "Cuando está muy enfadada, dicen\n"
	.string "que usa estos tres Pokémon:\p"
	.string "Un Pokémon COLMILLO de tipo VENENO,\n"
	.string "un Pokémon SERPIENTE ACERO y TIERRA\l"
	.string "y un Pokémon ATROCIDAD AGUA y\l"
	.string "VOLADOR.$"

BattleFrontier_Lounge2_Text_ArenaTycoonIsThere::
	.string "¡Seguro que esto no lo sabías!\p"
	.string "Allí hay uno de esos Entrenadores\n"
	.string "que Treto llama ASES del FRENTE.\p"
	.string "Quien dirige el lugar es esa\n"
	.string "linda MAESTRA del DOJO.$"

BattleFrontier_Lounge2_Text_ArenaTycoonSilverMons::
	.string "¿Has luchado alguna vez contra\n"
	.string "la MAESTRA del DOJO?\p"
	.string "Cuando evalúa al rival, se dice\n"
	.string "que usa estos Pokémon:\p"
	.string "Un Pokémon UNICORNIO BICHO y LUCHA,\n"
	.string "un Pokémon LUZ LUNAR SINIESTRO\l"
	.string "y un Pokémon MUDA BICHO y FANTASMA.$"

BattleFrontier_Lounge2_Text_ArenaTycoonGoldMons::
	.string "¿Has luchado contra la\n"
	.string "MAESTRA del DOJO en serio?\p"
	.string "Cuando combate sin contemplaciones,\n"
	.string "se dice que usa estos Pokémon:\p"
	.string "Un Pokémon LUZ LUNAR SINIESTRO,\n"
	.string "un Pokémon SOMBRA FANTASMA y VENENO\l"
	.string "y un Pokémon HONGO de tipo\l"
	.string "PLANTA y LUCHA.$"

BattleFrontier_Lounge2_Text_PalaceMavenIsThere::
	.string "¡Seguro que esto no lo sabías!\p"
	.string "Allí hay uno de esos Entrenadores\n"
	.string "que Treto llama ASES del FRENTE.\p"
	.string "Quien dirige el lugar es ese\n"
	.string "siniestro AMO del PALACIO.$"

BattleFrontier_Lounge2_Text_PalaceMavenSilverMons::
	.string "¿Has luchado alguna vez contra\n"
	.string "el AMO del PALACIO?\p"
	.string "Cuando pone a prueba al rival,\n"
	.string "dicen que usa estos Pokémon:\p"
	.string "Un Pokémon MURCIÉLAGO VENENO y\n"
	.string "VOLADOR, un Pokémon HOLGAZÁN NORMAL\l"
	.string "y un TRANSPORTE de AGUA y HIELO.$"

BattleFrontier_Lounge2_Text_PalaceMavenGoldMons::
	.string "¿Has luchado contra el\n"
	.string "AMO del PALACIO en serio?\p"
	.string "Cuando combate con todas sus\n"
	.string "fuerzas, dicen que usa estos:\p"
	.string "Un Pokémon LEYENDA de tipo FUEGO,\n"
	.string "un Pokémon HOLGAZÁN de tipo NORMAL\l"
	.string "y un Pokémon AURORA de tipo AGUA.$"

BattleFrontier_Lounge2_Text_PyramidKingIsThere::
	.string "¡Seguro que esto no lo sabías!\p"
	.string "Allí hay uno de esos Entrenadores\n"
	.string "que Treto llama ASES del FRENTE.\p"
	.string "Quien dirige el lugar es ese\n"
	.string "ardiente REY de la PIRÁMIDE.$"

BattleFrontier_Lounge2_Text_PyramidKingSilverMons::
	.string "¿Has luchado alguna vez contra\n"
	.string "el REY de la PIRÁMIDE?\p"
	.string "Cuando tantea el poder del rival,\n"
	.string "parece que usa estos Pokémon:\p"
	.string "Un Pokémon PICO ROCA de tipo ROCA,\n"
	.string "un Pokémon ICEBERG de tipo HIELO\l"
	.string "y un Pokémon HIERRO de tipo ACERO.$"

BattleFrontier_Lounge2_Text_PyramidKingGoldMons::
	.string "¿Has luchado contra el\n"
	.string "REY de la PIRÁMIDE en serio?\p"
	.string "Cuando rebosa energía ardiente,\n"
	.string "parece que usa estos Pokémon:\p"
	.string "Un Pokémon CONGELAR HIELO y VOLADOR,\n"
	.string "un ELÉCTRICO de tipo ELÉCTRICO y\l"
	.string "VOLADOR y un LLAMA FUEGO y VOLADOR.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice1::
	.string "Claro, hay varios sitios donde\n"
	.string "puedes librar Combates Dobles.\p"
	.string "¡Pero las SALAS de Combate Doble de\n"
	.string "la Torre Batalla son lo básico!\p"
	.string "Es donde deberías aprender cómo\n"
	.string "se libran los Combates Dobles aquí,\l"
	.string "en el Frente de Batalla.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice2::
	.string "Ten mucho cuidado al combatir aquí.\p"
	.string "He oído que hay Entrenadores con\n"
	.string "estrategias pensadas solo para\l"
	.string "los Combates Dobles.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice3::
	.string "Cuando domines y te sientas cómodo\n"
	.string "con los Combates Dobles aquí,\l"
	.string "deberías probar otros lugares que\l"
	.string "ofrezcan Combates Dobles.$"

BattleFrontier_Lounge2_Text_MultiBattleAdvice::
	.string "En el SALÓN de combate se reúne\n"
	.string "todo tipo de Entrenadores.\p"
	.string "Piénsalo: ¡podrías cruzarte con\n"
	.string "amigos o admiradores!\l"
	.string "¡Fíjate bien!$"

BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice::
	.string "Si vas con un amigo, ve a la\n"
	.string "SALA Múltiple CONEXIÓN.\p"
	.string "¡Si juegas con un amigo fuerte,\n"
	.string "te esperan rivales muy duros!$"

BattleFrontier_Lounge2_Text_NewsGatheringPower::
	.string "¡Qué capacidad para recopilar\n"
	.string "noticias! ¡Mi mentor es único!$"

BattleFrontier_Lounge2_Text_AmazingPowersOfObservation::
	.string "¡Qué increíble poder de observación!\n"
	.string "¡Mi mentor es inigualable!$"

BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion::
	.string "¡Qué increíble poder de persuasión!\n"
	.string "¡Mi mentor es inigualable!$"

BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe::
	.string "…¿Qué es este sitio?\n"
	.string "Me da miedo…$"

