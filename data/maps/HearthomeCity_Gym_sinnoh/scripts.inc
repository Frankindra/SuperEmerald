HearthomeCity_Gym_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Gym_EventScript_Donny::
	trainerbattle_single TRAINER_JEFFREY_4_SINNOH, HearthomeCity_Gym_Text_DonnyIntro, HearthomeCity_Gym_Text_DonnyDefeat
	msgbox HearthomeCity_Gym_Text_DonnyPost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_DonnyPost::
	.string "Lee la placa junto a cada entrada.\n"
	.string "Te indica en qué símbolo confiar.$"

HearthomeCity_Gym_Text_DonnyDefeat::
	.string "¡Agh! ¡Elegiste la puerta equivocada\n"
	.string "y aun así me has ganado!$"

HearthomeCity_Gym_Text_DonnyIntro::
	.string "¡Eh, alto ahí! Aún estás lejos de\n"
	.string "la sala de Fantina.\p"
	.string "Tienes que vencerme antes de pasar,\n"
	.string "¿sabes?$"

HearthomeCity_Gym_EventScript_Molly::
	trainerbattle_single TRAINER_JEFFREY_5_SINNOH, HearthomeCity_Gym_Text_MollyIntro, HearthomeCity_Gym_Text_MollyDefeat
	msgbox HearthomeCity_Gym_Text_MollyPost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_MollyPost::
	.string "Ya que estás aquí, bien podrías\n"
	.string "enfrentarte a todos los entrenadores.$"

HearthomeCity_Gym_Text_MollyDefeat::
	.string "¡Uy, vaya! ¡Eso no acabó muy bien!$"

HearthomeCity_Gym_Text_MollyIntro::
	.string "¡Bu! ¿Te asusté? ¡Este combate sí\n"
	.string "que lo hará!$"

HearthomeCity_Gym_EventScript_Mackenzie::
	trainerbattle_single TRAINER_CAMERON_1_SINNOH, HearthomeCity_Gym_Text_MackenzieIntro, HearthomeCity_Gym_Text_MackenzieDefeat
	msgbox HearthomeCity_Gym_Text_MackenziePost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_MackenziePost::
	.string "Estoy repasando por qué he perdido.\n"
	.string "Así ganaré la próxima vez.$"

HearthomeCity_Gym_Text_MackenzieDefeat::
	.string "¡Tu fuerza deslumbra! ¡Tengo que\n"
	.string "taparme los ojos!$"

HearthomeCity_Gym_Text_MackenzieIntro::
	.string "¡Ay! ¡Cuánta luz!\p"
	.string "¡Ataque sorpresa!$"

HearthomeCity_Gym_EventScript_Allen::
	trainerbattle_single TRAINER_CAMERON_2_SINNOH, HearthomeCity_Gym_Text_AllenIntro, HearthomeCity_Gym_Text_AllenDefeat
	msgbox HearthomeCity_Gym_Text_AllenPost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_AllenPost::
	.string "Me acordaré de ti y de tus Pokémon\n"
	.string "sospechosos. Te vigilo…$"

HearthomeCity_Gym_Text_AllenDefeat::
	.string "Un poco me lo merecía, ¿no? Tengo\n"
	.string "que dejar de irme de la lengua…$"

HearthomeCity_Gym_Text_AllenIntro::
	.string "¿Qué, estabas dando vueltas por aquí\n"
	.string "esperando a que te retara?\p"
	.string "Sabes que te voy a dar una buena\n"
	.string "paliza aquí mismo, ¿no?$"

HearthomeCity_Gym_EventScript_Chance::
	trainerbattle_single TRAINER_CAMERON_3_SINNOH, HearthomeCity_Gym_Text_ChanceIntro, HearthomeCity_Gym_Text_ChanceDefeat
	msgbox HearthomeCity_Gym_Text_ChancePost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_ChancePost::
	.string "Pase lo que pase en la vida, mejor\n"
	.string "intentar disfrutarla al máximo.\p"
	.string "Perderme entre estas salas una y\n"
	.string "otra vez me lo ha enseñado.$"

HearthomeCity_Gym_Text_ChanceDefeat::
	.string "Déjame adivinar. Te lo estás\n"
	.string "pasando bien.$"

HearthomeCity_Gym_Text_ChanceIntro::
	.string "¿Te has perdido? ¿Te lo estás\n"
	.string "pasando bien?$"

