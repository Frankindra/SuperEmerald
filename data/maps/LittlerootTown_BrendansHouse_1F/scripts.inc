LittlerootTown_BrendansHouse_1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, LittlerootTown_BrendansHouse_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_BrendansHouse_1F_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LittlerootTown_BrendansHouse_1F_OnFrame
	.byte 0

LittlerootTown_BrendansHouse_1F_OnLoad:
	call_if_lt VAR_LITTLEROOT_INTRO_STATE, 6, LittlerootTown_BrendansHouse_1F_EventScript_SetMovingBoxes
	call_if_set FLAG_RECEIVED_RUNNING_SHOES, LittlerootTown_BrendansHouse_1F_EventScript_CheckShowShoesManual
	end

LittlerootTown_BrendansHouse_1F_EventScript_SetMovingBoxes::
	setmetatile 5, 4, METATILE_BrendansMaysHouse_MovingBox_Open, TRUE
	setmetatile 5, 2, METATILE_BrendansMaysHouse_MovingBox_Closed, TRUE
	return

LittlerootTown_BrendansHouse_1F_EventScript_CheckShowShoesManual::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LittlerootTown_BrendansHouse_1F_EventScript_ShowRunningShoesManual
	return

LittlerootTown_BrendansHouse_1F_EventScript_ShowRunningShoesManual::
	setmetatile 3, 7, METATILE_BrendansMaysHouse_BookOnTable, TRUE
	return

LittlerootTown_BrendansHouse_1F_OnTransition:
	call_if_eq VAR_LITTLEROOT_INTRO_STATE, 3, LittlerootTown_BrendansHouse_1F_EventScript_MoveMomToDoor
	call_if_eq VAR_LITTLEROOT_INTRO_STATE, 5, LittlerootTown_BrendansHouse_1F_EventScript_MoveMomToStairs
	call_if_eq VAR_LITTLEROOT_INTRO_STATE, 6, LittlerootTown_BrendansHouse_1F_EventScript_MoveMomToTV
	end

LittlerootTown_BrendansHouse_1F_EventScript_MoveMomToStairs::
	setobjectxyperm LOCALID_PLAYERS_HOUSE_1F_MOM, 8, 4
	setobjectmovementtype LOCALID_PLAYERS_HOUSE_1F_MOM, MOVEMENT_TYPE_FACE_UP
	return

LittlerootTown_BrendansHouse_1F_EventScript_MoveMomToTV::
	setobjectxyperm LOCALID_PLAYERS_HOUSE_1F_MOM, 4, 5
	setobjectmovementtype LOCALID_PLAYERS_HOUSE_1F_MOM, MOVEMENT_TYPE_FACE_UP
	return

LittlerootTown_BrendansHouse_1F_EventScript_MoveMomToDoor::
	setobjectxyperm LOCALID_PLAYERS_HOUSE_1F_MOM, 9, 8
	setobjectmovementtype LOCALID_PLAYERS_HOUSE_1F_MOM, MOVEMENT_TYPE_FACE_UP
	return

@ Many of the below scripts have no gender check because they assume youre in the correct house
@ The below SS Ticket script uses Mays house state by accident(?), but theyre both set identically after the intro
LittlerootTown_BrendansHouse_1F_OnFrame:
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 3, LittlerootTown_BrendansHouse_1F_EventScript_EnterHouseMovingIn
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 5, LittlerootTown_BrendansHouse_1F_EventScript_GoUpstairsToSetClock
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 6, LittlerootTown_BrendansHouse_1F_EventScript_PetalburgGymReport
	map_script_2 VAR_LITTLEROOT_HOUSES_STATE_MAY, 1, LittlerootTown_BrendansHouse_1F_EventScript_YoureNewNeighbor
	map_script_2 VAR_LITTLEROOT_HOUSES_STATE_MAY, 3, PlayersHouse_1F_EventScript_GetSSTicketAndSeeLatiTV
	.2byte 0

LittlerootTown_BrendansHouse_1F_EventScript_GoUpstairsToSetClock::
	lockall
	msgbox PlayersHouse_1F_Text_GoSetTheClock, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_1F_Movement_PushTowardStairs
	applymovement LOCALID_PLAYERS_HOUSE_1F_MOM, LittlerootTown_BrendansHouse_1F_Movement_PushTowardStairs
	waitmovement 0
	warp MAP_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F, 7, 1
	waitstate
	releaseall
	end

LittlerootTown_BrendansHouse_1F_Movement_PushTowardStairs:
	walk_up
	step_end

LittlerootTown_BrendansHouse_1F_EventScript_EnterHouseMovingIn::
	lockall
	setvar VAR_0x8004, LOCALID_PLAYERS_HOUSE_1F_MOM
	setvar VAR_0x8005, MALE
	goto PlayersHouse_1F_EventScript_EnterHouseMovingIn
	end

