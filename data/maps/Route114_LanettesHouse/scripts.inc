Route114_LanettesHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_LanettesHouse_OnTransition
	.byte 0

Route114_LanettesHouse_OnTransition:
	setflag FLAG_LANDMARK_LANETTES_HOUSE
	end

Route114_LanettesHouse_EventScript_Lanette::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DOLL_LANETTE, Route114_LanettesHouse_EventScript_OfferAdvice
	setflag FLAG_SYS_PC_LANETTE
	msgbox Route114_LanettesHouse_Text_EverythingClutteredKeepThis, MSGBOX_DEFAULT
	givedecoration DECOR_LOTAD_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_RECEIVED_DOLL_LANETTE
	release
	end

Route114_LanettesHouse_EventScript_OfferAdvice::
	msgbox Route114_LanettesHouse_Text_OrganizeYourBoxes, MSGBOX_DEFAULT
	release
	end

Route114_LanettesHouse_EventScript_Notebook::
	lockall
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage2
	msgbox Route114_LanettesHouse_Text_ClosedTheNotebook, MSGBOX_DEFAULT
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage2::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage3
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage3::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage3, MSGBOX_DEFAULT
	return

Route114_LanettesHouse_EventScript_PC::
	msgbox Route114_LanettesHouse_Text_EmailFromBill, MSGBOX_SIGN
	end

Route114_LanettesHouse_Text_EverythingClutteredKeepThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aredia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Anda, {PLAYER}{KUN}!\p"
	.string "Perdona que esté todo tan revuelto…\n"
	.string "Cuando me enfrasco en investigar,\l"
	.string "acabo dejándolo todo así…\p"
	.string "Qué vergüenza… Por favor, guarda\n"
	.string "el secreto a cambio de esto.$"

Route114_LanettesHouse_Text_OrganizeYourBoxes:
	.string "¿Puedo darte un consejo sobre mi\n"
	.string "Sistema de Almacenamiento Pokémon?\p"
	.string "Deberías organizar las CAJAS para\n"
	.string "saber qué Pokémon hay en cada una.$"

Route114_LanettesHouse_Text_ResearchNotesPage1:
	.string "Son las notas de estudio de Aredia.\n"
	.string "Hay información sobre las CAJAS.\p"
	.string "Diseñar CAJAS con capacidad para\n"
	.string "30 Pokémon cada una.\p"
	.string "Cada Entrenador podrá almacenar\n"
	.string "420 Pokémon en el sistema del PC.\p"
	.string "¿Seguir leyendo?$"

Route114_LanettesHouse_Text_ResearchNotesPage2:
	.string "Habría que añadir un sistema de\n"
	.string "marcas para organizar mejor.\p"
	.string "Se podrá cambiar el nombre y el\n"
	.string "fondo de cada CAJA para alegrar\l"
	.string "a los Pokémon guardados.\p"
	.string "¿Seguir leyendo?$"

Route114_LanettesHouse_Text_ResearchNotesPage3:
	.string "Al guardar un Pokémon, se enviará\n"
	.string "a la última CAJA consultada.\p"
	.string "Si esa CAJA está llena, el Pokémon\n"
	.string "se guardará en la CAJA siguiente.\p"
	.string "Es decir, al examinar una CAJA,\n"
	.string "se selecciona automáticamente como\l"
	.string "destino al enviar Pokémon.$"

Route114_LanettesHouse_Text_ClosedTheNotebook:
	.string "{PLAYER} cerró el cuaderno.$"

Route114_LanettesHouse_Text_EmailFromBill:
	.string "Hay un correo de alguien en el PC.\p"
	.string "“… … … … … … …\p"
	.string "“Tu Sistema de Almacenamiento es\n"
	.string "más práctico que el mío.\p"
	.string "“Tiene funciones muy cómodas que\n"
	.string "lo hacen divertido y útil a la vez.\p"
	.string "“Me enorgullece haber aportado mi\n"
	.string "granito de arena en su desarrollo.\p"
	.string "“Espero que sigas investigando\n"
	.string "en Sistemas de Almacenamiento.\p"
	.string "“Un saludo, Bill\n"
	.string "… … … … … … … …”$"

