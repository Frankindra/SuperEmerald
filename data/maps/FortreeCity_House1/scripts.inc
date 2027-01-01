FortreeCity_House1_MapScripts::
	.byte 0

FortreeCity_House1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_FORTREE_NPC_TRADE_COMPLETED, FortreeCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_PLUSLE, FortreeCity_House1_Text_YouWillTradeWontYou, FortreeCity_House1_EventScript_DeclineTrade, FortreeCity_House1_EventScript_NotRequestedMon, FortreeCity_House1_Text_MonYouTakeCare
	setflag FLAG_FORTREE_NPC_TRADE_COMPLETED
	release
	end

FortreeCity_House1_EventScript_DeclineTrade::
	msgbox FortreeCity_House1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox FortreeCity_House1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_TradeCompleted::
	msgbox FortreeCity_House1_Text_GoingToMakeVolbeatStrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_ExpertF::
	msgbox FortreeCity_House1_Text_TradingMemoriesWithOthers, MSGBOX_NPC
	end

FortreeCity_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House1_Text_YouWillTradeWontYou:
	.string "¡Guaaaau! ¡Lo necesito!\n"
	.string "¡Tengo que conseguir un {STR_VAR_1}!\l"
	.string "¡Haré lo que sea por él!\p"
	.string "…Eh… ¿Has oído eso?\n"
	.string "¿Mi grito desde el fondo del alma?\p"
	.string "Ahora que lo has oído, cambiarás\n"
	.string "tu {STR_VAR_1} por mi {STR_VAR_2},\l"
	.string "¿verdad?$"

FortreeCity_House1_Text_MonYouTakeCare:
	.string "¡Oh, sí, qué pasada!\p"
	.string "¡{STR_VAR_1}, bienvenido!\n"
	.string "¡{STR_VAR_2}, cuídate mucho!$"

FortreeCity_House1_Text_ThisIsntAMon:
	.string "Eh, no, me temo que no.\n"
	.string "Eso no es un {STR_VAR_1}.$"

FortreeCity_House1_Text_YouWontTradeMe:
	.string "¿No? ¿No me lo cambias?\n"
	.string "¿Ni siquiera tras abrirte mi corazón?$"

FortreeCity_House1_Text_GoingToMakeVolbeatStrong:
	.string "¡Voy a hacer a Volbeat superfuerte\n"
	.string "a partir de ahora!\p"
	.string "¡Espero que hagas lo mismo\n"
	.string "con Plusle!$"

FortreeCity_House1_Text_TradingMemoriesWithOthers:
	.string "Intercambiar Pokémon con otros…\p"
	.string "Es como intercambiar tus propios\n"
	.string "recuerdos con los demás.$"

FortreeCity_House1_Text_Zigzagoon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Gumomoh?$"

