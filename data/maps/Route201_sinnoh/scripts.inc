Route201_sinnoh_MapScripts::
	.byte 0

Route201_EventScript_PtNpc1::
	msgbox Route201_Text_PtNpc1, MSGBOX_NPC
	end

Route201_Text_PtNpc1::
	.string "Los Pokémon salvajes acechan en la\n"
	.string "hierba alta y salen sin avisar.\p"
	.string "Si quieres combatir contra ellos,\n"
	.string "camina por la hierba alta.\p"
	.string "Si prefieres evitarlos, mantente\n"
	.string "fuera de la hierba alta.$"

Route201_EventScript_PtNpc2::
	msgbox Route201_Text_PtNpc2, MSGBOX_NPC
	end

Route201_Text_PtNpc2::
	.string "Ese desnivel tiene un solo sentido.\n"
	.string "¡Salta para atajar hacia Pueblo\l"
	.string "Hojaverde!$"

Route201_EventScript_PtNpc3::
	msgbox Route201_Text_PtNpc3, MSGBOX_NPC
	end

Route201_Text_PtNpc3::
	.string "Si la salud de tus Pokémon, es decir,\n"
	.string "sus PS, está baja, deberías ir a\l"
	.string "casa a descansar un poco.$"

Route201_EventScript_Clerk::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE201_POTION, Route201_EventScript_ClerkAfter
	msgbox Route201_Text_PtPotion, MSGBOX_DEFAULT
	giveitem ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE201_POTION
	release
	end

Route201_Text_PtPotion::
	.string "¡Hola! Trabajo en una Tienda\n"
	.string "Pokémon.\p"
	.string "¿Sabías que la salud de un Pokémon\n"
	.string "se mide en Puntos de Salud (PS)?\p"
	.string "Si un Pokémon se queda sin PS,\n"
	.string "se debilita y no puede combatir.\p"
	.string "Si le quedan pocos PS, deberías\n"
	.string "curarlo con una POCIÓN.\p"
	.string "Toma, te doy una POCIÓN de muestra\n"
	.string "gratis. ¡La primera va por la casa!\p"
	.string "Se guardará automáticamente en el\n"
	.string "bolsillo Medicinas de tu Mochila.$"

Route201_EventScript_ClerkAfter::
	msgbox Route201_Text_PtFindMarts, MSGBOX_DEFAULT
	release
	end

Route201_Text_PtFindMarts::
	.string "Encontrarás Tiendas Pokémon en las\n"
	.string "ciudades y casi todos los pueblos.$"

Route201_EventScript_Sign1::
	msgbox Route201_Text_Sign1, MSGBOX_SIGN
	end

Route201_Text_Sign1::
	.string "Ruta 201\p"
	.string "Oeste: Lago Veraz. Sur: Pueblo\n"
	.string "Hojaverde. Este: Pueblo Arena.$"

Route201_EventScript_Sign2::
	msgbox Route201_Text_Sign2, MSGBOX_SIGN
	end

Route201_Text_Sign2::
	.string "PISTAS ENTRENADOR\p"
	.string "Pulsa START para abrir el menú.\n"
	.string "Ahí podrás consultar tus POKéMON\l"
	.string "y tu MOCHILA.$"

Route201_EventScript_Sign3::
	msgbox Route201_Text_Sign3, MSGBOX_SIGN
	end

Route201_Text_Sign3::
	.string "¡Cuidado con la hierba alta! Pueden\n"
	.string "saltar POKéMON salvajes al instante.$"
