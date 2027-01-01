	.include "data/maps/PastoriaCity_Gym_sinnoh/gym_metatiles.inc"

PastoriaCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PastoriaCity_Gym_OnLoad
	.byte 0

@ Super Emerald: two water levels, after Diamond/Platinum's buttons (tools/sfr/gyms/pastoria.py).
@ VAR_TEMP_1: 0 = HIGH (pontoons float at deck height), 1 = LOW (low paths dry, pontoons sunk).
@ The map is drawn HIGH; the level resets to HIGH when the player leaves.
PastoriaCity_Gym_OnLoad::
	call_if_eq VAR_TEMP_1, 1, PastoriaCity_Gym_EventScript_SetWaterLow
	end

PastoriaCity_Gym_EventScript_Drain::
	lockall
	playse SE_SWITCH
	goto_if_eq VAR_TEMP_1, 1, PastoriaCity_Gym_EventScript_AlreadyLow
	setvar VAR_TEMP_1, 1
	waitse
	playse SE_FALL
	call PastoriaCity_Gym_EventScript_SetWaterLow
	special DrawWholeMapView
	waitse
	msgbox PastoriaCity_Gym_Text_Drained, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_EventScript_Fill::
	lockall
	playse SE_SWITCH
	goto_if_eq VAR_TEMP_1, 0, PastoriaCity_Gym_EventScript_AlreadyHigh
	setvar VAR_TEMP_1, 0
	waitse
	playse SE_M_SURF
	call PastoriaCity_Gym_EventScript_SetWaterHigh
	special DrawWholeMapView
	waitse
	msgbox PastoriaCity_Gym_Text_Filled, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_EventScript_AlreadyLow::
	msgbox PastoriaCity_Gym_Text_AlreadyLow, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_EventScript_AlreadyHigh::
	msgbox PastoriaCity_Gym_Text_AlreadyHigh, MSGBOX_DEFAULT
	releaseall
	end

	.include "data/maps/PastoriaCity_Gym_sinnoh/water_levels.inc"

PastoriaCity_Gym_Text_Drained::
	.string "Glug, glug, glug…\n"
	.string "¡El agua se ha vaciado!$"

PastoriaCity_Gym_Text_Filled::
	.string "¡Fiuuu!\n"
	.string "¡El agua ha vuelto a subir!$"

PastoriaCity_Gym_Text_AlreadyLow::
	.string "¡Clic!\n"
	.string "El agua ya está baja.$"

PastoriaCity_Gym_Text_AlreadyHigh::
	.string "¡Clic!\n"
	.string "El agua ya está alta.$"

PastoriaCity_Gym_EventScript_Jacky::
	trainerbattle_single TRAINER_WALTER_1_SINNOH, PastoriaCity_Gym_Text_JackyIntro, PastoriaCity_Gym_Text_JackyDefeat
	msgbox PastoriaCity_Gym_Text_JackyPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_JackyPost::
	.string "Igual hago como Mananti,\p"
	.string "quiero decir, Mananti el Destructor,\n"
	.string "y me pongo una máscara igual.$"

PastoriaCity_Gym_Text_JackyDefeat::
	.string "¡Vaya, entrenador! ¡Puede que seas\n"
	.string "más duro que nuestro Líder!$"

PastoriaCity_Gym_Text_JackyIntro::
	.string "Aquí no solo entreno para\n"
	.string "endurecer mi cuerpo.\p"
	.string "¡También entreno a mis Pokémon\n"
	.string "y mi espíritu!$"

PastoriaCity_Gym_EventScript_Damian::
	trainerbattle_single TRAINER_WALTER_2_SINNOH, PastoriaCity_Gym_Text_DamianIntro, PastoriaCity_Gym_Text_DamianDefeat
	msgbox PastoriaCity_Gym_Text_DamianPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_DamianPost::
	.string "Si dieras la vuelta al mundo, seguro\n"
	.string "que verías Pokémon más fuertes.$"

PastoriaCity_Gym_Text_DamianDefeat::
	.string "¡Tú! ¡Eres fuerte de verdad!$"

PastoriaCity_Gym_Text_DamianIntro::
	.string "He recorrido el mundo entrenando\n"
	.string "Pokémon de un lugar a otro.\p"
	.string "¡He elegido este Gimnasio como\n"
	.string "mi hogar!\p"
	.string "¡Te aseguro que aquí son duros!$"

PastoriaCity_Gym_EventScript_Caitlyn::
	trainerbattle_single TRAINER_WALTER_3_SINNOH, PastoriaCity_Gym_Text_CaitlynIntro, PastoriaCity_Gym_Text_CaitlynDefeat
	msgbox PastoriaCity_Gym_Text_CaitlynPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_CaitlynPost::
	.string "Igual hago como Mananti…\p"
	.string "quiero decir, Mananti el Destructor,\n"
	.string "y uso los mismos Pokémon que él.$"

