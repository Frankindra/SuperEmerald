PacifidlogTown_House3_MapScripts::
	.byte 0

PacifidlogTown_House3_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED, PacifidlogTown_House3_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_HORSEA, PacifidlogTown_House3_Text_WillingToTradeIt, PacifidlogTown_House3_EventScript_DeclineTrade, PacifidlogTown_House3_EventScript_NotRequestedMon, PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou
	setflag FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED
	release
	end

PacifidlogTown_House3_EventScript_DeclineTrade::
	msgbox PacifidlogTown_House3_Text_NotDesperateOrAnything, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_TradeCompleted::
	msgbox PacifidlogTown_House3_Text_ReallyWantedToGetBagon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_Girl::
	msgbox PacifidlogTown_House3_Text_IsThatAPokedex, MSGBOX_NPC
	end

PacifidlogTown_House3_Text_WillingToTradeIt:
	.string "¡Mira qué {STR_VAR_2}!\p"
	.string "¡Es el {STR_VAR_2} que atrapé ayer\n"
	.string "para celebrar mi cumpleaños!\p"
	.string "¡Se nota que lo quieres!\n"
	.string "¡Al fin y al cabo, no tiene precio!\p"
	.string "Te digo una cosa: podría cambiarlo\n"
	.string "por un {STR_VAR_1}.$"

PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou:
	.string "¡Ah! ¿Así que esto es un {STR_VAR_1}?\p"
	.string "Se parece un poco a un {STR_VAR_2},\n"
	.string "pero es sutilmente distinto.\p"
	.string "¡Muchas gracias!$"

PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon:
	.string "¡No, no, no! ¡No aceptaré nada que\n"
	.string "no sea un {STR_VAR_1} de verdad!$"

PacifidlogTown_House3_Text_NotDesperateOrAnything:
	.string "Vaya, ¿así que no quieres hacerlo?\p"
	.string "No pasa nada. Tampoco es que esté\n"
	.string "deseando hacer un intercambio.$"

PacifidlogTown_House3_Text_ReallyWantedToGetBagon:
	.string "Sé que podría ir a buscar uno por\n"
	.string "mi cuenta, pero…\p"
	.string "Es que me hacía ilusión un Bagon\n"
	.string "que hubiera atrapado otro…$"

PacifidlogTown_House3_Text_IsThatAPokedex:
	.string "¿Eso es una Pokédex?\p"
	.string "¿Has podido conocer a un montón de\n"
	.string "Pokémon distintos?\p"
	.string "Ojalá fuera como tú.$"