LittlerootTown_BrendansHouse_1F_EventScript_PetalburgGymReport::
	lockall
	setvar VAR_0x8004, MALE
	setvar VAR_0x8005, LOCALID_PLAYERS_HOUSE_1F_MOM
	goto PlayersHouse_1F_EventScript_PetalburgGymReportMale
	end

LittlerootTown_BrendansHouse_1F_EventScript_YoureNewNeighbor::
	lockall
	playse SE_PIN
	applymovement LOCALID_RIVALS_HOUSE_1F_MOM, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RIVALS_HOUSE_1F_MOM, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_RIVALS_HOUSE_1F_MOM, LittlerootTown_BrendansHouse_1F_Movement_RivalMomApproach
	waitmovement 0
	special GetRivalSonDaughterString
	msgbox RivalsHouse_1F_Text_OhYoureTheNewNeighbor, MSGBOX_DEFAULT
	setflag FLAG_MET_RIVAL_MOM
	setvar VAR_LITTLEROOT_HOUSES_STATE_MAY, 2
	releaseall
	end

LittlerootTown_BrendansHouse_1F_Movement_RivalMomApproach:
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

LittlerootTown_BrendansHouse_1F_EventScript_GoSeeRoom::
	lockall
	setvar VAR_0x8004, LOCALID_PLAYERS_HOUSE_1F_MOM
	setvar VAR_0x8005, MALE
	applymovement VAR_0x8004, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	goto PlayersHouse_1F_EventScript_MomGoSeeRoom
	end

LittlerootTown_BrendansHouse_1F_EventScript_MeetRival0::
	lockall
	setvar VAR_0x8008, 0
	goto LittlerootTown_BrendansHouse_1F_EventScript_MeetRival
	end

LittlerootTown_BrendansHouse_1F_EventScript_MeetRival1::
	lockall
	setvar VAR_0x8008, 1
	goto LittlerootTown_BrendansHouse_1F_EventScript_MeetRival
	end

LittlerootTown_BrendansHouse_1F_EventScript_MeetRival2::
	lockall
	setvar VAR_0x8008, 2
	goto LittlerootTown_BrendansHouse_1F_EventScript_MeetRival
	end

LittlerootTown_BrendansHouse_1F_EventScript_MeetRival::
	playse SE_EXIT
	delay 10
	addobject LOCALID_RIVALS_HOUSE_1F_RIVAL
	delay 30
	playse SE_PIN
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, Common_Movement_Delay48
	waitmovement 0
	call_if_ne VAR_0x8008, 1, LittlerootTown_BrendansHouse_1F_EventScript_PlayerFaceBrendan
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_eq VAR_0x8008, 0, LittlerootTown_BrendansHouse_1F_EventScript_BrendanApproachPlayer0
	call_if_eq VAR_0x8008, 1, LittlerootTown_BrendansHouse_1F_EventScript_BrendanApproachPlayer1
	call_if_eq VAR_0x8008, 2, LittlerootTown_BrendansHouse_1F_EventScript_BrendanApproachPlayer2
	msgbox RivalsHouse_1F_Text_BrendanWhoAreYou, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8008, 0, LittlerootTown_BrendansHouse_1F_EventScript_BrendanGoUpstairs0
	call_if_eq VAR_0x8008, 1, LittlerootTown_BrendansHouse_1F_EventScript_BrendanGoUpstairs1
	call_if_eq VAR_0x8008, 2, LittlerootTown_BrendansHouse_1F_EventScript_BrendanGoUpstairs2
	playse SE_EXIT
	removeobject LOCALID_RIVALS_HOUSE_1F_RIVAL
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_BRENDAN
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_POKE_BALL
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	delay 30
	setvar VAR_LITTLEROOT_RIVAL_STATE, 3
	setvar VAR_LITTLEROOT_TOWN_STATE, 1
	savebgm MUS_DUMMY
	fadedefaultbgm
	releaseall
	end

LittlerootTown_BrendansHouse_1F_EventScript_PlayerFaceBrendan::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

LittlerootTown_BrendansHouse_1F_EventScript_BrendanApproachPlayer0::
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, LittlerootTown_BrendansHouse_1F_Movement_BrendanApproachPlayer0
	waitmovement 0
	return

LittlerootTown_BrendansHouse_1F_EventScript_BrendanApproachPlayer1::
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, LittlerootTown_BrendansHouse_1F_Movement_BrendanApproachPlayer1
	waitmovement 0
	return

