BattleFrontier_Lounge3_MapScripts::
	.byte 0

	.set BET_AMOUNT_5,  5
	.set BET_AMOUNT_10, 10
	.set BET_AMOUNT_15, 15

BattleFrontier_Lounge3_EventScript_Gambler::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_GAMBLER, BattleFrontier_Lounge3_EventScript_AlreadyMetGambler
	call BattleFrontier_Lounge3_EventScript_CountSilverSymbols
	goto_if_le VAR_0x8004, 2, BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols
	setflag FLAG_MET_BATTLE_FRONTIER_GAMBLER
	msgbox BattleFrontier_Lounge3_Text_YouLookToughExplainGambling, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_AskToEnterChallenge::
	special ShowFrontierGamblerLookingMessage
	waitmessage
	waitbuttonpress
	msgbox BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	msgbox BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	special ShowBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_ChooseBetAmount::
	multichoice 20, 4, MULTI_FRONTIER_GAMBLER_BET, FALSE
	copyvar VAR_FRONTIER_GAMBLER_AMOUNT_BET, VAR_RESULT
	switch VAR_RESULT
	case FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_Bet5
	case FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_Bet10
	case FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_Bet15
	case FRONTIER_GAMBLER_BET_CANCEL, BattleFrontier_Lounge3_EventScript_CancelBet
	case MULTI_B_PRESSED, BattleFrontier_Lounge3_EventScript_CancelBet
	end

BattleFrontier_Lounge3_EventScript_Bet5::
	setvar VAR_0x8008, BET_AMOUNT_5
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet10::
	setvar VAR_0x8008, BET_AMOUNT_10
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet15::
	setvar VAR_0x8008, BET_AMOUNT_15
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_TryPlaceBet::
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge3_EventScript_PlaceBet
	msgbox BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints, MSGBOX_DEFAULT
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_PlaceBet::
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_Lounge3_Text_ThanksOffYouGo, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FinishBet
	end

BattleFrontier_Lounge3_EventScript_FinishBet::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	special CloseBattlePointsWindow
	release
	end

BattleFrontier_Lounge3_EventScript_CountSilverSymbols::
	setvar VAR_0x8004, 0
	call_if_set FLAG_SYS_TOWER_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_DOME_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PALACE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_ARENA_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_FACTORY_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PIKE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PYRAMID_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	return

BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount::
	addvar VAR_0x8004, 1
	return

BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols::
	msgbox BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_AlreadyMetGambler::
	msgbox BattleFrontier_Lounge3_Text_Oh, MSGBOX_DEFAULT
	goto_if_ge VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_CheckBetResults
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_CheckBetResults::
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WON, BattleFrontier_Lounge3_EventScript_WonChallenge
	goto BattleFrontier_Lounge3_EventScript_LostChallenge
	end

BattleFrontier_Lounge3_EventScript_WonChallenge::
	msgbox BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints, MSGBOX_DEFAULT
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_RewardBet5
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_RewardBet10
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_RewardBet15
	msgbox BattleFrontier_Lounge3_Text_ObtainedBattlePoints, MSGBOX_GETPOINTS
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_LostChallenge::
	msgbox BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_RewardBet5::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_5 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_5 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet10::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_10 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_10 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet15::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_15 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_15 * 2)
	return

BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge3_EventScript_DeclineChallenge::
	msgbox BattleFrontier_Lounge3_Text_NotInterested, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge3_EventScript_CancelBet::
	special CloseBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_DeclineChallenge
	end

BattleFrontier_Lounge3_EventScript_Man::
	msgbox BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges, MSGBOX_NPC
	end

BattleFrontier_Lounge3_EventScript_Woman::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_BackedWrongTrainer, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FatMan::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_TrainerGoodButRattled, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere::
	.string "…¿Qué es lo que quieres?\p"
	.string "¿No ves que estamos ocupados?\n"
	.string "¿No puede esperar tu asunto?$"

