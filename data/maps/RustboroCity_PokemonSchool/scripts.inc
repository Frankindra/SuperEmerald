RustboroCity_PokemonSchool_MapScripts::
	.byte 0

RustboroCity_PokemonSchool_EventScript_Blackboard::
	lockall
	msgbox RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic::
	message RustboroCity_PokemonSchool_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 8, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, RustboroCity_PokemonSchool_EventScript_Poison
	case 1, RustboroCity_PokemonSchool_EventScript_Paralysis
	case 2, RustboroCity_PokemonSchool_EventScript_Sleep
	case 3, RustboroCity_PokemonSchool_EventScript_Burn
	case 4, RustboroCity_PokemonSchool_EventScript_Freeze
	case 5, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	case MULTI_B_PRESSED, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	end

RustboroCity_PokemonSchool_EventScript_Poison::
	msgbox RustboroCity_PokemonSchool_Text_ExplainPoison, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Paralysis::
	msgbox RustboroCity_PokemonSchool_Text_ExplainParalysis, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Sleep::
	msgbox RustboroCity_PokemonSchool_Text_ExplainSleep, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Burn::
	msgbox RustboroCity_PokemonSchool_Text_ExplainBurn, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Freeze::
	msgbox RustboroCity_PokemonSchool_Text_ExplainFreeze, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ExitTopicSelect::
	releaseall
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid1::
	msgbox RustboroCity_PokemonSchool_Text_TradingRightNow, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid2::
	msgbox RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_RichBoy::
	msgbox RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_Lass::
	msgbox RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_SchoolKidM::
	msgbox RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_StudentNotebook::
	msgbox RustboroCity_PokemonSchool_Text_StudentsNotes, MSGBOX_SIGN
	end

RustboroCity_PokemonSchool_EventScript_Teacher::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_QUICK_CLAW, RustboroCity_PokemonSchool_EventScript_GaveQuickClaw
	call_if_eq VAR_FACING, DIR_EAST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast
	call_if_eq VAR_FACING, DIR_WEST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest
	msgbox RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw, MSGBOX_DEFAULT
	giveitem ITEM_QUICK_CLAW
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	setflag FLAG_RECEIVED_QUICK_CLAW
	release
	end

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_GaveQuickClaw::
	msgbox RustboroCity_PokemonSchool_Text_ExplainQuickClaw, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	release
	end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest:
	walk_left
	walk_down
	walk_down
	walk_right
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_right
	step_end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast:
	walk_right
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_right
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

RustboroCity_PokemonSchool_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE, RustboroCity_PokemonSchool_EventScript_ScottWatchStudents
	goto_if_set FLAG_MET_SCOTT_RUSTBORO, RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_RUSTBORO
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready::
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge::
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottWatchStudents::
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges:
	.string "La pizarra muestra los cambios de\n"
	.string "estado que pueden sufrir los\l"
	.string "Pokémon en combate.$"

RustboroCity_PokemonSchool_Text_ReadWhichTopic:
	.string "¿Qué tema quieres leer?$"

RustboroCity_PokemonSchool_Text_ExplainPoison:
	.string "Si un Pokémon está envenenado,\n"
	.string "perderá PS poco a poco.\p"
	.string "Los efectos del veneno persisten\n"
	.string "tras el combate.\p"
	.string "Los PS del Pokémon envenenado\n"
	.string "bajarán mientras viajas.\p"
	.string "Cura el veneno con un ANTÍDOTO.$"

RustboroCity_PokemonSchool_Text_ExplainParalysis:
	.string "Si un Pokémon queda paralizado,\n"
	.string "su VELOCIDAD disminuye.\p"
	.string "Además, puede que no logre moverse\n"
	.string "durante el combate.\p"
	.string "La parálisis sigue tras combatir.\n"
	.string "Cúrala con un ANTIPARALIZADOR.$"

RustboroCity_PokemonSchool_Text_ExplainSleep:
	.string "Si un Pokémon se duerme, no podrá\n"
	.string "atacar.\p"
	.string "Puede despertarse por sí solo, pero\n"
	.string "si el combate acaba mientras\l"
	.string "duerme, seguirá dormido.\p"
	.string "Despiértalo con un DESPERTAR.$"

RustboroCity_PokemonSchool_Text_ExplainBurn:
	.string "Una quemadura reduce el ATAQUE\n"
	.string "y va restando PS poco a poco.\p"
	.string "La quemadura persiste al acabar.\n"
	.string "Cúrala con un ANTIQUEMAR.$"

RustboroCity_PokemonSchool_Text_ExplainFreeze:
	.string "Si un Pokémon queda congelado,\n"
	.string "no podrá hacer nada en absoluto.\p"
	.string "Seguirá congelado tras el combate.\n"
	.string "Descongélalo con un ANTIHIELO.$"

RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw:
	.string "Quien no estudie probará un poco\n"
	.string "de mi GARRA RÁPIDA.\p"
	.string "Se verá si eres un buen estudiante\n"
	.string "según la forma en que uses\l"
	.string "este objeto.$"

RustboroCity_PokemonSchool_Text_ExplainQuickClaw:
	.string "Un Pokémon que lleve GARRA RÁPIDA\n"
	.string "a veces será más rápido y atacará\l"
	.string "antes que su rival.\p"
	.string "Hay muchos otros objetos diseñados\n"
	.string "para que los lleven los Pokémon.\p"
	.string "¡Solo con eso ya tienes muchísimo\n"
	.string "que estudiar!$"

RustboroCity_PokemonSchool_Text_TradingRightNow:
	.string "Ahora mismo estoy intercambiando\n"
	.string "Pokémon con mi amigo.$"

RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot:
	.string "Siempre quise tener un Seedot,\n"
	.string "¡y por fin voy a conseguir uno!$"

RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems:
	.string "Los Pokémon pueden llevar objetos,\n"
	.string "pero no saben qué hacer con objetos\l"
	.string "como POCIÓN o ANTÍDOTO.$"

RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself:
	.string "¿Sabes que algunos movimientos\n"
	.string "pueden confundir a un Pokémon?\p"
	.string "Un Pokémon confuso a veces se ataca\n"
	.string "a sí mismo sin querer.\p"
	.string "Pero en cuanto sale del combate,\n"
	.string "vuelve a la normalidad.$"

RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry:
	.string "Un Pokémon que lleva una baya se\n"
	.string "cura solo…\p"
	.string "Hay tantos tipos de objetos que\n"
	.string "pueden llevar los Pokémon…\p"
	.string "Jo, qué difícil es tomar apuntes…$"

RustboroCity_PokemonSchool_Text_StudentsNotes:
	.string "Es el cuaderno de este alumno…\p"
	.string "Los POKéMON se atrapan usando\n"
	.string "POKé BALLS.\p"
	.string "Hasta seis POKéMON pueden acompañar\n"
	.string "a un ENTRENADOR.\p"
	.string "Un ENTRENADOR atrapa POKéMON,\n"
	.string "los cría y combate con ellos.\p"
	.string "La misión de un ENTRENADOR es\n"
	.string "vencer a los fuertes ENTRENADORES\l"
	.string "que esperan en los GIMNASIOS.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Hola? ¿No nos conocemos ya?\n"
	.string "Creo que de Ciudad Petalia.\p"
	.string "Déjame que me presente.\n"
	.string "Me llamo Treto.\p"
	.string "Viajo por todas partes buscando\n"
	.string "Entrenadores excepcionales.\p"
	.string "Más concretamente, busco expertos\n"
	.string "en combates Pokémon.\p"
	.string "¿Y qué te trae por esta ESCUELA?\n"
	.string "¿Tú también eres Entrenador?\p"
	.string "Lo primero que deberías hacer es\n"
	.string "enseñar a un Pokémon el movimiento\l"
	.string "CORTE.\p"
	.string "Si no recuerdo mal, alguien en esta\n"
	.string "ciudad tiene CORTE.$"

RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm…\p"
	.string "El nivel de talento de estos alumnos\n"
	.string "es un misterio. Tienen potencial.$"

RustboroCity_PokemonSchool_Text_ScottStoneBadge:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿qué es eso?\p"
	.string "Es una Medalla Piedra, ¿verdad?\n"
	.string "Eso es bastante impresionante.\p"
	.string "Pero, sabes, me habría encantado\n"
	.string "verte combatir.\p"
	.string "Cuesta saber cómo eres entrenando\n"
	.string "solo por una medalla de la Liga.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Treto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Hola? ¿No nos conocemos ya?\n"
	.string "Creo que de Ciudad Petalia.\p"
	.string "Déjame que me presente.\n"
	.string "Me llamo Treto.\p"
	.string "Viajo por todas partes buscando\n"
	.string "Entrenadores excepcionales.\p"
	.string "Más concretamente, busco expertos\n"
	.string "en combates Pokémon.\p"
	.string "Oh, ¿qué es eso?\n"
	.string "Es una Medalla Piedra, ¿verdad?\p"
	.string "Es bastante impresionante para\n"
	.string "un principiante como tú.\p"
	.string "Pero, sabes, me habría encantado\n"
	.string "verte combatir.\p"
	.string "Cuesta saber cómo eres entrenando\n"
	.string "solo por una medalla de la Liga.$"