HearthomeCity_Gym_EventScript_Catherine::
	trainerbattle_single TRAINER_CAMERON_4_SINNOH, HearthomeCity_Gym_Text_CatherineIntro, HearthomeCity_Gym_Text_CatherineDefeat
	msgbox HearthomeCity_Gym_Text_CatherinePost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_CatherinePost::
	.string "Creo que, a veces, hay que cometer\n"
	.string "errores para aprender lo correcto.$"

HearthomeCity_Gym_Text_CatherineDefeat::
	.string "Eres el tipo de persona que avanza\n"
	.string "incluso hacia lo desconocido.$"

HearthomeCity_Gym_Text_CatherineIntro::
	.string "¿Qué se siente al abrir una\n"
	.string "puerta tras otra sin saber adónde\l"
	.string "te lleva?$"

HearthomeCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, HearthomeCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_JEFFREY_3_SINNOH, HearthomeCity_Gym_Text_LeaderIntro, HearthomeCity_Gym_Text_LeaderDefeat, HearthomeCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM65_FROM_FANTINA, HearthomeCity_Gym_EventScript_GiveTM
	msgbox HearthomeCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_LeaderPostBattle::
	.string "Otra medalla de gimnasio…\p"
	.string "Pero no debes olvidar esto. Hay\n"
	.string "muchos otros entrenadores.\p"
	.string "Y muy fuertes, además. Hay muchos\n"
	.string "más en Sinnoh.\p"
	.string "¡Ten paciencia! Debes hacerte más\n"
	.string "fuerte, paso a paso.$"

HearthomeCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM65
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM65_FROM_FANTINA
	msgbox HearthomeCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_ExplainTM::
	.string "Esa MT65… contiene GARRA UMBRÍA.\p"
	.string "Es un movimiento sorprendente.\n"
	.string "¡Suele asestar golpes críticos!$"

HearthomeCity_Gym_EventScript_LeaderDefeated::
	message HearthomeCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox HearthomeCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE5_GET
	settrainerflag TRAINER_JEFFREY_4_SINNOH
	settrainerflag TRAINER_JEFFREY_5_SINNOH
	settrainerflag TRAINER_CAMERON_1_SINNOH
	settrainerflag TRAINER_CAMERON_2_SINNOH
	settrainerflag TRAINER_CAMERON_3_SINNOH
	settrainerflag TRAINER_CAMERON_4_SINNOH
	goto HearthomeCity_Gym_EventScript_GiveTM

HearthomeCity_Gym_Text_ExplainBadge::
	.string "Esa medalla te permitirá usar la MO\n"
	.string "DESPEJAR fuera de combate.\p"
	.string "Además, puedes aprovechar esta\n"
	.string "Máquina Técnica.\p"
	.string "Eso es lo que pienso.$"

HearthomeCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla\n"
	.string "Reliquia de Fantina!$"

HearthomeCity_Gym_Text_LeaderDefeat::
	.string "¡Estoy atónita!\p"
	.string "¡Qué fuerza tan grande! ¡Tú y tus\n"
	.string "Pokémon sois tan fuertes!\p"
	.string "¡Tu poder es admirable! ¡Lo\n"
	.string "honraré con esta medalla!$"

HearthomeCity_Gym_Text_LeaderIntro::
	.string "¡Oh, oh, oh!\p"
	.string "¡Por fin has llegado!\p"
	.string "Desde que vine a este país, siempre\n"
	.string "intento aprender cosas nuevas.\p"
	.string "¿Que hacen concursos aquí? Me dije,\n"
	.string "enfin, voy a destacar.\p"
	.string "Por eso visto así. ¡C'est une\n"
	.string "performance!\p"
	.string "También estudio mucho a los Pokémon.\n"
	.string "He llegado a ser líder de gimnasio.\p"
	.string "Y, eh, así es como tú vienes a\n"
	.string "desafiarme.\p"
	.string "Pero ganaré yo. Eso es lo que hace\n"
	.string "una líder de gimnasio, ¿non?$"

HearthomeCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox HearthomeCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, HearthomeCity_Gym_EventScript_SNRematch_No
	msgbox HearthomeCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_1_SINNOH, HearthomeCity_Gym_EventScript_SNRematch_Defeat
	msgbox HearthomeCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate! ¡Vuelve\n"
	.string "cuando quieras para otro duelo!$"

HearthomeCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad eres\n"
	.string "el CAMPEÓN!$"

HearthomeCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues esta vez no me\n"
	.string "contendré!$"

HearthomeCity_Gym_EventScript_SNRematch_No::
	msgbox HearthomeCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando estés listo!$"

HearthomeCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te has convertido en\n"
	.string "campeón! ¡Bienvenido de nuevo!\p"
	.string "He entrenado aún más duro desde\n"
	.string "nuestro último combate.\p"
	.string "¿Quieres combatir otra vez conmigo?$"

HearthomeCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE5_GET, HearthomeCity_Gym_EventScript_PtGymGuideAfter
	msgbox HearthomeCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox HearthomeCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_SNGuideInfo::
	.string "¡Déjame hablarte de este gimnasio!\p"
	.string "La líder es Fantina, la Bailarina\n"
	.string "Fascinante y con Alma. También es\l"
	.string "una famosa estrella de concursos.\p"
	.string "Usa Pokémon de tipo Fantasma como\n"
	.string "Duskull, Haunter y Mismagius.\p"
	.string "Los tipo Fantasma son débiles ante\n"
	.string "movimientos Fantasma y Siniestro,\l"
	.string "¡y Normal y Lucha no les afectan!\p"
	.string "Para llegar hasta Fantina, debes\n"
	.string "cruzar tres salas con dos puertas.\p"
	.string "Cada puerta tiene un símbolo. Solo\n"
	.string "una de ellas te permite avanzar.\p"
	.string "Lee la placa junto a la entrada:\n"
	.string "te indica qué símbolo debes elegir.\p"
	.string "La puerta errónea lleva a un cuarto.\n"
	.string "Sal por la misma puerta y volverás\l"
	.string "al punto donde elegiste!\p"
	.string "La puerta de la pared sur siempre\n"
	.string "te trae de vuelta hacia mí.$"

HearthomeCity_Gym_Text_PtGymGuide::
	.string "¡Buenas! ¿Cómo te va todo,\n"
	.string "campeón?\p"
	.string "¡Soy el guía del gimnasio! Ayudo a\n"
	.string "quienes vienen a retar a la líder.$"

HearthomeCity_Gym_EventScript_PtGymGuideAfter::
	msgbox HearthomeCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_PtGymGuideAfter::
	.string "¡Oh, {PLAYER}! ¡Has vencido\n"
	.string "a la líder del gimnasio!\p"
	.string "¡Parece que tu fuerza no tiene\n"
	.string "límites!\p"
	.string "¡Al menos, así es como lo veo yo!\p"
	.string "…Sabes que esto se lo digo a todo\n"
	.string "el mundo, ¿verdad?$"

HearthomeCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE5_GET, HearthomeCity_Gym_EventScript_PtGymStatueWon
	msgbox HearthomeCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

HearthomeCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON Ciudad Corazón\n"
	.string "Líder: Fantina\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

HearthomeCity_Gym_EventScript_PtGymStatueWon::
	msgbox HearthomeCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

HearthomeCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON Ciudad Corazón\n"
	.string "Líder: Fantina\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León, {PLAYER}$"

HearthomeCity_Gym_EventScript_HintRoom1::
	msgbox HearthomeCity_Gym_Text_HintRoom1, MSGBOX_SIGN
	end

HearthomeCity_Gym_EventScript_HintRoom2::
	msgbox HearthomeCity_Gym_Text_HintRoom2, MSGBOX_SIGN
	end

HearthomeCity_Gym_EventScript_HintRoom3::
	msgbox HearthomeCity_Gym_Text_HintRoom3, MSGBOX_SIGN
	end

HearthomeCity_Gym_Text_HintRoom1::
	.string "Dos puertas, dos símbolos.\p"
	.string "Observa la sala y busca el símbolo\n"
	.string "que aparece una sola vez.$"

HearthomeCity_Gym_Text_HintRoom2::
	.string "El cuadro de la pared norte conoce\n"
	.string "el camino.\p"
	.string "Elige la puerta que luce su símbolo.$"

HearthomeCity_Gym_Text_HintRoom3::
	.string "Las velas arden junto a la puerta\n"
	.string "falsa.\p"
	.string "Elige el símbolo que ninguna llama\n"
	.string "ilumina.$"
