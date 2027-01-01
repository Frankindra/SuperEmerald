MauvilleCity_PokemonCenter_1F_EventScript_MauvilleOldMan::
	special Script_GetCurrentMauvilleMan
	switch VAR_RESULT
	case MAUVILLE_MAN_BARD, MauvilleCity_PokemonCenter_1F_EventScript_Bard
	case MAUVILLE_MAN_HIPSTER, MauvilleCity_PokemonCenter_1F_EventScript_Hipster
	case MAUVILLE_MAN_TRADER, MauvilleCity_PokemonCenter_1F_EventScript_Trader
	case MAUVILLE_MAN_STORYTELLER, MauvilleCity_PokemonCenter_1F_EventScript_Storyteller
	case MAUVILLE_MAN_GIDDY, MauvilleCity_PokemonCenter_1F_EventScript_Giddy
	end

@ Bard
MauvilleCity_PokemonCenter_1F_EventScript_Bard::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_PlaySong
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong
	end

MauvilleCity_PokemonCenter_1F_EventScript_PlaySong::
	setvar VAR_0x8004, FALSE  @ Play his current song
	special PlayBardSong
	delay 60
	special HasBardSongBeenChanged
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	end

MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics::
	setvar VAR_0x8004, EASY_CHAT_TYPE_BARD_SONG
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou, MSGBOX_DEFAULT
	setvar VAR_0x8004, TRUE  @ Play the new song
	special PlayBardSong
	delay 60
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	special SaveBardSongLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2, MSGBOX_DEFAULT
	release
	end

@ Hipster
MauvilleCity_PokemonCenter_1F_EventScript_Hipster::
	lock
	faceplayer
	setflag FLAG_UNLOCKED_TRENDY_SAYINGS
	msgbox MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening, MSGBOX_DEFAULT
	special HasHipsterTaughtWord
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord::
	special HipsterTryTeachWord
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_TeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TeachWord::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord, MSGBOX_DEFAULT
	special SetHipsterTaughtWord
	release
	end

@ Trader
MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor:
	.string "Hola, soy el CAMBIADOR.\n"
	.string "¿Quieres cambiar adornos conmigo?$"

MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues:
	.string "Vaya…\n"
	.string "Me has dejado muy triste…$"

MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded:
	.string "Pero si ya hemos cambiado adornos\n"
	.string "tú y yo.$"

MauvilleCity_PokemonCenter_1F_Text_PickADecorItem:
	.string "Si ves algún adorno mío que te\n"
	.string "guste, dímelo.$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything:
	.string "¿No quieres nada?\n"
	.string "Siento que me rechazas…$"

MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt:
	.string "Ese adorno perteneció antes\n"
	.string "a {STR_VAR_1}.\p"
	.string "¿Lo quieres?$"

MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor:
	.string "Eh… Espera un segundo. ¡No tienes\n"
	.string "ni un solo adorno!$"

MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade:
	.string "Vale, elige el adorno que vas a\n"
	.string "cambiarme.$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade:
	.string "¿No quieres cambiar conmigo?\n"
	.string "Siento que me rechazas…$"

MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis:
	.string "Ya tienes el máximo posible de\n"
	.string "{STR_VAR_2}. No te queda sitio.$"

MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor:
	.string "Vale, ¿cambiamos mi {STR_VAR_3}\n"
	.string "por tu {STR_VAR_2}?$"

MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse:
	.string "Ese adorno está en uso.\n"
	.string "No puedes cambiarlo.$"

MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC:
	.string "¡Trato hecho!\n"
	.string "Enviaré mi adorno a tu PC.$"

MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne:
	.string "¡Uy, perdón! Ese es un adorno\n"
	.string "rarísimo.\l"
	.string "¡No puedo cambiarlo!\p"
	.string "¿Te interesa alguna otra cosa?$"

