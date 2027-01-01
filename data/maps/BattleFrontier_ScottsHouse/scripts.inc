BattleFrontier_ScottsHouse_MapScripts::
	.byte 0

BattleFrontier_ScottsHouse_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_TEMP_4, BattleFrontier_ScottsHouse_EventScript_GivenBerry
	goto_if_set FLAG_TEMP_3, BattleFrontier_ScottsHouse_EventScript_GivenShield
	goto_if_set FLAG_TEMP_2, BattleFrontier_ScottsHouse_EventScript_GivenBattlePoints
	goto BattleFrontier_ScottsHouse_EventScript_CheckGiveItems
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveItems::
	goto_if_unset FLAG_SCOTT_GIVES_BATTLE_POINTS, BattleFrontier_ScottsHouse_EventScript_WelcomeToFrontier
	goto_if_unset FLAG_COLLECTED_ALL_SILVER_SYMBOLS, BattleFrontier_ScottsHouse_EventScript_CheckSilverSymbols
	goto_if_unset FLAG_COLLECTED_ALL_GOLD_SYMBOLS, BattleFrontier_ScottsHouse_EventScript_CheckGoldSymbols
	goto BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveShield::
	goto_if_unset FLAG_RECEIVED_SILVER_SHIELD, BattleFrontier_ScottsHouse_EventScript_CheckGiveSilverShield
	goto_if_unset FLAG_RECEIVED_GOLD_SHIELD, BattleFrontier_ScottsHouse_EventScript_CheckGiveGoldShield
	goto BattleFrontier_ScottsHouse_EventScript_RandomComment
	end

BattleFrontier_ScottsHouse_EventScript_CheckSilverSymbols::
	goto_if_unset FLAG_SYS_TOWER_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_DOME_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PALACE_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_ARENA_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_FACTORY_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PIKE_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PYRAMID_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	msgbox BattleFrontier_ScottsHouse_Text_YouveCollectedAllSilverSymbols, MSGBOX_DEFAULT
	giveitem ITEM_LANSAT_BERRY
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_BerryPocketFull
	setflag FLAG_COLLECTED_ALL_SILVER_SYMBOLS
	setflag FLAG_TEMP_4
	release
	end

BattleFrontier_ScottsHouse_EventScript_CheckGoldSymbols::
	goto_if_unset FLAG_SYS_TOWER_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_DOME_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PALACE_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_ARENA_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_FACTORY_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PIKE_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PYRAMID_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	msgbox BattleFrontier_ScottsHouse_Text_YouveCollectedAllGoldSymbols, MSGBOX_DEFAULT
	giveitem ITEM_STARF_BERRY
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_BerryPocketFull
	setflag FLAG_COLLECTED_ALL_GOLD_SYMBOLS
	setflag FLAG_TEMP_4
	release
	end

BattleFrontier_ScottsHouse_EventScript_BerryPocketFull::
	msgbox BattleFrontier_ScottsHouse_Text_BerryPocketStuffed, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_GivenBerry::
	msgbox BattleFrontier_ScottsHouse_Text_SoGladIBroughtYouHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_RandomComment::
	random 3
	goto_if_eq VAR_RESULT, 1, BattleFrontier_ScottsHouse_EventScript_FrontierBrainComment
	goto_if_eq VAR_RESULT, 2, BattleFrontier_ScottsHouse_EventScript_ArtisanCaveComment
	msgbox BattleFrontier_ScottsHouse_Text_WhyIGoSeekingTrainers, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_FrontierBrainComment::
	msgbox BattleFrontier_ScottsHouse_Text_HaveYouMetFrontierBrain, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_ArtisanCaveComment::
	msgbox BattleFrontier_ScottsHouse_Text_MayFindWildMonsInFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveSilverShield::
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 50, BattleFrontier_ScottsHouse_EventScript_GiveSilverShield
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_OPEN
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 50, BattleFrontier_ScottsHouse_EventScript_GiveSilverShield
	goto BattleFrontier_ScottsHouse_EventScript_RandomComment
	end

BattleFrontier_ScottsHouse_EventScript_GiveSilverShield::
	msgbox BattleFrontier_ScottsHouse_Text_Beat50TrainersInARow, MSGBOX_DEFAULT
	givedecoration DECOR_SILVER_SHIELD
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_NoRoomForShield
	setflag FLAG_RECEIVED_SILVER_SHIELD
	setflag FLAG_TEMP_3
	goto BattleFrontier_ScottsHouse_EventScript_GivenShield
	end

BattleFrontier_ScottsHouse_EventScript_NoRoomForShield::
	msgbox BattleFrontier_ScottsHouse_Text_ComeBackForThisLater, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_GivenShield::
	msgbox BattleFrontier_ScottsHouse_Text_ExpectingToHearEvenGreaterThings, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveGoldShield::
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 100, BattleFrontier_ScottsHouse_EventScript_GiveGoldShield
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_OPEN
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 100, BattleFrontier_ScottsHouse_EventScript_GiveGoldShield
	goto BattleFrontier_ScottsHouse_EventScript_RandomComment
	end

