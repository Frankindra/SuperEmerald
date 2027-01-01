BattleFrontier_Lounge6_MapScripts::
	.byte 0

BattleFrontier_Lounge6_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_BATTLE_FRONTIER_TRADE_DONE, BattleFrontier_Lounge6_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_MEOWTH, BattleFrontier_Lounge6_Text_WouldYouLikeToTrade, BattleFrontier_Lounge6_EventScript_DeclineTrade, BattleFrontier_Lounge6_EventScript_NotRequestedMon, BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt
	setflag FLAG_BATTLE_FRONTIER_TRADE_DONE
	release
	end

BattleFrontier_Lounge6_EventScript_DeclineTrade::
	msgbox BattleFrontier_Lounge6_Text_WellThatsFineToo, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_TradeCompleted::
	msgbox BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_Text_WouldYouLikeToTrade:
	.string "Mi Pokémon es un {STR_VAR_2}.\n"
	.string "¿Lo conoces?\l"
	.string "Es muy mono y bastante majo.\p"
	.string "¡Con mucho orgullo cambiaría\n"
	.string "a este pequeñín!\p"
	.string "¿Quieres cambiarme un {STR_VAR_1}\n"
	.string "por mi {STR_VAR_2}?$"

BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt:
	.string "¡Oh, es adorable!\n"
	.string "¡Muchas gracias!\l"
	.string "¡Prometo cuidarlo muy bien!\p"
	.string "¡Ah! ¡Espero que tú también cuides\n"
	.string "bien de mi {STR_VAR_2}!$"

BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon:
	.string "¡Oh, lo siento!\n"
	.string "No pienso cambiarlo por nada\l"
	.string "que no sea un {STR_VAR_1}.$"

BattleFrontier_Lounge6_Text_WellThatsFineToo:
	.string "¿Oh, no quieres?\n"
	.string "Bueno, tampoco pasa nada.\l"
	.string "Vuelve a visitarnos cuando quieras.$"

BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined:
	.string "¡Je, je!\n"
	.string "Un Skitty es mucho más mono de lo\l"
	.string "que imaginaba. ¡Estoy encantada!$"