LittlerootTown_BrendansHouse_1F_EventScript_BrendanApproachPlayer2::
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, LittlerootTown_BrendansHouse_1F_Movement_BrendanApproachPlayer2
	waitmovement 0
	return

LittlerootTown_BrendansHouse_1F_Movement_BrendanApproachPlayer0:
	walk_in_place_faster_left
	walk_left
	walk_in_place_faster_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_BrendansHouse_1F_Movement_BrendanApproachPlayer1:
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_BrendansHouse_1F_Movement_BrendanApproachPlayer2:
	walk_in_place_faster_right
	walk_right
	walk_in_place_faster_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_BrendansHouse_1F_EventScript_BrendanGoUpstairs0::
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_1F_Movement_PlayerWatchBrendanExit0
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, LittlerootTown_BrendansHouse_1F_Movement_BrendanGoUpstairs0
	waitmovement 0
	return

LittlerootTown_BrendansHouse_1F_EventScript_BrendanGoUpstairs1::
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_1F_Movement_PlayerWatchBrendanExit1
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, LittlerootTown_BrendansHouse_1F_Movement_BrendanGoUpstairs1
	waitmovement 0
	return

LittlerootTown_BrendansHouse_1F_EventScript_BrendanGoUpstairs2::
	applymovement LOCALID_PLAYER, LittlerootTown_BrendansHouse_1F_Movement_PlayerWatchBrendanExit2
	applymovement LOCALID_RIVALS_HOUSE_1F_RIVAL, LittlerootTown_BrendansHouse_1F_Movement_BrendanGoUpstairs2
	waitmovement 0
	return

LittlerootTown_BrendansHouse_1F_Movement_PlayerWatchBrendanExit0:
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

LittlerootTown_BrendansHouse_1F_Movement_PlayerWatchBrendanExit1:
	delay_16
	delay_8
	walk_in_place_faster_right
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

LittlerootTown_BrendansHouse_1F_Movement_PlayerWatchBrendanExit2:
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

LittlerootTown_BrendansHouse_1F_Movement_BrendanGoUpstairs0:
	walk_in_place_faster_right
	walk_right
	walk_in_place_faster_up
	walk_up
	walk_up
	step_end

LittlerootTown_BrendansHouse_1F_Movement_BrendanGoUpstairs1:
	walk_in_place_faster_right
	walk_right
	walk_in_place_faster_up
	walk_up
	walk_up
	walk_in_place_faster_left
	walk_left
	walk_in_place_faster_up
	walk_up
	step_end

LittlerootTown_BrendansHouse_1F_Movement_BrendanGoUpstairs2:
	walk_in_place_faster_left
	walk_left
	walk_in_place_faster_up
	walk_up
	walk_up
	step_end

PlayersHouse_1F_Text_IsntItNiceInHere:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ves, {PLAYER}?\n"
	.string "¿A que por dentro también es bonita?$"

PlayersHouse_1F_Text_MoversPokemonGoSetClock:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon de la mudanza\n"
	.string "se encargan de todo y luego limpian.\l"
	.string "¡Es comodísimo!\p"
	.string "{PLAYER}, tu habitación está arriba.\n"
	.string "¡Ve a verla, cariño!\p"
	.string "Papá te ha comprado un reloj nuevo\n"
	.string "por la mudanza.\l"
	.string "¡No te olvides de ponerlo en hora!$"

PlayersHouse_1F_Text_ArentYouInterestedInRoom:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Y bien, {PLAYER}?\p"
	.string "¿No tienes ganas de ver tu\n"
	.string "propia habitación?$"

PlayersHouse_1F_Text_GoSetTheClock:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}.\p"
	.string "Ve a poner en hora el reloj de tu\n"
	.string "habitación, cariño.$"

PlayersHouse_1F_Text_OhComeQuickly:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ay! ¡{PLAYER}, {PLAYER}!\n"
	.string "¡Rápido, ven enseguida!$"

PlayersHouse_1F_Text_MaybeDadWillBeOn:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mira! ¡Es el Gimnasio Petalia!\n"
	.string "¡A lo mejor sale Papá!$"

PlayersHouse_1F_Text_ItsOverWeMissedHim:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… Se acabó.\p"
	.string "Creo que salía Papá, pero nos lo\n"
	.string "hemos perdido. Qué pena.$"

PlayersHouse_1F_Text_GoIntroduceYourselfNextDoor:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, sí.\n"
	.string "Un amigo de Papá vive aquí.\p"
	.string "Se llama Prof. Abedul.\p"
	.string "Vive justo aquí al lado, así que\n"
	.string "deberías ir a presentarte.$"

PlayersHouse_1F_Text_SeeYouHoney:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hasta luego, cariño!$"

PlayersHouse_1F_Text_DidYouMeetProfBirch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ya te has presentado al\n"
	.string "Prof. Abedul?$"

