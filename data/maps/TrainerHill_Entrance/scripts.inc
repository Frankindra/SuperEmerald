TrainerHill_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, TrainerHill_Entrance_OnResume
	map_script MAP_SCRIPT_ON_RETURN_TO_FIELD, TrainerHill_Entrance_OnReturn
	map_script MAP_SCRIPT_ON_TRANSITION, TrainerHill_Entrance_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, TrainerHill_Entrance_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TrainerHill_Entrance_OnFrame
	.byte 0

TrainerHill_Entrance_OnTransition:
	setflag FLAG_LANDMARK_TRAINER_HILL
	getplayerxy VAR_TEMP_D, VAR_RESULT
	end

@ Unused
TrainerHill_Entrance_OnWarp:
	end

TrainerHill_Entrance_OnResume:
	trainerhill_resumetimer
	setvar VAR_TEMP_0, 0
	trainerhill_getusingereader
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_TryFaceAttendant  @ VAR_RESULT always FALSE here
	setobjectxy LOCALID_PLAYER, 9, 6
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	end

TrainerHill_Entrance_EventScript_TryFaceAttendant::
	trainerhill_getwon
	goto_if_eq VAR_RESULT, TRUE, TrainerHill_Entrance_EventScript_PlayerDontFaceAttendant
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	end

TrainerHill_Entrance_EventScript_PlayerDontFaceAttendant::
	end

TrainerHill_Entrance_OnReturn:
	addobject LOCALID_TRAINER_HILL_NURSE
	addobject LOCALID_TRAINER_HILL_ATTENDANT
	addobject LOCALID_TRAINER_HILL_MAN
	addobject LOCALID_TRAINER_HILL_GIRL
	end

TrainerHill_Entrance_OnLoad:
	call_if_eq VAR_TEMP_D, 17, TrainerHill_Entrance_EventScript_OpenCounterDoor
	end

TrainerHill_Entrance_EventScript_OpenCounterDoor::
	setmetatile 17, 10, METATILE_TrainerHill_GreenFloorTile, FALSE
	return

TrainerHill_Entrance_OnFrame:
	map_script_2 VAR_TEMP_0, 0, TrainerHill_Entrance_EventScript_ExitChallenge
	map_script_2 VAR_TEMP_D, 17, TrainerHill_Entrance_EventScript_ExitElevator
	map_script_2 VAR_TEMP_5, 1, TrainerHill_Entrance_EventScript_EntryTrigger
	map_script_2 VAR_TEMP_1, 1, TrainerHill_EventScript_WarpToEntranceCounter
	.2byte 0

TrainerHill_Entrance_EventScript_ExitElevator::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerExitElevator
	waitmovement 0
	setmetatile 17, 10, METATILE_TrainerHill_CounterDoor, TRUE
	special DrawWholeMapView
	playse SE_CLICK
	waitse
	setvar VAR_TEMP_D, 0
	releaseall
	end

TrainerHill_Entrance_EventScript_ExitChallenge::
	setvar VAR_TEMP_0, 1
	trainerhill_getstatus
	switch VAR_RESULT
	case TRAINER_HILL_PLAYER_STATUS_LOST, TrainerHill_Entrance_EventScript_ExitChallengeLost
	case TRAINER_HILL_PLAYER_STATUS_ECARD_SCANNED, TrainerHill_Entrance_EventScript_ExitChallengeECard
	case TRAINER_HILL_PLAYER_STATUS_NORMAL, TrainerHill_Entrance_EventScript_EndExitChallenge

TrainerHill_Entrance_EventScript_ExitChallengeLost::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	msgbox TrainerHill_Entrance_Text_TooBadTremendousEffort, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_PlayerExitChallenge

TrainerHill_Entrance_EventScript_ExitChallengeECard::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	msgbox TrainerHill_Entrance_Text_MovedReceptionHereForSwitch, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_PlayerExitChallenge::
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	setvar VAR_TRAINER_HILL_IS_ACTIVE, 0
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	releaseall
TrainerHill_Entrance_EventScript_EndExitChallenge::
	end

TrainerHill_Entrance_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_TRAINER_HILL_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

