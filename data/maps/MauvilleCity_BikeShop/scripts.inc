MauvilleCity_BikeShop_MapScripts::
	.byte 0

MauvilleCity_BikeShop_EventScript_Rydel::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, MauvilleCity_BikeShop_EventScript_AskSwitchBikes
	goto_if_set FLAG_DECLINED_BIKE, MauvilleCity_BikeShop_EventScript_SkipGreeting
	msgbox MauvilleCity_BikeShop_Text_RydelGreeting, MSGBOX_DEFAULT
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_SkipGreeting::
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_ChooseBike::
	message MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne
	waitmessage
	multichoice 21, 8, MULTI_BIKE, TRUE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_GetMachBike
	case 1, MauvilleCity_BikeShop_EventScript_GetAcroBike
	end

MauvilleCity_BikeShop_EventScript_NotFar::
	setflag FLAG_DECLINED_BIKE
	msgbox MauvilleCity_BikeShop_Text_GuessYouDontNeedBike, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_YesFar::
	setflag FLAG_RECEIVED_BIKE
	goto MauvilleCity_BikeShop_EventScript_ChooseBike
	end

MauvilleCity_BikeShop_EventScript_GetMachBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseMachBike, MSGBOX_DEFAULT
	giveitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_GetAcroBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseAcroBike, MSGBOX_DEFAULT
	giveitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes, MSGBOX_DEFAULT
	special SwapRegisteredBike
	release
	end

MauvilleCity_BikeShop_EventScript_AskSwitchBikes::
	@ Super Emerald: Rydel's errands (one per bike) and the Combined Bike
	specialvar VAR_RESULT, SE_GetRydelStatus
	goto_if_eq VAR_RESULT, SE_RYDEL_STATUS_COMBINED, MauvilleCity_BikeShop_EventScript_CombinedBikeChat
	goto_if_eq VAR_RESULT, SE_RYDEL_STATUS_READY, MauvilleCity_BikeShop_EventScript_GiveCombinedBike
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_NOT_OFFERED, MauvilleCity_BikeShop_EventScript_OfferErrands
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_NONE_DONE, MauvilleCity_BikeShop_EventScript_RemindErrands
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_MACH_DONE, MauvilleCity_BikeShop_EventScript_MachErrandDone
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_ACRO_DONE, MauvilleCity_BikeShop_EventScript_AcroErrandDone
	msgbox MauvilleCity_BikeShop_Text_WantToSwitchBikes, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_SwitchBikes
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_KeepBike
	end

@ If the player does not have a bike on them Rydel assumes its stored in the PC
MauvilleCity_BikeShop_EventScript_SwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_IllSwitchBikes, MSGBOX_DEFAULT
	checkitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchAcroForMach
	checkitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchMachForAcro
	msgbox MauvilleCity_BikeShop_Text_OhYourBikeIsInPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_OfferErrands::
	msgbox MauvilleCity_BikeShop_Text_OfferErrands, MSGBOX_DEFAULT
	special SE_RydelOfferErrands
	return

MauvilleCity_BikeShop_EventScript_RemindErrands::
	msgbox MauvilleCity_BikeShop_Text_RemindErrands, MSGBOX_DEFAULT
	return

MauvilleCity_BikeShop_EventScript_MachErrandDone::
	msgbox MauvilleCity_BikeShop_Text_MachErrandDone, MSGBOX_DEFAULT
	return

MauvilleCity_BikeShop_EventScript_AcroErrandDone::
	msgbox MauvilleCity_BikeShop_Text_AcroErrandDone, MSGBOX_DEFAULT
	return

MauvilleCity_BikeShop_EventScript_GiveCombinedBike::
	msgbox MauvilleCity_BikeShop_Text_BothErrandsDone, MSGBOX_DEFAULT
	specialvar VAR_RESULT, SE_RydelGiveCombinedBike
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_BikeShop_EventScript_BringYourBike
	msgreceiveditem MauvilleCity_BikeShop_Text_GotCombinedBike, ITEM_COMBINED_BIKE, 1, MUS_OBTAIN_ITEM
	msgbox MauvilleCity_BikeShop_Text_HowCombinedBikeWorks, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_BringYourBike::
	msgbox MauvilleCity_BikeShop_Text_BringYourBike, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_CombinedBikeChat::
	msgbox MauvilleCity_BikeShop_Text_HowCombinedBikeWorks, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_KeepBike::
	msgbox MauvilleCity_BikeShop_Text_HappyYouLikeIt, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_SwitchAcroForMach::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedAcroForMach, MSGBOX_DEFAULT
	removeitem ITEM_ACRO_BIKE
	giveitem ITEM_MACH_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_SwitchMachForAcro::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedMachForAcro, MSGBOX_DEFAULT
	removeitem ITEM_MACH_BIKE
	giveitem ITEM_ACRO_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_Assistant::
	msgbox MauvilleCity_BikeShop_Text_HandbooksAreInBack, MSGBOX_NPC
	end

