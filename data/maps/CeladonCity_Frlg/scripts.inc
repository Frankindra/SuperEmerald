CeladonCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_OnTransition
	.byte 0

CeladonCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CELADON_CITY
	end

CeladonCity_EventScript_LittleGirl::
	msgbox CeladonCity_Text_GotMyKoffingInCinnabar, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan1::
	lock
	msgbox CeladonCity_Text_GymIsGreatFullOfWomen
	release
	end

CeladonCity_EventScript_Woman::
	msgbox CeladonCity_Text_GameCornerIsBadForCitysImage, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan2::
	msgbox CeladonCity_Text_BlewItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_EventScript_SoftboiledTutor::
	goto EventScript_SoftboiledTutor
	end

CeladonCity_EventScript_FatMan::
	lock
	faceplayer
	msgbox CeladonCity_Text_MyTrustedPalPoliwrath
	closemessage
	applymovement LOCALID_CELADON_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox CeladonCity_Text_Poliwrath
	closemessage
	waitmoncry
	applymovement LOCALID_CELADON_POLIWRATH, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_Boy::
	msgbox CeladonCity_Text_ScaldedTongueOnTea, MSGBOX_NPC
	end

CeladonCity_EventScript_TrainerTips1::
	msgbox CeladonCity_Text_ExplainXAccuracyDireHit, MSGBOX_SIGN
	end

CeladonCity_EventScript_CitySign::
	msgbox CeladonCity_Text_CitySign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_ERIKA, 0
	msgbox CeladonCity_Text_GymSign
	releaseall
	end

CeladonCity_EventScript_MansionSign::
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_DeptStoreSign::
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_TrainerTips2::
	msgbox CeladonCity_Text_GuardSpecProtectsFromStatus, MSGBOX_SIGN
	end

CeladonCity_EventScript_PrizeExchangeSign::
	msgbox CeladonCity_Text_PrizeExchangeSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_Text_GotMyKoffingInCinnabar::
	.string "Conseguí mi Koffing en\n"
	.string "Isla Canela.\p"
	.string "Suele ser dócil, pero echa veneno\n"
	.string "cuando se enfada.$"

CeladonCity_Text_GymIsGreatFullOfWomen::
	.string "¡Je, je! ¡Este gimnasio es genial!\n"
	.string "¡Está lleno de chicas!$"

CeladonCity_Text_GameCornerIsBadForCitysImage::
	.string "Ciudad Azulona se enorgullece de\n"
	.string "mantener la ciudad bonita.\p"
	.string "Por eso creo que el Casino da\n"
	.string "mala imagen a nuestra ciudad.$"

CeladonCity_Text_BlewItAllAtSlots::
	.string "Ayy…\n"
	.string "¡Lo perdí todo en las tragaperras!\p"
	.string "¡Sabía que debía haber canjeado\n"
	.string "mis FICHAS por premios!$"

CeladonCity_Text_MyTrustedPalPoliwrath::
	.string "Este es mi fiel amigo, Poliwrath.\p"
	.string "Evolucionó de un Poliwhirl cuando\n"
	.string "usé una PIEDRA AGUA.$"

CeladonCity_Text_Poliwrath::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Poliwrath:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ribi ribit!$"

CeladonCity_Text_ExplainXAccuracyDireHit::
	.string "PISTAS ENTRENADOR\p"
	.string "PRECISIÓN X aumenta la precisión\n"
	.string "de los ataques.\p"
	.string "DIRECTO sube mucho la probabilidad\n"
	.string "de asestar golpes críticos.\p"
	.string "¡Compra tus objetos en el Centro\n"
	.string "Comercial de Azulona!$"

CeladonCity_Text_CitySign::
	.string "Ciudad Azulona\n"
	.string "La Ciudad de los Sueños Arcoíris$"

CeladonCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Azulona\n"
	.string "Líder: Erika\l"
	.string "¡Princesa amante de la naturaleza!$"

CeladonCity_Text_MansionSign::
	.string "Mansión Azulona$"

CeladonCity_Text_DeptStoreSign::
	.string "¡Encuentra lo que buscas en el\n"
	.string "Centro Comercial de Azulona!$"

CeladonCity_Text_GuardSpecProtectsFromStatus::
	.string "PISTAS ENTRENADOR\p"
	.string "PROTECCIÓN ESP. evita que bajen\n"
	.string "las características de tus POKéMON\l"
	.string "en combate.\p"
	.string "¡Compra tus objetos en el\n"
	.string "Centro Comercial de Azulona!$"

CeladonCity_Text_PrizeExchangeSign::
	.string "¡Canjea tus FICHAS por premios!\n"
	.string "CAMBIO DE PREMIOS$"

CeladonCity_Text_GameCornerSign::
	.string "Casino de Azulona\n"
	.string "¡El recreo de los mayores!$"

CeladonCity_Text_ScaldedTongueOnTea::
	.string "Aaaay, qué dolor…\n"
	.string "¡Me he quemado la lengua!\p"
	.string "Una señora amable de la MANSIÓN\n"
	.string "me dio un poco de TÉ.\p"
	.string "¡Pero estaba hirviendo!\n"
	.string "Hay que enfriarlo para beberlo.$"

Text_SoftboiledTeach::
	.string "¡Hola!\p"
	.string "Te he visto por aquí, pero nunca\n"
	.string "tuve ocasión de hablar contigo.\p"
	.string "Seguro que ha sido la buena suerte\n"
	.string "la que nos ha reunido por fin.\p"
	.string "Me gustaría celebrarlo enseñándote\n"
	.string "el movimiento AMORTIGUADOR.$"

Text_SoftboiledDeclined::
	.string "Siempre estaré pendiente\n"
	.string "de ti.\p"
	.string "Espero que volvamos a charlar.$"

Text_SoftboiledWhichMon::
	.string "¿Qué Pokémon va a tener la\n"
	.string "suerte de aprender AMORTIGUADOR?$"

Text_SoftboiledTaught::
	.string "¡Te deseo mucha suerte!$"
