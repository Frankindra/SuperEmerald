PewterCity_Gym_Frlg_MapScripts::
	.byte 0

PewterCity_Gym_EventScript_Brock::
	famechecker FAMECHECKER_BROCK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_BROCK, PewterCity_Gym_Text_BrockIntro, PewterCity_Gym_Text_BrockDefeat, PewterCity_Gym_EventScript_DefeatedBrock, NO_MUSIC
	setvar VAR_0x8004, TRAINER_LEADER_BROCK
	specialvar VAR_RESULT, SE_TrainerWantsRematch
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_LeaderRematch_BROCK
	goto_if_unset FLAG_GOT_TM39_FROM_BROCK, PewterCity_Gym_EventScript_GiveTM39
	msgbox PewterCity_Gym_Text_BrockPostBattle
	release
	end

PewterCity_Gym_EventScript_DefeatedBrock::
	famechecker FAMECHECKER_BROCK, 1
	setflag FLAG_DEFEATED_BROCK
	setflag FLAG_BADGE09_GET
	setvar VAR_MAP_SCENE_PEWTER_CITY, 2 @ Super Emerald: no Running Shoes scene
	setflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	set_gym_trainers_frlg 1
	goto PewterCity_Gym_EventScript_GiveTM39
	end

PewterCity_Gym_EventScript_GiveTM39::
	msgbox PewterCity_Gym_Text_TakeThisWithYou
	checkitemspace ITEM_TM39
	goto_if_eq VAR_RESULT, FALSE, PewterCity_Gym_EventScript_NoRoomForTM39
	giveitem_msg PewterCity_Gym_Text_ReceivedTM39FromBrock, ITEM_TM39
	setflag FLAG_GOT_TM39_FROM_BROCK
	msgbox PewterCity_Gym_Text_ExplainTM39
	release
	end

PewterCity_Gym_EventScript_NoRoomForTM39::
	msgbox PewterCity_Gym_Text_DontHaveRoomForThis
	release
	end

PewterCity_Gym_EventScript_Liam::
	trainerbattle_single TRAINER_CAMPER_LIAM, PewterCity_Gym_Text_LiamIntro, PewterCity_Gym_Text_LiamDefeat
	msgbox PewterCity_Gym_Text_LiamPostBattle, MSGBOX_AUTOCLOSE
	end

PewterCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BROCK, PewterCity_Gym_EventScript_GymGuyPostVictory
	msgbox PewterCity_Gym_Text_LetMeTakeYouToTheTop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PewterCity_Gym_EventScript_GymGuyTakeMeToTop
	goto_if_eq VAR_RESULT, NO, PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop
	end

PewterCity_Gym_EventScript_GymGuyPostVictory::
	msgbox PewterCity_Gym_Text_YoureChampMaterial
	release
	end

PewterCity_Gym_EventScript_GymGuyTakeMeToTop::
	msgbox PewterCity_Gym_Text_LetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop::
	msgbox PewterCity_Gym_Text_ItsFreeLetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyAdvice::
	msgbox PewterCity_Gym_Text_TryDifferentPartyOrders
	release
	end

PewterCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE09_GET, PewterCity_Gym_EventScript_GymStatuePostVictory
	msgbox PewterCity_Gym_Text_GymStatue
	releaseall
	end

PewterCity_Gym_EventScript_GymStatuePostVictory::
	msgbox PewterCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

PewterCity_Gym_Text_BrockIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que ya estás aquí. Soy Brock,\n"
	.string "el Líder del Gimnasio de Plateada.\p"
	.string "Mi férrea fuerza de voluntad se\n"
	.string "refleja hasta en mis Pokémon.\p"
	.string "Mis Pokémon son duros como la roca\n"
	.string "y tienen una determinación firme.\p"
	.string "¡Exacto, todos mis Pokémon son de\n"
	.string "tipo ROCA!\p"
	.string "¡Jajaja! ¿Vas a desafiarme sabiendo\n"
	.string "que vas a perder?\p"
	.string "Ese es el honor de todo ENTRENADOR\n"
	.string "que te impulsa a retarme.\p"
	.string "¡Pues muy bien!\n"
	.string "¡Demuéstrame lo que vales!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

