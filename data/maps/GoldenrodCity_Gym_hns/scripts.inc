GoldenrodCity_Gym_hns_MapScripts::
	.byte 0


GoldenrodCity_Gym_EventScript_Gym_Guy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE3_GET, GoldenrodCity_Gym_EventScript_Gym_Guy_After
	msgbox GoldenrodCity_Gym_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymGuide::
	.string "Blanca se ha pasado al tipo HADA.\p"
	.string "Si venías preparado para el tipo\n"
	.string "NORMAL, replantéate tu equipo.\p"
	.string "¡Prueba ataques de tipo VENENO o\n"
	.string "ACERO contra su Clefable!$"

GoldenrodCity_Gym_EventScript_Gym_Guy_After::
	msgbox GoldenrodCity_Gym_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymGuideWin::
	.string "¿Has ganado? ¡Genial! Estaba\n"
	.string "admirando a las chicas de aquí.$"

GoldenrodCity_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE_HNS, GoldenrodCity_Gym_Text_LassCarrieSeen, GoldenrodCity_Gym_Text_LassCarrieBeaten
	msgbox GoldenrodCity_Gym_Text_LassCarrieAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_LassCarrieAfter::
	.string "¿Creerán mis Pokémon que soy\n"
	.string "mona?$"

GoldenrodCity_Gym_Text_LassCarrieBeaten::
	.string "Vaya… Creía que eras débil…$"

GoldenrodCity_Gym_Text_LassCarrieSeen::
	.string "Que no te engañe lo monos que son\n"
	.string "mis Pokémon.\p"
	.string "¡Pueden darte una buena paliza!$"

GoldenrodCity_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA_HNS, GoldenrodCity_Gym_Text_BeautyVictoriaSeen, GoldenrodCity_Gym_Text_BeautyVictoriaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautyVictoriaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_BeautyVictoriaAfter::
	.string "¡Vaya, debes de ser muy bueno\n"
	.string "para vencerme! ¡Sigue así!$"

GoldenrodCity_Gym_Text_BeautyVictoriaBeaten::
	.string "A ver… Uy, ¿ya se ha acabado?$"

GoldenrodCity_Gym_Text_BeautyVictoriaSeen::
	.string "¡Oh, qué Entrenador tan mono!\p"
	.string "Me caes bien, ¡pero no me\n"
	.string "contendré!$"

GoldenrodCity_Gym_Text_WhitneyBefore::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blanca:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡Soy Blanca!\p"
	.string "A todo el mundo le gustaban los\n"
	.string "Pokémon, ¡así que me apunté!\p"
	.string "¡Los Pokémon son supermonos!\p"
	.string "¿Quieres combatir? ¡Te aviso que\n"
	.string "soy muy buena!$"

SE_J_GoldenrodCity_Gym_hns_GoldenrodCity_Gym_EventScript_Whitney::
	msgbox GoldenrodCity_Gym_Text_WhitneyBefore, MSGBOX_NPC
	end

GoldenrodCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA_HNS, GoldenrodCity_Gym_Text_BeautySamanthaSeen, GoldenrodCity_Gym_Text_BeautySamanthaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautySamanthaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_BeautySamanthaAfter::
	.string "Le enseñé a Togetic ataques para\n"
	.string "hacer frente a cualquier tipo…$"

GoldenrodCity_Gym_Text_BeautySamanthaBeaten::
	.string "¡No! ¡Ay, Togetic, cuánto lo\n"
	.string "siento!$"

GoldenrodCity_Gym_Text_BeautySamanthaSeen::
	.string "¡Esfuérzate al máximo o acabaré\n"
	.string "contigo!$"

GoldenrodCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET_HNS, GoldenrodCity_Gym_Text_LassBridgetSeen, GoldenrodCity_Gym_Text_LassBridgetBeaten
	msgbox GoldenrodCity_Gym_Text_LassBridgetAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_LassBridgetAfter::
	.string "Intento vencer a Blanca, pero…\n"
	.string "Es deprimente.\p"
	.string "¡No pasa nada! ¡Si pierdo, me\n"
	.string "esforzaré más la próxima vez!$"

GoldenrodCity_Gym_Text_LassBridgetBeaten::
	.string "¡Oh, no, no, no!$"

GoldenrodCity_Gym_Text_LassBridgetSeen::
	.string "Me gustan más los Pokémon monos\n"
	.string "que los Pokémon fuertes.\p"
	.string "¡Pero los míos son fuertes y\n"
	.string "monos!$"

GoldenrodCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE3_GET, GoldenrodCity_Gym_EventScript_Statue2
	msgbox GoldenrodCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Trigal\p"
	.string "Entrenadores certificados por\n"
	.string "Blanca:\l"
	.string "Oro$"

GoldenrodCity_Gym_EventScript_Statue2::
	msgbox GoldenrodCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Trigal\p"
	.string "Entrenadores certificados por\n"
	.string "Blanca:\l"
	.string "Oro, {PLAYER}$"
