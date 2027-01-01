FallarborTown_CozmosHouse_MapScripts::
	.byte 0

FallarborTown_CozmosHouse_EventScript_ProfCozmo::
	lock
	faceplayer
	call_if_set FLAG_SYS_GAME_CLEAR, SE_EventScript_CozmoAuroraTicket @ Super Emerald
	goto_if_set FLAG_RECEIVED_TM_RETURN, FallarborTown_CozmosHouse_EventScript_GaveMeteorite
	checkitem ITEM_METEORITE
	goto_if_eq VAR_RESULT, TRUE, FallarborTown_CozmosHouse_EventScript_PlayerHasMeteorite
	msgbox FallarborTown_CozmosHouse_Text_MeteoriteWillNeverBeMineNow, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_PlayerHasMeteorite::
	call_if_unset FLAG_TEMP_2, FallarborTown_CozmosHouse_EventScript_NoticeMeteorite
	call_if_set FLAG_TEMP_2, FallarborTown_CozmosHouse_EventScript_AskForMeteorite
	goto_if_eq VAR_RESULT, NO, FallarborTown_CozmosHouse_EventScript_DeclineGiveMeteorite
	msgbox FallarborTown_CozmosHouse_Text_PleaseUseThisTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_RETURN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setvar VAR_0x8004, ITEM_METEORITE
	call Common_EventScript_PlayerHandedOverTheItem
	setflag FLAG_RECEIVED_TM_RETURN
	msgbox FallarborTown_CozmosHouse_Text_ReallyGoingToHelpMyResearch, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_NoticeMeteorite::
	msgbox FallarborTown_CozmosHouse_Text_MeteoriteWillNeverBeMineNow, MSGBOX_DEFAULT
	msgbox FallarborTown_CozmosHouse_Text_IsThatMeteoriteMayIHaveIt, MSGBOX_YESNO
	return

FallarborTown_CozmosHouse_EventScript_AskForMeteorite::
	msgbox FallarborTown_CozmosHouse_Text_MayIHaveMeteorite, MSGBOX_YESNO
	return

FallarborTown_CozmosHouse_EventScript_DeclineGiveMeteorite::
	setflag FLAG_TEMP_2
	msgbox FallarborTown_CozmosHouse_Text_CrushedWithDisappointment, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_GaveMeteorite::
	msgbox FallarborTown_CozmosHouse_Text_ReallyGoingToHelpMyResearch, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_CozmosWife::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_RETURN, FallarborTown_CozmosHouse_EventScript_CozmoIsHappy
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, FallarborTown_CozmosHouse_EventScript_CozmoIsSad
	msgbox FallarborTown_CozmosHouse_Text_CozmoWentToMeteorFalls, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_CozmoIsSad::
	msgbox FallarborTown_CozmosHouse_Text_FeelSorryForCozmo, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_EventScript_CozmoIsHappy::
	msgbox FallarborTown_CozmosHouse_Text_CozmoIsSoHappy, MSGBOX_DEFAULT
	release
	end

FallarborTown_CozmosHouse_Text_MeteoriteWillNeverBeMineNow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ay…\n"
	.string "Nunca debí dejarme engañar para\l"
	.string "decirle al Team Magma dónde hallar\l"
	.string "METEORITOS…\p"
	.string "Ese METEORITO de Cascada Meteoro…\n"
	.string "Ya nunca será mío…$"

FallarborTown_CozmosHouse_Text_IsThatMeteoriteMayIHaveIt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh!\n"
	.string "¿Eh?\p"
	.string "Ese objeto…\p"
	.string "¿Será posible?\p"
	.string "¿Es el METEORITO que el Team Magma\n"
	.string "se llevó de Cascada Meteoro?\p"
	.string "Por favor, ¿me lo das?\p"
	.string "No te lo pido gratis.\n"
	.string "¿Qué tal a cambio de esta MT?$"

FallarborTown_CozmosHouse_Text_PleaseUseThisTM:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esta MT representa\n"
	.string "mi enorme gratitud.\l"
	.string "¡Úsala, por favor!$"

FallarborTown_CozmosHouse_Text_ReallyGoingToHelpMyResearch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, gracias!\n"
	.string "Por fin puedo seguir investigando.\p"
	.string "Hay algo extraño dentro de este\n"
	.string "METEORITO. Parecen restos de algo\l"
	.string "que no es roca.\p"
	.string "Me pregunto qué más caería con él.$"

FallarborTown_CozmosHouse_Text_CrushedWithDisappointment:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, pero…\n"
	.string "Qué decepción tan grande…$"

FallarborTown_CozmosHouse_Text_MayIHaveMeteorite:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Cozmo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por favor, ¿puedo\n"
	.string "quedarme ese METEORITO?\p"
	.string "No te lo pido gratis.\n"
	.string "¿Qué tal a cambio de esta MT?$"

FallarborTown_CozmosHouse_Text_CozmoWentToMeteorFalls:
	.string "El Prof. Cozmo se fue a Cascada\n"
	.string "Meteoro, en la Ruta 114, con gente\l"
	.string "del Team Magma.$"

FallarborTown_CozmosHouse_Text_FeelSorryForCozmo:
	.string "Pobre Prof. Cozmo…\n"
	.string "Está tan decaído… Me da mucha pena.$"

FallarborTown_CozmosHouse_Text_CozmoIsSoHappy:
	.string "Mira al Prof. Cozmo…\n"
	.string "¡Qué feliz está! Es hasta tierno.$"

