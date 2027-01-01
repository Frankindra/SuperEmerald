SlateportCity_SternsShipyard_1F_MapScripts::
	.byte 0

SlateportCity_SternsShipyard_1F_EventScript_Dock::
	lockall
	goto_if_set FLAG_DELIVERED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_DockProgressDialogue
	checkitem ITEM_DEVON_PARTS
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_SternsShipyard_1F_EventScript_DevonParts

SlateportCity_SternsShipyard_1F_EventScript_DockProgressDialogue::
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_SternsShipyard_1F_EventScript_FerryReady
	goto_if_set FLAG_BADGE07_GET, SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined
	goto_if_set FLAG_DELIVERED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran

SlateportCity_SternsShipyard_1F_EventScript_DevonParts::
	goto_if_set FLAG_DOCK_REJECTED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_GoFindStern
	msgbox SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails, MSGBOX_DEFAULT
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_DOCK_REJECTED_DEVON_GOODS
	setflag FLAG_HIDE_SLATEPORT_CITY_TEAM_AQUA
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_FerryReady::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_FerryIsReady, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_GoFindStern::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist1::
	msgbox SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist2::
	msgbox SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Briney::
	msgbox SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Muelle:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm… Si esto va aquí, y eso\n"
	.string "va allí…\p"
	.string "Entonces, ¿dónde va esta pieza?\n"
	.string "¿Y ese chisme de ahí?\p"
	.string "¡Aaaargh! ¡No entiendo nada de\n"
	.string "esto!$"

SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Muelle:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh?\n"
	.string "Hola, soy MUELLE.\p"
	.string "El Cap. Babor me ha encargado\n"
	.string "diseñar un ferri.\p"
	.string "¡Anda! Eso de ahí…\n"
	.string "¿Son PIEZAS DEVON?\p"
	.string "Pero, mmm…\n"
	.string "Qué mala pata…\p"
	.string "El Cap. Babor se fue por ahí.\n"
	.string "Dijo que tenía algo que hacer.\p"
	.string "¿Podrías ir a buscar al CAP.\n"
	.string "Babor y entregárselo?$"

SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Muelle:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Adónde habrá ido el\n"
	.string "Cap. Babor?\p"
	.string "¿Podrías ir a buscarlo y\n"
	.string "entregarle ese paquete?$"

SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Muelle:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Construir barcos es todo un\n"
	.string "arte.\p"
	.string "Hay muchas cosas que no se\n"
	.string "resuelven solo con cálculos.\p"
	.string "Me vendría genial el consejo de\n"
	.string "un veterano que conozca el mar…$"

SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Muelle:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! El Sr. Arenque se ha\n"
	.string "unido para echarnos una mano.\p"
	.string "Gracias a este viejo lobo de\n"
	.string "mar, el ferri avanza viento en\l"
	.string "popa.$"

SlateportCity_SternsShipyard_1F_Text_FerryIsReady:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Muelle:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Por fin está listo el\n"
	.string "ferri!\p"
	.string "¡El nuevo S.S. Marea es toda una\n"
	.string "maravilla de la tecnología!\p"
	.string "Pero me da que podemos hacer\n"
	.string "algo todavía mejor.\p"
	.string "Ya sabes, el avance tecnológico\n"
	.string "no tiene fin.$"

SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, {PLAYER}{KUN}!\n"
	.string "¡Cuánto tiempo!\p"
	.string "¡Desde que te conocí, este viejo\n"
	.string "lobo de mar se siente rejuvenecido!\p"
	.string "Así que he decidido ayudar a\n"
	.string "MUELLE a construir un ferri.\p"
	.string "Al fin y al cabo, un ferri podrá\n"
	.string "llevar a mucha gente.\p"
	.string "Pero oye, ese MUELLE es todo un\n"
	.string "caso especial.\p"
	.string "Con su maña para la tecnología y\n"
	.string "mi experiencia, seguro que hacemos\l"
	.string "un gran barco, ¡sí señor!$"

SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing:
	.string "Las estaciones, el tiempo, la\n"
	.string "posición de la luna en el cielo…\p"
	.string "Estos y otros factores hacen que\n"
	.string "el mar cambie de rostro.\p"
	.string "¡Así es!\n"
	.string "¡El mar es como un ser vivo!$"

SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily:
	.string "Me mareo con mucha facilidad,\n"
	.string "así que prefiero ayudar aquí.$"

