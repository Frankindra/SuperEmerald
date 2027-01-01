@ Super Emerald: Sinnoh's Battle Tower runs Emerald's Battle Tower scripts. While
@ FLAG_SE_SINNOH_TOWER is set, their warps go to the Sinnoh maps and the Frontier Brain
@ is Tower Tycoon Palmer (see SE_GetBrainInfo in frontier_util.c).

SE_BattleTowerSinnoh_SetFlag::
	setflag FLAG_SE_SINNOH_TOWER
	special SE_UseSinnohTowerData
	end

@ Battle Park (outside): the save holds Hoenn's tower records again
SE_BattleTowerSinnoh_OnTransitionOutside::
	special SE_UseHoennTowerData
	end

SE_BattleTowerSinnoh_WarpToElevator::
	warp MAP_BATTLE_TOWE_ELEVATOR_SINNOH, 1, 6
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	waitstate
	end

SE_BattleTowerSinnoh_WarpToCorridor::
	warp MAP_BATTLE_TOWER_CORRIDOR_SINNOH, 8, 1
	waitstate
	return

SE_BattleTowerSinnoh_WarpToBattleRoom::
	warp MAP_BATTLE_TOWER_BATTLE_ROOM_SINNOH, 4, 8
	waitstate
	end

SE_BattleTowerSinnoh_WarpToLobbySingles::
	warp MAP_BATTLE_TOWER_SINNOH, 6, 6
	waitstate
	end

SE_BattleTowerSinnoh_WarpToLobbyDoubles::
	warp MAP_BATTLE_TOWER_SINNOH, 10, 6
	waitstate
	end

@ Frontier Brain texts: Anabel in Hoenn, Palmer in Sinnoh

SE_BattleTowerSinnoh_BrainGreeting::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainGreeting_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_GreetingsImAnabel, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGreeting_Palmer:
	msgbox SE_Text_PalmerGreeting, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSilverWon::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainSilverWon_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_AnabelTalentShallBeRecognized, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSilverWon_Palmer:
	msgbox SE_Text_PalmerSilverWon, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldIntro::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainGoldIntro_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_AnabelYouCameBack, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldIntro_Palmer:
	msgbox SE_Text_PalmerGoldIntro, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldWon::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainGoldWon_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_AnabelCongratsYourPassPlease, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldWon_Palmer:
	msgbox SE_Text_PalmerGoldWon, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSalonMaidenOnHerWay::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainSalonMaidenOnHerWay_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_SalonMaidenOnHerWay, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSalonMaidenOnHerWay_Palmer:
	msgbox SE_Text_PalmerOnHisWay, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetMeSeeYourTalent::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainLetMeSeeYourTalent_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_LetMeSeeYourTalent, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetMeSeeYourTalent_Palmer:
	msgbox SE_Text_PalmerLetsGo, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainUntilNextTime::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainUntilNextTime_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_UntilNextTime, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainUntilNextTime_Palmer:
	msgbox SE_Text_PalmerUntilNextTime, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetsBeginShallWe::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainLetsBeginShallWe_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_LetsBeginShallWe, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetsBeginShallWe_Palmer:
	msgbox SE_Text_PalmerLetsGoGold, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainWishICouldBattleYouAgain::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainWishICouldBattleYouAgain_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_WishICouldBattleYouAgain, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainWishICouldBattleYouAgain_Palmer:
	msgbox SE_Text_PalmerWishBattleAgain, MSGBOX_DEFAULT
	return

SE_BattleTowerSinnoh_BrainReadyMessage::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainReadyMessage_Palmer
	message BattleFrontier_BattleTowerBattleRoom_Text_ReadyForSalonMaiden
	return
SE_BattleTowerSinnoh_BrainReadyMessage_Palmer:
	message SE_Text_PalmerReady
	return

SE_Text_PalmerOnHisWay:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Disculpa, pero…\p"
	.string "Nuestro AMO DE LA TORRE, Jericor,\n"
	.string "viene de camino para combatir\l"
	.string "contigo.\p"
	.string "Llegará muy pronto.$"

SE_Text_PalmerReady:
	.string "Vas a enfrentarte al AMO DE LA\n"
	.string "TORRE. ¿Lo tienes todo listo?$"

SE_Text_PalmerGreeting:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! ¡Soy Jericor,\n"
	.string "el AMO DE LA TORRE!\p"
	.string "No dejo de oír hablar de alguien\n"
	.string "que ha venido desde Hoenn.\p"
	.string "¿Eres tú? ¡Ja! ¡Entonces no puedo\n"
	.string "esperar ni un segundo más!\p"
	.string "¡Los Entrenadores que llegan tan\n"
	.string "lejos me aceleran el corazón!$"

SE_Text_PalmerLetsGo:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Demuéstrame todo lo\n"
	.string "que tienes!$"

SE_Text_PalmerSilverWon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja! ¡Ha sido un\n"
	.string "combate fantástico! Te lo has\l"
	.string "ganado.\p"
	.string "¡Déjame ver tu PASE DEL FRENTE!$"

SE_Text_PalmerUntilNextTime:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sigue ganando y\n"
	.string "volveré con mi verdadero equipo.\p"
	.string "¡Nos vemos en lo más alto de\n"
	.string "la TORRE!$"

SE_Text_PalmerGoldIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has vuelto! ¡Sabía\n"
	.string "que lo harías!\p"
	.string "Esta vez usaré a mis Pokémon más\n"
	.string "fuertes. ¡No pienso contenerme!$"

SE_Text_PalmerLetsGoGold:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Allá voy!$"

SE_Text_PalmerGoldWon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bravo! ¡Nunca me había\n"
	.string "enfrentado a nadie tan fuerte!\p"
	.string "¡Tu PASE DEL FRENTE, por favor!$"

SE_Text_PalmerWishBattleAgain:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jericor:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja, ja! ¡Mi hijo\n"
	.string "Israel se va a morir de envidia\l"
	.string "cuando le cuente esto!\p"
	.string "Vuelve cuando quieras.\n"
	.string "¡Me encantaría volver a combatir!$"