MauvilleCity_BikeShop_EventScript_MachBikeHandbook::
	message MauvilleCity_BikeShop_Text_MachHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage::
	multichoice 0, 0, MULTI_MACH_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_HowToRide
	case 1, MauvilleCity_BikeShop_EventScript_HowToTurn
	case 2, MauvilleCity_BikeShop_EventScript_SandySlopes
	case 3, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	end

MauvilleCity_BikeShop_EventScript_HowToRide::
	message MauvilleCity_BikeShop_Text_HowToRideMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_HowToTurn::
	message MauvilleCity_BikeShop_Text_HowToTurnMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_SandySlopes::
	message MauvilleCity_BikeShop_Text_SandySlopes
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitMachHandbook::
	release
	end

MauvilleCity_BikeShop_EventScript_AcroBikeHandbook::
	message MauvilleCity_BikeShop_Text_AcroHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage::
	multichoice 0, 0, MULTI_ACRO_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_Wheelies
	case 1, MauvilleCity_BikeShop_EventScript_BunnyHops
	case 2, MauvilleCity_BikeShop_EventScript_Jumps
	case 3, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	end

MauvilleCity_BikeShop_EventScript_Wheelies::
	message MauvilleCity_BikeShop_Text_Wheelies
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_BunnyHops::
	message MauvilleCity_BikeShop_Text_BunnyHops
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_Jumps::
	message MauvilleCity_BikeShop_Text_Jumps
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitAcroHandbook::
	release
	end

MauvilleCity_BikeShop_Text_RydelGreeting:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya, ¿qué tenemos\n"
	.string "aquí? ¡Alguien con mucha energía!\p"
	.string "¿Yo? Puedes llamarme Anacleto.\n"
	.string "Soy el dueño de Bicis Anacleto.$"

MauvilleCity_BikeShop_Text_DidYouComeFromFarAway:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tus DEPORTIVAS…\n"
	.string "Están tremendamente sucias.\p"
	.string "¿Vienes desde muy lejos?$"

MauvilleCity_BikeShop_Text_GuessYouDontNeedBike:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿De verdad?\p"
	.string "Entonces supongo que no te hace\n"
	.string "falta ninguna de mis BICIS.$"

MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm, mmm… … … … …\p"
	.string "¿Dices que has venido hasta aquí\n"
	.string "desde Villa Raíz?\p"
	.string "¡Madre mía!\n"
	.string "¡Eso está lejísimos!\p"
	.string "Con una de mis BICIS, podrías ir\n"
	.string "a cualquier sitio sin esfuerzo y\l"
	.string "sentir la suave caricia del viento.\p"
	.string "¡Hagamos una cosa!\n"
	.string "¡Te regalo una BICI!\p"
	.string "¡Oh, espera un segundo!\p"
	.string "¡Olvidé decirte que hay dos tipos\n"
	.string "de BICIS!\p"
	.string "¡Están la BICI CARRERA y la\n"
	.string "BICI ACROBÁTICA!\p"
	.string "¡La BICI CARRERA es para ciclistas\n"
	.string "que quieren sentir el viento!\p"
	.string "¡Y la BICI ACROBÁTICA es para los\n"
	.string "que prefieren un paseo técnico!\p"
	.string "Soy un cielo, así que puedes\n"
	.string "quedarte con la que más te guste.\p"
	.string "¿Cuál vas a elegir?$"

MauvilleCity_BikeShop_Text_ChoseMachBike:
	.string "{PLAYER} eligió la BICI CARRERA.$"

MauvilleCity_BikeShop_Text_ChoseAcroBike:
	.string "{PLAYER} eligió la BICI ACROBÁTICA.$"

MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si te dan ganas de\n"
	.string "cambiar de BICI, ¡ven a verme!$"

MauvilleCity_BikeShop_Text_WantToSwitchBikes:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? ¿Estabas pensando\n"
	.string "en cambiar de BICI?$"

MauvilleCity_BikeShop_Text_IllSwitchBikes:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale, sin problema!\n"
	.string "¡Te cambio la BICI!$"

MauvilleCity_BikeShop_Text_ExchangedMachForAcro:
	.string "{PLAYER} cambió la BICI CARRERA\n"
	.string "por una BICI ACROBÁTICA.$"

MauvilleCity_BikeShop_Text_ExchangedAcroForMach:
	.string "{PLAYER} cambió la BICI ACROBÁTICA\n"
	.string "por una BICI CARRERA.$"

MauvilleCity_BikeShop_Text_HappyYouLikeIt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bien, bien!\n"
	.string "¡Me alegro de que te guste!$"

MauvilleCity_BikeShop_Text_OhYourBikeIsInPC:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? ¿Qué pasó con la\n"
	.string "BICI que te di?\p"
	.string "Ah, ya entiendo, la guardaste en\n"
	.string "tu PC.\p"
	.string "Pues sácala del PC y te la\n"
	.string "cambiaré encantado.\p"
	.string "¡Que el viento sople siempre a tu\n"
	.string "favor en tu aventura!$"