TrainerHill_Entrance_EventScript_Attendant::
	lock
	faceplayer
	trainerhill_inchallenge
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_ThanksForPlaying
	msgbox TrainerHill_Entrance_Text_HopeYouGiveItYourBest, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AttendantEnd

TrainerHill_Entrance_EventScript_ThanksForPlaying::
	msgbox TrainerHill_Entrance_Text_ThankYouForPlaying, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_AttendantEnd::
	release
	end

TrainerHill_Entrance_EventScript_EntryTrigger::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	goto_if_unset FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_Closed
	msgbox TrainerHill_Entrance_Text_WelcomeToTrainerHill, MSGBOX_DEFAULT
	trainerhill_getsaved
	call_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_SaveGame
	trainerhill_allfloorsused
	goto_if_eq VAR_RESULT, TRUE, TrainerHill_Entrance_EventScript_AllFloorsUsed
	msgbox TrainerHill_Entrance_Text_TrainersUpToFloorX, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AskChallengeTrainers

TrainerHill_Entrance_EventScript_AllFloorsUsed::
	msgbox TrainerHill_Entrance_Text_TrainersInEveryRoom, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_AskChallengeTrainers::
	message TrainerHill_Entrance_Text_LikeToChallengeTrainers
	waitmessage
	multichoice 15, 6, MULTI_YESNOINFO, FALSE
	switch VAR_RESULT
	case 0, TrainerHill_Entrance_EventScript_ChooseChallenge
	case 1, TrainerHill_Entrance_EventScript_CancelEntry
	case 2, TrainerHill_Entrance_EventScript_Info
	case MULTI_B_PRESSED, TrainerHill_Entrance_EventScript_CancelEntry
	end

TrainerHill_Entrance_EventScript_Info::
	msgbox TrainerHill_Entrance_Text_ExplainTrainerHill, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AskChallengeTrainers
	end

TrainerHill_Entrance_EventScript_ChooseChallenge::
	multichoice 13, 2, MULTI_TAG_MATCH_TYPE, FALSE
	switch VAR_RESULT
	case 4, TrainerHill_Entrance_EventScript_CancelEntry
	case MULTI_B_PRESSED, TrainerHill_Entrance_EventScript_CancelEntry
	trainerhill_setmode VAR_RESULT
	setvar VAR_TRAINER_HILL_IS_ACTIVE, 1
	setvar VAR_TEMP_5, 0
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	msgbox TrainerHill_Entrance_Text_TimeProgessGetSetGo, MSGBOX_DEFAULT
	trainerhill_start
	releaseall
	end

TrainerHill_Entrance_EventScript_CancelEntry::
	setvar VAR_TEMP_5, 0
	msgbox TrainerHill_Entrance_Text_PleaseVisitUsAgain, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

TrainerHill_Entrance_EventScript_SaveGame::
	msgbox TrainerHill_Entrance_Text_SaveGameBeforeEnter, MSGBOX_DEFAULT
	trainerhill_setsaved
	setvar VAR_TEMP_5, 1
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_SaveFailed
	trainerhill_setsaved
	return

TrainerHill_Entrance_EventScript_SaveFailed::
	trainerhill_clearsaved
	goto TrainerHill_Entrance_EventScript_CancelEntry
	end

TrainerHill_Entrance_EventScript_Closed::
	msgbox TrainerHill_Entrance_Text_StillGettingReady, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

TrainerHill_Entrance_Movement_PlayerFaceAttendant:
	face_right
	step_end

TrainerHill_Entrance_Movement_PushPlayerBackFromCounter:
	walk_down
	step_end

@ Unused
TrainerHill_Entrance_Movement_FaceUp:
	face_up
	step_end

TrainerHill_Entrance_Movement_PlayerExitElevator:
	walk_down
	walk_down
	step_end

TrainerHill_Entrance_EventScript_Records::
	lockall
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 0
	special ShowTrainerHillRecords
	releaseall
	end