BattleFrontier_ScottsHouse_EventScript_GiveGoldShield::
	msgbox BattleFrontier_ScottsHouse_Text_Beat100TrainersInARow, MSGBOX_DEFAULT
	givedecoration DECOR_GOLD_SHIELD
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_NoRoomForShield
	setflag FLAG_RECEIVED_GOLD_SHIELD
	setflag FLAG_TEMP_3
	goto BattleFrontier_ScottsHouse_EventScript_GivenShield
	end

BattleFrontier_ScottsHouse_EventScript_GivenBattlePoints::
	msgbox BattleFrontier_ScottsHouse_Text_ExpectingGreatThings, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_WelcomeToFrontier::
	msgbox BattleFrontier_ScottsHouse_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	closemessage
	delay 30
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayNorth
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwaySouth
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayEast
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayWest
	msgbox BattleFrontier_ScottsHouse_Text_HowMuchEffortItTookToMakeReal, MSGBOX_DEFAULT
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox BattleFrontier_ScottsHouse_Text_HaveThisAsMementoOfOurPathsCrossing, MSGBOX_DEFAULT
	goto_if_eq VAR_SCOTT_STATE, 13, BattleFrontier_ScottsHouse_EventScript_Give4BattlePoints
	goto_if_ge VAR_SCOTT_STATE, 9, BattleFrontier_ScottsHouse_EventScript_Give3BattlePoints
	goto_if_ge VAR_SCOTT_STATE, 6, BattleFrontier_ScottsHouse_EventScript_Give2BattlePoints
	goto BattleFrontier_ScottsHouse_EventScript_Give1BattlePoint
	end

BattleFrontier_ScottsHouse_EventScript_Give4BattlePoints::
	buffernumberstring STR_VAR_1, 4
	setvar VAR_0x8004, 4
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_Give3BattlePoints::
	buffernumberstring STR_VAR_1, 3
	setvar VAR_0x8004, 3
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_Give2BattlePoints::
	buffernumberstring STR_VAR_1, 2
	setvar VAR_0x8004, 2
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_Give1BattlePoint::
	buffernumberstring STR_VAR_1, 1
	setvar VAR_0x8004, 1
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints::
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_ScottsHouse_Text_ObtainedXBattlePoints, MSGBOX_GETPOINTS
	msgbox BattleFrontier_ScottsHouse_Text_ExplainBattlePoints, MSGBOX_DEFAULT
	setflag FLAG_SCOTT_GIVES_BATTLE_POINTS
	setflag FLAG_TEMP_2
	release
	end

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayNorth::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwaySouth::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayEast::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayWest::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

BattleFrontier_ScottsHouse_Text_WelcomeToBattleFrontier:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, adelante!\n"
	.string "Je, je… Perdona que sea tan pequeño.\p"
	.string "Bueno, {PLAYER}{KUN}, déjame darte la\n"
	.string "bienvenida oficial al Frente de\l"
	.string "Batalla.\p"
	.string "Este es mi sueño hecho realidad.\n"
	.string "Me llevó años y años, pero al fin\l"
	.string "he podido darle forma.$"

BattleFrontier_ScottsHouse_Text_HowMuchEffortItTookToMakeReal:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pensándolo bien, fue un\n"
	.string "viaje larguísimo…\p"
	.string "Salí de casa solo en busca de\n"
	.string "Entrenadores fuertes.\p"
	.string "Nadie se imagina cuánto tiempo y\n"
	.string "esfuerzo costó hacerlo realidad.$"

BattleFrontier_ScottsHouse_Text_HaveThisAsMementoOfOurPathsCrossing:
	.string "Pero eso ya es pasado.\n"
	.string "¡No merece la pena darle vueltas!\p"
	.string "Solo quiero que disfrutes de los\n"
	.string "combates todo lo que puedas.\p"
	.string "{PLAYER}{KUN}, acepta esto como\n"
	.string "recuerdo de todas las veces que\l"
	.string "nuestros caminos se cruzaron.$"

BattleFrontier_ScottsHouse_Text_ObtainedXBattlePoints:
	.string "{PLAYER} obtuvo\n"
	.string "{STR_VAR_1} Punto(s) de Batalla.$"

BattleFrontier_ScottsHouse_Text_ExplainBattlePoints:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Puedes consultar tus\n"
	.string "Puntos de Batalla en tu PASE del\l"
	.string "FRENTE.\p"
	.string "Cuanto más éxito tengas aquí en el\n"
	.string "Frente de Batalla, más Puntos de\l"
	.string "Batalla conseguirás.\p"
	.string "Úsalos como prefieras, por ejemplo\n"
	.string "para canjearlos por objetos.$"