BattleFrontier_Lounge3_Text_YouLookToughExplainGambling::
	.string "…¿Eh?\n"
	.string "Tienes pinta de Entrenador duro.\p"
	.string "Je, je…\n"
	.string "Escucha, tengo una propuesta.\p"
	.string "Tenemos aquí un grupito y jugamos\n"
	.string "a un jueguecito con lo que pasa\l"
	.string "en el Frente de Batalla.\p"
	.string "Las reglas son muy sencillas.\p"
	.string "Primero, elegimos uno de los\n"
	.string "edificios del Frente de Batalla.\p"
	.string "Luego, cada uno elige a un\n"
	.string "Entrenador que acepte su desafío\l"
	.string "y apostamos Puntos de Batalla.\p"
	.string "Quien apueste por el que logre\n"
	.string "el mejor récord se lleva todos los\l"
	.string "Puntos de Batalla del bote.\p"
	.string "Suena fácil, ¿eh?\n"
	.string "Bueno, a lo que iba…$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerSingle::
	.string "Busco a un Entrenador que vaya\n"
	.string "a desafiar las SALAS de Combate\l"
	.string "Individual de la TORRE BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerDouble::
	.string "Busco a un Entrenador que vaya\n"
	.string "a desafiar las SALAS de Combate\l"
	.string "Doble de la TORRE BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerMulti::
	.string "Busco a un Entrenador que vaya\n"
	.string "a desafiar las SALAS de Combate\l"
	.string "Múltiple de la TORRE BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeSingle::
	.string "Busco a un Entrenador que vaya\n"
	.string "a entrar en el Torneo Combate\l"
	.string "Individual de la CÚPULA BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeDouble::
	.string "Busco a un Entrenador que vaya\n"
	.string "a entrar en el Torneo Combate\l"
	.string "Doble de la CÚPULA BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactorySingle::
	.string "Busco a un Entrenador que vaya\n"
	.string "a entrar en el Torneo Cambio\l"
	.string "Individual de la FÁBRICA BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactoryDouble::
	.string "Busco a un Entrenador que vaya\n"
	.string "a entrar en el Torneo Cambio\l"
	.string "Doble de la FÁBRICA BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceSingle::
	.string "Busco a un Entrenador que vaya\n"
	.string "a desafiar los AUDITORIOS Combate\l"
	.string "Individual del PALACIO BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceDouble::
	.string "Busco a un Entrenador que vaya\n"
	.string "a desafiar los AUDITORIOS Combate\l"
	.string "Doble del PALACIO BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleArena::
	.string "Busco a un Entrenador que vaya\n"
	.string "a entrar en el Torneo K.O.\l"
	.string "del DOJO BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePike::
	.string "Busco a un Entrenador que vaya\n"
	.string "a entrar en la Elección Batalla\l"
	.string "de la SIERPE BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePyramid::
	.string "Busco a un Entrenador que vaya\n"
	.string "a entrar en la Aventura Batalla\l"
	.string "de la PIRÁMIDE BATALLA.\p"
	.string "Pero hasta ahora no he visto a\n"
	.string "nadie con madera de ganador.$"

BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe::
	.string "Me aseguraré de que tú también\n"
	.string "salgas ganando. ¿Qué me dices?\l"
	.string "¿Participas en ese evento por mí?$"

BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints::
	.string "Estupendo, perfecto.\n"
	.string "Bueno, esto… ¿Qué tal si me prestas\l"
	.string "algunos de tus Puntos de Batalla?\p"
	.string "Confía en mí, luego te mostraré\n"
	.string "mi gratitud.$"

BattleFrontier_Lounge3_Text_HowMuchCanYouSpot::
	.string "¡Genial, genial!\n"
	.string "Bueno, ¿cuánto me puedes prestar?$"

BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints::
	.string "¡Oh, no, no, no!\n"
	.string "¡No tienes suficientes Puntos\n"
	.string "de Batalla!\p"
	.string "¡No nos hagas perder el tiempo\n"
	.string "con tus tonterías!$"