TrainerHill_Entrance_EventScript_Man::
	goto_if_unset FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_ManTrainerHillClosed
	msgbox TrainerHill_Entrance_Text_WhatSortOfTrainersAreAhead, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_ManTrainerHillClosed::
	msgbox TrainerHill_Entrance_Text_CantWaitToTestTheWaters, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_Girl::
	goto_if_unset FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_GirlTrainerHillClosed
	msgbox TrainerHill_Entrance_Text_FriendsTryingToReachTimeBoardTop, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_GirlTrainerHillClosed::
	msgbox TrainerHill_Entrance_Text_DoYouKnowWhenTheyOpen, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	goto_if_set FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_ExpandedPokemart
	pokemart TrainerHill_Entrance_Pokemart_Basic
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
TrainerHill_Entrance_Pokemart_Basic:
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

TrainerHill_Entrance_EventScript_ExpandedPokemart::
	pokemart TrainerHill_Entrance_Pokemart_Expanded
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
TrainerHill_Entrance_Pokemart_Expanded:
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

TrainerHill_Entrance_Text_StillGettingReady:
	.string "Esto es la Colina Desafío, donde\n"
	.string "puedes disfrutar de combates dobles\l"
	.string "contra muchos entrenadores.\p"
	.string "Por desgracia, aún estamos con los\n"
	.string "preparativos. ¡Vuelve más tarde!$"

TrainerHill_Entrance_Text_WelcomeToTrainerHill:
	.string "¡Te damos la bienvenida!\p"
	.string "¡Esto es la Colina Desafío, donde\n"
	.string "podrás disfrutar de combates dobles\l"
	.string "contra muchos entrenadores!$"

TrainerHill_Entrance_Text_SaveGameBeforeEnter:
	.string "¿Es la primera vez que vienes?\p"
	.string "Antes de entrar, por favor, guarda\n"
	.string "la partida.$"

TrainerHill_Entrance_Text_TrainersUpToFloorX:
	.string "A ver…\n"
	.string "Los entrenadores actuales están…\p"
	.string "Hasta la planta núm. {STR_VAR_1}.$"

TrainerHill_Entrance_Text_TrainersInEveryRoom:
	.string "A ver…\n"
	.string "Los entrenadores actuales están…\p"
	.string "Parece que hay entrenadores\n"
	.string "reunidos en todas las salas.$"

TrainerHill_Entrance_Text_LikeToChallengeTrainers:
	.string "¿Quieres desafiar a los\n"
	.string "entrenadores que esperan?$"

TrainerHill_Entrance_Text_TimeProgessGetSetGo:
	.string "Cronometraré tu recorrido.\n"
	.string "¡Mucha suerte!\p"
	.string "Preparados…\p"
	.string "Listos…\p"
	.string "¡Ya!$"

TrainerHill_Entrance_Text_PleaseVisitUsAgain:
	.string "¡Por favor, vuelve a visitarnos!$"

TrainerHill_Entrance_Text_TooBadTremendousEffort:
	.string "Qué lástima.\p"
	.string "Creo que te has esforzado mucho\n"
	.string "en tus combates.\p"
	.string "¡Vuelve e inténtalo de nuevo!$"

TrainerHill_Entrance_Text_HopeYouGiveItYourBest:
	.string "Espero que lo des todo.$"

TrainerHill_Entrance_Text_MovedReceptionHereForSwitch:
	.string "Cuando los entrenadores cambian de\n"
	.string "sitio, hay mucho ajetreo.\p"
	.string "Para evitar aglomeraciones, movimos\n"
	.string "el mostrador de recepción aquí.\p"
	.string "Disculpa las molestias.$"

TrainerHill_Entrance_Text_ThankYouForPlaying:
	.string "¡Gracias por jugar!$"

TrainerHill_Entrance_Text_ExplainTrainerHill:
	.string "Aquí, en la Colina Desafío, hacemos\n"
	.string "una prueba llamada Contrarreloj.\p"
	.string "Es una carrera que mide cuánto\n"
	.string "tardas en llegar desde aquí hasta\l"
	.string "nuestro dueño en la azotea.\p"
	.string "Los mejores tiempos salen en la\n"
	.string "Tabla de Tiempos: ¡compite con\l"
	.string "tus amigos!\p"
	.string "En los combates del recorrido no\n"
	.string "recibirás ni Puntos de Exp. ni\l"
	.string "dinero.$"