MauvilleCity_BikeShop_Text_HandbooksAreInBack:
	.string "Estoy aprendiendo sobre BICIS\n"
	.string "mientras trabajo aquí.\p"
	.string "Si necesitas consejos para llevar\n"
	.string "tu BICI, hay un par de manuales\l"
	.string "al fondo.$"

MauvilleCity_BikeShop_Text_MachHandbookWhichPage:
	.string "Es un manual de la BICI CARRERA.\p"
	.string "¿Qué página quieres leer?$"

MauvilleCity_BikeShop_Text_HowToRideMachBike:
	.string "La BICI avanza en la dirección en\n"
	.string "que pulses la cruz de control.\p"
	.string "Acelerará en cuanto coja impulso.\p"
	.string "Para parar, suelta la cruz de\n"
	.string "control y la BICI se detendrá.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_HowToTurnMachBike:
	.string "La BICI CARRERA es veloz, pero no\n"
	.string "puede frenar muy rápido.\p"
	.string "Cuesta un poco tomar las curvas.\p"
	.string "Suelta la cruz de control un poco\n"
	.string "antes de la curva para frenar.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_SandySlopes:
	.string "Hay pequeñas cuestas arenosas por\n"
	.string "toda la región de Hoenn.\p"
	.string "La arena suelta hace imposible\n"
	.string "subirlas de forma normal.\p"
	.string "Pero si tienes una BICI CARRERA,\n"
	.string "podrás subirlas a toda velocidad.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_AcroHandbookWhichPage:
	.string "Es un manual de la BICI ACROBÁTICA.\p"
	.string "¿Qué página quieres leer?$"

MauvilleCity_BikeShop_Text_Wheelies:
	.string "Pulsa el botón B en marcha y la\n"
	.string "rueda delantera se levantará.\p"
	.string "Puedes moverte con la rueda en alto\n"
	.string "usando la cruz de control.\p"
	.string "Esta técnica se llama caballito.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_BunnyHops:
	.string "Manteniendo pulsado el botón B,\n"
	.string "tu BICI dará botes en el sitio.\p"
	.string "Esta técnica se llama bote.\p"
	.string "También puedes avanzar botando.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_Jumps:
	.string "Pulsa a la vez el botón B y la\n"
	.string "cruz de control para saltar.\p"
	.string "Pulsa la cruz hacia un lado para\n"
	.string "saltar lateralmente.\p"
	.string "Púlsala hacia atrás para que la\n"
	.string "BICI cambie de sentido al saltar.\p"
	.string "¿Quieres leer otra página?$"


MauvilleCity_BikeShop_Text_OfferErrands:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estoy creando una BICI\n"
	.string "que lo hace todo. ¡Ayúdame!\p"
	.string "Recorre el CAMINO DE BICIS de la\n"
	.string "RUTA 110 en BICI CARRERA en menos\l"
	.string "de un minuto.\p"
	.string "Y recorre 20 pasos por los raíles\n"
	.string "blancos de la RUTA 119 con la\l"
	.string "BICI ACROBÁTICA.\p"
	.string "Hazlo en el orden que quieras.\n"
	.string "Te cambiaré la BICI si quieres.$"

MauvilleCity_BikeShop_Text_RemindErrands:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis pruebas: el CAMINO\n"
	.string "DE BICIS en menos de un minuto con\l"
	.string "la BICI CARRERA,\p"
	.string "y 20 pasos por los raíles blancos\n"
	.string "de la RUTA 119 en BICI ACROBÁTICA.$"

MauvilleCity_BikeShop_Text_MachErrandDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tu vuelta por el\n"
	.string "CAMINO DE BICIS fue genial! Ahora\l"
	.string "la prueba de la BICI ACROBÁTICA:\p"
	.string "20 pasos por los raíles blancos\n"
	.string "de la RUTA 119.$"

MauvilleCity_BikeShop_Text_AcroErrandDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Recorriste los raíles\n"
	.string "de la RUTA 119! Ahora la prueba de\l"
	.string "la BICI CARRERA:\p"
	.string "el CAMINO DE BICIS de la RUTA 110\n"
	.string "en menos de un minuto.$"

MauvilleCity_BikeShop_Text_BothErrandsDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Superaste ambas\n"
	.string "pruebas! Mi nueva BICI está lista.\p"
	.string "¡Déjame tu BICI y llévate a cambio\n"
	.string "la BICI COMBINADA!$"

MauvilleCity_BikeShop_Text_GotCombinedBike:
	.string "¡{PLAYER} obtuvo la BICI COMBINADA!$"

MauvilleCity_BikeShop_Text_HowCombinedBikeWorks:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La BICI COMBINADA tiene\n"
	.string "un modo CARRERA y un modo\l"
	.string "ACROBÁTICA.\p"
	.string "Párate y pulsa L+R a la vez para\n"
	.string "cambiar de modo.\p"
	.string "Mantén B en modo ACROBÁTICA para\n"
	.string "botar. ¡Disfruta del paseo!$"

MauvilleCity_BikeShop_Text_BringYourBike:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Anacleto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? No llevas tu BICI\n"
	.string "encima.\p"
	.string "Sácala de tu PC y te la mejoraré.$"
