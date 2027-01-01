BattleFrontier_ReceptionGate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_ReceptionGate_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_ReceptionGate_OnTransition
	.byte 0

BattleFrontier_ReceptionGate_OnTransition:
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	end

BattleFrontier_ReceptionGate_OnFrame:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering
	.2byte 0

BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_Delay48
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter
	waitmovement 0
	goto BattleFrontier_ReceptionGate_EventScript_ScottScene
	end

@ Super Emerald: the pass may come from the PWT or the Sinnoh Battle Park
BattleFrontier_ReceptionGate_EventScript_AlreadyHasPass::
	msgbox SE_Text_AlreadyHaveFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_EnjoyFrontier

BattleFrontier_ReceptionGate_EventScript_ScottScene::
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	goto_if_set FLAG_SYS_FRONTIER_PASS, BattleFrontier_ReceptionGate_EventScript_AlreadyHasPass
	msgbox BattleFrontier_ReceptionGate_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox SE_Text_SameOrganization, MSGBOX_DEFAULT
BattleFrontier_ReceptionGate_EventScript_EnjoyFrontier::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_ExclamationMark
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, BattleFrontier_ReceptionGate_Movement_GreeterFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottEnter
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_FRONTIER_RECEPTION_SCOTT
	releaseall
	end

BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_PlayerFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
BattleFrontier_ReceptionGate_Movement_WalkDown:
	walk_down
	walk_down
	step_end

BattleFrontier_ReceptionGate_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_ScottExit:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

BattleFrontier_ReceptionGate_Movement_GreeterFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

BattleFrontier_ReceptionGate_EventScript_Greeter::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FacilityGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFacilities, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_BattleTower
	case 1, BattleFrontier_ReceptionGate_EventScript_BattleDome
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePalace
	case 3, BattleFrontier_ReceptionGate_EventScript_BattleArena
	case 4, BattleFrontier_ReceptionGate_EventScript_BattleFactory
	case 5, BattleFrontier_ReceptionGate_EventScript_BattlePike
	case 6, BattleFrontier_ReceptionGate_EventScript_BattlePyramid
	case 7, BattleFrontier_ReceptionGate_EventScript_RankingHall
	case 8, BattleFrontier_ReceptionGate_EventScript_ExchangeCorner
	case 9, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	end

BattleFrontier_ReceptionGate_EventScript_BattleTower::
	msgbox BattleFrontier_ReceptionGate_Text_BattleTowerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleDome::
	msgbox BattleFrontier_ReceptionGate_Text_BattleDomeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePalace::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePalaceInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleArena::
	msgbox BattleFrontier_ReceptionGate_Text_BattleArenaInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleFactory::
	msgbox BattleFrontier_ReceptionGate_Text_BattleFactoryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePike::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePikeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePyramid::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePyramidInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RankingHall::
	msgbox BattleFrontier_ReceptionGate_Text_RankingHallInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExchangeCorner::
	msgbox BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_RulesGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToRules, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhat
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_LevelMode
	case 1, BattleFrontier_ReceptionGate_EventScript_Level50
	case 2, BattleFrontier_ReceptionGate_EventScript_OpenLevel
	case 3, BattleFrontier_ReceptionGate_EventScript_MonEntry
	case 4, BattleFrontier_ReceptionGate_EventScript_HoldItems
	case 5, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	end

BattleFrontier_ReceptionGate_EventScript_LevelMode::
	msgbox BattleFrontier_ReceptionGate_Text_LevelModeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_Level50::
	msgbox BattleFrontier_ReceptionGate_Text_Level50Info, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_OpenLevel::
	msgbox BattleFrontier_ReceptionGate_Text_OpenLevelInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_MonEntry::
	msgbox BattleFrontier_ReceptionGate_Text_MonEntryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_HoldItems::
	msgbox BattleFrontier_ReceptionGate_Text_HoldItemsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FrontierPassGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_Symbols
	case 1, BattleFrontier_ReceptionGate_EventScript_RecordBattle
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePoints
	case 3, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	end

BattleFrontier_ReceptionGate_EventScript_Symbols::
	msgbox BattleFrontier_ReceptionGate_Text_SymbolsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RecordBattle::
	msgbox BattleFrontier_ReceptionGate_Text_RecordedBattleInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePoints::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePointsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay:
	.string "¿Es tu primera vez aquí?\n"
	.string "¡Pasa por aquí, por favor!$"

BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier:
	.string "¡La vanguardia de los combates\n"
	.string "Pokémon! ¡Te doy la bienvenida al\l"
	.string "Frente de Batalla!$"

BattleFrontier_ReceptionGate_Text_IssueFrontierPass:
	.string "A quienes nos visitan por primera\n"
	.string "vez les damos el PASE del FRENTE.\p"
	.string "Sirve para todos los edificios del\n"
	.string "Frente de Batalla.\p"
	.string "¡Aquí tienes!$"

BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass:
	.string "{PLAYER} obtuvo\n"
	.string "el PASE del FRENTE.$"

BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass:
	.string "{PLAYER} guardó su FICHA de\n"
	.string "ENTRENADOR en el PASE del FRENTE.$"

BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier:
	.string "¡Esperamos que disfrutes de todo lo\n"
	.string "que ofrece el FRENTE de BATALLA!$"

BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame:
	.string "???: ¡Pero bueno, si es {PLAYER}{KUN}!\n"
	.string "¡Al final viniste!$"

BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guía:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, Sr. Treto!\n"
	.string "¡Buenos días, señor!$"

BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué alegría verte por aquí,\n"
	.string "de verdad!\p"
	.string "Tómate tu tiempo y explora cada\n"
	.string "rincón.\p"
	.string "Y, por supuesto, espero que vivas\n"
	.string "la esencia pura del combate.\p"
	.string "También tengo aquí mi casa, así\n"
	.string "que pásate si tienes tiempo.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFacilities:
	.string "Soy tu guía sobre los distintos\n"
	.string "edificios del Frente de Batalla.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich2:
	.string "¿Sobre cuál quieres informarte?$"

BattleFrontier_ReceptionGate_Text_BattleTowerInfo:
	.string "Es la enorme torre considerada el\n"
	.string "símbolo del Frente de Batalla.\p"
	.string "Hay cuatro SALAS de COMBATE en la\n"
	.string "torre: INDIVIDUAL, DOBLE, MÚLTIPLE\l"
	.string "y MÚLTIPLE con CABLE.$"

BattleFrontier_ReceptionGate_Text_BattleDomeInfo:
	.string "La Cúpula Batalla es el gran\n"
	.string "edificio con forma de huevo enorme.\p"
	.string "En este lugar se celebran los\n"
	.string "Torneos Batalla.\p"
	.string "Los Torneos Batalla tienen dos\n"
	.string "modalidades: combates INDIVIDUALES\l"
	.string "y DOBLES.$"

BattleFrontier_ReceptionGate_Text_BattlePalaceInfo:
	.string "El Palacio Batalla es el edificio\n"
	.string "rojo a la derecha del Frente.\p"
	.string "Cuenta con dos SALAS de COMBATE:\n"
	.string "INDIVIDUAL y DOBLE.$"

BattleFrontier_ReceptionGate_Text_BattleArenaInfo:
	.string "El Dojo Batalla es el edificio con\n"
	.string "aspecto de dojo al centro-derecha\l"
	.string "del Frente de Batalla.\p"
	.string "Allí se celebra un evento llamado\n"
	.string "el Torneo K.O.$"

BattleFrontier_ReceptionGate_Text_BattleFactoryInfo:
	.string "La Fábrica Batalla es el edificio\n"
	.string "grande más cercano a nosotros.\p"
	.string "Allí se celebra un evento llamado\n"
	.string "Trueque Batalla.\p"
	.string "El Trueque Batalla se ofrece en dos\n"
	.string "modalidades: INDIVIDUAL y DOBLE.$"

BattleFrontier_ReceptionGate_Text_BattlePikeInfo:
	.string "La Sierpe Batalla es el edificio\n"
	.string "con forma de Pokémon al centro-\l"
	.string "izquierda del Frente de Batalla.\p"
	.string "Allí se celebra un evento llamado\n"
	.string "Elección Batalla.$"

BattleFrontier_ReceptionGate_Text_BattlePyramidInfo:
	.string "La Pirámide Batalla es esa enorme\n"
	.string "pirámide.\p"
	.string "Allí se celebra un evento llamado\n"
	.string "Expedición Batalla.$"

BattleFrontier_ReceptionGate_Text_RankingHallInfo:
	.string "La SALA de CLASIFICACIÓN está\n"
	.string "cerca de la Torre Batalla.\p"
	.string "Allí puedes ver los fantásticos\n"
	.string "récords que dejaron los\l"
	.string "Entrenadores que superaron los\l"
	.string "retos del Frente de Batalla.$"

BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo:
	.string "El SERVICIO de INTERCAMBIO está\n"
	.string "cerca de la Torre Batalla.\p"
	.string "Los Puntos de Batalla que ganes en\n"
	.string "el Frente de Batalla se pueden\l"
	.string "canjear allí por grandes premios.$"

BattleFrontier_ReceptionGate_Text_YourGuideToRules:
	.string "Soy tu guía sobre las normas básicas\n"
	.string "comunes a todos los retos que\l"
	.string "ofrecen los edificios del FRENTE de\l"
	.string "BATALLA.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhat:
	.string "¿Qué quieres saber?$"

BattleFrontier_ReceptionGate_Text_LevelModeInfo:
	.string "Todos los retos de los edificios\n"
	.string "del FRENTE de BATALLA tienen dos\l"
	.string "modos: Nivel 50 y Nivel Libre.$"

BattleFrontier_ReceptionGate_Text_Level50Info:
	.string "En el modo Nivel 50 pueden entrar\n"
	.string "Pokémon de hasta nivel 50.\p"
	.string "Ten en cuenta, sin embargo, que\n"
	.string "ningún rival tendrá Pokémon por\l"
	.string "debajo del nivel 50.\p"
	.string "Este modo es el nivel inicial del\n"
	.string "Frente de Batalla.\p"
	.string "Esperamos que empieces probando\n"
	.string "este modo.$"

BattleFrontier_ReceptionGate_Text_OpenLevelInfo:
	.string "El modo Nivel Libre no limita el\n"
	.string "nivel de los Pokémon participantes.\p"
	.string "El nivel de tus rivales se ajustará\n"
	.string "para igualar el de tus Pokémon.\p"
	.string "Sin embargo, ningún rival tendrá\n"
	.string "Pokémon por debajo del nivel 60.$"

BattleFrontier_ReceptionGate_Text_MonEntryInfo:
	.string "Casi cualquier especie de Pokémon\n"
	.string "puede participar en todos los retos.\p"
	.string "Sin embargo, no se admiten Huevos ni\n"
	.string "ciertas especies de Pokémon.\p"
	.string "El número de Pokémon necesarios\n"
	.string "dependerá de cada edificio.\p"
	.string "Eso sí, en ningún edificio se\n"
	.string "permiten dos o más Pokémon de la\l"
	.string "misma especie.$"

BattleFrontier_ReceptionGate_Text_HoldItemsInfo:
	.string "Al participar en un reto del FRENTE\n"
	.string "de BATALLA, los Pokémon no pueden\l"
	.string "levar el mismo tipo de objeto.\p"
	.string "Asegúrate de que todos los Pokémon\n"
	.string "que participen lleven objetos\l"
	.string "diferentes.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass:
	.string "Soy tu guía del PASE del FRENTE.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich1:
	.string "¿Sobre qué quieres saber más?$"

BattleFrontier_ReceptionGate_Text_SymbolsInfo:
	.string "Hay siete edificios en el Frente\n"
	.string "de Batalla.\p"
	.string "Los Entrenadores que destaquen por\n"
	.string "su habilidad recibirán símbolos en\l"
	.string "cada uno de ellos.\p"
	.string "Para ganar un símbolo habrá que\n"
	.string "vencer a varios rivales seguidos o\l"
	.string "repetir eventos con éxito.\p"
	.string "No es nada fácil conseguirlos.\n"
	.string "¡Te deseo mucha suerte!$"

BattleFrontier_ReceptionGate_Text_RecordedBattleInfo:
	.string "Puedes grabar un combate en tu\n"
	.string "PASE del FRENTE.\p"
	.string "Sirve para grabar un combate con\n"
	.string "amigos,\p"
	.string "o un combate del Frente de Batalla,\l"
	.string "excepto los de la Sierpe Batalla\l"
	.string "o la Pirámide Batalla.\p"
	.string "Podrás elegir si grabar el combate\n"
	.string "al finalizarlo.$"

BattleFrontier_ReceptionGate_Text_BattlePointsInfo:
	.string "Los Puntos de Batalla premian a\n"
	.string "los Entrenadores que destacan en\l"
	.string "el Frente de Batalla.\p"
	.string "Puedes canjearlos por premios en\n"
	.string "el SERVICIO de INTERCAMBIO.$"

