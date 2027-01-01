OreburghCity_Flat2_F1_sinnoh_MapScripts::
	.byte 0


OreburghCity_Flat2_F1_EventScript_SNTradeKazza::
	lock
	faceplayer
	goto_if_set FLAG_SN_TRADE_KAZZA, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Done
	ingame_trade INGAME_TRADE_KAZZA, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Ask, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_No, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Wrong, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Thanks
	setflag FLAG_SN_TRADE_KAZZA
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Thanks::
	.string "¡Gracias! ¡Cuida bien de mi\n"
	.string "POKéMON, por favor!$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Wrong::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OreburghCity_Flat2_F1_EventScript_SNTradeKazza_WrongT, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_WrongT::
	.string "Eso no es un {STR_VAR_1}…$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_No::
	msgbox OreburghCity_Flat2_F1_EventScript_SNTradeKazza_NoT, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_NoT::
	.string "Oh… Qué lástima.$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Ask::
	.string "¿Tienes un {STR_VAR_1}? ¿Me lo\n"
	.string "cambias por mi {STR_VAR_2}?$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Done::
	msgbox OreburghCity_Flat2_F1_EventScript_SNTradeKazza_DoneT, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_DoneT::
	.string "Nuestros Pokémon se llevan genial\n"
	.string "con sus nuevos Entrenadores, ¿no\l"
	.string "crees?$"

OreburghCity_Flat2_F1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox OreburghCity_Flat2_F1_Text_PtNpc2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_Flat2_F1_EventScript_PtNpc2_No
	msgbox OreburghCity_Flat2_F1_Text_PtNpc2_Yes, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_Text_PtNpc2_Yes::
	.string "¡¿De verdad?! …Espera.\p"
	.string "Mi Abra acaba de teletransportarse\n"
	.string "detrás de mí. No creo que quiera\l"
	.string "ir…\p"
	.string "¡Perdona, da igual! ¡Olvida lo que\n"
	.string "dije!$"

OreburghCity_Flat2_F1_EventScript_PtNpc2_No::
	msgbox OreburghCity_Flat2_F1_Text_PtNpc2_No, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_Text_PtNpc2_No::
	.string "Ah, vale… Bueno, no puedo obligarte\n"
	.string "a intercambiar.\p"
	.string "¡Pero si cambias de idea, aquí\n"
	.string "estaré esperando!$"

OreburghCity_Flat2_F1_Text_PtNpc2::
	.string "Oye, escucha. ¿Tienes un Pokémon\n"
	.string "llamado Machop?\p"
	.string "¿Querrías intercambiar tu Machop\n"
	.string "por mi Abra?$"

OreburghCity_Flat2_F1_EventScript_PtNpc3::
	msgbox OreburghCity_Flat2_F1_Text_PtNpc3, MSGBOX_NPC
	end

OreburghCity_Flat2_F1_Text_PtNpc3::
	.string "Al intercambiar un Pokémon, también\n"
	.string "se intercambia el objeto que lleva.\p"
	.string "Mola bastante, ¿eh?\p"
	.string "¡Eso quiere decir que puedes enviar\n"
	.string "un objeto de regalo junto con tu\l"
	.string "Pokémon en un intercambio!$"