PlayersHouse_1F_Text_YouShouldRestABit:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cómo estás, {PLAYER}?\n"
	.string "Tienes cara de cansancio.\p"
	.string "Creo que deberías descansar un poco.$"

PlayersHouse_1F_Text_TakeCareHoney:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Cuídate, cariño!$"

PlayersHouse_1F_Text_GotDadsBadgeHeresSomethingFromMom:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Anda? ¿Esa medalla te la dio Papá?\p"
	.string "¡Pues toma un regalito de tu Mamá!$"

PlayersHouse_1F_Text_DontPushYourselfTooHard:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No te esfuerces demasiado, cielo.\n"
	.string "Siempre puedes volver a casa.\p"
	.string "¡Ánimo, cariño!$"

PlayersHouse_1F_Text_IsThatAPokenav:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué es eso? ¿Un PokéNav?\n"
	.string "¿Te lo dio alguien de Devon?\p"
	.string "Pues oye, ¿qué tal si registras\n"
	.string "a tu madre?\p"
	.string "… … …$"

PlayersHouse_1F_Text_RegisteredMom:
	.string "Has registrado a Mamá\n"
	.string "en el PokéNav.$"

PlayersHouse_1F_Text_Vigoroth1:
	.string "¡Fugiiiiih!$"

PlayersHouse_1F_Text_Vigoroth2:
	.string "Huggoh, uggo uggo…$"

PlayersHouse_1F_Text_ReportFromPetalburgGym:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Reportero:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} … Les ofrecimos esta\n"
	.string "crónica desde el Gimnasio Petalia.$"

PlayersHouse_1F_Text_TheresAMovieOnTV:
	.string "Echan una película en la tele.\p"
	.string "Dos hombres bailan sobre un teclado\n"
	.string "de piano gigante.\p"
	.string "¡Es hora de ponerse en marcha!$"

PlayersHouse_1F_Text_RunningShoesManual:
	.string "Es el manual de instrucciones de las\n"
	.string "DEPORTIVAS.\p"
	.string "“Pulsa el Botón B mientras llevas las\n"
	.string "DEPORTIVAS para correr.\p"
	.string "“¡Átate las DEPORTIVAS y sal\n"
	.string "corriendo a la aventura!”$"

PlayersHouse_1F_Text_TicketFromBrineyCameForYou:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Papá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm?\p"
	.string "¡Anda, si es {PLAYER}!\p"
	.string "Hace tiempo que no nos vemos, pero\n"
	.string "pareces… más fuerte, la verdad.\p"
	.string "Esa impresión me das.\n"
	.string "¡Pero tu padre aún no se rinde!\p"
	.string "Ah, sí, tengo algo para ti.\n"
	.string "Llegó a tu nombre de parte de un tal\l"
	.string "Sr. Arenque.$"

PlayersHouse_1F_Text_PortsInSlateportLilycove:
	.string "Mmm, ¿un TICKET para un ferry?\p"
	.string "Si no recuerdo mal, hay puertos en\n"
	.string "Ciudad Portual y Ciudad Calagua.$"

PlayersHouse_1F_Text_BetterGetBackToGym:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Papá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Será mejor que vuelva al\n"
	.string "Gimnasio Petalia.\p"
	.string "{PLAYER}, ven a verme allí.\n"
	.string "Yo también tengo algo para ti.\p"
	.string "Mamá, gracias por cuidar la casa\n"
	.string "mientras estoy fuera.$"

PlayersHouse_1F_Text_DadShouldStayLonger:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ay, tu padre…\p"
	.string "Después de tanto tiempo sin venir,\n"
	.string "solo sabe hablar de Pokémon.\p"
	.string "Debería descansar y quedarse más.$"

PlayersHouse_1F_Text_IsThatABreakingStory:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Es una noticia de última hora?$"

PlayersHouse_1F_Text_LatiEmergencyNewsFlash:
	.string "¡Les ofrecemos este boletín\n"
	.string "informativo de última hora!\p"
	.string "En varios puntos de Hoenn se ha\n"
	.string "avistado volando a un Pokémon de\l"
	.string "color BZZT…\p"
	.string "Se desconoce por el momento la\n"
	.string "identidad de este Pokémon.\p"
	.string "Volvemos ahora con la programación\n"
	.string "habitual de cine.$"

PlayersHouse_1F_Text_WhatColorDidTheySay:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿lo has oído?\p"
	.string "¿De qué color dijo el locutor\n"
	.string "que era ese Pokémon?$"

PlayersHouse_1F_Text_StillUnknownPokemon:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mamá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues mira qué curioso!\n"
	.string "Aún quedan Pokémon desconocidos.$"