BattleFrontier_ScottsHouse_Text_ExpectingGreatThings:
	.string "¡Espero grandes cosas de ti!$"

BattleFrontier_ScottsHouse_Text_WhyIGoSeekingTrainers:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cada Entrenador es único\n"
	.string "y lleva su propia vida.\p"
	.string "Pero en pleno combate, da igual\n"
	.string "quién sea cada uno.\p"
	.string "¡Todos son iguales!\p"
	.string "Me encanta la pureza del combate,\n"
	.string "donde todo el mundo es igual.\p"
	.string "Por eso recorro el mundo buscando\n"
	.string "a Entrenadores que se tomen en\l"
	.string "serio combatir y los invito aquí.$"

BattleFrontier_ScottsHouse_Text_HaveYouMetFrontierBrain:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has conocido ya a\n"
	.string "algún AS del FRENTE?\p"
	.string "Y mejor aún, ¿has conseguido ya\n"
	.string "alguno de sus símbolos?\p"
	.string "Elegí personalmente a los ASES\n"
	.string "del FRENTE como los Entrenadores\l"
	.string "más duros que existen.\p"
	.string "¡Pero seguro que tu fuerza los\n"
	.string "sorprenderá hasta a ellos!$"

BattleFrontier_ScottsHouse_Text_MayFindWildMonsInFrontier:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No solo entrenas para\n"
	.string "combatir, ¿verdad?\p"
	.string "Creo recordar que también estabas\n"
	.string "completando la Pokédex.\p"
	.string "Pues ¿sabes qué?\p"
	.string "Puede que encuentres algún Pokémon\n"
	.string "salvaje por el Frente de Batalla…\l"
	.string "¡Ji, ji, ji!$"

BattleFrontier_ScottsHouse_Text_YouveCollectedAllSilverSymbols:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te lo estás pasando\n"
	.string "bien en el Frente de Batalla?\p"
	.string "…Un momento…\n"
	.string "¡Oh!\p"
	.string "¡Tu PASE del FRENTE!\n"
	.string "¡Has reunido todos los símbolos\l"
	.string "de plata!\p"
	.string "¡Es más que impresionante!\n"
	.string "¡Eres fuerte, tal como sospechaba!\p"
	.string "Normalmente no haría algo así,\n"
	.string "¡pero esta ocasión es especial!\p"
	.string "Quiero que aceptes esto.\n"
	.string "Seguro que sabes darle buen uso.$"

BattleFrontier_ScottsHouse_Text_YouveCollectedAllGoldSymbols:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Espero que estés\n"
	.string "disfrutando del Frente de Batalla.\p"
	.string "…Un momento…\n"
	.string "¡No me lo puedo creer!\p"
	.string "¡Tu PASE del FRENTE!\n"
	.string "¡Has reunido todos los símbolos\l"
	.string "de oro!\p"
	.string "¡Es más que estupendo!\n"
	.string "¡Eres increíble, como sospechaba!\p"
	.string "… … … … … …\p"
	.string "¡{PLAYER}, tienes que aceptar esto!\p"
	.string "¡Creo que sabrás apreciar el valor\n"
	.string "de mi regalo!$"

BattleFrontier_ScottsHouse_Text_SoGladIBroughtYouHere:
	.string "Debo decir que tengo ojo para\n"
	.string "reconocer a un buen Entrenador.\p"
	.string "¡Qué alegría haber tenido el acierto\n"
	.string "de traerte aquí!$"

BattleFrontier_ScottsHouse_Text_BerryPocketStuffed:
	.string "Parece que tienes lleno el\n"
	.string "BOLSILLO de BAYAS.$"

BattleFrontier_ScottsHouse_Text_Beat50TrainersInARow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, me enteré de lo tuyo!\n"
	.string "¡Arrasaste en la Torre Batalla!\l"
	.string "¿Venciste a más de 50 seguidos?\p"
	.string "¡Eso es fantástico!\n"
	.string "¡Quiero que aceptes esto!$"

BattleFrontier_ScottsHouse_Text_Beat100TrainersInARow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oye! ¡Me han hablado de ti!\n"
	.string "¡Menuda exhibición en Torre Batalla!\l"
	.string "¿Venciste a más de 100 seguidos?\p"
	.string "¡Es increíblemente espectacular!\n"
	.string "¡Tienes que quedarte con esto!$"

BattleFrontier_ScottsHouse_Text_ExpectingToHearEvenGreaterThings:
	.string "¡Espero oír hazañas aún mayores\n"
	.string "sobre ti a partir de ahora!$"

BattleFrontier_ScottsHouse_Text_ComeBackForThisLater:
	.string "Vaya, si llevas demasiadas cosas,\n"
	.string "vuelve más tarde a por ello.$"