MauvilleCity_PokemonCenter_1F_EventScript_Trader::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade
	special GetTraderTradedFlag
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade::
	msgbox MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive::
	special TraderMenuGetDecoration
	goto_if_eq VAR_0x8004, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor
	goto_if_eq VAR_0x8004, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor
	special DoesPlayerHaveNoDecorations
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor::
	message MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor::
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive::
	msgbox MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade, MSGBOX_DEFAULT
	special TraderShowDecorationMenu
	goto_if_eq VAR_0x8006, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor
	goto_if_eq VAR_0x8006, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse
	special IsDecorationCategoryFull
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	special TraderDoDecorationTrade
	msgbox MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse::
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis, MSGBOX_DEFAULT
	release
	end

@ Storyteller
MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale:
	.string "Soy el CUENTACUENTOS.\n"
	.string "Te contaré gestas de Entrenadores\l"
	.string "legendarios.\p"
	.string "¿Quieres oír mi historia?$"

MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues:
	.string "Vaya…\n"
	.string "Me has dejado muy triste…$"

MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell:
	.string "Conozco estas leyendas.\n"
	.string "¿Cuál quieres que te cuente?$"

MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales:
	.string "Pero aún no conozco a Entrenadores\n"
	.string "legendarios y no sé ningún relato.\p"
	.string "¿Dónde habrá un Entrenador digno\n"
	.string "de un relato legendario?$"

MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes:
	.string "¡¿Qué dices?!\n"
	.string "Tú… Tú…\p"
	.string "¿{STR_VAR_2}\n"
	.string "{STR_VAR_1} vez/veces?!\p"
	.string "¡Eso es realmente magnífico!\n"
	.string "¡Ha nacido una nueva leyenda!$"

MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends:
	.string "Me pregunto si habrá otros\n"
	.string "Entrenadores con leyendas aún más\l"
	.string "impresionantes por descubrir.$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales:
	.string "¿Eres Entrenador?\p"
	.string "Dime, ¿tienes alguna historia que\n"
	.string "sea mínimamente legendaria?$"

@ Unused
MauvilleCity_PokemonCenter_1F_Text_HearAnotherLegendaryTale:
	.string "Por cierto… ¿Te gustaría escuchar\n"
	.string "otra historia legendaria?$"

MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend:
	.string "Mmm…\n"
	.string "No me convence…\p"
	.string "Ojalá me trajeras noticias dignas\n"
	.string "de llamarse leyenda.$"

MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested:
	.string "Ojalá hubiera más gente interesada\n"
	.string "en oír mis relatos épicos sobre\l"
	.string "Entrenadores legendarios.$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameTitle::
	.string "El Entrenador guardapartidas$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameAction::
	.string "Guardaste la partida$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador guardó la partida\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡Jamás se ha visto un Entrenador\n"
	.string "más precavido que {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTitle::
	.string "El Entrenador creador de modas$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedAction::
	.string "Creaste nuevas modas$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador creó nuevas modas\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} está marcando tendencia\n"
	.string "en toda la región de Hoenn!$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTitle::
	.string "El Entrenador plantabayas$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedAction::
	.string "Plantaste bayas$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador plantó bayas\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} es un amante legendario\n"
	.string "de las bayas!$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesTitle::
	.string "El Entrenador amante de la BICI$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesAction::
	.string "Cambiaste de BICI$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador cambió de BICI\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} debe de sentir una gran\n"
	.string "pasión por las BICIS!$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsTitle::
	.string "El Entrenador entrevistado$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsAction::
	.string "Te entrevistaron$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador fue entrevistado\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} debe de ser un Entrenador\n"
	.string "que llama mucho la atención!$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTitle::
	.string "El Entrenador combativo$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesAction::
	.string "Libraste combates$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador combatió\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} es un Entrenador incapaz\n"
	.string "de rechazar un buen combate!$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTitle::
	.string "El Entrenador capturador$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtAction::
	.string "Capturaste Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador capturó\n"
	.string "{STR_VAR_1} Pokémon!\p"
	.string "¡{STR_VAR_3} es un capturador legendario\n"
	.string "de Pokémon salvajes!$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTitle::
	.string "El Entrenador pescador$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtAction::
	.string "Pescaste Pokémon con caña$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador pescó {STR_VAR_1}\n"
	.string "Pokémon con la caña!\p"
	.string "¡{STR_VAR_3} es un legendario experto\n"
	.string "en la pesca!$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTitle::
	.string "El Entrenador incubador$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedAction::
	.string "Hiciste eclosionar Huevos$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador sacó {STR_VAR_1} Pokémon\n"
	.string "de Huevos!\p"
	.string "¡{STR_VAR_3} es un legendario\n"
	.string "incubador de Huevos!$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTitle::
	.string "El Entrenador evolucionador$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedAction::
	.string "Hiciste evolucionar Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador hizo evolucionar\n"
	.string "a {STR_VAR_1} Pokémon!\p"
	.string "¡{STR_VAR_3} es el maestro absoluto de\n"
	.string "la evolución Pokémon!$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTitle::
	.string "El fan de los CENTROS Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterAction::
	.string "Usaste CENTROS Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador curó Pokémon\n"
	.string "{STR_VAR_1} veces en CENTROS Pokémon!\p"
	.string "¡Nadie ama tanto los CENTROS\n"
	.string "Pokémon como {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTitle::
	.string "El Entrenador hogareño$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeAction::
	.string "Descansaste en casa$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador curó Pokémon\n"
	.string "{STR_VAR_1} veces en su casa!\p"
	.string "¡Nadie es más hogareño que\n"
	.string "{STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesTitle::
	.string "El Entrenador amante del SAFARI$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesAction::
	.string "Entraste en la Zona Safari$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador entró en la Zona\n"
	.string "Safari {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} debe de sacar su lado más\n"
	.string "salvaje en la Zona Safari!$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutTitle::
	.string "El Entrenador fanático de CORTE$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutAction::
	.string "Usaste CORTE$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador usó CORTE\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le tiene que encantar\n"
	.string "el movimiento CORTE!$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTitle::
	.string "El Entrenador machacarrocas$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashAction::
	.string "Rompiste rocas$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador usó GOLPE ROCA\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} no puede dejar ni una\n"
	.string "piedra sin romper!$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesTitle::
	.string "El Entrenador de las mudanzas$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesAction::
	.string "Mudaste tu BASE SECRETA$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador mudó su BASE\n"
	.string "SECRETA {STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le encanta mudarse de\n"
	.string "casa a menudo!$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashTitle::
	.string "El Entrenador salpicador$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashAction::
	.string "Usaste SALPICADURA$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador usó SALPICADURA\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "ir dando SALPICADURAS!$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTitle::
	.string "El Entrenador tenaz$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleAction::
	.string "Recurriste a COMBATE$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador tuvo que recurrir\n"
	.string "a COMBATE {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} es un Entrenador tenaz\n"
	.string "que jamás se rinde!$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitle::
	.string "El campeón de las TRAGAPERRAS$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsAction::
	.string "Ganaste el gordo en TRAGAPERRAS$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "Este Entrenador ganó el gordo en\n"
	.string "las TRAGAPERRAS {STR_VAR_1} veces.\p"
	.string "¡{STR_VAR_3} tuvo mucha suerte en\n"
	.string "las TRAGAPERRAS!$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitle::
	.string "El campeón de la RULETA$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsAction::
	.string "Ganaste seguidas en la RULETA$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "Este Entrenador ganó en la RULETA\n"
	.string "{STR_VAR_1} veces seguidas.\p"
	.string "¡{STR_VAR_3} tuvo suerte cuando la\n"
	.string "bola botó en la RULETA!$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesTitle::
	.string "El aspirante de la Torre Batalla$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesAction::
	.string "Afrontaste la Torre Batalla$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador aceptó el reto\n"
	.string "de la Torre Batalla {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} aspira a la excelencia\n"
	.string "en la Torre Batalla!$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTitle::
	.string "El Entrenador de las mezclas$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksAction::
	.string "Hiciste {POKEBLOCK}S$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Este Entrenador hizo {POKEBLOCK}S\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡Nadie maneja el LICUABAYAS mejor\n"
	.string "que {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTitle::
	.string "Entrenador fan de los concursos$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsAction::
	.string "Participó en concursos$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Participó en concursos\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} debe de encantarle\n"
	.string "presumir de Pokémon ante todos!$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsTitle::
	.string "El maestro de los concursos$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsAction::
	.string "Ganó concursos$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Ganó concursos\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} debe de ser un maestro\n"
	.string "de los concursos increíble!$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTitle::
	.string "El comprador feliz$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedAction::
	.string "Fue de compras$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Compró objetos en las tiendas\n"
	.string "{STR_VAR_1} veces!\p"
	.string "{STR_VAR_3} debe de ser de esas\n"
	.string "personas que nacen para comprar.$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTitle::
	.string "Entrenador buscaobjetos$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderAction::
	.string "Usó el Buscaobjetos$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Usó el Buscaobjetos\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le encanta rastrear\n"
	.string "el suelo buscando objetos ocultos!$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedTitle::
	.string "El Entrenador empapado$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedAction::
	.string "Se mojó bajo la lluvia$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Se empapó bajo la lluvia\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡El carisma de {STR_VAR_3} debe de\n"
	.string "atraer hasta la lluvia!$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTitle::
	.string "El lector ávido de la Pokédex$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexAction::
	.string "Consultó la Pokédex$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Consultó la Pokédex\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le encantará revisar\n"
	.string "los Pokémon en la Pokédex!$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTitle::
	.string "El coleccionista de cintas$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsAction::
	.string "Recibió cintas$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Recibió cintas\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} debe de ser alguien\n"
	.string "que adora coleccionar cintas!$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTitle::
	.string "El Entrenador saltarín$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedAction::
	.string "Saltó desniveles$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Saltó desniveles\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡Si hay un desnivel que saltar,\n"
	.string "{STR_VAR_3} no puede resistirse!$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedTitle::
	.string "El televidente legendario$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedAction::
	.string "Vio la tele$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Vio la tele\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} debe de encantarle\n"
	.string "ver la tele!$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockTitle::
	.string "El Entrenador puntual$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockAction::
	.string "Miró la hora$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Miró la hora\n"
	.string "{STR_VAR_1} veces!\p"
	.string "{STR_VAR_3} debe de ser muy puntual\n"
	.string "y estar pendiente de la hora.$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryTitle::
	.string "El as de la LOTERÍA Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryAction::
	.string "Ganó la LOTERÍA Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Ganó la LOTERÍA Pokémon\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} tendrá muchos amigos\n"
	.string "con los que intercambiar Pokémon!$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTitle::
	.string "El asiduo a la GUARDERÍA$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareAction::
	.string "Dejó Pokémon en la Guardería$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Dejó Pokémon en la Guardería\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} será muy ambicioso\n"
	.string "y criará Pokémon sin descanso!$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTitle::
	.string "El fan del TELEFÉRICO$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarAction::
	.string "Subió al TELEFÉRICO$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Subió al TELEFÉRICO\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} será muy atareado,\n"
	.string "siempre subiendo y bajando!$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsTitle::
	.string "El fan de las aguas termales$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsAction::
	.string "Se bañó en aguas termales$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsStory::
	.string "Esta es la historia de un\n"
	.string "Entrenador llamado {STR_VAR_3}.\p"
	.string "¡Se bañó en aguas termales\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} tendrá la piel suave\n"
	.string "como la de un bebé!$"