@ Unused
TrainerHill_Entrance_Text_NeedAtLeastTwoPokemon:
	.string "Lo siento, pero parece que solo\n"
	.string "llevas un Pokémon contigo.\p"
	.string "Necesitarás al menos dos Pokémon\n"
	.string "para participar en esta prueba.$"

TrainerHill_Roof_Text_YouFinallyCameBravo:
	.string "¡Mmm, mmm!\p"
	.string "¡Por fin has venido!\n"
	.string "¡Sí, has llegado!\p"
	.string "¡Espera! ¡No digas nada!\n"
	.string "¡Sé por qué has subido hasta aquí\l"
	.string "por tu propia cuenta!\p"
	.string "Querías verme a mí, el dueño\n"
	.string "de la Colina Desafío, porque…\p"
	.string "¡Quieres hacer pareja conmigo!\n"
	.string "¡Yuju!\p"
	.string "¿Eh…?\n"
	.string "¿No es eso?\p"
	.string "En fin, te vi subir hasta aquí.\n"
	.string "¡Combates de maravilla! ¡Bravo!$"

TrainerHill_Roof_Text_HaveTheMostMarvelousGift:
	.string "Para alguien tan genial como tú,\n"
	.string "¡tengo un regalo maravilloso!$"

TrainerHill_Roof_Text_FullUpBeBackLaterForThis:
	.string "¡Oh, no, vas hasta arriba de cosas!\n"
	.string "¡Vuelve más tarde a por esto!$"

TrainerHill_Roof_Text_GotHereMarvelouslyQuickly:
	.string "¡Un momento! ¿Acaso has llegado\n"
	.string "aquí a una velocidad asombrosa?\p"
	.string "¡Qué espléndido! ¡No hacía falta\n"
	.string "correr tanto para verme!\p"
	.string "Qué alegría. ¡Haré que actualicen\n"
	.string "la Tabla de Tiempos de recepción!$"

TrainerHill_Roof_Text_YouWerentVeryQuick:
	.string "Pero, vaya…\n"
	.string "Has tardado bastante en llegar.$"

TrainerHill_Roof_Text_ArriveZippierNextTime:
	.string "Quizá me alegraría más si la próxima\n"
	.string "vez llegaras con más brío.\p"
	.string "¡Entonces estaría encantado de\n"
	.string "hacer pareja contigo!\p"
	.string "¡Hasta la próxima, amigo!$"

@ Unused
TrainerHill_Roof_Text_BuiltTrainerHillToFindPartner:
	.string "¡Mandé construir la Colina Desafío\n"
	.string "por una única y exclusiva razón!\p"
	.string "¡Encontrar al compañero ideal con\n"
	.string "quien formar una pareja de combate!$"

TrainerHill_Entrance_Text_ChallengeTime:
	.string "{STR_VAR_1} min. {STR_VAR_2},{STR_VAR_3} seg.$"

TrainerHill_Entrance_Text_WhatSortOfTrainersAreAhead:
	.string "¿Quién sabe qué clase de parejas de\n"
	.string "entrenadores y Pokémon nos esperan?\p"
	.string "¡Solo sé que barreré a cualquiera\n"
	.string "que se interponga en mi camino!$"

TrainerHill_Entrance_Text_CantWaitToTestTheWaters:
	.string "He oído que a la Colina Desafío\n"
	.string "vienen grandes entrenadores.\p"
	.string "¡Qué ganas de ponerme a prueba!\p"
	.string "¡Barreré a cualquiera que se\n"
	.string "interponga en mi camino!$"

TrainerHill_Entrance_Text_FriendsTryingToReachTimeBoardTop:
	.string "¿Ves esa Tabla de Tiempos de allí?\p"
	.string "Mis amigos y yo competimos por ver\n"
	.string "quién llega arriba en menos tiempo.$"

TrainerHill_Entrance_Text_DoYouKnowWhenTheyOpen:
	.string "¿Sabes cuándo van a abrir este\n"
	.string "sitio?\p"
	.string "¡Estoy esperando aquí para ser el\n"
	.string "primer aspirante de la historia!$"

TrainerHill_Elevator_Text_ReturnToReception:
	.string "¿Quieres volver al mostrador\n"
	.string "de recepción?$"
