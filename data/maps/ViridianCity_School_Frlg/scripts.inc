ViridianCity_School_Frlg_MapScripts::
	.byte 0

ViridianCity_School_EventScript_Lass::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_TryingToMemorizeNotes
	closemessage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Woman::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_ReadBlackboardCarefully
	closemessage
	applymovement LOCALID_SCHOOL_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Notebook::
	lockall
	msgbox ViridianCity_School_Text_NotebookFirstPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookSecondPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookThirdPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookFourthPage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox ViridianCity_School_Text_HeyDontLookAtMyNotes
	releaseall
	end

ViridianCity_School_EventScript_StopReadingNotebook::
	releaseall
	end

ViridianCity_School_EventScript_Blackboard::
	lockall
	msgbox ViridianCity_School_Text_BlackboardListsStatusProblems
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ChooseBlackboardTopic::
	message ViridianCity_School_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 7, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, ViridianCity_School_EventScript_ReadSleep
	case 1, ViridianCity_School_EventScript_ReadPoison
	case 2, ViridianCity_School_EventScript_ReadParalysis
	case 3, ViridianCity_School_EventScript_ReadBurn
	case 4, ViridianCity_School_EventScript_ReadFreeze
	case 5, ViridianCity_School_EventScript_ExitBlackboard
	case 127, ViridianCity_School_EventScript_ExitBlackboard
	end

ViridianCity_School_EventScript_ReadSleep::
	msgbox ViridianCity_School_Text_ExplainSleep
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadBurn::
	msgbox ViridianCity_School_Text_ExplainBurn
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadPoison::
	msgbox ViridianCity_School_Text_ExplainPoison
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadFreeze::
	msgbox ViridianCity_School_Text_ExplainFreeze
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadParalysis::
	msgbox ViridianCity_School_Text_ExplainParalysis
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ExitBlackboard::
	releaseall
	end

ViridianCity_School_Text_TryingToMemorizeNotes::
	.string "¡Uf! Intento memorizar todos mis\n"
	.string "apuntes.$"

ViridianCity_School_Text_ReadBlackboardCarefully::
	.string "¡Vale!\p"
	.string "¡Lee con atención lo que pone\n"
	.string "en la pizarra!$"

ViridianCity_School_Text_NotebookFirstPage::
	.string "Vamos a mirar el cuaderno.\p"
	.string "Primera página…\p"
	.string "Las Poké Balls sirven para\n"
	.string "atrapar Pokémon.\p"
	.string "Puedes llevar hasta seis Pokémon\n"
	.string "en tu equipo.\p"
	.string "Quienes crían y combaten con\n"
	.string "Pokémon se llaman entrenadores.$"

ViridianCity_School_Text_NotebookSecondPage::
	.string "Segunda página…\p"
	.string "Un Pokémon sano cuesta de atrapar,\n"
	.string "así que debilítalo antes.\p"
	.string "Envenénalo, quémalo o cáusale\n"
	.string "otro problema de estado.$"

ViridianCity_School_Text_NotebookThirdPage::
	.string "Tercera página…\p"
	.string "Los entrenadores buscan a otros\n"
	.string "para librar combates Pokémon.\p"
	.string "Para ellos, el sabor de la\n"
	.string "victoria es muy dulce.\p"
	.string "Siempre hay combates en los\n"
	.string "gimnasios de todas partes.$"

ViridianCity_School_Text_NotebookFourthPage::
	.string "Cuarta página…\p"
	.string "El objetivo final de todo\n"
	.string "entrenador es sencillo.\p"
	.string "Derrotar a los ocho mejores\n"
	.string "líderes de gimnasio Pokémon.\p"
	.string "Así ganarás el derecho a retar…\p"
	.string "¡Al Alto Mando de la LIGA\n"
	.string "POKéMON!$"

ViridianCity_School_Text_TurnThePage::
	.string "¿Pasas la página?$"

ViridianCity_School_Text_HeyDontLookAtMyNotes::
	.string "Chica: ¡Oye!\n"
	.string "¡No mires mis apuntes!$"

ViridianCity_School_Text_BlackboardListsStatusProblems::
	.string "La pizarra explica los problemas\n"
	.string "de ESTADO en los combates.$"

ViridianCity_School_Text_ReadWhichTopic::
	.string "¿Qué tema quieres leer?$"

ViridianCity_School_Text_ExplainSleep::
	.string "Un Pokémon dormido no puede\n"
	.string "atacar.\p"
	.string "Seguirá dormido incluso después\n"
	.string "del combate.\p"
	.string "Usa DESPERTAR para despertar\n"
	.string "al Pokémon.$"

ViridianCity_School_Text_ExplainBurn::
	.string "Una quemadura reduce el ATAQUE.\n"
	.string "También hace perder PS.\p"
	.string "La quemadura sigue tras luchar.\n"
	.string "Usa ANTIQUEMAR para curarla.$"

ViridianCity_School_Text_ExplainPoison::
	.string "Si está envenenado, la salud de\n"
	.string "un Pokémon baja sin parar.\p"
	.string "El veneno sigue tras el combate.\n"
	.string "¡Usa un ANTÍDOTO para curarlo!$"

ViridianCity_School_Text_ExplainFreeze::
	.string "Un Pokémon congelado no puede\n"
	.string "moverse.\p"
	.string "Sigue congelado incluso después\n"
	.string "de acabar el combate.\p"
	.string "Usa ANTIHIELO para descongelar\n"
	.string "al Pokémon.$"

ViridianCity_School_Text_ExplainParalysis::
	.string "La parálisis reduce la VELOCIDAD\n"
	.string "y puede impedir moverse.\p"
	.string "Sigue tras acabar el combate.\n"
	.string "Usa ANTIPARALIZ para curarla.$"