MauvilleCity_PokemonCenter_1F_EventScript_Storyteller::
	lock
	faceplayer
	setvar VAR_0x8008, 0
	setvar VAR_0x8009, 0
	setvar VAR_0x800A, 0
	setvar VAR_0x800B, 0
	msgbox MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, StorytellerGetFreeStorySlot
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales
	message MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell
	waitmessage
	special StorytellerStoryListMenu
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection
	setvar VAR_0x8008, 1
	special Script_StorytellerDisplayStory
	waitmessage
	waitbuttonpress
	specialvar VAR_RESULT, StorytellerUpdateStat
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales
	goto MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale

MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection::
	goto MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	end

MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends, MSGBOX_DEFAULT
	specialvar VAR_RESULT, HasStorytellerAlreadyRecorded
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd
	goto MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales

MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales, MSGBOX_DEFAULT
MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, Script_StorytellerInitializeRandomStat
	goto_if_eq VAR_RESULT, 1, MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale
	msgbox MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller::
	msgbox MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

@ Unused
MauvilleCity_PokemonCenter_1F_EventScript_WaitingForRecordMix::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd::
	release
	end

@ Giddy
MauvilleCity_PokemonCenter_1F_Text_HearMyStory:
	.string "¡Soy CHARLATÁN!\n"
	.string "¡Tengo una historia fascinante!\p"
	.string "¿Te gustaría oír mi historia?$"

MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues:
	.string "Oh…\n"
	.string "Me has dejado un poco tristón…$"

MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking:
	.string "Además, estaba pensando…$"

MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain:
	.string "Eso es todo, creo…\p"
	.string "¡Volvamos a charlar otro día!\n"
	.string "¡Adiós!$"

MauvilleCity_PokemonCenter_1F_EventScript_Giddy::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_HearMyStory, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	end

@ Giddy will continue to tell stories regardless of whether yes or no is selected below.
@ Each story there is a 10% chance it will be his last. Otherwise he will stop at 10 stories.
MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale::
	special GenerateGiddyLine
	special ShowFieldMessageStringVar4
	waitmessage
	yesnobox 20, 8
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy::
	msgbox MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong:
	.string "Hola, soy el BARDO.\n"
	.string "¿Quieres escuchar mi canción?$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1:
	.string "Oh…\n"
	.string "Me has dejado un poco tristón…$"

MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers:
	.string "Oh, qué canción tan emotiva…\n"
	.string "Ojalá pudiera tocarla para otros…$"

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics:
	.string "¿Y bien?\n"
	.string "¿Qué te parece mi canción?\p"
	.string "Pero la letra no me acaba\n"
	.string "de convencer.\p"
	.string "¿Te gustaría escribirme\n"
	.string "una letra nueva?$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2:
	.string "Oh…\n"
	.string "Me has dejado un poco tristón…$"

MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou:
	.string "¡Muchas gracias!\n"
	.string "Déjame cantártela.$"

MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo:
	.string "¿Era así como querías que\n"
	.string "sonara tu canción?$"

MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile:
	.string "¡Vale! Pues listo.\n"
	.string "Cantaré esta canción un tiempo.$"

MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening:
	.string "¡Qué pasa! Me llaman el MODERNO.\n"
	.string "Te enseñaré lo último de lo último.$"

MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou:
	.string "Pero bueno, ya te enseñé\n"
	.string "lo último de lo último.\p"
	.string "Quiero correr la voz\n"
	.string "entre otra gente.$"

MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach:
	.string "Pero bueno, tú ya sabes mucho\n"
	.string "sobre lo último de lo último.\p"
	.string "¡Ya no tengo nada que enseñarte!$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord:
	.string "Oye, ¿has oído hablar de\n"
	.string "“{STR_VAR_1}”?\p"
	.string "¿Que qué significa? Bueno…\n"
	.string "Pregunta a papá o a mamá, ¿vale?$"