BattleFrontier_Lounge3_Text_ThanksOffYouGo::
	.string "¡Je, je! ¡Muchas gracias!\n"
	.string "¡Pues venga, en marcha!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerSingle::
	.string "¡Ve rápido a las SALAS de Combate\n"
	.string "Individual de la Torre Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerDouble::
	.string "¡Ve rápido a las SALAS de Combate\n"
	.string "Doble de la Torre Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerMulti::
	.string "¡Ve rápido a las SALAS de Combate\n"
	.string "Múltiple de la Torre Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeSingle::
	.string "¡Ve rápido al Torneo Combate\n"
	.string "Individual de la Cúpula Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeDouble::
	.string "¡Ve rápido al Torneo Combate\n"
	.string "Doble de la Cúpula Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleFactorySingle::
	.string "¡Ve rápido al Torneo Cambio\n"
	.string "Individual de la Fábrica Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleFactoryDouble::
	.string "¡Ve rápido al Torneo Cambio\n"
	.string "Doble de la Fábrica Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceSingle::
	.string "¡Ve rápido a los AUDITORIOS Combate\n"
	.string "Individual del Palacio Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceDouble::
	.string "¡Ve rápido a los AUDITORIOS Combate\n"
	.string "Doble del Palacio Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleArena::
	.string "¡Ve rápido al Torneo K.O.\n"
	.string "del Dojo Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePike::
	.string "¡Ve rápido a la Elección Batalla\n"
	.string "de la Sierpe Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePyramid::
	.string "¡Ve rápido a la Aventura Batalla\n"
	.string "de la Pirámide Batalla!\p"
	.string "¡Hay que ganar como sea!\n"
	.string "¡No desperdicies tu oportunidad!\l"
	.string "¡Nuestro futuro depende de ti!$"

BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints::
	.string "Ah, eres tú…\n"
	.string "Buen intento…\p"
	.string "Siento decírtelo, pero no puedo\n"
	.string "devolverte los Puntos de Batalla…\p"
	.string "¡Supongo que nos servirá de estímulo\n"
	.string "para esforzarnos más la próxima vez!$"

BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints::
	.string "¡Oh, sí!\n"
	.string "¡Hola, campeón!\p"
	.string "¡Sabía que podías!\n"
	.string "¡Sabía que lo lograrías!\l"
	.string "¡Hemos salido ganando los dos!\p"
	.string "Te devuelvo tus Puntos de Batalla\n"
	.string "¡y un pequeño extra de mi parte!$"

BattleFrontier_Lounge3_Text_ObtainedBattlePoints::
	.string "{PLAYER} obtuvo\n"
	.string "{STR_VAR_1} Puntos de Batalla.$"

BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge::
	.string "Si te animas con otro desafío,\n"
	.string "¡acuérdate de mí!$"

BattleFrontier_Lounge3_Text_NotInterested::
	.string "¡¿Que no te interesa?! ¡No deberías\n"
	.string "tener tanto miedo a arriesgarte!$"

BattleFrontier_Lounge3_Text_Oh::
	.string "Oh…$"

BattleFrontier_Lounge3_Text_BackedWrongTrainer::
	.string "¡Volví a apostar por quien no debía!\p"
	.string "Quizá debería combatir normalmente\n"
	.string "como todo el mundo…$"

BattleFrontier_Lounge3_Text_TrainerGoodButRattled::
	.string "Ese Entrenador…\p"
	.string "Es bueno, pero se pone nervioso muy\n"
	.string "fácilmente en la Cúpula Batalla…$"

BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne::
	.string "¡Ji, ji!\n"
	.string "¡Reconozco a un ganador al verlo!$"

BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges::
	.string "Esos Entrenadores…\n"
	.string "¿Qué están haciendo?\l"
	.string "Deberían aceptar desafíos.$"
