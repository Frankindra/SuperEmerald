.equ REQUIRED_CAUGHT_MONS, 30

Route11_EastEntrance_2F_Frlg_MapScripts::
	.byte 0

Route11_EastEntrance_2F_EventScript_LeftBinoculars::
	lockall
	goto_if_set FLAG_WOKE_UP_ROUTE_12_SNORLAX, Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone
	msgbox Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad
	releaseall
	end

Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone::
	msgbox Route11_EastEntrance_2F_Text_WhatABreathtakingView
	releaseall
	end

Route11_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender, MSGBOX_SIGN
	end

Route11_EastEntrance_2F_EventScript_Turner::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_NIDORINOA
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_NINA_TRADE, Route11_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Trade_Text_LookingForMonWannaTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Route11_EastEntrance_2F_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_HeyThanks
	setflag FLAG_DID_NINA_TRADE
	release
	end

Route11_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Trade_Text_AwwOhWell
	release
	end

Route11_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_WhatThatsNoMon
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Trade_Text_IsntMyOldMonGreat
	release
	end

Route11_EastEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_ITEMFINDER, Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, TRUE, Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
	msgbox Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route11_EastEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide, ITEM_DOWSING_MACHINE
	setflag FLAG_GOT_ITEMFINDER
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder::
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_DOWSING_MACHINE
	return

Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30::
	.string "¡Hola! Ayudo al Prof. Oak a\n"
	.string "estudiar los Pokémon de Kanto.\p"
	.string "Si tu Pokédex de Kanto tiene\n"
	.string "datos de {STR_VAR_1} especies, debo\l"
	.string "darte una recompensa.\p"
	.string "El Prof. Oak me confió el\n"
	.string "{STR_VAR_2} para ti.\p"
	.string "Así que, {PLAYER}, dime:\n"
	.string "¿has reunido datos de al menos\l"
	.string "{STR_VAR_1} especies de Pokémon?$"

Route11_EastEntrance_2F_Text_GreatHereYouGo::
	.string "¡Genial! ¡Has atrapado o tenido\n"
	.string "{STR_VAR_3} especies de Pokémon!\p"
	.string "¡Enhorabuena!\n"
	.string "¡Aquí tienes!$"

Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide::
	.string "{PLAYER} recibió el {STR_VAR_2}\n"
	.string "del AYUDANTE.$"

Route11_EastEntrance_2F_Text_ExplainItemfinder::
	.string "Hay objetos en el suelo que\n"
	.string "pueden estar ocultos a la vista.\p"
	.string "Usa el BUSCAOBJETOS para hallar\n"
	.string "objetos ocultos cerca de ti.\p"
	.string "El aparato es algo limitado.\n"
	.string "No señala el punto exacto.\p"
	.string "Lo que hace es indicar en qué\n"
	.string "dirección está el objeto.\p"
	.string "Úsalo para orientarte y luego\n"
	.string "busca a mano por esa zona.$"

Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad::
	.string "Veamos qué se puede observar\n"
	.string "por los prismáticos…\p"
	.string "¡Un Pokémon enorme duerme\n"
	.string "en medio del camino!$"

Route11_EastEntrance_2F_Text_WhatABreathtakingView::
	.string "Veamos qué se puede observar\n"
	.string "por los prismáticos…\p"
	.string "¡Qué vista tan impresionante!$"

Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender::
	.string "Veamos qué se puede observar\n"
	.string "por los prismáticos…\p"
	.string "Para ir a Pueblo Lavanda desde\n"
	.string "Ciudad Celeste…\p"
	.string "El Túnel Roca parece ser\n"
	.string "una buena ruta.$"