PastoriaCity_Gym_Text_CaitlynDefeat::
	.string "Uf… Eres demasiado fuerte.$"

PastoriaCity_Gym_Text_CaitlynIntro::
	.string "¡Quiero llegar a ser una entrenadora\n"
	.string "fuerte como Mananti el Destructor!$"

PastoriaCity_Gym_EventScript_Samson::
	trainerbattle_single TRAINER_WALTER_4_SINNOH, PastoriaCity_Gym_Text_SamsonIntro, PastoriaCity_Gym_Text_SamsonDefeat
	msgbox PastoriaCity_Gym_Text_SamsonPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_SamsonPost::
	.string "Ahora estoy en calma como un mar\n"
	.string "sin olas…$"

PastoriaCity_Gym_Text_SamsonDefeat::
	.string "Esa ola ni siquiera me mojó las\n"
	.string "manos…$"

PastoriaCity_Gym_Text_SamsonIntro::
	.string "¡Como un mar embravecido, rompo\n"
	.string "y arraso con todo ante mí!\p"
	.string "¡Así es como me muevo yo!$"

PastoriaCity_Gym_EventScript_Erick::
	trainerbattle_single TRAINER_WALTER_5_SINNOH, PastoriaCity_Gym_Text_ErickIntro, PastoriaCity_Gym_Text_ErickDefeat
	msgbox PastoriaCity_Gym_Text_ErickPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_ErickPost::
	.string "Supongo que me enfrasqué tanto en\n"
	.string "la pesca que descuidé el entreno.$"

PastoriaCity_Gym_Text_ErickDefeat::
	.string "Ser el número uno del mundo no\n"
	.string "sirve de nada…$"

PastoriaCity_Gym_Text_ErickIntro::
	.string "He pescado más Pokémon pez que\n"
	.string "nadie en el mundo. ¡Ahora voy yo!$"

PastoriaCity_Gym_EventScript_Walter::
	trainerbattle_single TRAINER_JERRY_1_SINNOH, PastoriaCity_Gym_Text_WalterIntro, PastoriaCity_Gym_Text_WalterDefeat
	msgbox PastoriaCity_Gym_Text_WalterPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_WalterPost::
	.string "El amarillo vacía el agua y el azul\n"
	.string "la vuelve a llenar. ¡Fíjate bien!\p"
	.string "Si te pierdes a ti mismo, es cuando\n"
	.string "estás destinado a perder.$"

PastoriaCity_Gym_Text_WalterDefeat::
	.string "¡Pero el chaval gana igual! ¡Me he\n"
	.string "quedado de piedra!$"

PastoriaCity_Gym_Text_WalterIntro::
	.string "¡Domino el gran poder del agua!\n"
	.string "¡No creas que podrás ganar!$"

PastoriaCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, PastoriaCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_JACKI_5_SINNOH, PastoriaCity_Gym_Text_LeaderIntro, PastoriaCity_Gym_Text_LeaderDefeat, PastoriaCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM55_FROM_WAKE, PastoriaCity_Gym_EventScript_GiveTM
	msgbox PastoriaCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_LeaderPostBattle::
	.string "Los estilos de combate y victoria\n"
	.string "son tan variados como entrenadores.\p"
	.string "¿Quieres saber cómo combato yo?\n"
	.string "¡Combato para poder decir que me\p"
	.string "he divertido al final,\n"
	.string "gane o pierda!$"

PastoriaCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM55
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM55_FROM_WAKE
	msgbox PastoriaCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_ExplainTM::
	.string "Esa MT55 contiene el movimiento\n"
	.string "SALMUERA.\p"
	.string "Inflige el doble de daño a rivales\n"
	.string "con menos de la mitad de PS.\p"
	.string "¡Úsala para decidir combates!$"

PastoriaCity_Gym_EventScript_LeaderDefeated::
	message PastoriaCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox PastoriaCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE4_GET
	settrainerflag TRAINER_WALTER_1_SINNOH
	settrainerflag TRAINER_WALTER_2_SINNOH
	settrainerflag TRAINER_WALTER_3_SINNOH
	settrainerflag TRAINER_WALTER_4_SINNOH
	settrainerflag TRAINER_WALTER_5_SINNOH
	settrainerflag TRAINER_JERRY_1_SINNOH
	goto PastoriaCity_Gym_EventScript_GiveTM

PastoriaCity_Gym_Text_ExplainBadge::
	.string "Necesitas la Medalla Ciénaga para\n"
	.string "usar la MO SURF fuera de combate.\p"
	.string "Es una recompensa especial mía en\n"
	.string "reconocimiento a tu equipo.$"

PastoriaCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Ciénaga\n"
	.string "de manos de Mananti!$"

