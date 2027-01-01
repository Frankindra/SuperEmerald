Route213_House3_sinnoh_MapScripts::
	.byte 0


Route213_House3_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_GRAND_LAKE_ROUTE_213_NORTHWEST_HOUSE_TM92, Route213_House3_EventScript_PtNpc1_ExplainTrickRoom
	msgbox Route213_House3_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_TM92, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_GRAND_LAKE_ROUTE_213_NORTHWEST_HOUSE_TM92
	goto Route213_House3_EventScript_PtNpc1_ExplainTrickRoom

Route213_House3_EventScript_PtNpc1_ExplainTrickRoom::
	msgbox Route213_House3_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

Route213_House3_Text_PtNpc1_1::
	.string "ESPACIO RARO es un movimiento muy\n"
	.string "extraño que altera el tiempo.\p"
	.string "¡Úsalo y durante un rato los Pokémon\n"
	.string "más lentos se moverán primero!\p"
	.string "¡Antes de que actúen los rápidos,\n"
	.string "atacarán los más lentos!\p"
	.string "Cómo uses este movimiento es cosa\n"
	.string "tuya, Entrenador…$"

Route213_House3_Text_PtNpc1_0::
	.string "Somos una compañía ambulante de\n"
	.string "artistas callejeros.\p"
	.string "A modo de presentación formal,\n"
	.string "¡por favor, acepta esto!$"

Route213_House3_EventScript_PtNpc2::
	msgbox Route213_House3_Text_PtNpc2, MSGBOX_NPC
	end

Route213_House3_Text_PtNpc2::
	.string "Muchos son los ojos en los que he\n"
	.string "mirado con los años, ya fueran\p"
	.string "humanos o Pokémon…\p"
	.string "Pero en tu mirada hay compasión,\n"
	.string "fuerza, alegría, tristeza y más…\p"
	.string "Los colores cambiantes de tus ojos\n"
	.string "hacen difícil leerte…$"

Route213_House3_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox Route213_House3_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

Route213_House3_Text_PtNpc3_0::
	.string "Yo soy un tipo sencillo. Dejo que\n"
	.string "mi guitarra hable por mí.\p"
	.string "Solo necesito música y Pokémon.\p"
	.string "Puedo brillar vaya adonde vaya si\n"
	.string "tengo esas cosas en mi vida.\p"
	.string "Dicen que hay tipos como yo que van\n"
	.string "por los Centros Pokémon.$"