PewterCity_Gym_Text_BrockDefeat::
	.string "Te subestimé, y por eso he\n"
	.string "perdido.\p"
	.string "Como prueba de tu victoria, te\n"
	.string "hago entrega de la MEDALLA ROCA\l"
	.string "oficial de la LIGA Pokémon.\p"
	.string "{FONT_NORMAL}¡{PLAYER} recibió la MEDALLA ROCA\n"
	.string "de manos de Brock!{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}\p"
	.string "{FONT_MALE}El mero hecho de tener la MEDALLA\n"
	.string "ROCA fortalece a tus Pokémon.\p"
	.string "Además, permite usar el movimiento\n"
	.string "DESTELLO fuera de combate.\p"
	.string "Eso sí, algún Pokémon debe conocer\n"
	.string "ese movimiento para usarlo.$"

PewterCity_Gym_Text_TakeThisWithYou::
	.string "¡Espera!\n"
	.string "Llévate esto contigo.$"

PewterCity_Gym_Text_ReceivedTM39FromBrock::
	.string "{PLAYER} recibió la MT39\n"
	.string "de Brock.$"

PewterCity_Gym_Text_ExplainTM39::
	.string "Una MT, o Máquina Técnica, contiene\n"
	.string "un movimiento para Pokémon.\p"
	.string "Al usarla, un Pokémon aprenderá el\n"
	.string "movimiento que contiene.\p"
	.string "Pero una MT es de un solo uso.\p"
	.string "Así que piensa bien a qué Pokémon\n"
	.string "se la enseñas.\p"
	.string "Bueno…\n"
	.string "La MT39 contiene TUMBA ROCAS.\p"
	.string "Lanza rocas al rival y reduce su\n"
	.string "VELOCIDAD.$"

PewterCity_Gym_Text_BrockPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hay todo tipo de Entrenadores en\n"
	.string "este enorme mundo nuestro.\p"
	.string "Parece que tienes mucho talento\n"
	.string "para entrenar Pokémon.\p"
	.string "Así que déjame darte un consejo.\p"
	.string "Ve al Gimnasio de Ciudad Celeste y\n"
	.string "pon a prueba tus habilidades.$"

PewterCity_Gym_Text_DontHaveRoomForThis::
	.string "No tienes sitio para esto.$"

PewterCity_Gym_Text_LiamIntro::
	.string "¡Alto ahí!\p"
	.string "¡Estás a diez mil años luz de\n"
	.string "enfrentarte a Brock!$"

PewterCity_Gym_Text_LiamDefeat::
	.string "¡Maldición!\p"
	.string "Los años luz no miden tiempo…\n"
	.string "¡miden distancia!$"

PewterCity_Gym_Text_LiamPostBattle::
	.string "Tienes muy buen nivel.\n"
	.string "… ¡Pero no tanto como Brock!$"

PewterCity_Gym_Text_LetMeTakeYouToTheTop::
	.string "¡Hola!\n"
	.string "¿Que eres quien triunfó en Hoenn?\p"
	.string "¡Entonces sabes soñar a lo grande!\n"
	.string "Pero los Gimnasios de Kanto son\l"
	.string "otro cantar.\p"
	.string "No soy Entrenador, pero puedo darte\n"
	.string "consejos para ganar.\p"
	.string "¿Quieres que te lleve a la cima?$"

PewterCity_Gym_Text_LetsGetHappening::
	.string "¡Muy bien!\n"
	.string "¡Manos a la obra!$"

PewterCity_Gym_Text_TryDifferentPartyOrders::
	.string "El primer Pokémon en salir a luchar\n"
	.string "es el primero de tu EQUIPO.\p"
	.string "Si cambias el orden de los Pokémon,\n"
	.string "puedes conseguir ventaja.\p"
	.string "Prueba distintos órdenes según el\n"
	.string "equipo de tu rival.$"

PewterCity_Gym_Text_ItsFreeLetsGetHappening::
	.string "¡Este servicio es gratis!\n"
	.string "¡Manos a la obra!$"

PewterCity_Gym_Text_YoureChampMaterial::
	.string "¡Justo lo que pensaba!\n"
	.string "¡Tienes madera de campeón!$"

PewterCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Plateada\n"
	.string "Líder: Brock\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

PewterCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Plateada\n"
	.string "Líder: Brock\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}, {PLAYER}$"