PastoriaCity_Gym_Text_LeaderDefeat::
	.string "Parece que la resaca me ha\n"
	.string "arrastrado…\p"
	.string "¡Pero me lo he pasado genial\n"
	.string "combatiendo contigo!\p"
	.string "¡Te has ganado esto!$"

PastoriaCity_Gym_Text_LeaderIntro::
	.string "¡Bienvenido! ¡No me retan muy\n"
	.string "a menudo!\p"
	.string "¡La gloria que contemplas es el\n"
	.string "Líder del Gimnasio de Pradera!\p"
	.string "¡Así es, soy Mananti el Destructor!\p"
	.string "¡Mis Pokémon se endurecieron en\n"
	.string "aguas bravas y tormentosas!\p"
	.string "¡Aguantarán todo lo que les lances\n"
	.string "y te arrastrarán al fondo!\p"
	.string "¡La victoria será nuestra! ¡Vamos,\n"
	.string "acabemos con esto!$"

PastoriaCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox PastoriaCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PastoriaCity_Gym_EventScript_SNRematch_No
	msgbox PastoriaCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_3_SINNOH, PastoriaCity_Gym_EventScript_SNRematch_Defeat
	msgbox PastoriaCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate! ¡Vuelve\n"
	.string "cuando quieras para otra revancha!$"

PastoriaCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡Eres todo un CAMPEÓN!$"

PastoriaCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues esta vez no me contendré!$"

PastoriaCity_Gym_EventScript_SNRematch_No::
	msgbox PastoriaCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando estés listo!$"

PastoriaCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te convertiste en Campeón!\n"
	.string "¡Bienvenido de nuevo!\p"
	.string "He estado entrenando aún más duro\n"
	.string "desde nuestro último combate.\p"
	.string "¿Volverás a combatir conmigo?$"

PastoriaCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE4_GET, PastoriaCity_Gym_EventScript_PtGymGuideAfter
	msgbox PastoriaCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox PastoriaCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_SNGuideInfo::
	.string "¡Déjame hablarte de este Gimnasio!\p"
	.string "El Líder es Mananti el Destructor,\n"
	.string "el luchador enmascarado maestro de\l"
	.string "los Pokémon de tipo Agua.\p"
	.string "Usa a Gyarados, Quagsire y Floatzel.\p"
	.string "¡Los de tipo Agua son débiles a los\n"
	.string "movimientos Eléctrico y Planta!\p"
	.string "Este Gimnasio es una depuradora.\n"
	.string "Los botones amarillos vacían los\l"
	.string "tanques y los azules los llenan.\p"
	.string "Cuando el agua sube, los flotadores\n"
	.string "naranjas flotan y puedes cruzarlos.\l"
	.string "Cuando baja, los caminos se secan.\p"
	.string "Los medidores de la pared muestran\n"
	.string "el nivel. ¡Cámbialo para llegar a\l"
	.string "Mananti!$"

PastoriaCity_Gym_Text_PtGymGuide::
	.string "El Líder Mananti… Eh, digo, Mananti\n"
	.string "el Destructor, es un maestro de los\p"
	.string "Pokémon de tipo Agua.\p"
	.string "¡Yo diría que tienes agallas si\n"
	.string "intentas enfrentarte a tipos Agua\p"
	.string "con Pokémon de tipo Fuego o Tierra!\p"
	.string "¡Pero eso te lo dejo a ti! ¡Ve y\n"
	.string "disfruta de buenos combates!$"

PastoriaCity_Gym_EventScript_PtGymGuideAfter::
	msgbox PastoriaCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_PtGymGuideAfter::
	.string "¡Oh! ¡{PLAYER}! ¡Has vencido al\n"
	.string "Líder del Gimnasio!\p"
	.string "¿Y bien? ¿Qué tal?\p"
	.string "¿Disfrutaste de tu combate contra\n"
	.string "Mananti… digo, Mananti el Destructor?\p"
	.string "Claro, ganar es importante, ¡pero\n"
	.string "no te olvides de pasarlo bien!\p"
	.string "Creo que Mananti… digo, Mananti el\n"
	.string "Destructor, te enseñó lo que es\l"
	.string "divertirse.$"

PastoriaCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE4_GET, PastoriaCity_Gym_EventScript_PtGymStatueWon
	msgbox PastoriaCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de Ciudad Pradera\n"
	.string "Líder: Mananti el Destructor\p"
	.string "ENTRENADORES CERTIFICADOS:\n"
	.string "Israel, León$"

PastoriaCity_Gym_EventScript_PtGymStatueWon::
	msgbox PastoriaCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de Ciudad Pradera\n"
	.string "Líder: Mananti el Destructor\p"
	.string "ENTRENADORES CERTIFICADOS:\n"
	.string "Israel, León, {PLAYER}$"
